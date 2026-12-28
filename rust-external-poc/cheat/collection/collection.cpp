#include "../../pch.h"
#include "collection.h"
#include "../registry.h"
#include "../render/render.h"
#include "../update/update.h"
#include "../features/features.h"

struct CollectionContext {
    uint8_t mCacheBuffer[ 0x1000 ];
    Entities* mSentEntities;
    Players* mSentPlayers;
    BufferList<BaseNetworkable*>* mEntityList;
    BufferList<BasePlayer*>* mPlayerList;
};

static CollectionContext lContext;

struct TransformInfo {
    CachedTransform cachedTransform;
};

bool GetTransformInfo( BaseNetworkable* entity, TransformInfo& transformInfo ) {
    Unity::Component* component = entity->m_CachedPtr;
    if ( !component )
        return false;

    Unity::GameObject* gameObject = component->GetGameObject();
    if ( !gameObject )
        return false;

    Unity::Transform* transform = ( Unity::Transform* )gameObject->GetInternalComponent( 0 );
    if ( !transform )
        return false;

    Unity::TransformAccess transformAccess = transform->GetTransformAccess();
    if ( !transformAccess.Valid() )
        return false;

    TransformData transformData = transformAccess.m_Hierarchy->GetTransformData();
    if ( !transformData.Valid() )
        return false;

    transformInfo = { CachedTransform { transform, transformAccess, transformData } };

    return true;
}

void CacheEntity( int id, ImVector<Entity>& entities, EntityInfo* info ) {
    TransformInfo transformInfo;
    if ( !GetTransformInfo( info->mEntity, transformInfo ) )
        return;

    bool parented = info->mParentEntity != nullptr;
    Vector3 position = transformInfo.cachedTransform.get_position( false );
    if ( position.Empty() )
        return;

    entities.emplace_back( id, info->mFlags, transformInfo.cachedTransform, position, parented );
}

void CacheHEntity( int id, ImVector<HEntity>& entities, EntityInfo* info ) {
    TransformInfo transformInfo;
    if ( !GetTransformInfo( info->mEntity, transformInfo ) )
        return;

    bool parented = info->mParentEntity != nullptr;
    Vector3 position = transformInfo.cachedTransform.get_position( false );
    if ( position.Empty() )
        return;

    entities.emplace_back( id, info->mFlags, transformInfo.cachedTransform, position, parented, info->mLifestate, info->mHealth );
}

void CacheIEntity( ImVector<IEntity>& entities, EntityInfo* _info ) {
    TransformInfo transformInfo;
    if ( !GetTransformInfo( _info->mEntity, transformInfo ) )
        return;

    Item* item = ( ( WorldItem* )_info->mEntity )->item;
    if ( !item )
        return;

    auto [ hiddenInfo, amount ] =
        ReadMemory<uint64_t, int>(
            item, {
                Offsets::Item::info,
                Offsets::Item::amount,
            }, lContext.mCacheBuffer );

    ItemDefinition* info = Item::_Resolveinfo( hiddenInfo );
    if ( !info )
        return;

    auto [ displayName, category, itemid ] =
        ReadMemory<Phrase*, int, int>(
            info, {
                Offsets::ItemDefinition::displayName,
                Offsets::ItemDefinition::category,
                Offsets::ItemDefinition::itemid
            }, lContext.mCacheBuffer );

    if ( !displayName )
        return;

    String* text = displayName->text;
    if ( !text )
        return;

    bool parented = _info->mParentEntity != nullptr;
    Vector3 position = transformInfo.cachedTransform.get_position( false );
    if ( position.Empty() )
        return;

    entities.emplace_back( -1, _info->mFlags, transformInfo.cachedTransform, position, parented, text, Item::_Decryptamount( amount ), category, itemid );
}

void CacheHackableCrate( ImVector<HackableCrate>& entities, EntityInfo* info ) {
    TransformInfo transformInfo;
    if ( !GetTransformInfo( info->mEntity, transformInfo ) )
        return;

    HackableLockedCrate* hackableCrate = ( HackableLockedCrate* )info->mEntity;
    if ( !hackableCrate )
        return;

    bool hacked = false, hacking = false;
    String* timerText = nullptr;

    if ( info->mFlags & 256 ) {
        hacked = true;
    }

    else if ( info->mFlags & 128 ) {
        Text* text = hackableCrate->timerText;
        if ( text ) {
            timerText = text->m_Text;
            hacking = true;
        }
    }

    bool parented = info->mParentEntity != nullptr;
    Vector3 position = transformInfo.cachedTransform.get_position( false );
    if ( position.Empty() )
        return;

    entities.emplace_back( EntityRegistry::HACKABLE_CRATE, info->mFlags, transformInfo.cachedTransform, position, parented, hacked, hacking, timerText );
}

void CacheToolCupboard( ImVector<ToolCupboard>& entities, EntityInfo* info ) {
    TransformInfo transformInfo;
    if ( !GetTransformInfo( info->mEntity, transformInfo ) )
        return;

    BuildingPrivlidge* buildingPrivlidge = ( BuildingPrivlidge* )info->mEntity;
    if ( !buildingPrivlidge )
        return;

    bool parented = info->mParentEntity != nullptr;
    Vector3 position = transformInfo.cachedTransform.get_position( false );
    if ( position.Empty() )
        return;

    int cachedProtectedMinutes = ( int )buildingPrivlidge->cachedProtectedMinutes;
    int days = cachedProtectedMinutes / 1440;
    cachedProtectedMinutes %= 1440;
    int hours = cachedProtectedMinutes / 60;
    int minutes = cachedProtectedMinutes % 60;

    entities.emplace_back( EntityRegistry::TOOL_CUPBOARD, info->mFlags, transformInfo.cachedTransform, position, parented, days, hours, minutes );
}

void CacheCorpse( ImVector<NEntity>& entities, EntityInfo* info ) {
    TransformInfo transformInfo;
    if ( !GetTransformInfo( info->mEntity, transformInfo ) )
        return;

    LootableCorpse* lootableCorpse = ( LootableCorpse* )info->mEntity;
    if ( !lootableCorpse )
        return;

    bool parented = info->mParentEntity != nullptr;
    Vector3 position = transformInfo.cachedTransform.get_position( false );
    if ( position.Empty() )
        return;

    entities.emplace_back( EntityRegistry::PLAYER_CORPSE, info->mFlags, transformInfo.cachedTransform, position, parented, lootableCorpse->_playerName );
}

