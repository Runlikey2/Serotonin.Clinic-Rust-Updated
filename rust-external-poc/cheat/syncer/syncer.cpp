#include "../../pch.h"
#include "syncer.h"
#include "../../common.h"
#include "../../sdk/sdk.h"
#include "../features/features.h"

static int lFrameCount;

void tSyncer() {
	uRunning[ 3 ] = true;

	while ( uRunning[ 0 ] ) {
		Sleep( 1 );

		int frameCount = Time::get_frameCount();
		if ( frameCount == lFrameCount )
			continue;

		lFrameCount = frameCount;

		// Timed off the frame tick, so it needs no loop of its own
		ftAlwaysShoot();

		for ( int i = 0; i < _countof( uSyncEvents ); i++ ) {
			SetEvent( uSyncEvents[ i ] );
		}
	}

	uRunning[ 3 ] = false;
}
