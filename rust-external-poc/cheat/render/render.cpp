#include "../../pch.h"
#include "render.h"
#include "../../render/renderi.h"
#include "../../input/input.h"
#include "../aimbot/aimbot.h"
#include "../../ui/serotonin.h"
#include "../../config/config.h"
#include "../../interaction/overlay/overlay.h"
#include "../remote_call/remote_call.h"
#include "../registry.h"
#include "../syncer/syncer.h"
#include "../visibility/visibility.h"

struct RenderContext {
    Entities* mEntities;
    Players* mPlayers;
    Rect mRect;
    Vector2 mCenter;

    Matrix4x4 mViewMatrix;
    Vector3 mCameraPosition;
    Vector3 mCameraForward;
    float mCameraYaw;

    uint8_t mCacheBuffer[ 0x1000 ];

    utility::FIFOQueue<Players*, 32> mFree;
    ImVector<uint64_t> mFriends;

    Player* mTarget;
    float mTargetDistance;
};

static RenderContext lContext;

constexpr const static int cViewMatrixPolls = 8;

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

Vector2 GetCenter() {
    return lContext.mCenter;
}

bool ShouldDraw() {
    Camera* mainCamera = MainCamera::static_fields->mainCamera;
    if ( !mainCamera )
        return false;

    Unity::Camera* camera = mainCamera->m_CachedPtr;
    if ( !camera )
        return false;

    Matrix4x4 viewMatrix {};
    Vector3 cameraPosition {};

    /*
    Unity does bs so we have to rely on cameras own refresh offset
    */
    for ( int poll = 0; poll < cViewMatrixPolls; poll++ ) {
        auto [ matrix, position ] =
            ReadMemory<Matrix4x4, Vector3>(
                camera, {
                    Unity::Offsets::Camera::m_CullingMatrix,
                    Unity::Offsets::Camera::m_LastPosition
                }, lContext.mCacheBuffer );

        viewMatrix = matrix;
        cameraPosition = position;

        if ( memcmp( &viewMatrix, &lContext.mViewMatrix, sizeof( Matrix4x4 ) ) != 0 )
            break;

        Sleep( 1 );
    }

    lContext.mViewMatrix = viewMatrix;
    lContext.mCameraPosition = cameraPosition;
    lContext.mCameraForward = Vector3( viewMatrix._13, viewMatrix._23, viewMatrix._33 );
    lContext.mCameraYaw = crt::atan2f( lContext.mCameraForward.x, lContext.mCameraForward.z );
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

const char* FormatStringA( char* format, ... ) {
    va_list val;
    va_start( val, format );
    npf_vsnprintf( ( char* )lContext.mCacheBuffer, sizeof( lContext.mCacheBuffer ), format, val );
    va_end( val );
    return ( const char* )lContext.mCacheBuffer;
}

const wchar_t* FormatStringW( wchar_t* format, ... ) {
    va_list val;
    va_start( val, format );
    wvsprintfW( ( wchar_t* )lContext.mCacheBuffer, format, val );
    va_end( val );
    return ( const wchar_t* )lContext.mCacheBuffer;
}

class VisualBuilder {
private:
    Vector2 mPosition;
    float mVerticalSpacing;
    float mVerticalOffset;
    float mFontSize;
    uint16_t mFlags;

public:
    VisualBuilder( Vector2 position ) : mPosition( position ), mVerticalOffset( 0.f ) {};

    VisualBuilder& SetVerticalSpacing( float verticalSpacing ) {
        mVerticalSpacing = verticalSpacing;
        return *this;
    }

    VisualBuilder& SetFontSize( float fontSize ) {
        mFontSize = fontSize;
        return *this;
    };

    VisualBuilder& SetFlags( int flags ) {
        mFlags = flags;
        return *this;
    }

    VisualBuilder& StringA( const char* text, uint32_t color ) {
        DrawStringA( mPosition.x, mPosition.y + mVerticalOffset, mFontSize, mFlags, color, text );
        mVerticalOffset += mVerticalSpacing;
        return *this;
    }

    VisualBuilder& StringW( const wchar_t* text, uint32_t color ) {
        DrawStringW( mPosition.x, mPosition.y + mVerticalOffset, mFontSize, mFlags, color, text );
        mVerticalOffset += mVerticalSpacing;
        return *this;
    }
};

void DrawEntity( Entity* entity, EntityListing* listing, Visual* visual, Vector2* position, float distance ) {
    VisualBuilder( *position )
        .SetVerticalSpacing( cvarFontSize - 2.f )
        .SetFontSize( cvarFontSize )
        .SetFlags( SHADOW | ALIGN_CENTER | UI_FONT )
        .StringA( listing->mName, visual->mColor )
        .StringA( FormatStringA( S( "%dm" ), ( int )distance ), COL32( 255, 255, 255, 255 ) );
}

template <typename T>
void DrawEntities( ImVector<T>& entities, int* maximumDistance = nullptr ) {
    for ( Entity& entity : entities ) {
        if ( entity.mDestroyed )
            continue;

        EntityListing* listing = uEntities.Get( entity.mID );
        if ( !listing )
            continue;

        Visual* visual = listing->mVisual;
        if ( !visual )
            continue;

        if ( !visual->mEnabled )
            continue;

        float distance = lContext.mCameraPosition.Distance( entity.mPosition );
        if ( distance > ( maximumDistance ? *maximumDistance : ( int )visual->mMaximumDistance ) )
            continue;

        Vector2 screen;
        if ( !WorldToScreen( &entity.mPosition, &screen ) )
            continue;

        if ( listing->mRenderCallback ) {
            listing->mRenderCallback( &entity, listing, visual, &screen, distance );
        }

        else {
            DrawEntity( &entity, listing, visual, &screen, distance );
        }
    }
}

void DrawDroppedItems( ImVector<IEntity>& entities ) {
    static Visual* sVisuals[] = {
        &cvarDroppedWeapon, &cvarDroppedConstruction, &cvarDroppedItems,
        &cvarDroppedResources, &cvarDroppedAttire, &cvarDroppedTool,
        &cvarDroppedMedical, &cvarDroppedFood, &cvarDroppedAmmunition,
        &cvarDroppedTraps, &cvarDroppedMisc, nullptr,
        nullptr, &cvarDroppedComponent, nullptr,
        nullptr, &cvarDroppedElectrical, &cvarDroppedFun
    };

    for ( IEntity& entity : entities ) {
        if ( entity.mDestroyed )
            continue;

        /*
        Every dropped item is the same burlap sack prefab, only the item id splits them
        */
        static int sBlueprintItemIds[] = {
            -1896395719,    // blueprintbook
            -143481979,     // blueprintfragment
            -1716287874     // blueprintpage
        };

        Visual* visual = nullptr;

        for ( int itemid : sBlueprintItemIds ) {
            if ( entity.mItemId == itemid ) {
                visual = &cvarDroppedBlueprint;
                break;
            }
        }

        if ( !visual ) {
            if ( entity.mCategory < 0 || entity.mCategory >= _countof( sVisuals ) )
                continue;

            visual = sVisuals[ entity.mCategory ];
        }
        if ( !visual )
            continue;

        if ( !visual->mEnabled )
            continue;

        float distance = lContext.mCameraPosition.Distance( entity.mPosition );
        if ( distance > cvarDroppedItemsMaximumDistance )
            continue;

        Vector2 screen;
        if ( !WorldToScreen( &entity.mPosition, &screen ) )
            continue;

        VisualBuilder( screen )
            .SetVerticalSpacing( cvarFontSize - 2.f )
            .SetFontSize( cvarFontSize )
            .SetFlags( SHADOW | ALIGN_CENTER | UI_FONT )
            .StringW(
                entity.mAmount > 1 ? 
                    FormatStringW( S( L"%ws (%dx)" ), entity.mName._firstChar, entity.mAmount ) : 
                    FormatStringW( S( L"%ws" ), entity.mName._firstChar ),
                visual->mColor )
            .StringA( FormatStringA( S( "%dm" ), ( int )distance ), COL32( 255, 255, 255, 255 ) );
    }
}

void DrawLockedByEntCrate( Entity* entity, EntityListing* listing, Visual* visual, Vector2* position, float distance ) {
    VisualBuilder builder( *position );

    builder.SetVerticalSpacing( cvarFontSize - 2.f )
        .SetFontSize( cvarFontSize )
        .SetFlags( SHADOW | ALIGN_CENTER | UI_FONT )
        .StringA( listing->mName, visual->mColor );

    if ( entity->mFlags & Flags::OnFire )
        builder.StringA( S( "On Fire" ), visual->mColor );

    builder.StringA( FormatStringA( S( "%dm" ), ( int )distance ), COL32( 255, 255, 255, 255 ) );
}

void DrawHackableLockedCrate( Entity* entity, EntityListing* listing, Visual* visual, Vector2* position, float distance ) {
    HackableCrate* crate = ( HackableCrate* )entity;
    VisualBuilder builder( *position );

    builder.SetVerticalSpacing( cvarFontSize - 2.f )
        .SetFontSize( cvarFontSize )
        .SetFlags( SHADOW | ALIGN_CENTER | UI_FONT )
        .StringA( listing->mName, visual->mColor );

    if ( crate->mHacking )
        builder.StringW( crate->mText._firstChar, visual->mColor );
    else if ( crate->mHacked )
        builder.StringA( S( "Hacked" ), visual->mColor );

    builder.StringA( FormatStringA( S( "%dm" ), ( int )distance ), COL32( 255, 255, 255, 255 ) );
}

void DrawBuildingPrivlidge( Entity* entity, EntityListing* listing, Visual* visual, Vector2* position, float distance ) {
    ToolCupboard* tc = ( ToolCupboard* )entity;
    VisualBuilder builder( *position );

    builder.SetVerticalSpacing( cvarFontSize - 2.f )
        .SetFontSize( cvarFontSize )
        .SetFlags( SHADOW | ALIGN_CENTER | UI_FONT )
        .StringA( listing->mName, visual->mColor );

    if ( cvarToolCupboardUpkeep )
        builder.StringA( FormatStringA( S( "%02i:%02i:%02i" ), tc->mDays, tc->mHours, tc->mMinutes ), visual->mColor );

    builder.StringA( FormatStringA( S( "%dm" ), ( int )distance ), COL32( 255, 255, 255, 255 ) );
}

void DrawNamedEntity( Entity* entity, EntityListing* listing, Visual* visual, Vector2* position, float distance ) {
    NEntity* _entity = ( NEntity* )entity;
    VisualBuilder builder( *position );

    builder.SetVerticalSpacing( cvarFontSize - 2.f )
        .SetFontSize( cvarFontSize )
        .SetFlags( SHADOW | ALIGN_CENTER | UI_FONT )
        .StringA( listing->mName, visual->mColor );

    if ( _entity->mName._stringLength > 0 )
        builder.StringW( _entity->mName._firstChar, visual->mColor );

    builder.StringA( FormatStringA( S( "%dm" ), ( int )distance ), COL32( 255, 255, 255, 255 ) );
}

void DrawAutoTurret( Entity* entity, EntityListing* listing, Visual* visual, Vector2* position, float distance ) {
    if ( cvarAutoTurretIgnoreOffline && !( entity->mFlags & Flags::On ) )
        return;

    DrawEntity( entity, listing, visual, position, distance );
}

void DrawSAMSite( Entity* entity, EntityListing* listing, Visual* visual, Vector2* position, float distance ) {
    if ( cvarSAMSiteIgnoreOffline && !( entity->mFlags & Flags::Reserved8 ) )
        return;

    DrawEntity( entity, listing, visual, position, distance );
}

void DrawBearTrap( Entity* entity, EntityListing* listing, Visual* visual, Vector2* position, float distance ) {
    if ( cvarBearTrapIgnoreUnarmed && !( entity->mFlags & Flags::On ) )
        return;

    DrawEntity( entity, listing, visual, position, distance );
}

static char* lEffectFormats[ _countof( uRaidEffects ) ] = { "Rocket x%hd", "Incendiary Rocket x%hd", 
    "Explosive Ammo x%hd", "C4 x%hd", "Satchel Charge x%hd", "HE Grenade x%hd", "MLRS x%hd" };

void DrawRaids() {
    uint64_t currentTime = uTimer.GetElapsed();

    for ( Raid& raid : uRaids ) {
        if ( raid.mActiveTime == UINT64_MAX )
            continue;

        uint64_t duration = ( currentTime - raid.mActiveTime ) / 1000;
        if ( duration > cvarRaids.mMaximumTime ) {
            raid.mActiveTime = UINT64_MAX;
            continue;
        }

        float distance = lContext.mCameraPosition.Distance( raid.mPosition );
        if ( distance > cvarRaids.mMaximumDistance )
            continue;

        Vector2 screen;
        if ( !WorldToScreen( &raid.mPosition, &screen ) )
            continue;

        float offset = 0.f;
        DrawStringA( screen.x, screen.y, cvarFontSize, SHADOW | UI_FONT, cvarRaids.mColor, FormatStringA( S( "Raid [%s] [%dm]" ), raid.mLocation, ( int )distance ) );
        offset += cvarFontSize - 2.f;

        for ( int i = 0; i < _countof( uRaidEffects ); i++ ) {
            if ( raid.mEffects[ i ] > 0 ) {
                DrawStringA( screen.x, screen.y + offset, cvarFontSize, SHADOW | UI_FONT, cvarRaids.mColor, FormatStringA( lEffectFormats[ i ], raid.mEffects[ i ] ) );
                offset += cvarFontSize - 2.f;
            }
        }

        DrawStringA( screen.x, screen.y + offset, cvarFontSize, SHADOW | UI_FONT, cvarRaids.mColor, FormatStringA( S( "%ds" ), duration ) );
    }
}

struct Bounds {
    float left, right, top, bottom;
};

bool GetBounds( Bounds* bounds, Vector2* screen, bool* success, int count, float distance ) {
    bounds->left = FLT_MAX; bounds->right = FLT_MIN; bounds->top = FLT_MAX; bounds->bottom = FLT_MIN;
    for ( int i = 0; i < count; i++ ) {
        if ( !success[ i ] )
            continue;

        Vector2 position = screen[ i ];
        if ( position.x < bounds->left )
            bounds->left = position.x;
        if ( position.x > bounds->right )
            bounds->right = position.x;
        if ( position.y < bounds->top )
            bounds->top = position.y;
        if ( position.y > bounds->bottom )
            bounds->bottom = position.y;
    }

    if ( bounds->left == FLT_MAX )
        return false;
    if ( bounds->right == FLT_MIN )
        return false;
    if ( bounds->top == FLT_MAX )   
        return false;
    if ( bounds->bottom == FLT_MIN )
        return false;

    float padding = ( 1.f / distance ) * 75.f;

    bounds->left -= max( padding, 2.f );
    bounds->left = floorf( bounds->left );

    bounds->right += max( padding, 4.f );
    bounds->right = floorf( bounds->right );

    bounds->top -= max( padding, 2.f );
    bounds->top = floorf( bounds->top );

    bounds->bottom += max( padding, 4.f );
    bounds->bottom = floorf( bounds->bottom );

    if ( bounds->top < 0.f && ( bounds->bottom <= max( padding, 4.f ) || bounds->bottom > lContext.mRect.h ) )
        return false;
    if ( bounds->left < 0.f && bounds->right <= max( padding, 4.f ) )
        return false;

    return true;
}

#define PLAYER_COLOR( color ) \
    ( hidden ? ( uint32_t )visuals->mHiddenColor : ( uint32_t ) \
      ( ( player.mID == EntityRegistry::PLAYER ) ? \
        ( friendly ? cvarPlayersFriendColor : \
            ( wounded ? cvarWounded.mColor : \
                ( sleeping ? cvarSleeper.mColor : color ) ) ) \
        : color ) )

void DrawPlayers( ImVector<Player>& players, PlayerVisuals* visuals ) {
    if ( !visuals->mEnabled )
        return;

    for ( Player& player : players ) {
        if ( player.mDestroyed )
            continue;

        if ( player.mLifestate != LifeState::Alive )
            continue;

        bool wounded = player.mPlayerFlags & PlayerFlags::Wounded;
        if ( wounded && !cvarWounded.mEnabled )
            continue;

        bool sleeping = player.mPlayerFlags & PlayerFlags::Sleeping;
        if ( sleeping && !cvarSleeper.mEnabled )
            continue;

        float maximumDistance = visuals->mMaximumDistance;
        if ( player.mID == EntityRegistry::PLAYER ) {
            if ( wounded ) {
                maximumDistance = cvarWounded.mMaximumDistance;
            }

            else if ( sleeping ) {
                maximumDistance = cvarSleeper.mMaximumDistance;
            }
        }

        float distance = lContext.mCameraPosition.Distance( player.mBonePositions[ _countof( player.mBonePositions ) - 1 ] );
        if ( distance > maximumDistance )
            continue;

        bool friendly = false;
        if ( player.mID == EntityRegistry::PLAYER ) {
            friendly = ( cvarPlayersFriendTeam && uLocalPlayer.mTeamID && ( uLocalPlayer.mTeamID == player.mTeamID ) ) || 
                lContext.mFriends.find( player.mUserID ) != lContext.mFriends.end();
        }

        if ( friendly && !cvarPlayersDrawFriends )
            continue;

        bool traceable = player.mID == EntityRegistry::PLAYER;
        bool hidden = traceable && visuals->mVisibility && !visibility::IsVisible( ( uintptr_t )player.mEntity );

        if ( cvarRadar.mEnabled && player.mID == EntityRegistry::PLAYER ) {
            DrawRadarBlip( lContext.mCameraPosition, player.mBonePositions[ 0 ], lContext.mCameraYaw, PLAYER_COLOR( visuals->mBoxColor ) );
        }

        Vector2 screen[ _countof( player.mBonePositions ) ];
        bool success[ _countof( player.mBonePositions ) ];
        for ( int i = 0; i < _countof( player.mBonePositions ); i++ ) {
            success[ i ] = WorldToScreen( &player.mBonePositions[ i ], &screen[ i ] );
        }

        Bounds bounds;
        if ( !GetBounds( &bounds, screen, success, _countof( player.mBonePositions ), distance ) ) {
            continue;
        }

        if ( traceable && ( visuals->mVisibility || ( cvarAimbot.mEnabled && cvarAimbot.mVisibleOnly ) ) ) {
            visibility::Submit( ( uintptr_t )player.mEntity, player.mBonePositions[ 1 ] );
        }

        bool unreachable = traceable && cvarAimbot.mVisibleOnly && !visibility::IsVisible( ( uintptr_t )player.mEntity );

        if ( !unreachable && lContext.mCenter.Distance( screen[ 1 ] ) < lContext.mTargetDistance ) {
            lContext.mTargetDistance = lContext.mCenter.Distance( screen[ 1 ] );
            lContext.mTarget = &player;
        }

        float half = ( bounds.right - bounds.left ) / 2.f;

        if ( visuals->mBox ) {
            uint32_t color = PLAYER_COLOR( visuals->mBoxColor );

            if ( visuals->mBoxType == 0 ) {
                DrawRect( bounds.left, bounds.top, bounds.right - bounds.left, bounds.bottom - bounds.top, 3.f, COL32( 0, 0, 0, 48 ) );
                DrawRect( bounds.left, bounds.top, bounds.right - bounds.left, bounds.bottom - bounds.top, 1.f, color );
            }

            else {
                DrawCornerRect( bounds.left, bounds.top, bounds.right - bounds.left, bounds.bottom - bounds.top, 3.f, COL32( 0, 0, 0, 48 ) );
                DrawCornerRect( bounds.left, bounds.top, bounds.right - bounds.left, bounds.bottom - bounds.top, 1.f, color );
            }
        }

        /*
        Only gen2 scientists replicate health, every other class reads nothing useful
        */
        if ( visuals->mHealth && player.mNpc2 && player.mMaxHealth > 0.f ) {
            float fraction = player.mHealth / player.mMaxHealth;
            if ( fraction > 1.f ) {
                fraction = 1.f;
            }

            float height = bounds.bottom - bounds.top;
            float filled = height * fraction;

            DrawFilledRect( bounds.left - 6.f, bounds.top, 4.f, height, COL32( 0, 0, 0, 150 ), 1.f );
            DrawFilledRect( bounds.left - 5.f, bounds.top + ( height - filled ) + 1.f, 2.f, filled - 2.f,
                COL32( ( uint8_t )( 255.f * ( 1.f - fraction ) ), ( uint8_t )( 255.f * fraction ), 60, 255 ), 1.f );
        }

        if ( visuals->mSkeleton ) {
            uint32_t color = PLAYER_COLOR( visuals->mSkeletonColor );

            for ( int j = 0; j < _countof( lBoneConnections ); j++ ) {
                int aIndex = lBoneConnections[ j ][ 0 ];
                int bIndex = lBoneConnections[ j ][ 1 ];
                if ( !success[ aIndex ] || !success[ bIndex ] )
                    continue;

                Vector2* aPosition = &screen[ aIndex ];
                Vector2* bPosition = &screen[ bIndex ];
                DrawLine( aPosition->x, aPosition->y, bPosition->x, bPosition->y, 1.15f, color );
            }
        }

        if ( visuals->mName ) {
            uint32_t color = PLAYER_COLOR( visuals->mNameColor );

            player.mID == EntityRegistry::PLAYER
                ? DrawStringW( bounds.left + half, bounds.top - cvarFontSize - 2.f, cvarFontSize, SHADOW | ALIGN_CENTER | UI_FONT, color, player.mName._firstChar )
                : DrawStringA( bounds.left + half, bounds.top - cvarFontSize - 2.f, cvarFontSize, SHADOW | ALIGN_CENTER | UI_FONT, color, uEntities.Get( player.mID )->mName );
        }

        if ( player.mID == EntityRegistry::PLAYER ) {
            Vector2 position = Vector2( bounds.right + 2.f, bounds.top - 5.f );
            VisualBuilder builder( position );

            builder.SetVerticalSpacing( cvarFontSize - 3.f )
                .SetFontSize( cvarFontSize )
                .SetFlags( SHADOW | UI_FONT );

            if ( cvarPlayersTeamID && player.mTeamID ) {
                builder.StringA( FormatStringA( S( "%d" ), player.mTeamID ), PLAYER_COLOR( cvarPlayersTeamIDColor ) );
            }

            if ( cvarPlayersInventoryFlags ) {
                if ( cvarPlayersInventoryFlagsSatchel && ( player.mInventoryFlags & InventoryFlags::SatchelCharge ) ) {
                    builder.StringA( S( "Satchel" ), cvarPlayersInventoryFlagsColor );
                }

                if ( cvarPlayersInventoryFlagsC4 && ( player.mInventoryFlags & InventoryFlags::TimedExplosive ) ) {
                    builder.StringA( S( "C4" ), cvarPlayersInventoryFlagsColor );
                }

                if ( cvarPlayersInventoryFlagsLauncher && ( player.mInventoryFlags & InventoryFlags::RocketLauncher ) ) {
                    builder.StringA( S( "Launcher" ), cvarPlayersInventoryFlagsColor );
                }
            }
        }

        Vector2 offset;

        if ( visuals->mHeldItem && player.mActiveItem != -1 ) {
            DrawStringW( bounds.left + half, bounds.bottom - 1.f, cvarFontSize, SHADOW | ALIGN_CENTER | UI_FONT, PLAYER_COLOR( visuals->mHeldItemColor ), player.mBeltItems[ player.mActiveItem ].mName._firstChar );
            offset.y += cvarFontSize - 3.f;
        }

        if ( visuals->mDistance ) {
            DrawStringA( bounds.left + half, bounds.bottom + offset.y, cvarFontSize, SHADOW | ALIGN_CENTER | UI_FONT, PLAYER_COLOR( visuals->mDistanceColor ), FormatStringA( S( "%dm" ), ( int )distance ) );
        }
    }
}

/*
The y projection row length is cot(fov/2), which is 1 at the default 90, so it scales the radius
*/
float GetAimbotFOV() {
    float scale = Vector3( lContext.mViewMatrix._12, lContext.mViewMatrix._22, lContext.mViewMatrix._32 ).Length();
    if ( scale <= 0.f )
        return ( float )cvarAimbot.mFOV;

    return ( float )cvarAimbot.mFOV * scale;
}

void Aimbot( double deltaTime ) {
    if ( !lContext.mTarget )
        return;

    if ( lContext.mTargetDistance > GetAimbotFOV() )
        return;

    if ( !input::GetKey( cvarAimbot.mKey ) )
        return;

    if ( lContext.mTarget->mID == EntityRegistry::PLAYER ) {
        if ( !cvarAimbot.mTargetPlayers )
            return;

        if ( ( cvarPlayersFriendTeam && uLocalPlayer.mTeamID && ( uLocalPlayer.mTeamID == lContext.mTarget->mTeamID ) ) || 
            lContext.mFriends.contains( lContext.mTarget->mUserID ) )
            return;
    }

    else {
        if ( !cvarAimbot.mTargetScientists )
            return;
    }

    ftAimbot( lContext.mTarget, lContext.mCameraPosition, deltaTime );
}

void tRender() {
    uRunning[ 2 ] = true;

    // The overlay window belongs to whichever thread pumps it, which is this one
    if ( !gOverlay.Initialize() ) {
        uRunning[ 2 ] = false;
        return;
    }

    utility::Timer<TimeUnit::seconds> tTimer;
    config::LoadDefaults();
    config::Load( S( "Config.ini" ) );

    lContext.mRect = Rect( 0.f, 0.f, 
        GetSystemMetrics( SM_CXSCREEN ), 
        GetSystemMetrics( SM_CYSCREEN ) 
    );

    lContext.mCenter = Vector2(
        lContext.mRect.x + ( lContext.mRect.w / 2.f ),
        lContext.mRect.y + ( lContext.mRect.h / 2.f )
    );

    while ( uRunning[ 0 ] ) {
        WaitForSingleObject( uSyncEvents[ 0 ], 100 );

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

        if ( !cvarUnfocusedRender && !uWindowFocused ) {
            // An empty frame still has to be presented or the last one stays on screen
            BeginFrame();
            EndFrame();
            continue;
        }

        input::BeginFrame();
        BeginFrame();

        if ( ShouldDraw() ) {
            remote_call::Run();

            if ( cvarAimbot.mEnabled ) {
                Aimbot( tTimer.GetDeltaTime() );
            }

            if ( cvarRadar.mEnabled ) {
                DrawRadar();
            }

            if ( lContext.mEntities ) {
                Entities* entities = lContext.mEntities;
                bool battle = cvarBattleMode.mEnabled && cvarBattleMode.mActive;

                if ( !( battle && cvarBattleMode.mWorld ) ) {
                    DrawEntities( entities->mResources, &cvarResourcesMaximumDistance );
                    DrawEntities( entities->mCollectables, &cvarCollectablesMaximumDistance );
                    DrawEntities( entities->mBerries, &cvarBerriesMaximumDistance );
                    DrawEntities( entities->mDeployables, &cvarDeployablesMaximumDistance );
                    DrawEntities( entities->mToolCupboards );
                    DrawEntities( entities->mNamedEntities );
                }

                if ( !( battle && cvarBattleMode.mAnimals ) ) {
                    DrawEntities( entities->mAnimals, &cvarAnimalsMaximumDistance );
                }

                if ( !( battle && cvarBattleMode.mDroppedItems ) ) {
                    DrawDroppedItems( entities->mDroppedItems );
                }
                
                if ( !( battle && cvarBattleMode.mLoot ) ) {
                    DrawEntities( entities->mBarrels, &cvarBarrelsMaximumDistance );
                    DrawEntities( entities->mCrates, &cvarCratesMaximumDistance );
                    DrawEntities( entities->mSupplyDrops );
                    DrawEntities( entities->mHackableCrates );
                }

                if ( !( battle && cvarBattleMode.mVehicles ) ) {
                    DrawEntities( entities->mVehicles );
                }

                if ( !( battle && cvarBattleMode.mTraps ) ) {
                    DrawEntities( entities->mTraps );
                }
            }

            if ( cvarRaids.mEnabled && !( ( cvarBattleMode.mEnabled && cvarBattleMode.mActive ) && cvarBattleMode.mRaids ) ) {
                DrawRaids();
            }

            lContext.mTarget = nullptr;
            lContext.mTargetDistance = FLT_MAX;

            if ( lContext.mPlayers ) {
                Players* players = lContext.mPlayers;

                DrawPlayers( players->mPlayers, &cvarPlayers );
                DrawPlayers( players->mScientists, &cvarScientists );

                visibility::Tick( lContext.mCameraPosition );
            }

            if ( cvarAimbot.mEnabled && cvarAimbot.mDrawFOV ) {
                DrawCircle( lContext.mCenter.x, lContext.mCenter.y, GetAimbotFOV(), 1.f, cvarAimbot.mFOVColor );
            }

            if ( lContext.mTarget ) {
                if ( lContext.mTarget->mID == EntityRegistry::PLAYER ) {
                    if ( input::GetKeyDown( cvarPlayersAddFriendKey ) ) {
                        uint64_t* it = lContext.mFriends.find( lContext.mTarget->mUserID );

                        if ( it == lContext.mFriends.end() ) {
                            lContext.mFriends.push_back( lContext.mTarget->mUserID );
                        }

                        else {
                            lContext.mFriends.erase( it );
                        }
                    }

                    if ( cvarPlayers.mBelt && lContext.mTargetDistance < cvarPlayers.mBeltFOV ) {
                        DrawBelt( lContext.mTarget );
                    }
                }

                else if ( cvarScientists.mBelt && lContext.mTargetDistance < cvarScientists.mBeltFOV ) {
                    DrawBelt( lContext.mTarget );
                }
            }
        }

        if ( cvarCrosshair.mEnabled ) {
            DrawCrosshair( lContext.mCenter.x, lContext.mCenter.y, cvarCrosshair.mSize, cvarCrosshair.mGap, cvarCrosshair.mThickness, 1.f );
        }

        DrawStringA( 10.f, 6.f, 16.f, SHADOW | UI_FONT, COL32( 255, 255, 255, 255 ), S( "serotonin" ) );
        DrawStringA( 61.f, 6.f, 16.f, SHADOW | UI_FONT, COL32( 194, 100, 255, 255 ), S( ".clinic" ) );

        if ( cvarBattleMode.mEnabled && cvarBattleMode.mActive ) {
            DrawStringA( 10.f, 24.f, 16.f, SHADOW | UI_FONT, COL32( 255, 0, 0, 255 ), S( "BATTLE MODE" ) );
        }

        if ( input::GetKeyDown( cvarMenuKey, true, true ) ) {
            uMenuOpen = !uMenuOpen;
        }

        if ( uMenuOpen ) {
            DrawMenu( lContext.mRect );
        }

        EndFrame();
        input::EndFrame();
    }

    gOverlay.Shutdown();

    uRunning[ 2 ] = false;
}