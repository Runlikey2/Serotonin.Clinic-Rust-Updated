#include "../../pch.h"
#include "syncer.h"
#include "../../common.h"
#include "../../sdk/sdk.h"
#include "../structs.h"

struct SyncerContext {
	int mLastFrameCount;
};

static SyncerContext lContext;

void tSyncer() {
	uRunning[ 3 ] = true;

	for ( int i = 0; i < _countof( uSyncEvents ); i++ ) {
		uSyncEvents[ i ] = CreateEventA( NULL, FALSE, FALSE, NULL );
	}

	while ( uRunning[ 0 ] ) {
		int frameCount = Time::get_frameCount();
		if ( frameCount != lContext.mLastFrameCount ) {
			for ( int i = 0; i < _countof( uSyncEvents ); i++ ) {
				SetEvent( uSyncEvents[ i ] );
			}

			lContext.mLastFrameCount = frameCount;
		}
	}

	uRunning[ 3 ] = false;
}