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

    baseProjectile->automatic = cvarWeaponModifications.mForceAutomatic ? true : uLocalPlayer.mAutomatic;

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
        TOD_Sky* instance = TOD_Sky::get_Instance();
        if ( !instance )
            return;

        TOD_AmbientParameters* ambient = instance->Ambient;
        if ( !ambient )
            return;

        TOD_NightParameters* night = instance->Night;
        if ( !night )
            return;

        night->AmbientMultiplier = active ? ( float )cvarTOD.mAmbientMultiplier : 0.f;
        night->ReflectionMultiplier = active ? 1.f : 0.f;
        ambient->Saturation = active ? ( float )cvarTOD.mSaturation : 1.f;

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
    if ( !cvarFastLoot )
        return;

    Dictionary<uint64_t, float>* containerLootStartTimes = ItemIcon::static_fields->containerLootStartTimes;
    if ( !containerLootStartTimes )
        return;

    containerLootStartTimes->SetValues( FLT_MIN );
}   

void ftLayerToggle() {
    if ( cvarLayerToggle.mEnabled && input::GetKeyDown( cvarLayerToggle.mKey ) ) {
        Camera* mainCamera = MainCamera::static_fields->mainCamera;
        if ( !mainCamera )
            return;

        Unity::Camera* camera = mainCamera->m_CachedPtr;
        if ( !camera )
            return;

        cvarLayerToggle.mActive = !cvarLayerToggle.mActive;

        if ( cvarLayerToggle.mActive ) {
            int layerMask = -537953485;

            if ( cvarLayerToggle.mConstruction )
                layerMask &= ~2097152;
            if ( cvarLayerToggle.mTransparent )
                layerMask &= ~16777216;
            if ( cvarLayerToggle.mDebris )
                layerMask &= ~67108864;
            if ( cvarLayerToggle.mDefault )
                layerMask &= ~1;
            if ( cvarLayerToggle.mDeployed )
                layerMask &= ~256;
            if ( cvarLayerToggle.mRagdoll )
                layerMask &= ~512;
            if ( cvarLayerToggle.mTerrain )
                layerMask &= ~8388608;
            if ( cvarLayerToggle.mTree )
                layerMask &= ~1073741824;
            if ( cvarLayerToggle.mWorld )
                layerMask &= ~65536;
            if ( cvarLayerToggle.mWater )
                layerMask &= ~16;
            if ( cvarLayerToggle.mClutter )
                layerMask &= ~33554432;

            camera->m_CullingMask = layerMask;
        }

        else {
            camera->m_CullingMask = -537953485;
        }
    }
}

