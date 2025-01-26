#include "render.h"
#include "../../interaction/crocus/sdk/SafeOSD.h"

struct RenderContext {
    Entities* mEntities;
    Players* mPlayers;
    SafeOSD_Context* mSafeOSD;
    Rect mRect;
    Matrix4x4 mViewMatrix;
    Vector3 mCameraPosition;

    utility::Queue<Players*, 32> mFree;
};

static RenderContext lContext;

bool WorldToScreen( Vector3* world, Vector2* screen ) {
    float w = Vector3( lContext.mViewMatrix._14, lContext.mViewMatrix._24, lContext.mViewMatrix._34 ).Dot( *world ) + lContext.mViewMatrix._44;
    if ( w < 0.098f )
        return false;

    *screen = Vector2(
        ( lContext.mRect.w * 0.5f ) * ( 1.f + ( Vector3( lContext.mViewMatrix._11, lContext.mViewMatrix._21, lContext.mViewMatrix._31 ).Dot( *world ) + lContext.mViewMatrix._41 ) / w ),
        ( lContext.mRect.h * 0.5f ) * ( 1.f - ( Vector3( lContext.mViewMatrix._12, lContext.mViewMatrix._22, lContext.mViewMatrix._32 ).Dot( *world ) + lContext.mViewMatrix._42 ) / w )
    ) + Vector2( lContext.mRect.x, lContext.mRect.y );

    return lContext.mRect.Contains( *screen );
}

bool WorldToScreen( Vector3* world ) {
    float w = Vector3( lContext.mViewMatrix._14, lContext.mViewMatrix._24, lContext.mViewMatrix._34 ).Dot( *world ) + lContext.mViewMatrix._44;
    if ( w < 0.098f )
        return false;

    return true;
}

bool ShouldDraw() {
    RECT rect;
    if ( !GetClientRect( ( HWND )hWindow, &rect ) )
        return false;

    POINT point = { rect.left, rect.top };
    if ( !ClientToScreen((HWND)hWindow, &point))
        return false;

    lContext.mRect = Rect( point.x, point.y, rect.right - rect.left, rect.bottom - rect.top );

    Camera* mainCamera = MainCamera::static_fields->mainCamera;
    if ( !mainCamera )
        return false;

    uintptr_t cachedPtr = mainCamera->m_CachedPtr;
    if ( !cachedPtr )
        return false;

    auto [ cameraPosition, viewMatrix ] = 
        ReadMemory<Vector3, Matrix4x4>( cachedPtr, { 0x454, 0x30C } );

    lContext.mCameraPosition = cameraPosition;
    lContext.mViewMatrix = viewMatrix;   
    return true;
}

int lBoneConnections[][ 2 ] = {
    { 1, 0 }, { 0, 3 }, { 3, 2 },
    { 3, 4 }, { 4, 6 }, { 6, 8 },
    { 8, 10 }, { 2, 12 }, { 12, 14 },
    { 14, 16 }, { 3, 5 }, { 5, 7 },
    { 7, 9 }, { 9, 11 }, { 2, 13 },
    { 13, 15 }, { 15, 17 }
};

void DrawSkeleton( Player& player ) {
    
}

void tRender() {
    new( &qRender ) dro::SPSCQueue<Message*, 16>();
    lContext.mSafeOSD = SafeOSD_Init();

    while ( true ) {
#ifdef CROCUS
        fWaitForWatchStats( StatType::CountFailure, 100 );
#endif

        Message* msg = nullptr;
        while ( qRender.try_pop( msg ) ) {
            if ( msg->mType == MessageType::Entities ) {
                if ( lContext.mEntities ) {
                    delete lContext.mEntities;
                }

                lContext.mEntities = ( Entities* )msg;
            }

            else if ( msg->mType == MessageType::Players ) {
                if ( lContext.mPlayers ) {
                    if ( lContext.mFree.GetCount() == lContext.mFree.GetCapacity() ) {
                        delete lContext.mFree.Pop();
                    }

                    lContext.mFree.Push( lContext.mPlayers );
                }

                lContext.mPlayers = ( Players* )msg;
            }
        }

        if ( ShouldDraw() ) {
            SafeOSD_BeginFrame( lContext.mSafeOSD );

            if ( lContext.mEntities ) {
                for ( HEntity& animal : lContext.mEntities->mAnimals ) {
                    if ( animal.mLifestate == LifeState::Alive ) {
                        Vector2 screen;
                        if ( WorldToScreen( &animal.mPosition, &screen ) ) {
                            SafeOSD_AddString( lContext.mSafeOSD, screen.x, screen.y, 15.f, SAFE_OSD_FLAG_ALIGN_CENTER | SAFE_OSD_FLAG_SMALL_FONT | SAFE_OSD_FLAG_SHADOW, SafeOSD_Color::OrangeRed, rEntities.Get( animal.mID )->mWideName );
                        }
                    }
                }

                for ( HEntity& vehicle : lContext.mEntities->mVehicles ) {
                    if ( vehicle.mLifestate == LifeState::Alive ) {
                        Vector2 screen;
                        if ( WorldToScreen( &vehicle.mPosition, &screen ) ) {
                            SafeOSD_AddString( lContext.mSafeOSD, screen.x, screen.y, 15.f, SAFE_OSD_FLAG_ALIGN_CENTER | SAFE_OSD_FLAG_SMALL_FONT | SAFE_OSD_FLAG_SHADOW, SafeOSD_Color::LightGreen, rEntities.Get( vehicle.mID )->mWideName );
                        }
                    }
                }

                for ( Entity& resource : lContext.mEntities->mLoot ) {
                    Vector2 screen;
                    if ( WorldToScreen( &resource.mPosition, &screen ) ) {
                        SafeOSD_AddString( lContext.mSafeOSD, screen.x, screen.y, 15.f, SAFE_OSD_FLAG_ALIGN_CENTER | SAFE_OSD_FLAG_SMALL_FONT | SAFE_OSD_FLAG_SHADOW, SafeOSD_Color::LightBlue, rEntities.Get( resource.mID )->mWideName );
                    }
                }
            }

            if ( lContext.mPlayers ) {
                for ( Player& player : lContext.mPlayers->mPlayers ) {
                    if ( WorldToScreen( &player.mBonePositions[ 1 ] ) && WorldToScreen( &player.mBonePositions[ 16 ] ) ) {
                        Vector2 screen[ 18 ];
                        for ( int i = 0; i < _countof( screen ); i++ ) {
                            WorldToScreen( &player.mBonePositions[ i ], &screen[ i ] );
                        }

                        for ( int j = 0; j < _countof( lBoneConnections ); j++ ) {
                            Vector2* a = &screen[ lBoneConnections[ j ][ 0 ] ];
                            Vector2* b = &screen[ lBoneConnections[ j ][ 1 ] ];

                            SafeOSD_AddLine( lContext.mSafeOSD, a->x, a->y, b->x, b->y, 1.25f, SafeOSD_Color::White );
                        }
                    }
                }
            }

            SafeOSD_EndFrame( lContext.mSafeOSD );
        }
    }
}