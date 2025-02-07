#include "../../pch.h"
#include "features.h"
#include "../structs.h"

void ModifyRecoil() {
    BaseProjectile* baseProjectile = uLocalPlayer.mBaseProjectile;
    if ( !baseProjectile )
        return;

    WeaponData* weaponData = uLocalPlayer.mWeaponData;
    if ( !weaponData )
        return;

    RecoilProperties* recoilProperties = baseProjectile->recoil;
    if ( !recoilProperties )
        return;

    recoilProperties = recoilProperties->newRecoilOverride ? : recoilProperties;

    float recoilScale = uLocalPlayer.mRecoilScale;
    float modYaw = cvarRecoilModifier.mEnabled ? cvarRecoilModifier.mYawScale * recoilScale : recoilScale;
    float modPitch = cvarRecoilModifier.mEnabled ? cvarRecoilModifier.mPitchScale * recoilScale : recoilScale;

    RecoilData* recoilData = &weaponData->mRecoil;
    recoilProperties->recoilYawMin = recoilData->mYawMin * modYaw;
    recoilProperties->recoilYawMax = recoilData->mYawMax * modYaw;
    recoilProperties->recoilPitchMin = recoilData->mPitchMin * modPitch;
    recoilProperties->recoilPitchMax = recoilData->mPitchMax * modPitch;
}

void ModifySpread() {
    BaseProjectile* baseProjectile = uLocalPlayer.mBaseProjectile;
    if ( !baseProjectile )
        return;

    WeaponData* weaponData = uLocalPlayer.mWeaponData;
    if ( !weaponData )
        return;

    float modSightAimCone = cvarSpreadModifier.mEnabled ? cvarSpreadModifier.mScale * uLocalPlayer.mSpreadScale[ 0 ] : uLocalPlayer.mSpreadScale[ 0 ];
    float modHipAimCone = cvarSpreadModifier.mEnabled ? cvarSpreadModifier.mScale * uLocalPlayer.mSpreadScale[ 1 ] : uLocalPlayer.mSpreadScale[ 1 ];

    SpreadData* spreadData = &weaponData->mSpread;
    baseProjectile->sightAimConeScale = spreadData->mSightAimConeScale * modSightAimCone;
    baseProjectile->hipAimConeScale = spreadData->mHipAimConeScale * modHipAimCone;
}

void ftSlow() {
    ModifyRecoil();
    ModifySpread();
}

void ftFast() {

}