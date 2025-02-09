#include "../../pch.h"
#include "aimbot.h"
#include "prediction/Predict.h"

struct AimbotContext {
	ImVector<Weapon> mWeapons;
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

void ftAimbot( Player* target, const Vector3& localPosition ) {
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

    Predict predict;
    Vector3 launchDirection = predict.FindLaunchVector( target->mBonePositions[ 1 ] - localPosition, target->mEntity->GetWorldVelocity(), false, weapon );
    if ( crt::fabsf( launchDirection.x - 0.f ) < 0.0001f && crt::fabsf( launchDirection.y - 0.f ) < 0.0001f && crt::fabsf( launchDirection.z - 0.f ) < 0.0001f )
        return;

	if ( cvarAimbot.mType == 0 ) {
        PlayerInput* input = uLocalPlayer.mInput;
        if ( !input ) {
            return;
        }

		Vector2 bodyAngles = input->bodyAngles;
        Vector2 aimAngles = CalcAngle( Vector3(), launchDirection );

        BaseEntity* parentEntity = localPlayer->parentEntity;
        if ( parentEntity ) {
            Transform* transform = parentEntity->get_transform();
            if ( transform ) {
                aimAngles.y -= transform->get_eulerAngles().y;
            }
        }

        input->bodyAngles = aimAngles;
	}

	else {
        PlayerEyes* eyes = uLocalPlayer.mEyes;
        if ( !eyes )
            return;

        BaseEntity* parentEntity = localPlayer->parentEntity;
        if ( parentEntity ) {
            Transform* transform = parentEntity->get_transform();
            if ( transform ) {
                Vector3 localDirection = transform->InverseTransformDirection( Vector3( launchDirection.x, 0.f, launchDirection.z ) );
                launchDirection = Vector3( localDirection.x, launchDirection.y, localDirection.z );
            }
        }

        eyes->bodyRotation = Quaternion::LookRotation( launchDirection, Vector3( 0.f, 1.f, 0.f ) );
	}
}