void CacheBackpack( ImVector<NEntity>& entities, EntityInfo* info ) {
    TransformInfo transformInfo;
    if ( !GetTransformInfo( info->mEntity, transformInfo ) )
        return;

    DroppedItemContainer* droppedItemContainer = ( DroppedItemContainer* )info->mEntity;
    if ( !droppedItemContainer )
        return;

    bool parented = info->mParentEntity != nullptr;
    Vector3 position = transformInfo.cachedTransform.get_position( false );
    if ( position.Empty() )
        return;

    entities.emplace_back( EntityRegistry::PLAYER_BACKPACK, info->mFlags, transformInfo.cachedTransform, position, parented, droppedItemContainer->_playerName );
}

/*
Instance names are empty now, the world model keeps its own short name
*/
static bool MatchCharge( Player& player, Unity::Transform* transform ) {
    if ( !transform )
        return false;

    Unity::GameObject* gameObject = transform->GetGameObject();
    if ( !gameObject )
        return false;

    char name[ 128 ] {};
    gameObject->GetName( name, sizeof( name ) - 1 );

    uint64_t hash = utility::Hash( name );

    if ( hash == H( "w_satchel_charge" ) ) {
        player.mInventoryFlags |= InventoryFlags::SatchelCharge;
        return true;
    }

    if ( hash == H( "w_c4_charge" ) ) {
        player.mInventoryFlags |= InventoryFlags::TimedExplosive;
        return true;
    }

    return false;
}

void CheckForCharges( Player& player, Transform* transform ) {
    Unity::Transform* itransform = transform->m_CachedPtr;
    if ( !itransform )
        return;

    auto children = itransform->m_Children;
    if ( !children.m_data || ( children.m_size <= 1 || children.m_size > 64 ) )
        return;

    Unity::Transform** buffer = children.Get( lContext.mCacheBuffer );
    if ( !buffer )
        return;

    for ( int i = children.m_size - 1; i >= 0; i-- ) {
        Unity::Transform* transform = buffer[ i ];
        if ( !transform )
            continue;

        if ( MatchCharge( player, transform ) )
            break;

        // The charge hangs off an unnamed holder now, so look one deeper
        auto grandChildren = transform->m_Children;
        if ( !grandChildren.m_data || grandChildren.m_size > 64 )
            continue;

        bool matched = false;
        for ( int j = ( int )grandChildren.m_size - 1; j >= 0 && !matched; j-- )
            matched = MatchCharge( player, grandChildren.Get( j ) );

        if ( matched )
            break;
    }
}

void CheckForLauncher( Player& player, Transform* transform ) {
    Unity::Transform* itransform = transform->m_CachedPtr;
    if ( !itransform )
        return;

    auto children = itransform->m_Children;
    if ( !children.m_data || ( children.m_size < 1 || children.m_size > 64 ) )
        return;

    Unity::Transform** buffer = children.Get( lContext.mCacheBuffer );
    if ( !buffer )
        return;

    for ( int i = children.m_size - 1; i >= 0; i-- ) {
        Unity::Transform* transform = buffer[ i ];
        if ( !transform )
            continue;

        Unity::GameObject* gameObject = transform->GetGameObject();
        if ( !gameObject )
            continue;

        if ( gameObject->GetComponent( BaseLauncher::klass, lContext.mCacheBuffer ) ) {
            player.mInventoryFlags |= InventoryFlags::RocketLauncher;
            break;
        }
    }
}

void CacheInventoryFlags( Player& player, Transform** transforms, const int* bones ) {
    Transform* l_hip = transforms[ bones[ 0 ] ];
    if ( l_hip ) {
        CheckForCharges( player, l_hip );
    }

    Transform* spine3 = transforms[ bones[ 1 ] ];
    if ( spine3 ) {
        CheckForLauncher( player, spine3 );
    }

    Transform* spine4 = transforms[ bones[ 2 ] ];
    if ( !( player.mInventoryFlags & InventoryFlags::RocketLauncher ) && spine4 ) {
        CheckForLauncher( player, spine4 );
    }
}

void CacheBones( Player& player, PlayerInfo* playerInfo ) {
    Model* model = playerInfo->mModel;
    if ( !model )
        return;

    Array<Transform*>* boneTransforms = model->boneTransforms;
    if ( !boneTransforms )
        return;

    auto [ count, buffer ] = boneTransforms->Get( lContext.mCacheBuffer );
    if ( !buffer || ( count < 0 || count > 65536 ) )
        return;

    const int* skeleton = player.mNpc2 ? gSkeletonBonesNpc2 : gSkeletonBones;

    for ( int i = 0; i < _countof( gSkeletonBones ); i++ ) {
        Transform* transform = buffer[ skeleton[ i ] ];
        if ( !transform )
            continue;

        player.mBoneTransforms[ i ] = transform->m_CachedPtr;
    }

    CacheInventoryFlags( player, buffer, player.mNpc2 ? gInventoryBonesNpc2 : gInventoryBones );
    
    player.Update( true );
}

void CacheBelt( Player& player, PlayerInfo* playerInfo ) {
    PlayerInventory* inventory = playerInfo->mInventory;
    if ( !inventory )
        return;

    ItemContainer* containerBelt = inventory->containerBelt;
    if ( !containerBelt )
        return;

    List<Item*>* itemList = containerBelt->itemList;
    if ( !itemList )
        return;

    auto [ count, buffer ] = itemList->Get();
    if ( !buffer || ( count < 0 || count > 6 ) )
        return;

    Item* items[ 6 ] {};
    buffer->ReadAll( count, items );

    for ( int i = 0; i < count; i++ ) {
        Item* item = items[ i ];
        if ( !item )
            continue;

        auto [ hiddenInfo, hiddenUid, hiddenAmount, hiddenPosition ] =
            ReadMemory<uint64_t, uint64_t, int, int>(
                item, {
                    Offsets::Item::info,
                    Offsets::Item::uid,
                    Offsets::Item::amount,
                    Offsets::Item::position,
                }, lContext.mCacheBuffer );

        int position = Item::_Decryptposition( hiddenPosition );
        if ( position < 0 || position > 5 )
            continue;

        ItemDefinition* info = Item::_Resolveinfo( hiddenInfo );
        if ( !info )
            continue;

        Phrase* displayName = info->displayName;
        if ( !displayName )
            continue;

        String* text = displayName->text;
        if ( !text )
            continue;

        bool active = Item::_Decryptuid( hiddenUid ) == playerInfo->mActiveItem;
        if ( active )
            player.mActiveItem = position;

        player.mBeltItems[ position ] = BeltItem( true, active, text, Item::_Decryptamount( hiddenAmount ) );
    }
}

