#include "../../pch.h"
#include "update.h"
#include "../features/features.h"
#include "../../input/input.h"
#include "../../interaction/crocus/sdk/Watch.h"
#include "../../config/config.h"

struct UpdateContext {
    Players* mPlayers;
};

static UpdateContext lContext;

extern Vector3 GetCameraPosition();
extern Vector3 GetCameraForward();

bool ShouldUpdate( Player& player ) {
    return Vector3::Dot( GetCameraForward(), ( player.mBonePositions[ 0 ] - GetCameraPosition() ).Normalize() ) > 0.f;
}

void tUpdate() {
    utility::Timer<TimeUnit::milliseconds> tUpdateCamera;

    while ( uRunning[ 0 ] ) {
        utility::Mutex mutex( &uRunLock );

#ifdef CROCUS
        fWaitForWatchStats( StatType::CountFailure, 100 );

        uint64_t _;
        if ( CORE_SDK_FAIL( Watch_GetProcess( &_ ) ) ) {
            uRunning[ 0 ] = false;
            break;
        }
#endif

        Players* msg = nullptr;
        while ( qUpdate.try_pop( msg ) ) {
            lContext.mPlayers = ( Players* )msg;
        }

        if ( input::GetKeyDown( cvarPanicKey, false, false ) ) {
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