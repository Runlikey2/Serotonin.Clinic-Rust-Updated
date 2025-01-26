#include "render.h"

struct RenderContext {
    Message* mMessage;

    Rect mRect;
    Matrix4x4 mViewMatrix;
    Vector3 mCameraPosition;
};

static RenderContext lContext;

#include "../../interaction/crocus/sdk/SafeOSD.h"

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

bool ShouldDraw() {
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

void tRender() {
    new( &qRender ) dro::SPSCQueue<Message*, 16>();
    SafeOSD_Context* r = SafeOSD_Init();

    while ( true ) {
        Message* msg = nullptr;
        while ( qRender.try_pop( msg ) ) {
            if ( lContext.mMessage ) {
                delete lContext.mMessage;
            }

            lContext.mMessage = msg;
        }

        RECT rect;
        GetWindowRect( ( HWND )hWindow, &rect );
        lContext.mRect = Rect( ( float )rect.left, ( float )rect.top, ( float )( rect.right - rect.left ), ( float )( rect.bottom - rect.top ) );

        if ( ShouldDraw() ) {
            SafeOSD_BeginFrame( r );

            if ( lContext.mMessage ) {
                for ( HEntity& animal : lContext.mMessage->mEntities.mAnimals ) {
                    if ( animal.mLifestate == LifeState::Alive ) {
                        Vector2 screen;
                        if ( WorldToScreen( &animal.mPosition, &screen ) ) {
                            SafeOSD_AddString( r, screen.x, screen.y, 15.f, SAFE_OSD_FLAG_ALIGN_CENTER | SAFE_OSD_FLAG_SMALL_FONT | SAFE_OSD_FLAG_SHADOW, SafeOSD_Color::OrangeRed, rEntities.Get( animal.mID )->mWideName );
                        }
                    }
                }

                for ( HEntity& vehicle : lContext.mMessage->mEntities.mVehicles ) {
                    if ( vehicle.mLifestate == LifeState::Alive ) {
                        Vector2 screen;
                        if ( WorldToScreen( &vehicle.mPosition, &screen ) ) {
                            SafeOSD_AddString( r, screen.x, screen.y, 15.f, SAFE_OSD_FLAG_ALIGN_CENTER | SAFE_OSD_FLAG_SMALL_FONT | SAFE_OSD_FLAG_SHADOW, SafeOSD_Color::LightGreen, rEntities.Get( vehicle.mID )->mWideName );
                        }
                    }
                }

                for ( Entity& resource : lContext.mMessage->mEntities.mLoot ) {
                    Vector2 screen;
                    if ( WorldToScreen( &resource.mPosition, &screen ) ) {
                        SafeOSD_AddString( r, screen.x, screen.y, 15.f, SAFE_OSD_FLAG_ALIGN_CENTER | SAFE_OSD_FLAG_SMALL_FONT | SAFE_OSD_FLAG_SHADOW, SafeOSD_Color::LightBlue, rEntities.Get( resource.mID )->mWideName );
                    }
                }
            }

            SafeOSD_EndFrame( r );
        }
    }
}