/*
The player list and the entity list both hand us raw players, read them the same way
*/
PlayerInfo ReadPlayerInfo( BasePlayer* player ) {
    auto [ klass, model, lifestate, health, maxHealth, input, movement, currentTeam, clActiveItem, playerFlags, eyes, userID, inventory, _displayName ] =
        ReadMemory<Il2CppClass*, Model*, int, float, float, uint64_t, uint64_t, uint64_t, uint64_t, int, uint64_t, uint64_t, uint64_t, uint64_t>(
                player, {
                    Offsets::Il2CppObject::klass,
                    Offsets::BaseEntity::model,
                    Offsets::BaseCombatEntity::lifestate,
                    Offsets::BaseCombatEntity::_health,
                    Offsets::BaseCombatEntity::_maxHealth,
                    Offsets::BasePlayer::input,
                    Offsets::BasePlayer::movement,
                    Offsets::BasePlayer::currentTeam,
                    Offsets::BasePlayer::clActiveItem,
                    Offsets::BasePlayer::playerFlags,
                    Offsets::BasePlayer::eyes,
                    Offsets::BasePlayer::userID,
                    Offsets::BasePlayer::inventory,
                    Offsets::BasePlayer::_displayName
                }, lContext.mCacheBuffer 
            );

    return PlayerInfo( player, klass, model, BasePlayer::_Decryptlifestate( lifestate ), BasePlayer::_DecryptplayerFlags( playerFlags ), eyes,
        BasePlayer::_Decrypt_health( health ), BasePlayer::_Decrypt_maxHealth( maxHealth ), input, movement, currentTeam,
        BasePlayer::_DecryptclActiveItem( clActiveItem ), BasePlayer::_DecryptuserID( userID ), BasePlayer::_Resolveinventory( inventory ), _displayName );
}

/*
Gen2 only shares BaseCombatEntity with players, anything past that reads junk
*/
PlayerInfo ReadNpc2Info( BasePlayer* npc ) {
    auto [ klass, model, lifestate, health, maxHealth ] =
        ReadMemory<Il2CppClass*, Model*, int, float, float>(
            npc, {
                Offsets::Il2CppObject::klass,
                Offsets::BaseEntity::model,
                Offsets::BaseCombatEntity::lifestate,
                Offsets::BaseCombatEntity::_health,
                Offsets::BaseCombatEntity::_maxHealth
            }, lContext.mCacheBuffer );

    return PlayerInfo( npc, klass, model, BaseCombatEntity::_Decryptlifestate( lifestate ), 0, 0,
        BaseCombatEntity::_Decrypt_health( health ), BaseCombatEntity::_Decrypt_maxHealth( maxHealth ), 0, 0, 0, 0, 0, nullptr, 0 );
}

void CachePlayer( int id, ImVector<Player>& list, PlayerInfo* playerInfo ) {
    Player& player = list.emplace_back();

    player.mID = id;
    player.mUserID = playerInfo->mUserID;
    player.mEntity = playerInfo->mEntity;
    player.mLifestate = playerInfo->mLifestate;
    player.mTeamID = playerInfo->mCurrentTeam > 65536 ? 0 : playerInfo->mCurrentTeam;
    player.mNpc2 = playerInfo->mKlass == ScientistNPC2::klass;
    player.mHealth = playerInfo->mHealth;
    player.mMaxHealth = playerInfo->mMaxHealth;

    if ( id == EntityRegistry::PLAYER ) {
        BasePlayer::_Resolve_displayName( playerInfo->mDisplayName )->Copy( &player.mName );
    }

    CacheBones( player, playerInfo );
    CacheBelt( player, playerInfo );
}

/*
Only the first equip is pristine, the modifiers overwrite these same fields every tick after that
*/
WeaponData* CaptureWeaponData( BaseProjectile* baseProjectile ) {
    if ( uWeaponDataCount >= ( int )( sizeof( uWeaponData ) / sizeof( uWeaponData[ 0 ] ) ) )
        return nullptr;

    RecoilProperties* recoilProperties = baseProjectile->recoil;
    if ( !recoilProperties )
        return nullptr;

    recoilProperties = recoilProperties->newRecoilOverride ?: recoilProperties;

    WeaponData* weaponData = &uWeaponData[ uWeaponDataCount++ ];
    weaponData->mPrefabID = baseProjectile->prefabID;
    weaponData->mAutomatic = baseProjectile->automatic;
    weaponData->mAimCone = baseProjectile->aimCone;
    weaponData->mRecoil.mYawMin = recoilProperties->recoilYawMin;
    weaponData->mRecoil.mYawMax = recoilProperties->recoilYawMax;
    weaponData->mRecoil.mPitchMin = recoilProperties->recoilPitchMin;
    weaponData->mRecoil.mPitchMax = recoilProperties->recoilPitchMax;
    weaponData->mSpread.mSightAimConeScale = baseProjectile->sightAimConeScale;
    weaponData->mSpread.mHipAimConeScale = baseProjectile->hipAimConeScale;
    return weaponData;
}

