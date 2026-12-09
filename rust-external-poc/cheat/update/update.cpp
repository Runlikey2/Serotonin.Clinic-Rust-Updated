#include "../../pch.h"
#include "update.h"
#include "../features/features.h"
#include "../../input/input.h"
#include "../../config/config.h"
#include "../syncer/syncer.h"

struct UpdateContext {
    Players* mPlayers;
};

static UpdateContext lContext;

extern bool WorldToScreen( Vector3* world );

bool ShouldUpdate( Player& player ) {
    return WorldToScreen( &player.mBonePositions[ 17 ] ) || WorldToScreen( &player.mBonePositions[ 1 ] );
}

void tUpdate() {
    while ( uRunning[ 0 ] ) {
        utility::Mutex mutex( &uRunLock );

        WaitForSingleObject( uSyncEvents[ 1 ], 100 );

        Players* msg = nullptr;
        while ( qUpdate.try_pop( msg ) ) {
            lContext.mPlayers = ( Players* )msg;
        }

        if ( input::GetKeyDown( cvarPanicKey, false, false ) ) {
            ftRestore();
            uRunning[ 0 ] = false;
            break;
        }

        if ( !uLocalPlayer.Valid() ) {
            ftReset();
            continue;
        }

        if ( lContext.mPlayers ) {
            for ( Player& player : lContext.mPlayers->mPlayers ) {
                if ( ShouldUpdate( player ) ) {
                    player.Update();
                }
            }

            for ( Player& scientist : lContext.mPlayers->mScientists ) {
                if ( ShouldUpdate( scientist ) ) {
                    scientist.Update();
                }
            }
        }

        // Run features that need to be updated often here
        ftFast();
    }
}