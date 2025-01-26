#include "collection.h"
#include "../structs.h"
#include "../../sdk/sdk.h"
#include "../render/render.h"

struct CollectionContext {
    Message* mSentMessage;
    uint8_t mCacheBuffer[ 1024 ];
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

void CacheEntity( int id, ImVector<Entity>& list, EntityInfo* info ) {
    TransformAccess transformAccess = info->mEntity->get_transformAccess( info->mCachedPtr );
    if ( !transformAccess.mHierarchyAddress )
        return;

    bool parented = info->mParentEntity != nullptr;
    list.emplace_back( id, parented ? transformAccess.get_position() : transformAccess.get_localPositionFast(), transformAccess, parented );
}

void CacheHEntity( int id, ImVector<HEntity>& list, EntityInfo* info ) {
    TransformAccess transformAccess = info->mEntity->get_transformAccess( info->mCachedPtr );
    if ( !transformAccess.mHierarchyAddress )
        return;

    bool parented = info->mParentEntity != nullptr;
    list.emplace_back( id, parented ? transformAccess.get_position() : transformAccess.get_localPositionFast(), transformAccess, parented, info->mLifestate, info->mHealth );
}

void CachePlayer( ImVector<Player>& list, BasePlayer* player ) {
    Player& buffer = list.emplace_back();

    PlayerInventory* inventory = player->inventory;
    if ( !inventory )
        return;

    ItemContainer* containerBelt = inventory->containerBelt;
    if ( !containerBelt )
        return;

    List<Item*>* itemList = containerBelt->itemList;
    if ( !itemList )
        return;

    Item** items = itemList->ReadAll( itemList->_size );
    if ( !items )
        return;

    for ( int i = 0, n = itemList->_size; i < n; i++ ) {
        Item* item = items[ i ];
        if ( !item )
            continue;

        ItemDefinition* info = item->info;
        if ( !info )
            continue;

        Phrase* displayName = info->displayName;
        if ( !displayName )
            continue;

    }
}

void tCollect() {
    new( &rEntities ) EntityRegistry();
    static utility::Timer tEntities, tPlayers;

    while ( true ) {
        LI_FN( Sleep ).cached()( 1 );

        if ( tEntities.HasElapsed( 100 ) ) {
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

            Message* msg = new Message;
            if ( !msg )
                continue;

            utility::Timer tim;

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
                        CacheEntity( EntityRegistry::STONE_ORE, msg->mEntities.mResources, &entityInfo );
                        break;
                    }

                    case Resource::metal_ore: case Resource::metal_ore_sand:
                    case Resource::metal_ore_snow: case Resource::metal_ore_radtown: {
                        CacheEntity( EntityRegistry::METAL_ORE, msg->mEntities.mResources, &entityInfo );
                        break;
                    }

                    case Resource::sulfur_ore: case Resource::sulfur_ore_sand:
                    case Resource::sulfur_ore_snow: case Resource::sulfur_ore_radtown: {
                        CacheEntity( EntityRegistry::SULFUR_ORE, msg->mEntities.mResources, &entityInfo );
                        break;
                    }

                    case Resource::wood_pile: {
                        CacheEntity( EntityRegistry::WOOD_PILE, msg->mEntities.mResources, &entityInfo );
                        break;
                    }

                    case Collectable::hemp: {
                        CacheEntity( EntityRegistry::HEMP, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::mushroom_cluster_5: case Collectable::mushroom_cluster_6: {
                        CacheEntity( EntityRegistry::MUSHROOM, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::pumpkin: {
                        CacheEntity( EntityRegistry::PUMPKIN, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::corn: {
                        CacheEntity( EntityRegistry::CORN, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::potato: {
                        CacheEntity( EntityRegistry::POTATO, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::stone: case Collectable::halloween_stone: {
                        CacheEntity( EntityRegistry::STONE, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::metal: case Collectable::halloween_metal: {
                        CacheEntity( EntityRegistry::METAL, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::sulfur: case Collectable::halloween_sulfur: {
                        CacheEntity( EntityRegistry::SULFUR, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }

                    case Collectable::wood: case Collectable::halloween_wood: {
                        CacheEntity( EntityRegistry::WOOD, msg->mEntities.mCollectables, &entityInfo );
                        break;
                    }
                    case Vehicle::rowboat: {
                        CacheHEntity( EntityRegistry::ROWBOAT, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::rhib: {
                        CacheHEntity( EntityRegistry::RHIB, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::minicopter: {
                        CacheHEntity( EntityRegistry::MINICOPTER, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::scrap_transport_helicopter: {
                        CacheHEntity( EntityRegistry::SCRAP_HELICOPTER, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::attack_helicopter: {
                        CacheHEntity( EntityRegistry::ATTACK_HELICOPTER, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::tugboat: {
                        CacheHEntity( EntityRegistry::TUGBOAT, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::submarine_solo: case Vehicle::submarine_duo: {
                        CacheHEntity( EntityRegistry::SUBMARINE, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::hot_air_balloon: {
                        CacheHEntity( EntityRegistry::HOT_AIR_BALLOON, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::diver_propulsion_vehicle: {
                        CacheHEntity( EntityRegistry::DIVER_PROPULSION_VEHICLE, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::patrol_helicopter: {
                        CacheHEntity( EntityRegistry::PATROL_HELICOPTER, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Vehicle::bradley: {
                        CacheHEntity( EntityRegistry::BRADLEY, msg->mEntities.mVehicles, &entityInfo );
                        break;
                    }

                    case Animal::bear: {
                        CacheHEntity( EntityRegistry::BEAR, msg->mEntities.mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::polar_bear: {
                        CacheHEntity( EntityRegistry::POLAR_BEAR, msg->mEntities.mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::boar: {
                        CacheHEntity( EntityRegistry::BOAR, msg->mEntities.mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::chicken: {
                        CacheHEntity( EntityRegistry::CHICKEN, msg->mEntities.mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::horse: {
                        CacheHEntity( EntityRegistry::HORSE, msg->mEntities.mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::stag: {
                        CacheHEntity( EntityRegistry::STAG, msg->mEntities.mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::wolf: {
                        CacheHEntity( EntityRegistry::WOLF, msg->mEntities.mAnimals, &entityInfo );
                        break;
                    }

                    case Animal::shark: {
                        CacheHEntity( EntityRegistry::SHARK, msg->mEntities.mAnimals, &entityInfo );
                        break;
                    }

                    case Loot::crate_normal: {
                        CacheEntity( EntityRegistry::MILITARY_CRATE, msg->mEntities.mLoot, &entityInfo );
                        break;
                    }
                }
            }

            LOG( "%llu\n", tim.GetElapsed() );

            lContext.mSentMessage = msg;
            qRender.push( msg );
            crt::free( entities );
        }

        if ( lContext.mSentMessage ) {
            Entities* sentEntities = &lContext.mSentMessage->mEntities;

            for ( HEntity& animal : sentEntities->mAnimals ) {
                if ( animal.mParented ) {
                    animal.mPosition = animal.mTransformAccess.get_position();
                    continue;
                }

                animal.mPosition = animal.mTransformAccess.get_localPositionFast();
            }

            for ( Entity& loot : sentEntities->mLoot ) {
                if ( loot.mParented ) {
                    loot.mPosition = loot.mTransformAccess.get_position();
                }
            }
        }

        if ( tPlayers.HasElapsed( 50 ) ) {
            ListDictionary<uint64_t, BasePlayer*>* visiblePlayerList = BasePlayer::static_fields->visiblePlayerList;
            if ( !visiblePlayerList )
                continue;

            BufferList<BasePlayer*>* vals = visiblePlayerList->vals;
            if ( !vals )
                continue;

            auto [count, buffer] = vals->Get();
            if ( !buffer || ( count < 0 || count > 65536 ) )
                continue;

            BasePlayer** players = buffer->ReadAll( count );
            if ( !players )
                continue;

            for ( int i = 0; i < count; i++ ) {
                BasePlayer* player = players[ i ];
                if ( !player )
                    continue;

                if ( player->il2cpp_class == BasePlayer::klass ) {
                    PlayerInventory* inventory = player->inventory;
                    if ( !inventory )
                        continue;

                    ItemContainer* containerBelt = inventory->containerBelt;
                    if ( !containerBelt )
                        continue;

                    List<Item*>* itemList = containerBelt->itemList;
                    if ( !itemList )
                        continue;

                    Item** items = itemList->ReadAll( itemList->_size );
                    if ( !items )
                        continue;

                    for ( int i = 0, n = itemList->_size; i < n; i++ ) {
                        Item* item = items[ i ];
                        if ( !item )
                            continue;

                        ItemDefinition* info = item->info;
                        if ( !info )
                            continue;

                        Phrase* displayName = info->displayName;
                        if ( !displayName )
                            continue;
                    }
                }

                else if ( player->il2cpp_class == ScientistNPC::klass ) {

                }

                else if ( player->il2cpp_class == TunnelDweller::klass ) {

                }

                else if ( player->il2cpp_class == UnderwaterDweller::klass ) {

                }

                else if ( player->il2cpp_class == ScarecrowNPC::klass ) {

                }

                else if ( player->il2cpp_class == GingerbreadNPC::klass ) {

                }
            }

            crt::free( players );
        }
    }
}