#include "collection.h"
#include "../structs.h"
#include "../../sdk/sdk.h"
#include "../render/render.h"
#include "../update/update.h"

struct CollectionContext {
    uint8_t mCacheBuffer[ 2048 ];
    Entities* mSentEntities;
    Players* mSentPlayers;
};

static CollectionContext lContext;

struct EntityInfo {
    BaseNetworkable* mEntity;
    uintptr_t mCachedPtr;
    BaseEntity* mParentEntity;
    int mLifestate;
    float mHealth;

    EntityInfo( BaseNetworkable* entity, uintptr_t cachedPtr, BaseEntity* parentEntity, int lifestate, float health ) :
        mEntity( entity ), mCachedPtr( cachedPtr ), mParentEntity( parentEntity ), mLifestate( lifestate ), mHealth( health ) {};
};

struct PlayerInfo {
    Model* mModel;
    int mLifestate;
    float mHealth;
    uint64_t mCurrentTeam;
    uint64_t mActiveItem;
    uint64_t mUserID;
    PlayerInventory* mInventory;
    String* mDisplayName;

    PlayerInfo( Model* model, int lifestate, float health, uint64_t currentTeam,
        uint64_t activeItem, uint64_t userID, PlayerInventory* inventory, String* displayName ) :
        mModel( model ), mLifestate( lifestate ), mHealth( health ), mCurrentTeam( currentTeam ),
        mActiveItem( activeItem ), mUserID( userID ), mInventory( inventory ), mDisplayName( displayName ) {};
};

void CacheEntity( int id, ImVector<Entity>& list, EntityInfo* info ) {
    TransformAccess transformAccess = info->mEntity->get_transformAccess( info->mCachedPtr );
    if ( !transformAccess.Valid() )
        return;

    bool parented = info->mParentEntity != nullptr;
    list.emplace_back( id, parented ? transformAccess.get_position() : transformAccess.get_localPositionFast(), transformAccess, parented );
}

void CacheHEntity( int id, ImVector<HEntity>& list, EntityInfo* info ) {
    TransformAccess transformAccess = info->mEntity->get_transformAccess( info->mCachedPtr );
    if ( !transformAccess.Valid() )
        return;

    bool parented = info->mParentEntity != nullptr;
    list.emplace_back( id, parented ? transformAccess.get_position() : transformAccess.get_localPositionFast(), transformAccess, parented, info->mLifestate, info->mHealth );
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

    for ( int i = 0; i < _countof( gSkeletonBones ); i++ ) {
        Transform* transform = buffer[ gSkeletonBones[ i ] ];
        if ( !transform )
            continue;

        player.mBoneTransforms[ i ] = transform->get_transformAccess();
        player.mBonePositions[ i ] = player.mBoneTransforms[ i ].get_position();
    }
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
    if ( !buffer || ( count < 0 || count > 65536 ) )
        return;

    Item** items = buffer->ReadAll( count, lContext.mCacheBuffer );
    if ( !items )
        return;

    for ( int i = 0; i < count; i++ ) {
        Item* item = items[ i ];
        if ( !item )
            continue;

        auto [ info, uid, amount, position ] =
            ReadMemory<ItemDefinition*, uint64_t, int, int>(
                item, {
                    Offsets::Item::info,
                    Offsets::Item::uid,
                    Offsets::Item::amount,
                    Offsets::Item::position,
                }, lContext.mCacheBuffer );

        if ( position < 0 || position > 5 )
            continue;

        if ( !info )
            continue;

        Phrase* displayName = info->displayName;
        if ( !displayName )
            continue;

        String* english = displayName->english;
        if ( !english )
            continue;

        player.mBeltItems[ position ] = BeltItem( true, uid == playerInfo->mActiveItem, english, amount );
    }
}

void CachePlayer( ImVector<Player>& list, PlayerInfo* playerInfo ) {
    Player& player = list.emplace_back();

    player.mLifestate = playerInfo->mLifestate;
    playerInfo->mDisplayName->Copy( &player.mName );

    CacheBones( player, playerInfo );
    CacheBelt( player, playerInfo );
}