void ftDebugCamera() {
    static utility::Timer<TimeUnit::milliseconds> tKeepAlive;

    if ( cvarDebugCamera.mActive && cvarDebugCamera.mSet ) {
        if ( Client::LerpFields* lerp = Client::get_lerp() )
            lerp->camlerp = 1.f;

        if ( Client::SpeedFields* speed = Client::get_speed() )
            speed->camspeed = 1.f;

        if ( tKeepAlive.HasElapsed( 50 ) ) {
            remote_call::Call( hGameAssembly + Offsets::BaseEntity::ServerRPC, 
                ( uint64_t )uLocalPlayer.mEntity, remote_call::CreateString( S( L"ClientKeepConnectionAlive" ), 1 ) );
        }
    }

    if ( ( cvarDebugCamera.mEnabled && input::GetKeyDown( cvarDebugCamera.mKey, true, false, cvarDebugCamera.mActive ) ) || cvarDebugCamera.mRestore ) {
       LoadingScreen* loadingScreen = SingletonComponent<LoadingScreen>::static_fields->Instance;
       if ( !loadingScreen )
           return;

       Component* panel = loadingScreen->panel;
       if ( !panel )
           return;

       Unity::Component* component = panel->m_CachedPtr;
       if ( !component )
           return;

       Unity::GameObject* gameObject = component->GetGameObject();
       if ( !gameObject )
           return;

       MixerSnapshotManager* mixerSnapshotManager = SingletonComponent<MixerSnapshotManager>::static_fields->Instance;
       if ( !mixerSnapshotManager )
           return;

       if ( cvarDebugCamera.mRestore ) {
           cvarDebugCamera.mRestoreFrameCount++;

           if ( cvarDebugCamera.mRestoreFrameCount > 1 ) {
               gameObject->m_IsActive = false;
               mixerSnapshotManager->loadingSnapshot = cvarDebugCamera.mLoadingSnapshot;
               cvarDebugCamera.mSet = false;
               cvarDebugCamera.mRestore = false;
           }

           return;
       }

       GameManager* client = GameManager::static_fields->client;
       if ( !client )
           return;

       cvarDebugCamera.mActive = !cvarDebugCamera.mActive;

       if ( cvarDebugCamera.mActive ) {
           gameObject->m_IsActive = true;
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
		   // CreatePrefab_PathActive is the name for the non overloaded offset (shitty dumper names CreatePrefab with the overload one)
           remote_call::Call( hGameAssembly + Offsets::GameManager::CreatePrefab_PathActive,
               ( uint64_t )client, remote_call::CreateString( S( L"assets/bundled/prefabs/system/debug/debug_camera.prefab" ), 3 ), true );

           remote_call::Call( hGameAssembly + Offsets::BasePlayer::OnViewModeChanged, ( uint64_t )uLocalPlayer.mEntity );
       }

       else if ( cameraMan ) {
           remote_call::Call( hGameAssembly + Offsets::Behaviour::set_enabled, ( uint64_t )cameraMan, cvarDebugCamera.mActive );
           remote_call::Call( hGameAssembly + Offsets::BasePlayer::OnViewModeChanged, ( uint64_t )uLocalPlayer.mEntity );
       }
    }
}

void ftAutoResetCrafting() {
    if ( !cvarAutoResetCrafting.mEnabled )
        return;

    if ( !CraftingQueue::static_fields->isCrafting )
        return;

    CraftingQueue* instance = SingletonComponent<CraftingQueue>::static_fields->Instance;
    if ( !instance )
        return;

    List<CraftingQueueIcon*>* icons = instance->icons;
    if ( !icons )
        return;

    auto [ count, buffer ] = icons->Get();
    if ( !buffer || ( count <= 1 || count > 80 ) )
        return;

    CraftingQueueIcon* icon = buffer->Get( 0 );
    if ( !icon )
        return;

    ItemDefinition* item = icon->item;
    if ( !item )
        return;

    int itemid = item->itemid;
    if ( !( itemid == -97956382 && cvarAutoResetCrafting.mToolCupboard ) &&
        !( itemid == 1390353317 && cvarAutoResetCrafting.mMetalDoubleDoor ) &&
        !( itemid == 15388698 && cvarAutoResetCrafting.mStoneBarricade ) )
        return;

    float time = Time::get_realtimeSinceStartup();
    if ( time > cvarAutoResetCrafting.mNextCancelTime && ( icon->endTime - time ) < 2.f ) {
        for ( int i = 1; i < count; i++ ) {
            CraftingQueueIcon* _icon = buffer->Get( i );
            if ( !_icon )
                continue;

            ItemDefinition* _item = _icon->item;
            if ( !_item )
                continue;

            if ( _item->itemid == itemid ) {
                remote_call::Call( hGameAssembly + Offsets::CraftingQueueIcon::FastTrack, ( uint64_t )_icon );
                cvarAutoResetCrafting.mNextCancelTime = time + 1.5f;
                break;
            }
        }
    }
}

void ftLookingAt() {
    BaseEntity* lookingAtEntity = uLocalPlayer.mEntity->_lookingAtEntity;
    if ( !lookingAtEntity )
        return;

    if ( cvarInstantRevive.mEnabled && input::GetKeyDown( cvarInstantRevive.mKey ) ) {
        if ( lookingAtEntity->klass == BasePlayer::klass && lookingAtEntity != uLocalPlayer.mEntity ) {
            remote_call::Call( hGameAssembly + Offsets::BaseEntity::ServerRPC,
                ( uint64_t )lookingAtEntity, remote_call::CreateString( S( L"RPC_Assist" ), 2 ) );
        }
    }
}

