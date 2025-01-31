#include "update.h"

struct UpdateContext {
    Players* mPlayers;
};

static UpdateContext lContext;

void tUpdate() {
    new( &qUpdate ) dro::SPSCQueue<Players*, 16>();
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
                /*float x = pCameraForward->Dot( ( player.mBonePositions[ 1 ] - *pCameraPosition ).Normalize() );
                if ( x < 0.3125f )
                    continue;*/

                for ( int i = 0; i < _countof( player.mBonePositions ); i++ ) {
                    if ( player.mCachedTransforms[ i ].Valid() ) {
                        Vector3 position = player.mCachedTransforms[ i ].get_position();
                        if ( !position.Empty() ) {
                            player.mBonePositions[ i ] = position;
                        }
                    }
                }
            }
        }
    }
}