void tCollect() {
    new( &rEntities ) EntityRegistry();
    static utility::Timer tEntities, tPlayers;

    while ( true ) {
        LI_FN( Sleep ).cached()( 1 );

        if ( tEntities.HasElapsed( 125 ) ) {
            BaseNetworkable::EntityRealm* clientEntities = BaseNetworkable::static_fields->clientEntities;
            if ( !clientEntities )
                continue;

            ListDictionary<uint64_t, BaseNetworkable*>* entityList = clientEntities->entityList;
            if ( !entityList )
                continue;

            BufferList<BaseNetworkable*>* vals = entityList->vals;
            if ( !vals )
                continue;

            auto [ count, buffer ] = vals->Get();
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

                auto [ cachedPtr, prefabID, parentEntity, lifestate, health ] =
                    ReadMemory<uintptr_t, uint32_t, BaseEntity*, int, float>( 
                        entity, { 
                            Offsets::Object::m_CachedPtr, 
                            Offsets::BaseNetworkable::prefabID, 
                            Offsets::BaseNetworkable::parentEntity, 
                            Offsets::BaseCombatEntity::lifestate, 
                            Offsets::BaseCombatEntity::_health 
                        }, lContext.mCacheBuffer );

                EntityInfo entityInfo = EntityInfo(
                    entity, cachedPtr, parentEntity, lifestate, health );

                switch ( prefabID ) {
                    case Resource::stone_ore: case Resource::stone_ore_sand:
                    case Resource::stone_ore_snow: case Resource::stone_ore_radtown: {
                        CacheEntity( EntityRegistry::STONE_ORE, msg->mResources, &entityInfo );
                        break;
                    }

                    case Resource::metal_ore: case Resource::metal_ore_sand:
                    case Resource::metal_ore_snow: case Resource::metal_ore_radtown: {
                        CacheEntity( EntityRegistry::METAL_ORE, msg->mResources, &entityInfo );
                        break;
                    }

                    case Resource::sulfur_ore: case Resource::sulfur_ore_sand:
                    case Resource::sulfur_ore_snow: case Resource::sulfur_ore_radtown: {
                        CacheEntity( EntityRegistry::SULFUR_ORE, msg->mResources, &entityInfo );
                        break;
                    }

                    case Resource::wood_pile: {
                        CacheEntity( EntityRegistry::WOOD_PILE, msg->mResources, &entityInfo );
                        break;
                    }

                    case Collectable::hemp: {
                        CacheEntity( EntityRegistry::HEMP, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::mushroom_cluster_5: case Collectable::mushroom_cluster_6: {
                        CacheEntity( EntityRegistry::MUSHROOM, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::pumpkin: {
                        CacheEntity( EntityRegistry::PUMPKIN, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::corn: {
                        CacheEntity( EntityRegistry::CORN, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::potato: {
                        CacheEntity( EntityRegistry::POTATO, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::stone: case Collectable::halloween_stone: {
                        CacheEntity( EntityRegistry::STONE, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::metal: case Collectable::halloween_metal: {
                        CacheEntity( EntityRegistry::METAL, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::sulfur: case Collectable::halloween_sulfur: {
                        CacheEntity( EntityRegistry::SULFUR, msg->mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::wood: case Collectable::halloween_wood: {
                        CacheEntity( EntityRegistry::WOOD, msg->mCollectables, &entityInfo );
                        break;
                    }
                    case Vehicle::rowboat: {
                        CacheHEntity( EntityRegistry::ROWBOAT, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::rhib: {
                        CacheHEntity( EntityRegistry::RHIB, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::minicopter: {
                        CacheHEntity( EntityRegistry::MINICOPTER, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::scrap_transport_helicopter: {
                        CacheHEntity( EntityRegistry::SCRAP_HELICOPTER, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::attack_helicopter: {
                        CacheHEntity( EntityRegistry::ATTACK_HELICOPTER, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::tugboat: {
                        CacheHEntity( EntityRegistry::TUGBOAT, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::submarine_solo: case Vehicle::submarine_duo: {
                        CacheHEntity( EntityRegistry::SUBMARINE, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::hot_air_balloon: {
                        CacheHEntity( EntityRegistry::HOT_AIR_BALLOON, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::diver_propulsion_vehicle: {
                        CacheHEntity( EntityRegistry::DIVER_PROPULSION_VEHICLE, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::patrol_helicopter: {
                        CacheHEntity( EntityRegistry::PATROL_HELICOPTER, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::bradley: {
                        CacheHEntity( EntityRegistry::BRADLEY, msg->mVehicles, &entityInfo );
                        break;
                    }

                    case Animal::bear: {
                        CacheHEntity( EntityRegistry::BEAR, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::polar_bear: {
                        CacheHEntity( EntityRegistry::POLAR_BEAR, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::boar: {
                        CacheHEntity( EntityRegistry::BOAR, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::chicken: {
                        CacheHEntity( EntityRegistry::CHICKEN, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::horse: {
                        CacheHEntity( EntityRegistry::HORSE, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::stag: {
                        CacheHEntity( EntityRegistry::STAG, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::wolf: {
                        CacheHEntity( EntityRegistry::WOLF, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::shark: {
                        CacheHEntity( EntityRegistry::SHARK, msg->mAnimals, &entityInfo );
                        break;
                    }

                    case Loot::crate_normal: {
                        CacheEntity( EntityRegistry::MILITARY_CRATE, msg->mLoot, &entityInfo );
                        break;
                    }
                }
            }

            lContext.mSentEntities = msg;
            qRender.push( msg );
            crt::free( entities );
        }

        if ( lContext.mSentEntities ) {
            for ( Entity& loot : lContext.mSentEntities->mLoot ) {
                if ( loot.mParented ) {
                    loot.mPosition = loot.mTransformAccess.get_position();
                }
            }

            for ( HEntity& animal : lContext.mSentEntities->mAnimals ) {
                if ( animal.mParented ) {
                    animal.mPosition = animal.mTransformAccess.get_position();
                    continue;
                }

                animal.mPosition = animal.mTransformAccess.get_localPositionFast();
            }

            for ( HEntity& vehicle : lContext.mSentEntities->mVehicles ) {
                if ( vehicle.mParented ) {
                    vehicle.mPosition = vehicle.mTransformAccess.get_position();
                    continue;
                }

                vehicle.mPosition = vehicle.mTransformAccess.get_localPositionFast();
            }
        }

        if ( tPlayers.HasElapsed( 50 ) ) {
            ListDictionary<uint64_t, BasePlayer*>* visiblePlayerList = BasePlayer::static_fields->visiblePlayerList;
            if ( !visiblePlayerList )
                continue;

            BufferList<BasePlayer*>* vals = visiblePlayerList->vals;
            if ( !vals )
                continue;

            auto [ count, buffer ] = vals->Get();
            if ( !buffer || ( count < 0 || count > 65536 ) )
                continue;

            BasePlayer** players = buffer->ReadAll( count );
            if ( !players )
                continue;

            Players* msg = new Players;
            if ( !msg )
                continue;

            for ( int i = 0; i < count; i++ ) {
                BasePlayer* player = players[ i ];
                if ( !player )
                    continue;

                auto [ klass, model, lifestate, health, currentTeam, activeItem, userID, inventory, displayName ] =
                    ReadMemory<uintptr_t, Model*, int, float, uint64_t, BasePlayer::EncryptedValue<uint64_t>, 
                        BasePlayer::EncryptedValue<uint64_t>, BasePlayer::HiddenValue<PlayerInventory*>*, String*>(
                            player, {
                                0,
                                Offsets::BaseEntity::model,
                                Offsets::BaseCombatEntity::lifestate,
                                Offsets::BaseCombatEntity::_health,
                                Offsets::BasePlayer::currentTeam,
                                Offsets::BasePlayer::clActiveItem,
                                Offsets::BasePlayer::userID,
                                Offsets::BasePlayer::inventory,
                                Offsets::BasePlayer::_displayName
                            }, lContext.mCacheBuffer 
                        );

                PlayerInfo playerInfo = PlayerInfo( model, lifestate, health, currentTeam, 
                    activeItem.Get(), userID.Get(), inventory->Get( true ), displayName );
                
                if ( i == 0 ) {
                    continue;
                }

                else if ( klass == BasePlayer::klass ) {
                    CachePlayer( msg->mPlayers, &playerInfo );
                    continue;
                }

                else if ( klass == ScientistNPC::klass ) {
                    CachePlayer( msg->mPlayers, &playerInfo );
                    continue;
                }

                else if ( klass == TunnelDweller::klass ) {

                }

                else if ( klass == UnderwaterDweller::klass ) {

                }

                else if ( klass == ScarecrowNPC::klass ) {

                }

                else if ( klass == GingerbreadNPC::klass ) {

                }
            }

            lContext.mSentPlayers = msg;
            qUpdate.push( msg );
            qRender.push( msg );
            crt::free( players );
        }
    }
}