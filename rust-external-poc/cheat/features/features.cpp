#include "../../pch.h"
#include "features.h"
#include "../structs.h"
#include "../../input/input.h"
#include "../remote_call/remote_call.h"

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

    recoilProperties = recoilProperties->newRecoilOverride ?: recoilProperties;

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

void ftWeaponModifications() {
    BaseProjectile* baseProjectile = uLocalPlayer.mBaseProjectile;
    if ( !baseProjectile )
        return;

    if ( cvarWeaponModifications.mRemoveSway ) {
        baseProjectile->aimSway = 0.f;
    }

    if ( cvarWeaponModifications.mForceAutomatic ) {
        baseProjectile->automatic = true;
    }

    if ( cvarWeaponModifications.mInstantEoka ) {
        if ( uLocalPlayer.mBaseProjectileClass == FlintStrikeWeapon::klass ) {
            ( ( FlintStrikeWeapon* )baseProjectile )->_didSparkThisFrame = true;
        }
    }
}

void ftTOD() {
    if ( cvarTOD.mBrightNight && input::GetKeyDown( cvarTOD.mKey ) ) {
        cvarTOD.mActive = !cvarTOD.mActive;
    }

    bool active = cvarTOD.mBrightNight && cvarTOD.mActive;

    if ( active || cvarTOD.mDirty ) {
        RustCamera* rustCamera = SingletonComponent<RustCamera>::static_fields->Instance;
        if ( !rustCamera )
            return;

        TOD_Sky* instance = TOD_Sky::get_Instance();
        if ( !instance )
            return;

        TOD_AmbientParameters* ambient = instance->Ambient;
        if ( !ambient )
            return;

        TOD_NightParameters* night = instance->Night;
        if ( !night )
            return;

        float ambientLightNight = 0.f;
        if ( active ) {
            ambientLightNight = cvarTOD.mAmbientMultiplier;
        }

        float ambientLightMultiplier = rustCamera->ambientLightMultiplier;
        if ( active ) {
            ambientLightMultiplier = 1.f;
        }

        float saturation = 1.f;
        if ( active ) {
            saturation = cvarTOD.mSaturation;
        }

        rustCamera->ambientLightNight = ambientLightNight;
        rustCamera->ambientLightMultiplier = ambientLightMultiplier;
        ambient->Saturation = saturation;

        if ( Gradient* ambientColor = night->AmbientColor ) {
            Color color = active ? Color( cvarTOD.mAmbientColor ) : Color( 0.f, 0.0343f, 0.099f, 1.f );

            ColorKey colorKeys[ 2 ];
            colorKeys[ 0 ] = ColorKey( color, 0.f );
            colorKeys[ 1 ] = ColorKey( color, 1.f );

            AlphaKey alphaKeys[ 2 ];
            alphaKeys[ 0 ] = AlphaKey( 1.f, 0.f );
            alphaKeys[ 1 ] = AlphaKey( 1.f, 1.f );

            ambientColor->SetKeys( colorKeys, 2, alphaKeys, 2 );
        }

        cvarTOD.mDirty = active;
    }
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

void ftFastLoot() {
    if ( cvarFastLoot )
        return;

    Dictionary<uint64_t, float>* containerLootStartTimes = ItemIcon::static_fields->containerLootStartTimes;
    if ( !containerLootStartTimes )
        return;

    containerLootStartTimes->SetValues( FLT_MIN );
}   

void ftDebugCamera() {
    static utility::Timer<TimeUnit::milliseconds> tKeepAlive;

    if ( cvarDebugCamera.mActive && cvarDebugCamera.mSet ) {
        if ( tKeepAlive.HasElapsed( 100 ) ) {
            remote_call::Call( hGameAssembly + Offsets::BaseEntity::ServerRPC, 
                ( uint64_t )uLocalPlayer.mEntity, remote_call::CreateString( S( L"ClientKeepConnectionAlive" ) ) );
        }
    }

    if ( ( cvarDebugCamera.mEnabled && input::GetKeyDown( cvarDebugCamera.mKey ) ) || cvarDebugCamera.mRestore ) {
       LoadingScreen* loadingScreen = SingletonComponent<LoadingScreen>::static_fields->Instance;
       if ( !loadingScreen )
           return;

       Component* panel = loadingScreen->panel;
       if ( !panel )
           return;

       GameObject* gameObject = panel->get_gameObject();
       if ( !gameObject )
           return;

       MixerSnapshotManager* mixerSnapshotManager = SingletonComponent<MixerSnapshotManager>::static_fields->Instance;
       if ( !mixerSnapshotManager )
           return;

       if ( cvarDebugCamera.mRestore ) {
           cvarDebugCamera.mRestoreFrameCount++;

           if ( cvarDebugCamera.mRestoreFrameCount > 1 ) {
               gameObject->set_activeSelf( false );
               mixerSnapshotManager->loadingSnapshot = cvarDebugCamera.mLoadingSnapshot;
               cvarDebugCamera.mSet = false;
               cvarDebugCamera.mRestore = false;
           }

           return;
       }

       uintptr_t client = GameManager::static_fields->client;
       if ( !client )
           return;

       cvarDebugCamera.mActive = !cvarDebugCamera.mActive;

       if ( cvarDebugCamera.mActive ) {
           gameObject->set_activeSelf( true );
           cvarDebugCamera.mLoadingSnapshot = mixerSnapshotManager->loadingSnapshot;
           mixerSnapshotManager->loadingSnapshot = mixerSnapshotManager->defaultSnapshot;
           cvarDebugCamera.mSet = true;
       }

       else if ( !cvarDebugCamera.mActive && cvarDebugCamera.mSet ) {
           cvarDebugCamera.mRestore = true;
           cvarDebugCamera.mRestoreFrameCount = 0;
       }

       CameraMan* cameraMan = SingletonComponent<CameraMan>::static_fields->Instance;

       if ( !cameraMan ) {
           remote_call::Call( hGameAssembly + Offsets::GameManager::CreatePrefab,
               client, remote_call::CreateString( S( L"assets/bundled/prefabs/system/debug/debug_camera.prefab" ) ), true );

           remote_call::Call( hGameAssembly + Offsets::BasePlayer::OnViewModeChanged, ( uint64_t )uLocalPlayer.mEntity );
       }

       else if ( cameraMan ) {
           remote_call::Call( hUnityPlayer + Offsets::Behaviour::set_enabled, ( uint64_t )cameraMan, cvarDebugCamera.mActive );
           remote_call::Call( hGameAssembly + Offsets::BasePlayer::OnViewModeChanged, ( uint64_t )uLocalPlayer.mEntity );
       }
    }
}

void ftReset() {
    cvarTOD.mDirty = false;
    cvarFOVModifier.mDirty = false;
    cvarDebugCamera.mActive = false;
    cvarDebugCamera.mSet = false;
    cvarDebugCamera.mRestore = false;
    cvarDebugCamera.mRestoreFrameCount = 0;
    cvarDebugCamera.mLoadingSnapshot = 0;
}

void ftSlow() {
    ftRecoilModifier();
    ftSpreadModifier();
    ftWeaponModifications();
}

void ftFast() {
    static utility::Timer<TimeUnit::milliseconds> tFastTimer;

    if ( tFastTimer.HasElapsed( 30 ) ) {
        ftTOD();
        ftFOV();
        ftFastLoot();
        ftDebugCamera();
    }
}