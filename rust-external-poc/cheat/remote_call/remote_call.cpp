#include "../../pch.h"
#include "remote_call.h"
#include "../structs.h"

struct RemoteCall {
	Action mA;
	Action mB;
};

static utility::FIFOQueue<RemoteCall, 64> lQueue;
static int lAllocationOffsets[] = { 0x500, 0x700, 0x900, 0xB00 };
static char lLock;
static bool lRestore;

uintptr_t GetAllocation() {
	return Server::static_fields + lAllocationOffsets[ 0 ];
}

void remote_call::Run() {
	utility::Mutex mutex( &lLock );

	if ( lQueue.GetCount() > 0 ) {
		RemoteCall call = lQueue.Pop();

		WriteMemory<Action>( GetAllocation(), call.mA );
		WriteMemory<Action>( GetAllocation() + 0x50, call.mB );
		WriteMemory<uintptr_t>( GetAllocation() + 0xA0, GetAllocation() );

		CameraUpdateHook::static_fields->action = ( Action* )( GetAllocation() + 0x50 );
		lRestore = true;
	}

	else if ( lRestore ) {
		CameraUpdateHook::static_fields->action = nullptr;
		lRestore = false;
	}
}

void remote_call::Call( uintptr_t function, uint64_t rcx, uint64_t rdx, uint64_t r8 ) {
	utility::Mutex mutex( &lLock );

	if ( lQueue.GetCount() < lQueue.GetCapacity() ) {
		RemoteCall call;

		call.mA.invoke_impl = function;
		call.mA.method_code = rcx;
		call.mA.method = r8;

		call.mB.invoke_impl = hGameAssembly + Offsets::ServerAdminUGCEntry::ReceivedDataFromServer;
		call.mB.method_code = GetAllocation() + 0x50;
		call.mB.method = rdx;

		lQueue.Push( call );
	}
}

uintptr_t remote_call::CreateString( const wchar_t* string, int index ) {
	WriteMemory<String>( Server::static_fields + lAllocationOffsets[ index ], String( string ) );
	return Server::static_fields + lAllocationOffsets[ index ];
}