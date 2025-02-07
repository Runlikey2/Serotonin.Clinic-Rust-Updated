#include "../../pch.h"
#include "update.h"
#include "../features/features.h"

struct UpdateContext {
    Players* mPlayers;
};

static UpdateContext lContext;

void tUpdate() {
    utility::Timer tUpdateCamera;

    while ( true ) {
#ifdef CROCUS
        fWaitForWatchStats( StatType::CountFailure, 100 );
#endif

        Players* msg = nullptr;
        while ( qUpdate.try_pop( msg ) ) {
            lContext.mPlayers = ( Players* )msg;
        }

        if ( lContext.mPlayers ) {
            for ( Player& player : lContext.mPlayers->mPlayers ) {
                player.Update();
            }

            for ( Player& scientist : lContext.mPlayers->mScientists ) {
                scientist.Update();
            }
        }

        // Run features that need to be updated often here
        ftFast();
    }
}