#include "collection.h"
#include "../structs.h"
#include "../../sdk/sdk.h"
#include "../render/render.h"

struct CollectionContext {
    Message* mSentMessage;
};

static CollectionContext lContext;

void CacheEntity( int id, ImVector<Entity>& list, BaseNetworkable* entity ) {
    uintptr_t cachedPtr = 0;
    BaseEntity* parentEntity = nullptr;

    bool read = ReadMemoryMulti<uintptr_t, BaseEntity*>( ( uintptr_t )entity, {
        { Offsets::Object::m_CachedPtr, &cachedPtr },
        { Offsets::BaseNetworkable::parentEntity, &parentEntity }
     } );

    if ( read ) {
        Transform* transform = parentEntity->get_transform( cachedPtr );
        if ( !transform ) 
            return;

        bool parented = parentEntity != nullptr;
        list.emplace_back( id, parented ? transform->get_position() : transform->get_localPositionFast(), transform, parented );
    }
}

void CacheHEntity( int id, ImVector<HEntity>& list, BaseNetworkable* entity ) {
    uintptr_t cachedPtr = 0;
    BaseEntity* parentEntity = nullptr;
    int lifestate = 0;
    float health = 0.f;

    bool read = ReadMemoryMulti<uintptr_t, BaseEntity*, int, float>( ( uintptr_t )entity, {
        { Offsets::Object::m_CachedPtr, &cachedPtr },
        { Offsets::BaseNetworkable::parentEntity, &parentEntity },
        { Offsets::BaseCombatEntity::lifestate, &lifestate },
        { Offsets::BaseCombatEntity::_health, &health }
    } );

    if ( read ) {
        Transform* transform = parentEntity->get_transform( cachedPtr );
        if ( !transform ) 
            return;

        bool parented = parentEntity != nullptr;
        list.emplace_back( id, parented ? transform->get_position() : transform->get_localPositionFast(), transform, parented, lifestate, health );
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

            Array<BaseNetworkable*>* buffer = vals->buffer;
            if ( !buffer )
                continue;

            BaseNetworkable** entities = buffer->ReadAll( vals->count );
            if ( !entities )
                continue;

            Message* msg = new Message;
            if ( !msg )
                continue;

            for ( int i = 0, n = vals->count; i < n; i++ ) {
                BaseNetworkable* entity = entities[ i ];
                if ( !entity )
                    continue;

                switch ( entity->prefabID ) {
                    case Resource::stone_ore: case Resource::stone_ore_sand:
                    case Resource::stone_ore_snow: case Resource::stone_ore_radtown: {
                        CacheEntity( EntityRegistry::STONE_ORE, msg->mEntities.mResources, entity );
                        break;
                    }

                    case Resource::metal_ore: case Resource::metal_ore_sand:
                    case Resource::metal_ore_snow: case Resource::metal_ore_radtown: {
                        CacheEntity( EntityRegistry::METAL_ORE, msg->mEntities.mResources, entity );
                        break;
                    }

                    case Resource::sulfur_ore: case Resource::sulfur_ore_sand:
                    case Resource::sulfur_ore_snow: case Resource::sulfur_ore_radtown: {
                        CacheEntity( EntityRegistry::SULFUR_ORE, msg->mEntities.mResources, entity );
                        break;
                    }

                    case Resource::wood_pile: {
                        CacheEntity( EntityRegistry::WOOD_PILE, msg->mEntities.mResources, entity );
                        break;
                    }

                    case Collectable::hemp: {
                        CacheEntity( EntityRegistry::HEMP, msg->mEntities.mCollectables, entity );
                        break;
                    }

                    case Collectable::mushroom_cluster_5: case Collectable::mushroom_cluster_6: {
                        CacheEntity( EntityRegistry::MUSHROOM, msg->mEntities.mCollectables, entity );
                        break;
                    }

                    case Collectable::pumpkin: {
                        CacheEntity( EntityRegistry::PUMPKIN, msg->mEntities.mCollectables, entity );
                        break;
                    }

                    case Collectable::corn: {
                        CacheEntity( EntityRegistry::CORN, msg->mEntities.mCollectables, entity );
                        break;
                    }

                    case Collectable::potato: {
                        CacheEntity( EntityRegistry::POTATO, msg->mEntities.mCollectables, entity );
                        break;
                    }

                    case Collectable::stone: case Collectable::halloween_stone: {
                        CacheEntity( EntityRegistry::STONE, msg->mEntities.mCollectables, entity );
                        break;
                    }

                    case Collectable::metal: case Collectable::halloween_metal: {
                        CacheEntity( EntityRegistry::METAL, msg->mEntities.mCollectables, entity );
                        break;
                    }

                    case Collectable::sulfur: case Collectable::halloween_sulfur: {
                        CacheEntity( EntityRegistry::SULFUR, msg->mEntities.mCollectables, entity );
                        break;
                    }

                    case Collectable::wood: case Collectable::halloween_wood: {
                        CacheEntity( EntityRegistry::WOOD, msg->mEntities.mCollectables, entity );
                        break;
                    }     
                    case Vehicle::rowboat: {
                        CacheHEntity( EntityRegistry::ROWBOAT, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::rhib: {
                        CacheHEntity( EntityRegistry::RHIB, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::minicopter: {
                        CacheHEntity( EntityRegistry::MINICOPTER, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::scrap_transport_helicopter: {
                        CacheHEntity( EntityRegistry::SCRAP_HELICOPTER, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::attack_helicopter: {
                        CacheHEntity( EntityRegistry::ATTACK_HELICOPTER, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::tugboat: {
                        CacheHEntity( EntityRegistry::TUGBOAT, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::submarine_solo: case Vehicle::submarine_duo: {
                        CacheHEntity( EntityRegistry::SUBMARINE, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::hot_air_balloon: {
                        CacheHEntity( EntityRegistry::HOT_AIR_BALLOON, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::diver_propulsion_vehicle: {
                        CacheHEntity( EntityRegistry::DIVER_PROPULSION_VEHICLE, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::patrol_helicopter: {
                        CacheHEntity( EntityRegistry::PATROL_HELICOPTER, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Vehicle::bradley: {
                        CacheHEntity( EntityRegistry::BRADLEY, msg->mEntities.mVehicles, entity );
                        break;
                    }

                    case Animal::bear: {
                        CacheHEntity( EntityRegistry::BEAR, msg->mEntities.mAnimals, entity );
                        break;
                    }

                    case Animal::polar_bear: {
                        CacheHEntity( EntityRegistry::POLAR_BEAR, msg->mEntities.mAnimals, entity );
                        break;
                    }

                    case Animal::boar: {
                        CacheHEntity( EntityRegistry::BOAR, msg->mEntities.mAnimals, entity );
                        break;
                    }

                    case Animal::chicken: {
                        CacheHEntity( EntityRegistry::CHICKEN, msg->mEntities.mAnimals, entity );
                        break;
                    }

                    case Animal::horse: {
                        CacheHEntity( EntityRegistry::HORSE, msg->mEntities.mAnimals, entity );
                        break;
                    }

                    case Animal::stag: {
                        CacheHEntity( EntityRegistry::STAG, msg->mEntities.mAnimals, entity );
                        break;
                    }

                    case Animal::wolf: {
                        CacheHEntity( EntityRegistry::WOLF, msg->mEntities.mAnimals, entity );
                        break;
                    }

                    case Animal::shark: {
                        CacheHEntity( EntityRegistry::SHARK, msg->mEntities.mAnimals, entity );
                        break;
                    }

                    case Loot::crate_normal: {
                        CacheEntity( EntityRegistry::MILITARY_CRATE, msg->mEntities.mLoot, entity );
                        break;
                    }
                }
            }

            lContext.mSentMessage = msg;
            qRender.push( msg );
            crt::free( entities );
        }

        else if ( lContext.mSentMessage ) {
            Entities* sentEntities = &lContext.mSentMessage->mEntities;

            for ( HEntity& animal : sentEntities->mAnimals ) {
                animal.mPosition = animal.mTransform->get_localPositionFast();
            }

            for ( Entity& loot : sentEntities->mLoot ) {
                if ( loot.mParented ) {
                    loot.mPosition = loot.mTransform->get_position();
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

            Array<BasePlayer*>* buffer = vals->buffer;
            if ( !buffer )
                continue;

            BasePlayer** players = buffer->ReadAll( vals->count );
            if ( !players )
                continue;

            for ( int i = 0, n = vals->count; i < n; i++ ) {
                BasePlayer* player = players[ i ];
                if ( !player )
                    continue;

                if ( player->il2cpp_class == BasePlayer::klass ) {
                    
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