void ftAutoDropBox() {
    if ( cvarAutoDropBox.mEnabled && input::GetKeyDown( cvarAutoDropBox.mKey, true, true ) ) {
        PlayerInventory* inventory = uLocalPlayer.mInventory;
        if ( !inventory )
            return;

        PlayerLoot* loot = inventory->loot;
        if ( !loot )
            return;

        List<ItemContainer*>* containers = loot->containers;
        if ( !containers )
            return;

        auto [ count, buffer ] = containers->Get();
        if ( !buffer || ( count <= 0 || count > 65536 ) )
            return;

        ItemContainer* itemContainer = buffer->Get( 0 );
        if ( !itemContainer )
            return;

        List<Item*>* itemList = itemContainer->itemList;
        if ( !itemList )
            return;

        auto [ _count, _buffer ] = itemList->Get();
        if ( !_buffer || ( _count <= 0 || _count > 65536 ) )
            return;

        Item** items = _buffer->ReadAll( _count );
        uintptr_t drop = remote_call::CreateString( S( L"drop" ), 3 );

        for ( int i = 0; i < _count; i++ ) {
            Item* item = items[ i ];
            if ( !item )
                continue;

            remote_call::Call( hGameAssembly + Offsets::LocalPlayer::ItemCommand, item->uid, drop );
        }

        crt::free( items );
    }
}

void ftMovementFast() {
    PlayerWalkMovement* movement = ( PlayerWalkMovement* )uLocalPlayer.mMovement;
    if ( !movement )
        return;

    if ( cvarInfiniteJump ) {
        float time = Time::get_time();

        movement->groundTime = time + 0.2f;
        movement->jumpTime = time - 1.f;
        movement->landTime = time - 0.4f;
    }
}

/*
CanAttack wants both of these, see BasePlayer.CanAttack
*/
void ftAlwaysShoot() {
    if ( !cvarAlwaysShoot || !uLocalPlayer.Valid() )
        return;

    PlayerWalkMovement* movement = ( PlayerWalkMovement* )uLocalPlayer.mMovement;
    if ( !movement )
        return;

    ModelState* modelState = uLocalPlayer.mEntity->modelState;
    if ( !modelState )
        return;

    uint32_t flags = modelState->flags;
    if ( !( flags & ModelState::OnGround ) )
        modelState->flags = flags | ModelState::OnGround;

    if ( movement->Grounded <= 0.5f )
        movement->Grounded = 1.f;

    /*
    rotateAngle is the angle Update applies, zeroing it hides the dip without lying to IsLowered
    */
    BaseProjectile* baseProjectile = uLocalPlayer.mBaseProjectile;
    if ( !baseProjectile )
        return;

    ViewModel* viewModel = baseProjectile->viewModel;
    if ( !viewModel )
        return;

    BaseViewModel* baseViewModel = viewModel->instance;
    if ( !baseViewModel )
        return;

    ViewmodelLower* lower = baseViewModel->lower;
    if ( !lower )
        return;

    if ( lower->lowerWhenCantAttack )
        lower->lowerWhenCantAttack = false;

    if ( lower->rotateAngle != 0.f )
        lower->rotateAngle = 0.f;
}