void CacheHeldEntity( BasePlayer* localPlayer, LocalPlayer* context ) {
    BaseEntity* heldEntity = localPlayer->GetHeldEntity();
    if ( !heldEntity )
        return;

    Il2CppClass* klass = heldEntity->klass;
    if ( klass != BaseProjectile::klass && klass != BowWeapon::klass &&
        klass != CrossbowWeapon::klass && klass != FlintStrikeWeapon::klass && 
        klass != MiniCrossbow::klass && klass != SpinUpWeapon::klass && 
        klass != BlowPipeWeapon::klass )
        return;

    BaseProjectile* baseProjectile = ( BaseProjectile* )heldEntity;
    if ( !baseProjectile )
        return;

    WeaponData* weaponData = GetWeaponData( baseProjectile->prefabID );
    if ( !weaponData ) {
        weaponData = CaptureWeaponData( baseProjectile );
    }

    if ( !weaponData )
        return;

    BaseProjectile::Magazine* primaryMagazine = baseProjectile->primaryMagazine;
    if ( !primaryMagazine )
        return;

    ItemDefinition* ammoType = primaryMagazine->ammoType;
    if ( !ammoType )
        return;

    AmmoData* ammoData = GetAmmoData( ammoType->itemid );
    if ( !ammoData )
        return;

    context->mBaseProjectile = baseProjectile;
    context->mBaseProjectileClass = klass;
    context->mRecoilData = &weaponData->mRecoil;
    context->mSpreadData = &weaponData->mSpread;
    context->mVelocity = ammoData->mVelocity * baseProjectile->projectileVelocityScale;
    context->mAmmoData = ammoData;
    context->mAutomatic = weaponData->mAutomatic;
    context->mAimCone = weaponData->mAimCone;
}

void CachePredictionData( LocalPlayer* context ) {
    if ( !context->mBaseProjectile )
        return;

    List<BaseEntity*>* children_ = context->mBaseProjectile->children;
    if ( !children_ )
        return;

    auto [ count, buffer ] = children_->Get();
    if ( !buffer || ( count < 0 || count > 65536 ) )
        return;

    BaseEntity** children = buffer->ReadAll( count );
    if ( !children )
        return;

    float projectileVelocityScale = 1.f, recoilScale = 1.f, sightAimConeScale = 1.f, hipAimConeScale = 1.f;

    for ( int i = 0; i < count; i++ ) {
        BaseEntity* child = children[ i ];
        if ( !child )
            continue;

        ProjectileWeaponMod* projectileWeaponMod = child->OfType<ProjectileWeaponMod>();
        if ( !projectileWeaponMod )
            continue;

        auto [ projectileVelocity, recoil, sightAimCone, hipAimCone ] =
            ReadMemory<ProjectileWeaponMod::Modifier, ProjectileWeaponMod::Modifier, ProjectileWeaponMod::Modifier, ProjectileWeaponMod::Modifier>(
                projectileWeaponMod, {
                    Offsets::ProjectileWeaponMod::projectileDamage,
                    Offsets::ProjectileWeaponMod::recoil,
                    Offsets::ProjectileWeaponMod::sightAimCone,
                    Offsets::ProjectileWeaponMod::hipAimCone
                } );

        if ( projectileVelocity.enabled ) {
            projectileVelocityScale *= projectileVelocity.scalar;
        }

        else if ( recoil.enabled ) {
            recoilScale *= recoil.scalar;
        }

        else if ( sightAimCone.enabled ) {
            sightAimConeScale *= sightAimCone.scalar;
        }

        else if ( hipAimCone.enabled ) {
            hipAimConeScale *= hipAimCone.scalar;
        }
    }

    context->mVelocityScale = projectileVelocityScale;
    context->mRecoilScale = recoilScale;
    context->mSpreadScale[ 0 ] = sightAimConeScale;
    context->mSpreadScale[ 1 ] = hipAimConeScale;

    crt::free( children );
}

void CacheLocalPlayer( PlayerInfo* playerInfo ) {
    BasePlayer* localPlayer = playerInfo->mEntity;
    if ( !localPlayer )
        return;

    LocalPlayer context = LocalPlayer( playerInfo );

    CacheHeldEntity( localPlayer, &context );
    CachePredictionData( &context );

    uLocalPlayer = context;

    // Run features that don't need to be updated often here
    ftSlow();
}

// assets/prefabs/weapons/mp5/mp5.entity.prefab becomes mp5
void TrimPrefabName( String* name ) {
    int limit = name->_stringLength > 128 ? 128 : name->_stringLength;
    int start = 0;

    for ( int i = 0; i < limit; i++ ) {
        if ( name->_firstChar[ i ] == L'/' ) {
            start = i + 1;
        }
    }

    int length = 0;
    while ( ( start + length ) < limit && name->_firstChar[ start + length ] != L'.' ) {
        length++;
    }

    for ( int i = 0; i < length; i++ ) {
        name->_firstChar[ i ] = name->_firstChar[ start + i ];
    }

    name->_firstChar[ length ] = L' ';
    name->_stringLength = length;
}

/*
The pool is the only id to name map we have, walk it once per weapon we have not seen
*/
String* CapturePrefabName( uint32_t prefabID ) {
    if ( uPrefabNameCount >= ( int )( sizeof( uPrefabNames ) / sizeof( uPrefabNames[ 0 ] ) ) )
        return nullptr;

    Dictionary<String*, uint32_t>* toNumber = StringPool::static_fields->toNumber;
    if ( !toNumber )
        return nullptr;

    auto [ count, buffer ] = toNumber->Get();
    if ( !buffer || ( count <= 1 || count > 65565 ) )
        return nullptr;

    auto entries = buffer->ReadAll( count );
    if ( !entries )
        return nullptr;

    String* name = nullptr;

    for ( int i = 0; i < count; i++ ) {
        if ( entries[ i ].value != prefabID || !entries[ i ].key )
            continue;

        PrefabName* prefabName = &uPrefabNames[ uPrefabNameCount++ ];
        prefabName->mPrefabID = prefabID;
        entries[ i ].key->Copy( &prefabName->mName );
        TrimPrefabName( &prefabName->mName );
        name = &prefabName->mName;
        break;
    }

    crt::free( entries );
    return name;
}

