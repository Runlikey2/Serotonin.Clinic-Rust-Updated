#pragma once

#include "../include/spsc-queue.h"
#include "../common.h"
#include "../sdk/sdk.h"
#include "prefab.h"
#include "registry.h"

struct Entity {
    int mID;
    Vector3 mPosition;
    TransformAccess mTransformAccess;
    bool mParented;

    Entity( int id, Vector3 position, TransformAccess transformAccess, bool parented ) :
        mID( id ), mPosition( position ), mTransformAccess( transformAccess ), mParented( parented ) {};
};

struct HEntity : public Entity {
    int mLifestate;
    float mHealth;

    HEntity( int id, Vector3 position, TransformAccess transformAccess, bool parented, int lifestate, float health ) :
        Entity( id, position, transformAccess, parented ), mLifestate( lifestate ), mHealth( health ) {};
};

struct CachedPlayer {

};

struct BeltItem {
    bool bPresent;
    wchar_t mName[ 32 ];
    int mCount;
};

struct Player {
    BeltItem mBeltItems[ 6 ];
    Transform* mBoneTransforms[ 18 ];
};

struct Entities {
    ImVector<Entity> mResources;
    ImVector<Entity> mCollectables;
    ImVector<Entity> mLoot;

    ImVector<HEntity> mAnimals;
    ImVector<HEntity> mVehicles;
};

struct Players {

};

struct Message {
    Entities mEntities;
    Players mPlayers;
};

inline EntityRegistry rEntities;