void ftHitOverride() {
    if ( !cvarHitOverride.mPopulatedBones ) {
        SkeletonProperties* skeletonProperties = uLocalPlayer.mEntity->skeletonProperties;
        if ( !skeletonProperties )
            return;

        Dictionary<uint32_t, SkeletonProperties::BoneProperty*>* quickLookup = skeletonProperties->quickLookup;
        if ( !quickLookup )
            return;

        auto [ count, buffer ] = quickLookup->Get();
        if ( !buffer || ( count <= 1 || count > 65565 ) )
            return;

        auto [ _, entries ] = buffer->Get();
        if ( !entries )
            return;

        for ( int i = 0; i < count; i++ ) {
            cvarHitOverride.mBones.push_back( entries[ i ].key );
        }

        cvarHitOverride.mPopulatedBones = true;
        crt::free( entries );
    }

    if ( cvarHitOverride.mPopulatedBones && !cvarHitOverride.mPopulatedEntries ) {
        Dictionary<String*, uint32_t>* toNumber = StringPool::static_fields->toNumber;
        if ( !toNumber )
            return;

        auto [ count, buffer ] = toNumber->Get();
        if ( !buffer || ( count <= 1 || count > 65565 ) )
            return;

        auto entries = buffer->ReadAll( count );
        if ( !entries )
            return;

        for ( int i = 0; i < count; i++ ) {
            for ( uint32_t bone : cvarHitOverride.mBones ) {
                if ( entries[ i ].value == bone ) {
                    typedef Dictionary<String*, uint32_t>::Entry Type;

                    cvarHitOverride.mEntries.push_back(
                        { bone, buffer->GetAddressOfIndex( i ) + offsetof( Type, value ) } );
                }
            }
        }

        cvarHitOverride.mPopulatedEntries = true;
        crt::free( entries );
    }

    if ( cvarHitOverride.mEnabled ) {
        static uint32_t bones[] = {
            PREFAB( "head" ),
            PREFAB( "spine4" ),
            PREFAB( "l_hip" )
        };

        if ( cvarHitOverride.mPreviousBone != cvarHitOverride.mBone ) {
            for ( const auto& entry : cvarHitOverride.mEntries ) {
                WriteMemory<uint32_t>( entry.second, bones[ cvarHitOverride.mBone ] );
            }

            cvarHitOverride.mPreviousBone = cvarHitOverride.mBone;
        }

        cvarHitOverride.mDirty = true;
    }

    else if ( cvarHitOverride.mDirty ) {
        for ( const auto& entry : cvarHitOverride.mEntries ) {
            WriteMemory<uint32_t>( entry.second, entry.first );
        }

        cvarHitOverride.mDirty = false;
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

    // Probably put this elsewhere
    for ( Raid& raid : uRaids ) {
        raid.mActiveTime = UINT64_MAX;
    }
}

void ftRestore() {
    for ( const auto& entry : cvarHitOverride.mEntries ) {
        WriteMemory<uint32_t>( entry.second, entry.first );
    }

    /*
    The captured values are the only copy of the originals, put them back before we let go
    */
    BaseProjectile* baseProjectile = uLocalPlayer.mBaseProjectile;
    if ( !baseProjectile )
        return;

    WeaponData* weaponData = GetWeaponData( baseProjectile->prefabID );
    if ( !weaponData )
        return;

    baseProjectile->automatic = weaponData->mAutomatic;
    baseProjectile->aimCone = weaponData->mAimCone;
    baseProjectile->sightAimConeScale = weaponData->mSpread.mSightAimConeScale;
    baseProjectile->hipAimConeScale = weaponData->mSpread.mHipAimConeScale;

    RecoilProperties* recoilProperties = baseProjectile->recoil;
    if ( !recoilProperties )
        return;

    recoilProperties = recoilProperties->newRecoilOverride ?: recoilProperties;

    recoilProperties->recoilYawMin = weaponData->mRecoil.mYawMin;
    recoilProperties->recoilYawMax = weaponData->mRecoil.mYawMax;
    recoilProperties->recoilPitchMin = weaponData->mRecoil.mPitchMin;
    recoilProperties->recoilPitchMax = weaponData->mRecoil.mPitchMax;
}

void ftSlow() {
    ftRecoilModifier();
    ftSpreadModifier();
    ftWeaponModifications();
    ftAutoResetCrafting();
    ftHitOverride();
}

void ftFast() {
    static utility::Timer<TimeUnit::milliseconds> tFastTimer;

    if ( tFastTimer.HasElapsed( 30 ) ) {
        ftTOD();
        ftFOV();
        ftFastLoot();
        ftDebugCamera();
        ftLayerToggle();
        ftLookingAt();
        ftMovementFast();
        ftAutoDropBox();

        if ( cvarBattleMode.mEnabled && input::GetKeyDown( cvarBattleMode.mKey ) ) {
            cvarBattleMode.mActive = !cvarBattleMode.mActive;
        }
    }
}