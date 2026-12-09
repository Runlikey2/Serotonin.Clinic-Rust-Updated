#include "../../pch.h"
#include "remote_call.h"
#include "../structs.h"

struct RemoteCall {
	Action mA;
	uint64_t mMethod;
};

static utility::FIFOQueue<RemoteCall, 64> lQueue;
// Slot 0 is the forged mA/mB pair plus its self reference, 1-3 are string
// slots, stride 0x140 to clear a 0x116 byte String.
static int lAllocationOffsets[] = { 0x000, 0x100, 0x240, 0x380 };
static char lLock;
static uintptr_t lStringKlass;

static bool lArmed;
static uintptr_t lDelegate;
static uintptr_t lOriginalInvokeImpl;
static uintptr_t lOriginalMethod;
static uintptr_t lOriginalMethodCode;
static utility::Timer<TimeUnit::milliseconds> tHold;

// Measured invoke latency against this delegate: 0.24-7.06ms across 5
// trials. This holds well past the worst case instead of guessing a tick.
constexpr static uint64_t cHoldMilliseconds = 50;

/*
Past the end of the static block, otherwise it lands on live cvars
*/
uintptr_t GetScratch() {
	static uintptr_t sScratch;

	if ( !sScratch ) {
		if ( !Server::static_fields || !Server::klass )
			return 0;

		uint32_t size = Server::klass->static_fields_size;
		if ( !size || size == 0xFFFFFFFF )
			return 0;

		sScratch = ( Server::static_fields + size + 0xFull ) & ~0xFull;
	}

	return sScratch;
}

/*
The arena gap ends at the next page, live data past it
*/
uintptr_t GetScratchLimit() {
	uintptr_t scratch = GetScratch();
	return scratch ? ( ( scratch + 0x1000ull ) & ~0xFFFull ) : 0;
}

uintptr_t GetAllocation() {
	return GetScratch() + lAllocationOffsets[ 0 ];
}

void remote_call::Run() {
	utility::Mutex mutex( &lLock );

	if ( !lArmed ) {
		if ( lQueue.GetCount() == 0 )
			return;

		uintptr_t delegate = ( uintptr_t )Canvas::static_fields->willRenderCanvases;
		if ( !delegate || !GetScratch() )
			return;

		RemoteCall call = lQueue.Pop();

		WriteMemory<Action>( GetAllocation(), call.mA );
		WriteMemory<uintptr_t>( GetAllocation() + 0xA0, GetAllocation() );

		lOriginalInvokeImpl = ReadMemory<uintptr_t>( delegate + Offsets::Il2CppDelegate::invoke_impl );
		lOriginalMethod = ReadMemory<uintptr_t>( delegate + Offsets::Il2CppDelegate::method );
		lOriginalMethodCode = ReadMemory<uintptr_t>( delegate + Offsets::Il2CppDelegate::method_code );
		lDelegate = delegate;

		WriteMemory<uintptr_t>( delegate + Offsets::Il2CppDelegate::invoke_impl,
			hGameAssembly + Offsets::ServerAdminUGCEntry::ReceivedDataFromServer );
		WriteMemory<uintptr_t>( delegate + Offsets::Il2CppDelegate::method_code, GetAllocation() + 0x50 );
		WriteMemory<uintptr_t>( delegate + Offsets::Il2CppDelegate::method, call.mMethod );

		tHold.GetDeltaTime();
		lArmed = true;
	}

	else if ( tHold.HasElapsed( cHoldMilliseconds ) ) {
		// lDelegate is restored unconditionally, not just when it is still
		// the live static value. A combine (+=) during our hold replaces
		// the static field with a new object and leaves ours un-restored
		// forever, still pointed at our scratch - it crashed within a
		// minute of toggling debug cam, which spawns new canvases.
		WriteMemory<uintptr_t>( lDelegate + Offsets::Il2CppDelegate::invoke_impl, lOriginalInvokeImpl );
		WriteMemory<uintptr_t>( lDelegate + Offsets::Il2CppDelegate::method, lOriginalMethod );
		WriteMemory<uintptr_t>( lDelegate + Offsets::Il2CppDelegate::method_code, lOriginalMethodCode );

		lArmed = false;
	}
}

void remote_call::Call( uintptr_t function, uint64_t rcx, uint64_t rdx, uint64_t r8 ) {
	utility::Mutex mutex( &lLock );

	if ( lQueue.GetCount() < lQueue.GetCapacity() ) {
		RemoteCall call;

		call.mA.invoke_impl = function;
		call.mA.method_code = rcx;
		call.mA.method = r8;
		call.mMethod = rdx;

		lQueue.Push( call );
	}
}

uintptr_t remote_call::CreateString( const wchar_t* string, int index ) {
	// String's constructor leaves the object header (klass + monitor)
	// uninitialised, so the forged string arrived with a garbage klass
	// pointer and every call that took one did nothing. Lift the real
	// System.String klass off a live string instead of hardcoding a type
	// definition index, since that moves every build.
	if ( !lStringKlass && uLocalPlayer.mEntity ) {
		uintptr_t name = ReadMemory<uintptr_t>( ( uintptr_t )uLocalPlayer.mEntity + Offsets::BasePlayer::_displayName );

		if ( name )
			lStringKlass = ReadMemory<uintptr_t>( name + Offsets::Il2CppObject::klass );
	}

	if ( !lStringKlass )
		return 0;

	uintptr_t scratch = GetScratch();
	if ( !scratch )
		return 0;

	uintptr_t slot = scratch + lAllocationOffsets[ index ];
	size_t room = ( GetScratchLimit() - slot - Offsets::Il2CppString::chars ) / sizeof( wchar_t ) - 1;
	int length = ( int )min( crt::wcslen( string ), min( 128ull, room ) );

	/*
	Field by field, String's ctor leaves the object header garbage
	*/
	WriteMemory<uintptr_t>( slot + Offsets::Il2CppObject::klass, lStringKlass );
	WriteMemory<uintptr_t>( slot + 0x8, 0ull );
	WriteMemory<int>( slot + Offsets::Il2CppString::length, length );
	WriteMemory( slot + Offsets::Il2CppString::chars, ( void* )string, ( length + 1 ) * sizeof( wchar_t ) );

	return slot;
}
