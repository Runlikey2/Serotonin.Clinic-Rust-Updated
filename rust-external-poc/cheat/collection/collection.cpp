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

        if ( tEntities.HasElapsed( 250 ) ) {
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
                    // Stone Ore
                    case 4124824587: case 266547145:
                    case 723721358: case 960501790: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Metal Ore
                    case 3774647716: case 4225479497:
                    case 3345228353: case 3327726152: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Sulfur Ore
                    case 3058967796: case 1227527004:
                    case 2204178116: case 152562243: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Wood Pile
                    case 2891219449: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Hemp
                    case 3006540952: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Mushroom
                    case 2697239269: case 178882626: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Pumpkin
                    case 2251957318: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Corn
                    case 3019211920: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Potato
                    case 726972295: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Stone
                    case 2422310333: case 672070572: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Metal
                    case 4060169083: case 3781241805: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Sulfur
                    case 2972237931: case 1753158463: {
                        msg->mEntities.mCollectables.push_back(
                            entity->get_transform()->get_localPositionFast() );

                        break;
                    }

                    // Wood
                    case 2107058515: case 3406326145: {
                        msg->mEntities.mCollectables.push_back(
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