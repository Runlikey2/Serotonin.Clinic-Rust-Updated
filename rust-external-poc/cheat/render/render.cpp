#include "../../pch.h"
#include "render.h"
#include "../../render/renderi.h"
#include "../../input/input.h"

struct RenderContext {
    Entities* mEntities;
    Players* mPlayers;
    Rect mRect;

    Matrix4x4 mViewMatrix;
    Vector3 mCameraPosition;
    Vector3 mCameraForward;

    wchar_t mFormatBuffer[ 1024 ];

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

    return true;
}

bool WorldToScreen( Vector3* world ) {
    float w = Vector3( lContext.mViewMatrix._14, lContext.mViewMatrix._24, lContext.mViewMatrix._34 ).Dot( *world ) + lContext.mViewMatrix._44;
    if ( w < 0.098f )
        return false;

    return true;
}

bool ShouldDraw() {
    //RECT rect;
    //if ( !GetClientRect( ( HWND )hWindow, &rect ) )
    //    return false;

    //POINT point = { rect.left, rect.top };
    //if ( !ClientToScreen((HWND)hWindow, &point))
    //    return false;

    lContext.mRect = Rect( 0.f, 0.f, 2560.f, 1440.f );

    Camera* mainCamera = MainCamera::static_fields->mainCamera;
    if ( !mainCamera )
        return false;

    uintptr_t cachedPtr = mainCamera->m_CachedPtr;
    if ( !cachedPtr )
        return false;

 /*   TransformAccess transformAccess = mainCamera->get_transformAccess( cachedPtr );
    if ( !transformAccess.Valid() )
        return false;

    lContext.mCameraForward = transformAccess.get_forward();*/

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

const wchar_t* FormatString( wchar_t* format, ... ) {
    va_list val;
    va_start( val, format );
    wvsprintfW( lContext.mFormatBuffer, format, val );
    va_end( val );
    return lContext.mFormatBuffer;
}

template <typename T>
void DrawEntities( ImVector<T>& entities ) {
    for ( Entity& entity : entities ) {
        Vector2 screen;
        if ( !WorldToScreen( &entity.mPosition, &screen ) )
            continue;

        DrawString( screen.x, screen.y, 13.f, SHADOW | ALIGN_CENTER | SMALL_FONT, COL32( 255, 0, 0, 64 ), rEntities.Get( entity.mID )->mWideName );
        DrawString( screen.x, screen.y + 11.f, 13.f, SHADOW | ALIGN_CENTER | SMALL_FONT, 0xFFFFFFFF,
            FormatString( WS( L"%dm" ), ( int )lContext.mCameraPosition.Distance( entity.mPosition ) ) );
    }
}

void DrawDroppedItems( ImVector<IEntity>& entities ) {
    for ( IEntity& entity : entities ) {
        Vector2 screen;
        if ( !WorldToScreen( &entity.mPosition, &screen ) )
            continue;

        float distance = lContext.mCameraPosition.Distance( entity.mPosition );
        //if ( distance > )

        DrawString( screen.x, screen.y, 14.f, SHADOW | ALIGN_CENTER | SMALL_FONT, COL32( 177, 156, 217, 64 ), FormatString( WS( L"%ws (%dx)" ), entity.mName._firstChar, entity.mAmount ) );
        DrawString( screen.x, screen.y + 12.f, 14.f, SHADOW | ALIGN_CENTER | SMALL_FONT, COL32( 177, 156, 217, 64 ), FormatString( WS( L"%dm" ), ( int )distance ) );
    }
}

#include "../../ui/serotonin.h"

void tRender() {
    new( &qRender ) dro::SPSCQueue<Message*, 16>();
    pCameraPosition = &lContext.mCameraPosition;
    pCameraForward = &lContext.mCameraForward;

    while ( true ) {
#ifdef CROCUS
        fWaitForWatchStats( StatType::CountFailure, 150 );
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

        input::BeginFrame();
        BeginFrame();

        if ( ShouldDraw() ) {
            if ( lContext.mEntities ) {
                Entities* entities = lContext.mEntities;

                DrawEntities( entities->mResources );
                DrawEntities( entities->mCollectables );
                DrawEntities( entities->mVehicles );
                DrawEntities( entities->mAnimals );
                DrawEntities( entities->mLoot );
                DrawEntities( entities->mTraps );     
                DrawDroppedItems( entities->mDroppedItems );
            }

            if ( lContext.mPlayers ) {
                for ( Player& player : lContext.mPlayers->mPlayers ) {
                    if ( player.mLifestate == LifeState::Dead )
                        continue;

                    Vector2 screen[ 18 ];
                    bool success[ 18 ];
                    for ( int i = 0; i < _countof( screen ); i++ ) {
                        success[ i ] = WorldToScreen( &player.mBonePositions[ i ], &screen[ i ] );
                    }

                    for ( int j = 0; j < _countof( lBoneConnections ); j++ ) {
                        int aIndex = lBoneConnections[ j ][ 0 ];
                        int bIndex = lBoneConnections[ j ][ 1 ];
                        if ( !success[ aIndex ] || !success[ bIndex ] )
                            continue;

                        Vector2* aPosition = &screen[ aIndex ];
                        Vector2* bPosition = &screen[ bIndex ];
                        DrawLine( aPosition->x, aPosition->y, bPosition->x, bPosition->y, 1.15f, COL32( 9, 255, 0, 255 ) );              
                    }
                }
            }
        }

        DrawMenu();

        EndFrame();
        input::EndFrame();
    }
}