void CacheNpc2( Players* msg ) {
    if ( !lContext.mEntityList )
        return;

    auto [ count, buffer ] = lContext.mEntityList->Get();
    if ( !buffer || ( count < 0 || count > 65536 ) )
        return;

    BaseNetworkable** entities = buffer->ReadAll( count );
    if ( !entities )
        return;

    BaseEntity* owners[ 64 ];
    uint32_t weapons[ 64 ];
    int weaponCount = 0;
    int first = msg->mScientists.Size;

    for ( int i = 0; i < count; i++ ) {
        BaseNetworkable* entity = entities[ i ];
        if ( !entity )
            continue;

        Il2CppClass* klass = ReadMemory<Il2CppClass*>( ( uintptr_t )entity + Offsets::Il2CppObject::klass );

        if ( klass == ScientistNPC2::klass ) {
            PlayerInfo playerInfo = ReadNpc2Info( ( BasePlayer* )entity );
            CachePlayer( EntityRegistry::SCIENTIST, msg->mScientists, &playerInfo );
            continue;
        }

        /*
        Gen2 keeps no client side inventory, the gun is a child entity instead
        */
        if ( klass == BaseProjectile::klass && weaponCount < ( int )( sizeof( weapons ) / sizeof( weapons[ 0 ] ) ) ) {
            auto [ parentEntity, prefabID ] =
                ReadMemory<BaseEntity*, uint32_t>(
                    entity, {
                        Offsets::BaseNetworkable::parentEntity,
                        Offsets::BaseNetworkable::prefabID
                    }, lContext.mCacheBuffer );

            if ( parentEntity ) {
                owners[ weaponCount ] = parentEntity;
                weapons[ weaponCount ] = BaseNetworkable::_DecryptprefabID( prefabID );
                weaponCount++;
            }
        }
    }

    for ( int i = first; i < msg->mScientists.Size; i++ ) {
        Player& player = msg->mScientists[ i ];

        for ( int j = 0; j < weaponCount; j++ ) {
            if ( ( BaseEntity* )player.mEntity != owners[ j ] )
                continue;

            String* name = GetPrefabName( weapons[ j ] );
            if ( !name ) {
                name = CapturePrefabName( weapons[ j ] );
            }

            if ( name ) {
                player.mBeltItems[ 0 ].mPresent = true;
                player.mBeltItems[ 0 ].mActive = true;
                player.mBeltItems[ 0 ].mAmount = 1;
                player.mBeltItems[ 0 ].mName = *name;
                player.mActiveItem = 0;
            }

            break;
        }
    }

    crt::free( entities );
}

void CacheRaids() {
    GameManager* client = GameManager::static_fields->client;
    if ( !client )
        return;

    PrefabPoolCollection* pool = client->pool;
    if ( !pool )
        return;

    auto storage = pool->storage;
    if ( !storage )
        return;

    PrefabPoolSeed* poolSeed = pool->seed;
    if ( !poolSeed )
        return;

    uint64_t seed = poolSeed->value;

    auto [ count, buffer ] = storage->Get();
    if ( !buffer || ( count > 65536 ) )
        return;

    auto entries = buffer->ReadAll( count );
    if ( !entries )
        return;

    for ( int i = 0; i < count; i++ ) {
        for ( int j = 0; j < _countof( uRaidEffects ); j++ ) {
            if ( entries[ i ].key != GeneratePoolKey( uRaidEffects[ j ], seed ) )
                continue;

            if ( !*uExplosives[ j ] )
                continue;

            PrefabPool* prefabPool = entries[ i ].value;
            if ( !prefabPool )
                continue;

            Stack<Poolable*>* stack = prefabPool->stack;
            if ( !stack )
                continue;

            Array<Poolable*>* _array = stack->_array;
            if ( !_array )
                continue;

            // The stack keeps capacity past its count, those slots are stale
            int _count = stack->_size;
            if ( _count <= 0 || _count > 65536 )
                continue;

            Poolable** _buffer = _array->ReadAll( _count );
            if ( !_buffer )
                continue;

            for ( int k = 0; k < _count; k++ ) {
                Poolable* poolable = _buffer[ k ];
                if ( !poolable )
                    continue;

                Unity::Component* component = poolable->m_CachedPtr;
                if ( !component )
                    continue;

                Unity::GameObject* gameObject = component->GetGameObject();
                if ( !gameObject )
                    continue;

                Unity::Transform* transform = ( Unity::Transform* )gameObject->GetInternalComponent( 0 );
                if ( !transform )
                    continue;

                Unity::TransformAccess transformAccess = transform->GetTransformAccess();
                if ( !transformAccess.Valid() )
                    continue;

                Unity::TransformHierarchy* transformHierarchy = transformAccess.m_Hierarchy;
                if ( !transformHierarchy )
                    continue;

                TransformData transformData = transformHierarchy->GetTransformData();
                if ( !transformData.Valid() )
                    continue;

                CachedTransform cachedTransform { transform, transformAccess, transformData };

                Vector3 position = cachedTransform.get_position( false );
                if ( position.Empty() )
                    continue;

                bool present = false;
                int useIndex = -1, topIndex = -1;

                for ( int l = 0; l < _countof( uRaids ); l++ ) {
                    Raid* raid = &uRaids[ l ];

                    // Try to find an empty slot at the same time
                    if ( raid->mActiveTime == UINT64_MAX ) {
                        useIndex = l;
                        continue;
                    }

                    if ( position.DistanceSquared( raid->mPosition ) < _pow2f( 30.f ) ) {
                        raid->mEffects[ j ]++;
                        raid->mActiveTime = uTimer.GetElapsed();
                        present = true;
                        break;
                    }

                    topIndex = l;
                }

                if ( !present ) {
                    // Use the empty slot we've already found
                    if ( useIndex != -1 ) {
                        uRaids[ useIndex ] = Raid( position, uTimer.GetElapsed(), j );
                    }

                    // Try to find an empty slot starting at the top index we've cached
                    else {
                        for ( int m = topIndex; m < _countof( uRaids ); m++ ) {
                            Raid* raid = &uRaids[ m ];
                            if ( raid->mActiveTime == UINT64_MAX )
                                continue;

                            uRaids[ m ] = Raid( position, uTimer.GetElapsed(), j );
                            break;
                        }
                    }
                }

                // "Kill" the effect
                cachedTransform.set_localPositionFast( Vector3() );
            }

            crt::free( _buffer );
        }
    }

    crt::free( entries );
}

extern bool WorldToScreen( Vector3* world );

template <typename T>
concept IsEntity = std::is_base_of_v<Entity, T>;

