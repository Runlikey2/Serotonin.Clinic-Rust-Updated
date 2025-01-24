#include "collection.h"
#include "../structs.h"
#include "../../sdk/sdk.h"
#include "../render/render.h"

struct CollectionContext {
    Message* mSentMessage;
};

static CollectionContext lContext;

void tCollect() {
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
                        msg->mEntities.mResources.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Resource::metal_ore: case Resource::metal_ore_sand:
                    case Resource::metal_ore_snow: case Resource::metal_ore_radtown: {
                        msg->mEntities.mResources.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }
                                 
                    case Resource::sulfur_ore: case Resource::sulfur_ore_sand:
                    case Resource::sulfur_ore_snow: case Resource::sulfur_ore_radtown: {
                        msg->mEntities.mResources.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Resource::wood_pile: {
                        msg->mEntities.mResources.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Collectable::hemp: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Collectable::mushroom_cluster_5: case Collectable::mushroom_cluster_6: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );
                        break;
                    }

                    case Collectable::pumpkin: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Collectable::corn: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Collectable::potato: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Collectable::stone: case Collectable::halloween_stone: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Collectable::metal: case Collectable::halloween_metal: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Collectable::sulfur: case Collectable::halloween_sulfur: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    case Collectable::wood: case Collectable::halloween_wood: {
                        msg->mEntities.mCollectables.emplace_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }         
                }
            }

            lContext.mSentMessage = msg;
            qRender.push( msg );
            crt::free( entities );
        }

        else {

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

                if ( player->il2cpp_class == ScientistNPC::klass ) {
                    Transform* transform = player->get_transform();
                    if ( transform ) {
                        //Vector3 position = transform->get_position();
                        //LOG( "ScientistNPC: %.2f %.2f %.2f\n", position.x, position.y, position.z );
                    }
                }
            }

            crt::free( players );
        }
    }
}