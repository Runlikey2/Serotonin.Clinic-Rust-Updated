#include "../../pch.h"
#include "aimbot.h"
#include "prediction/Predict.h"
#include "../../render/renderi.h"
#include "../../config/config.h"

struct AimbotContext {
    ImVector<Weapon> mWeapons;
    uint8_t mCacheBuffer[ 0x1000 ];
};

static AimbotContext lContext;

Weapon* GetWeapon( float projectileVelocity, float drag, float gravityModifier, float initialDistance ) {
    for ( Weapon& weapon : lContext.mWeapons ) {
        if ( weapon._velocity == projectileVelocity && weapon._drag == drag &&
            weapon._gravity == gravityModifier && weapon._initialDistance == initialDistance ) {
            return &weapon;
        }
    }

    return nullptr;
}

Weapon* AddWeapon( float projectileVelocity, float drag, float gravityModifier, float initialDistance ) {
    Weapon& weapon = lContext.mWeapons.emplace_back( projectileVelocity, drag, gravityModifier, initialDistance );
    weapon.flightPaths();
    return &weapon;
}

#define RAD2DEG(x) ((float)(x) * (float)(180.f / 3.14159265f))
__forceinline Vector2 CalcAngle( Vector3 Src, Vector3 Dst ) {
    Vector3 dir = Src - Dst;
    float length = dir.Length();
    return Vector2 { RAD2DEG( crt::asinf( dir.y / length ) ), RAD2DEG( -crt::atan2f( dir.x, -dir.z ) ) };
}

inline void Normalize( float& Yaw, float& Pitch ) {
    if ( Pitch < -89.f ) Pitch = -89.f;
    else if ( Pitch > 89.f ) Pitch = 89.f;

    // Normalise Yaw to [-180, 180)
    if ( Yaw < -180.f ) Yaw += 360.f;
    else if ( Yaw >= 180.f ) Yaw -= 360.f;
}

// Interpolate between angles expressed in spherical form as (pitch, yaw)
inline Vector2 AngularInterpolate( const Vector2& a, const Vector2& b, float t ) {
    if ( t == 1.f )
        return b;

    float pitch = a.x + t * ( b.x - a.x );
    float yaw;
    if ( abs( b.y - a.y ) > 180.f ) {
        // Need to go round in the opposite direction
        yaw = a.y + t * ( b.y - a.y > 0.f ? -1.f : 1.f ) * ( 360.0f - crt::fabsf( b.y - a.y ) );
    }
    else {
        yaw = a.y + t * ( b.y - a.y );
    }
    Normalize( yaw, pitch );
    return Vector2( pitch, yaw );
}

Vector2 SmoothToAngle( Vector2 current, Vector2 target, float smoothing, float snap, float deltaTime ) {
    if ( !cvarAimbot.mSmoothing )
        snap = FLT_MAX;

    float interpolationFactor = ( 1.f - smoothing ) * ( deltaTime * 30.f );

    Vector2 newAngle = AngularInterpolate( current, target, interpolationFactor );

    if ( ( newAngle - target ).LengthSquared() < snap * snap )
        return target;

    return newAngle;
}

extern bool WorldToScreen( Vector3* world, Vector2* screen );
extern Vector2 GetCenter();

std::tuple<Vector2, Vector3> GetTargetPosition( Player* target ) {
    static int sBones[ _countof( uAimBones ) ] = { 1, 0, 3, 2, 12 };

    Vector3 world;
    Vector2 screen;
    float distance = FLT_MAX;

    for ( int i = 0; i < _countof( uAimBones ); i++ ) {
        if ( !*uAimBones[ i ] )
            continue;

        Vector3& _world = target->mBonePositions[ sBones[ i ] ];
        Vector2 _screen;
        if ( !WorldToScreen( &_world, &_screen ) )
            continue;

        float _distance = GetCenter().Distance( _screen );
        if ( _distance > distance )
            continue;

        screen = _screen;
        world = _world;
        distance = _distance;
    }

    return { screen, world };
}

