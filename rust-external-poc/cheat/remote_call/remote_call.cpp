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
static uintptr_t lSlot;
static uintptr_t lOriginalDelegate;
static uintptr_t lForgedDelegate;
static utility::Timer<TimeUnit::milliseconds> tHold;

// Slot 0's dead space, past the Action and its self reference
constexpr static size_t cForgedOffset = 0xB0;
constexpr static size_t cForgedSize = 0x48;
// The HitTest goes after the last string slot
constexpr static size_t cTraceOffset = 0x500;
constexpr static size_t cTraceArena = 0x200;

// Measured invoke latency against this delegate: 0.24-7.06ms across 5
// trials. This holds well past the worst case instead of guessing a tick.
constexpr static uint64_t cHoldMilliseconds = 50;

/*
Class statics are packed tight now, UnityPlayer's .data padding is the quiet spot
*/
uintptr_t GetScratch() {
	static uintptr_t sScratch;

	if ( !sScratch ) {
		sScratch = FindDataPadding( hUnityPlayer, cTraceOffset + cTraceArena );
	}

	return sScratch;
}

uintptr_t GetAllocation() {
	return GetScratch() + lAllocationOffsets[ 0 ];
}

uintptr_t remote_call::GetTraceArena() {
	uintptr_t scratch = GetScratch();
	return scratch ? scratch + cTraceOffset : 0;
}

void remote_call::Run() {
	utility::Mutex mutex( &lLock );

	if ( !lArmed ) {
		if ( lQueue.GetCount() == 0 )
			return;

		uintptr_t slot = ( uintptr_t )Canvas::static_fields + Offsets::Canvas_Static::willRenderCanvases;
		uintptr_t delegate = ReadMemory<uintptr_t>( slot );
		if ( !delegate || !GetScratch() )
			return;

		RemoteCall call = lQueue.Pop();

		WriteMemory<Action>( GetAllocation(), call.mA );
		WriteMemory<uintptr_t>( GetAllocation() + 0xA0, GetAllocation() );

		// Clone the live delegate so ours differs only in the three fields
		uint8_t clone[ cForgedSize ];
		if ( !ReadMemory( delegate, clone, sizeof( clone ) ) )
			return;

		uintptr_t forged = GetAllocation() + cForgedOffset;
		WriteMemory( forged, clone, sizeof( clone ) );
		WriteMemory<uintptr_t>( forged + Offsets::Il2CppDelegate::invoke_impl,
			hGameAssembly + Offsets::ServerAdminUGCEntry::ReceivedDataFromServer );
		WriteMemory<uintptr_t>( forged + Offsets::Il2CppDelegate::method_code, GetAllocation() + 0x50 );
		WriteMemory<uintptr_t>( forged + Offsets::Il2CppDelegate::method, call.mMethod );

		lSlot = slot;
		lOriginalDelegate = delegate;
		lForgedDelegate = forged;

		// One aligned pointer, so the game never sees a half swapped delegate
		WriteMemory<uintptr_t>( slot, forged );

		tHold.GetDeltaTime();
		lArmed = true;
	}

	else if ( tHold.HasElapsed( cHoldMilliseconds ) ) {
		// A combine (+=) during the hold puts a new delegate in the slot.
		// Ours is then already out of the way, so leave the new one alone.
		if ( ReadMemory<uintptr_t>( lSlot ) == lForgedDelegate ) {
			WriteMemory<uintptr_t>( lSlot, lOriginalDelegate );
		}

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
		uintptr_t name = ( uintptr_t )uLocalPlayer.mEntity->_displayName;

		if ( name )
			lStringKlass = ReadMemory<uintptr_t>( name + Offsets::Il2CppObject::klass );
	}

	if ( !lStringKlass )
		return 0;

	uintptr_t scratch = GetScratch();
	if ( !scratch )
		return 0;

	uintptr_t slot = scratch + lAllocationOffsets[ index ];
	size_t room = ( scratch + cTraceOffset - slot - Offsets::Il2CppString::chars ) / sizeof( wchar_t ) - 1;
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