template <typename T>
void UpdateEntityPositions( ImVector<T>& entities, bool moves = true ) {
    for ( Entity& entity : entities ) {
        if ( !entity.mParented && !moves ) 
            continue;

        if ( entity.mDestroyed )
            continue;

        if ( !WorldToScreen( &entity.mPosition ) )
            continue;

        Vector3 position = entity.mCachedTransform.get_position();
        if ( position.Empty() || ( position.DistanceSquared( entity.mPreviousPosition ) > _pow2f( 100.f ) ) ) {
            entity.mDestroyed = true;
            continue;
        }

        entity.mPreviousPosition = entity.mPosition;
        entity.mPosition = position;
    }
}

void UpdateGlobals() {
    CURSORINFO cursorInfo {
        .cbSize = sizeof( CURSORINFO )
    };

    if ( GetCursorInfo( &cursorInfo ) ) {
        uCursorVisible = cursorInfo.flags & CURSOR_SHOWING;
    }

    uWindowFocused = ReadMemory<bool>( hUnityPlayer + Unity::Offsets::g_PlayerIsFocused );
}

void PopulateEntityLists() {
    if ( !lContext.mEntityList ) {
        BaseNetworkable::EntityRealm* clientEntities = BaseNetworkable::static_fields->clientEntities;
        if ( clientEntities ) {
            ListDictionary<uint64_t, BaseNetworkable*>* entityList = clientEntities->entityList;
            if ( entityList ) {
                BufferList<BaseNetworkable*>* vals = entityList->vals;
                if ( vals && vals->buffer && ( vals->count > 0 && vals->count < 65536 ) ) {
                    lContext.mEntityList = vals;
                }
            }
        }
    }

    if ( !lContext.mPlayerList ) {
        ListDictionary<uint64_t, BasePlayer*>* visiblePlayerList = BasePlayer::static_fields->visiblePlayerList;
        if ( visiblePlayerList ) {
            BufferList<BasePlayer*>* vals = visiblePlayerList->vals;
            if ( vals && vals->buffer && ( vals->count > 0 && vals->count < 65536 ) ) {
                lContext.mPlayerList = vals;
            }
        }
    }
}