void ftAimbot( Player* target, const Vector3& localPosition, double deltaTime ) {
    BasePlayer* localPlayer = uLocalPlayer.mEntity;
    if ( !localPlayer )
        return;

    BaseProjectile* baseProjectile = uLocalPlayer.mBaseProjectile;
    if ( !baseProjectile )
        return;

    WeaponAmmoData* weaponAmmoData = uLocalPlayer.mWeaponAmmoData;
    if ( !weaponAmmoData )
        return;

    AmmoData* ammoData = uLocalPlayer.mAmmoData;
    if ( !ammoData )
        return;

    float projectileVelocity = weaponAmmoData->mVelocity * uLocalPlayer.mVelocityScale;
    float drag = ammoData->mDrag;
    float gravityModifier = ammoData->mGravityModifier;
    float initialDistance = ammoData->mInitialDistance;

    Weapon* weapon = GetWeapon( projectileVelocity, drag, gravityModifier, initialDistance );

    if ( !weapon ) {
        weapon = AddWeapon( projectileVelocity, drag, gravityModifier, initialDistance );
    }

    auto [ screen, world ] = GetTargetPosition( target );
    if ( world.Empty() )
        return;

    if ( cvarAimbot.mTargetLine ) {
        Vector2 center = GetCenter();
        DrawLine( center.x, center.y, screen.x, screen.y, 1.f, cvarAimbot.mTargetLineColor );
    }

    Predict predict;
    Vector3 launchDirection = predict.FindLaunchVector( world - localPosition, target->mEntity->GetWorldVelocity(), false, weapon );
    if ( crt::fabsf( launchDirection.x - 0.f ) < 0.0001f && crt::fabsf( launchDirection.y - 0.f ) < 0.0001f && crt::fabsf( launchDirection.z - 0.f ) < 0.0001f )
        return;

    if ( cvarAimbot.mType == 0 ) {
        PlayerInput* input = uLocalPlayer.mInput;
        if ( !input )
            return;

        Vector2 bodyAngles = input->bodyAngles;

        if ( cvarAimbot.mRecoil > 0.f ) {
            List<PunchEntry*>* punches = baseProjectile->_punches;
            if ( punches ) {
                auto [ count, buffer ] = punches->Get();
                if ( buffer && ( count > 0 && count < 65536 ) ) {
                    PunchEntry** entries = buffer->ReadAll( count, &lContext.mCacheBuffer );
                    for ( int i = 0; i < count; i++ ) {
                        PunchEntry* entry = entries[ i ];
                        if ( !entry )
                            continue;

                        Vector3 amount = entry->amount;
                        Vector3 amountAdded = entry->amountAdded;
                        float duration = entry->duration;

                        Vector3 remaining = amount - amountAdded;
                        Vector3 step = amount * ( deltaTime / duration );
                        Vector3 addon = ( ( step.Length() >= remaining.Length() ) ? remaining : step );

                        bodyAngles += Vector2( addon.x, addon.y ) * cvarAimbot.mRecoil;
                    }
                }
            }
        }

        Vector2 aimAngles = CalcAngle( Vector3(), launchDirection );

        BaseEntity* parentEntity = localPlayer->parentEntity;
        if ( parentEntity ) {
            Unity::Component* component = parentEntity->m_CachedPtr;
            if ( component ) {
                Unity::GameObject* gameObject = component->GetGameObject();
                if ( gameObject ) {
                    Unity::Transform* transform = ( Unity::Transform* )gameObject->GetInternalComponent( 0 );
                    if ( transform ) {
                        aimAngles.y -= TransformInternal( transform ).get_rotation().EulerAngles().y;
                    }
                }
            }
        }

        Normalize( aimAngles.y, aimAngles.x );
        aimAngles = SmoothToAngle( bodyAngles, aimAngles, cvarAimbot.mSmoothing, cvarAimbot.mSnap, deltaTime );
        input->bodyAngles = aimAngles;
    }

    else {
        PlayerEyes* eyes = uLocalPlayer.mEyes;
        if ( !eyes )
            return;

        BaseEntity* parentEntity = localPlayer->parentEntity;
        if ( parentEntity ) {
            Unity::Component* component = parentEntity->m_CachedPtr;
            if ( component ) {
                Unity::GameObject* gameObject = component->GetGameObject();
                if ( gameObject ) {
                    Unity::Transform* transform = ( Unity::Transform* )gameObject->GetInternalComponent( 0 );
                    if ( transform ) {
                        Vector3 localDirection = TransformInternal( transform ).InverseTransformDirection( Vector3( launchDirection.x, 0.f, launchDirection.z ) );
                        launchDirection = Vector3( localDirection.x, launchDirection.y, localDirection.z );
                    }
                }
            }
        }

        eyes->bodyRotation = Quaternion::LookRotation( launchDirection, Vector3( 0.f, 1.f, 0.f ) );
    }
}