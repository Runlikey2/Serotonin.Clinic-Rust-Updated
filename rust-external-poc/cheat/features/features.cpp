#include "../../pch.h"
#include "features.h"
#include "../structs.h"
#include "../../input/input.h"

void ftRecoilModifier() {
    BaseProjectile* baseProjectile = uLocalPlayer.mBaseProjectile;
    if ( !baseProjectile )
        return;

    RecoilData* recoilData = uLocalPlayer.mRecoilData;
    if ( !recoilData )
        return;

    RecoilProperties* recoilProperties = baseProjectile->recoil;
    if ( !recoilProperties )
        return;

    recoilProperties = recoilProperties->newRecoilOverride ? : recoilProperties;

    float modYaw = uLocalPlayer.mRecoilScale;
    if ( cvarRecoilModifier.mEnabled ) {
        modYaw = uLocalPlayer.mRecoilScale * cvarRecoilModifier.mYawScale;
    }

    float modPitch = uLocalPlayer.mRecoilScale;
    if ( cvarRecoilModifier.mEnabled ) {
        modPitch = uLocalPlayer.mRecoilScale * cvarRecoilModifier.mPitchScale;
    }

    recoilProperties->recoilYawMin = recoilData->mYawMin * modYaw;
    recoilProperties->recoilYawMax = recoilData->mYawMax * modYaw;
    recoilProperties->recoilPitchMin = recoilData->mPitchMin * modPitch;
    recoilProperties->recoilPitchMax = recoilData->mPitchMax * modPitch;
}

void ftSpreadModifier() {
    BaseProjectile* baseProjectile = uLocalPlayer.mBaseProjectile;
    if ( !baseProjectile )
        return;

    if ( uLocalPlayer.mBaseProjectileClass == BowWeapon::klass ) {
        float aimCone = uLocalPlayer.mAimCone;
        if ( cvarSpreadModifier.mEnabled ) {
            aimCone = uLocalPlayer.mAimCone * cvarSpreadModifier.mScale;
        }

        baseProjectile->aimCone =  aimCone;
    }

    else {
        SpreadData* spreadData = uLocalPlayer.mSpreadData;
        if ( !spreadData )
            return;

        float modSightAimCone = uLocalPlayer.mSpreadScale[ 0 ];
        if ( cvarSpreadModifier.mEnabled ) {
            modSightAimCone = uLocalPlayer.mSpreadScale[ 0 ] * cvarSpreadModifier.mScale;
        }

        float modHipAimCone = uLocalPlayer.mSpreadScale[ 1 ];
        if ( cvarSpreadModifier.mEnabled ) {
            modHipAimCone = uLocalPlayer.mSpreadScale[ 1 ] * cvarSpreadModifier.mScale;
        }

        baseProjectile->sightAimConeScale = spreadData->mSightAimConeScale * modSightAimCone;
        baseProjectile->hipAimConeScale = spreadData->mHipAimConeScale * modHipAimCone;
    }
}

void ftTOD() {
    if ( cvarTOD.mBrightNight && input::GetKeyDown( cvarTOD.mKey ) ) {
        cvarTOD.mActive = !cvarTOD.mActive;
    }

    if ( !( cvarTOD.mBrightNight && cvarTOD.mActive ) && !cvarTOD.mBrightCaves
        && !cvarTOD.mDirty )
        return;

    RustCamera* rustCamera = RustCamera::static_fields->Instance;
    if ( !rustCamera )
        return;

    rustCamera->ambientLightNight = ( cvarTOD.mBrightNight && cvarTOD.mActive ) ? ( float )cvarTOD.mBrightness : 0.f;

    if ( cvarTOD.mBrightCaves ) {
        rustCamera->ambientLightMultiplier = 1.f;
    }

    cvarTOD.mDirty = cvarTOD.mBrightNight && cvarTOD.mActive;
}

void ftFOV() {
    bool zoom = cvarZoom.mEnabled && input::GetKey( cvarZoom.mKey );
    if ( zoom || cvarZoom.mDirty ) {
        Graphics::static_fields->_fov = zoom ? ( float )cvarZoom.mFOV : ( cvarFOVModifier.mEnabled ? ( float )cvarFOVModifier.mFOV : 90.f );
        cvarZoom.mDirty = zoom;
    }

    else if ( cvarFOVModifier.mEnabled || cvarFOVModifier.mDirty ) {
        Graphics::static_fields->_fov = cvarFOVModifier.mEnabled ? ( float )cvarFOVModifier.mFOV : 90.f;
        cvarFOVModifier.mDirty = cvarFOVModifier.mEnabled;
    }
}

void ftSlow() {
    ftRecoilModifier();
    ftSpreadModifier();
}

void ftFast() {
    static utility::Timer<TimeUnit::milliseconds> tFastTimer;

    if ( tFastTimer.HasElapsed( 30 ) ) {
        ftTOD();
        ftFOV();
    }
}