void tCollect() {
    uRunning[ 1 ] = true;
    utility::Timer<TimeUnit::milliseconds> tEntities, tPlayers, tRaids;

    while ( uRunning[ 0 ] ) {
        Sleep( 1 );
        UpdateGlobals();
        PopulateEntityLists();

        if ( tEntities.HasElapsed( 150 ) ) {
            if ( !lContext.mEntityList )
                continue;

            auto [ count, buffer ] = lContext.mEntityList->Get();
            if ( !buffer || ( count < 0 || count > 65536 ) )
                continue;

            BaseNetworkable** entities = buffer->ReadAll( count );
            if ( !entities )
                continue;

            Entities* msg = new Entities;
            if ( !msg )
                continue;

            for ( int i = 0; i < count; i++ ) {
                BaseNetworkable* entity = entities[ i ];
                if ( !entity )
                    continue;

                auto [ cachedPtr, prefabID, parentEntity, flags, lifestate, health ] =
                    ReadMemory<uintptr_t, uint32_t, BaseEntity*, int, int, float>( 
                        entity, { 
                            Offsets::Object::m_CachedPtr, 
                            Offsets::BaseNetworkable::prefabID, 
                            Offsets::BaseNetworkable::parentEntity, 
                            Offsets::BaseEntity::flags,
                            Offsets::BaseCombatEntity::lifestate, 
                            Offsets::BaseCombatEntity::_health 
                        }, lContext.mCacheBuffer );

                EntityInfo entityInfo( entity, cachedPtr, parentEntity, flags,
                    BaseCombatEntity::_Decryptlifestate( lifestate ), BaseCombatEntity::_Decrypt_health( health ) );

                switch ( BaseNetworkable::_DecryptprefabID( prefabID ) ) {
                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores/stone-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores_sand/stone-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores_snow/stone-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/ore_stone.prefab" ): {
                        CacheEntity( EntityRegistry::STONE_ORE, msg->mResources, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores/metal-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores_sand/metal-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores_snow/metal-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/ore_metal.prefab" ): {
                        CacheEntity( EntityRegistry::METAL_ORE, msg->mResources, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores/sulfur-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores_sand/sulfur-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/ores_snow/sulfur-ore.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/ore_sulfur.prefab" ): {
                        CacheEntity( EntityRegistry::SULFUR_ORE, msg->mResources, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/wood_log_pile/wood-pile.prefab" ): {
                        CacheEntity( EntityRegistry::WOOD_PILE, msg->mResources, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/hemp/hemp-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::HEMP, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/mushrooms/mushroom-cluster-5.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/mushrooms/mushroom-cluster-6.prefab" ): {
                        CacheEntity( EntityRegistry::MUSHROOM, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/pumpkin/pumpkin-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::PUMPKIN, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/corn/corn-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::CORN, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/potato/potato-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::POTATO, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/stone/stone-collectable.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/stone/halloween/halloween-stone-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::STONE, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/stone/metal-collectable.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/stone/halloween/halloween-metal-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::METAL, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/stone/sulfur-collectable.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/stone/halloween/halloween-sulfur-collectible.prefab" ): {
                        CacheEntity( EntityRegistry::SULFUR, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/wood/wood-collectable.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/stone/halloween/halloween-wood-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::WOOD, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/berry-black/berry-black-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::BLACK_BERRY, msg->mBerries, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/berry-blue/berry-blue-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::BLUE_BERRY, msg->mBerries, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/berry-green/berry-green-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::GREEN_BERRY, msg->mBerries, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/berry-red/berry-red-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::RED_BERRY, msg->mBerries, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/berry-white/berry-white-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::WHITE_BERRY, msg->mBerries, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/collectable/berry-yellow/berry-yellow-collectable.prefab" ): {
                        CacheEntity( EntityRegistry::YELLOW_BERRY, msg->mBerries, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/boats/rowboat/rowboat.prefab" ): {
                        CacheHEntity( EntityRegistry::ROWBOAT, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/boats/rhib/rhib.prefab" ): {
                        CacheHEntity( EntityRegistry::RHIB, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/minicopter/minicopter.entity.prefab" ): {
                        CacheHEntity( EntityRegistry::MINICOPTER, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/scrap heli carrier/scraptransporthelicopter.prefab" ): {
                        CacheHEntity( EntityRegistry::SCRAP_HELICOPTER, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/attackhelicopter/attackhelicopter.entity.prefab" ): {
                        CacheHEntity( EntityRegistry::ATTACK_HELICOPTER, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/boats/tugboat/tugboat.prefab" ): {
                        CacheHEntity( EntityRegistry::TUGBOAT, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/submarine/submarinesolo.entity.prefab" ): {
                        CacheHEntity( EntityRegistry::SOLO_SUBMARINE, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/submarine/submarineduo.entity.prefab" ): {
                        CacheHEntity( EntityRegistry::DUO_SUBMARINE, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/hot air balloon/hotairballoon.prefab" ): {
                        CacheHEntity( EntityRegistry::HOT_AIR_BALLOON, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/dpv/dpv.deployed.prefab" ): {
                        CacheHEntity( EntityRegistry::DIVER_PROPULSION_VEHICLE, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/npc/patrol helicopter/patrolhelicopter.prefab" ): {
                        CacheHEntity( EntityRegistry::PATROL_HELICOPTER, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/npc/m2bradley/bradleyapc.prefab" ): {
                        CacheHEntity( EntityRegistry::BRADLEY, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/bear/bear.prefab" ): {
                        CacheHEntity( EntityRegistry::BEAR, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/bear/polarbear.prefab" ): {
                        CacheHEntity( EntityRegistry::POLAR_BEAR, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/boar/boar.prefab" ): {
                        CacheHEntity( EntityRegistry::BOAR, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/chicken/chicken.prefab" ): {
                        CacheHEntity( EntityRegistry::CHICKEN, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/vehicles/horse/ridablehorse.prefab" ): {
                        CacheHEntity( EntityRegistry::HORSE, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/stag/stag.prefab" ): {
                        CacheHEntity( EntityRegistry::STAG, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/wolf/wolf2.prefab" ): {
                        CacheHEntity( EntityRegistry::WOLF, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/fish/simpleshark.prefab" ): {
                        CacheHEntity( EntityRegistry::SHARK, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/npc/beeswarm/beeswarm.prefab" ):
                    case PREFAB( "assets/prefabs/npc/beeswarm/beemasterswarm.prefab" ): {
                        CacheHEntity( EntityRegistry::BEE_SWARM, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/tiger/tiger.prefab" ): {
                        CacheHEntity( EntityRegistry::TIGER, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/panther/panther.prefab" ): {
                        CacheHEntity( EntityRegistry::PANTHER, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/crocodile/crocodile.prefab" ): {
                        CacheHEntity( EntityRegistry::CROCODILE, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/rust.ai/agents/snake/snake.entity.prefab" ): {
                        CacheHEntity( EntityRegistry::SNAKE, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/vendingmachine/vendingmachine.deployed.prefab" ): {
                        CacheEntity( EntityRegistry::VENDING_MACHINE, msg->mDeployables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/static/workbench1.static.prefab" ):
                    case PREFAB( "assets/prefabs/deployable/tier 1 workbench/workbench1.deployed.prefab" ): {
                        CacheEntity( EntityRegistry::T1_WORKBENCH, msg->mDeployables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/static/workbench2.static.prefab" ):
                    case PREFAB( "assets/prefabs/deployable/tier 2 workbench/workbench2.deployed.prefab" ): {
                        CacheEntity( EntityRegistry::T2_WORKBENCH, msg->mDeployables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/tier 3 workbench/workbench3.deployed.prefab" ): {
                        CacheEntity( EntityRegistry::T3_WORKBENCH, msg->mDeployables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/sleeping bag/sleepingbag_leather_deployed.prefab" ):
                    case PREFAB( "assets/prefabs/misc/summer_dlc/beach_towel/beachtowel.deployed.prefab" ): {
                        CacheEntity( EntityRegistry::SLEEPING_BAG, msg->mDeployables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/bed/bed_deployed.prefab" ): {
                        CacheEntity( EntityRegistry::BED, msg->mDeployables, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/tool cupboard/cupboard.tool.deployed.prefab" ):
                    case PREFAB( "assets/prefabs/deployable/tool cupboard/retro/cupboard.tool.retro.deployed.prefab" ):
                    case PREFAB( "assets/prefabs/deployable/tool cupboard/shockbyte/cupboard.tool.shockbyte.deployed.prefab" ): {
                        CacheToolCupboard( msg->mToolCupboards, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/loot/loot-barrel-1.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/loot_barrel_2.prefab" ): {
                        CacheEntity( EntityRegistry::RED_BARREL, msg->mBarrels, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/loot/loot-barrel-2.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/loot_barrel_1.prefab" ): {
                        CacheEntity( EntityRegistry::BLUE_BARREL, msg->mBarrels, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/oil_barrel.prefab" ): {
                        CacheEntity( EntityRegistry::OIL_BARREL, msg->mBarrels, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/content/structures/excavator/prefabs/diesel_collectable.prefab" ): {
                        CacheEntity( EntityRegistry::DIESEL_BARREL, msg->mBarrels, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/crate_basic.prefab" ): {
                        CacheEntity( EntityRegistry::WOODEN_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_ammunition.prefab" ): {
                        CacheEntity( EntityRegistry::AMMO_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/autospawn/resource/loot/trash-pile-1.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_food_1.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_food_2.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/crate_normal_2_food.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/foodbox.prefab" ): {
                        CacheEntity( EntityRegistry::FOOD_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_fuel.prefab" ): {
                        CacheEntity( EntityRegistry::FUEL_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/tech_parts_1.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/tech_parts_2.prefab" ): {
                        CacheEntity( EntityRegistry::TECH_PARTS, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/vehicle_parts.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/vehicle_parts.prefab" ): {
                        CacheEntity( EntityRegistry::VEHICLE_PARTS, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/crate_normal_2.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_normal.prefab" ): 
                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_normal_2.prefab" ): {
                        CacheEntity( EntityRegistry::CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/crate_underwater_basic.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/crate_underwater_advanced.prefab" ): {
                        CacheEntity( EntityRegistry::UNDERWATER_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/crate_normal_2_medical.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_medical.prefab" ): {
                        CacheEntity( EntityRegistry::MEDICAL_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/crate_tools.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_tools.prefab" ): {
                        CacheEntity( EntityRegistry::TOOL_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/crate_normal.prefab" ): {
                        CacheEntity( EntityRegistry::MILITARY_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/crate_elite.prefab" ):
                    case PREFAB( "assets/bundled/prefabs/radtown/underwater_labs/crate_elite.prefab" ): {
                        CacheEntity( EntityRegistry::ELITE_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/minecart.prefab" ): {
                        CacheEntity( EntityRegistry::MINECART, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/bundled/prefabs/radtown/crate_mine.prefab" ): {
                        CacheEntity( EntityRegistry::MINE_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/npc/m2bradley/bradley_crate.prefab" ): {
                        CacheEntity( EntityRegistry::BRADLEY_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/npc/patrol helicopter/heli_crate.prefab" ): {
                        CacheEntity( EntityRegistry::HELI_CRATE, msg->mCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/chinooklockedcrate/codelockedhackablecrate.prefab" ):
                    case PREFAB( "assets/prefabs/deployable/chinooklockedcrate/codelockedhackablecrate_oilrig.prefab" ): {
                        CacheHackableCrate( msg->mHackableCrates, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/misc/supply drop/supply_drop.prefab" ):
                    case PREFAB( "assets/prefabs/misc/xmas/sleigh/presentdrop.prefab" ): {
                        CacheEntity( EntityRegistry::SUPPLY_DROP, msg->mSupplyDrops, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/single shot trap/guntrap.deployed.prefab" ): {
                        CacheHEntity( EntityRegistry::SHOTGUN_TRAP, msg->mTraps, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/npc/flame turret/flameturret.deployed.prefab" ): {
                        CacheHEntity( EntityRegistry::FLAME_TURRET, msg->mTraps, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/landmine/landmine.prefab" ): {
                        CacheHEntity( EntityRegistry::LAND_MINE, msg->mTraps, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/deployable/bear trap/beartrap.prefab" ): {
                        CacheHEntity( EntityRegistry::BEAR_TRAP, msg->mTraps, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/npc/sam_site_turret/sam_site_turret_deployed.prefab" ): {
                        CacheHEntity( EntityRegistry::SAM_SITE, msg->mTraps, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/npc/autoturret/autoturret_deployed.prefab" ): {
                        CacheHEntity( EntityRegistry::AUTO_TURRET, msg->mTraps, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/misc/burlap sack/generic_world.prefab" ): {
                        CacheIEntity( msg->mDroppedItems, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/player/player_corpse.prefab" ):
                    case PREFAB( "assets/prefabs/player/player_corpse_new.prefab" ): {
                        CacheCorpse( msg->mNamedEntities, &entityInfo );
                        break;
                    }

                    case PREFAB( "assets/prefabs/misc/item drop/item_drop_backpack.prefab" ): {
                        CacheBackpack( msg->mNamedEntities, &entityInfo );
                        break;
                    }
                }
            }

            lContext.mSentEntities = msg;
            qRender.push( msg );
            crt::free( entities );
        }

        if ( lContext.mSentEntities ) {
            Entities* entities = lContext.mSentEntities;

            UpdateEntityPositions( entities->mVehicles );
            UpdateEntityPositions( entities->mAnimals );
            UpdateEntityPositions( entities->mDeployables, false );
            UpdateEntityPositions( entities->mBarrels, false );
            UpdateEntityPositions( entities->mCrates, false );
            UpdateEntityPositions( entities->mHackableCrates );
            UpdateEntityPositions( entities->mSupplyDrops );
            UpdateEntityPositions( entities->mTraps, false );
            UpdateEntityPositions( entities->mDroppedItems );
            UpdateEntityPositions( entities->mNamedEntities );
        }

        if ( tPlayers.HasElapsed( 250 ) ) {
            if ( !lContext.mPlayerList )
                continue;

            auto [ count, buffer ] = lContext.mPlayerList->Get();
            if ( !buffer || ( count < 0 || count > 65536 ) )
                continue;

            BasePlayer** players = buffer->ReadAll( count );
            if ( !players )
                continue;

            Players* msg = new Players;
            if ( !msg )
                continue;

            // The list is not ordered, the local player is rarely slot zero
            BasePlayer* localPlayer = Local::static_fields->entity;

            for ( int i = 0; i < count; i++ ) {
                BasePlayer* player = players[ i ];
                if ( !player )
                    continue;

                PlayerInfo playerInfo = ReadPlayerInfo( player );
                
                if ( player == localPlayer ) {
                    CacheLocalPlayer( &playerInfo );
                    continue;
                }

                else if ( playerInfo.mKlass == BasePlayer::klass ) {
                    CachePlayer( EntityRegistry::PLAYER, msg->mPlayers, &playerInfo );
                    continue;
                }

                else if ( playerInfo.mKlass == ScientistNPC::klass ) {
                    CachePlayer( EntityRegistry::SCIENTIST, msg->mScientists, &playerInfo );
                    continue;
                }

                else if ( playerInfo.mKlass == TunnelDweller::klass ) {
                    CachePlayer( EntityRegistry::TUNNEL_DWELLER, msg->mScientists, &playerInfo );
                    continue;
                }

                else if ( playerInfo.mKlass == UnderwaterDweller::klass ) {
                    CachePlayer( EntityRegistry::UNDERWATER_DWELLER, msg->mScientists, &playerInfo );
                    continue;
                }

                else if ( playerInfo.mKlass == ScarecrowNPC::klass ) {
                    CachePlayer( EntityRegistry::SCARECROW_NPC, msg->mScientists, &playerInfo );
                    continue;
                }

                else if ( playerInfo.mKlass == GingerbreadNPC::klass ) {
                    CachePlayer( EntityRegistry::GINGERBREAD_NPC, msg->mScientists, &playerInfo );
                    continue;
                }
            }

            /*
            Gen2 scientists never enter the visible player list, they only exist in the entity list
            */
            CacheNpc2( msg );

            lContext.mSentPlayers = msg;
            qUpdate.push( msg );
            qRender.push( msg );
            crt::free( players );
        }

        if ( tRaids.HasElapsed( 500 ) ) {
            CacheRaids();
        }
    }

    uRunning[ 1 ] = false;
}