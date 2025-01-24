#include "render.h"

struct RenderContext {
    Message* mMessage;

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
        ( 2560.f * 0.5f ) * ( 1.f + ( Vector3( lContext.mViewMatrix._11, lContext.mViewMatrix._21, lContext.mViewMatrix._31 ).Dot( *world ) + lContext.mViewMatrix._41 ) / w ),
        ( 1440.f * 0.5f ) * ( 1.f - ( Vector3( lContext.mViewMatrix._12, lContext.mViewMatrix._22, lContext.mViewMatrix._32 ).Dot( *world ) + lContext.mViewMatrix._42 ) / w )
    );

    return true;
}

void tRender() {
    new( &qRender ) dro::SPSCQueue<int*, 16>();
    SafeOSD_Context* r = SafeOSD_Init();

    while ( true ) {
        Message* msg = nullptr;
        while ( qRender.try_pop( msg ) ) {
            if ( lContext.mMessage ) {
                delete lContext.mMessage;
            }

            lContext.mMessage = msg;
        }

        Camera* mainCamera = MainCamera::static_fields->mainCamera;
        if ( !mainCamera )
            continue;

        uintptr_t cachedPtr = mainCamera->m_CachedPtr;
        if ( !cachedPtr )
            continue;

        ReadMemoryMulti<Vector3, Matrix4x4>( cachedPtr, { { 0x454, &lContext.mCameraPosition }, { 0x30C, &lContext.mViewMatrix } } );

        SafeOSD_BeginFrame( r );

        if ( lContext.mMessage ) {
            for ( Entity& resource : lContext.mMessage->mEntities.mLoot ) {
                Vector2 screen;
                if ( WorldToScreen( &resource.mPosition, &screen ) ) {
                    SafeOSD_AddString( r, screen.x, screen.y, 15.f, SAFE_OSD_FLAG_ALIGN_CENTER | SAFE_OSD_FLAG_SMALL_FONT | SAFE_OSD_FLAG_SHADOW, SafeOSD_Color::Green, rEntities.Get ( resource.mID )->mWideName );
                }
            }
        }

        SafeOSD_EndFrame( r );
    }
}