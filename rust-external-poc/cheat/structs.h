#pragma once

#include "../include/spsc-queue.h"
#include "../common.h"
#include "../sdk/sdk.h"
#include "prefab.h"
#include "registry.h"

struct Entity {
    int mID;
    Vector3 mPosition;
    Transform* mTransform;
    bool mParented;

    Entity( int id, Vector3 position, Transform* transform, bool parented ) :
        mID( id ), mPosition( position ), mTransform( transform ), mParented( parented ) {};
};

struct HEntity : public Entity {
    int mLifestate;
    float mHealth;

    HEntity( int id, Vector3 position, Transform* transform, bool parented, int lifestate, float health ) :
        Entity( id, position, transform, parented ), mLifestate( lifestate ), mHealth( health ) {};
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

