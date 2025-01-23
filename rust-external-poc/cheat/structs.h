#pragma once

#include "../include/spsc-queue.h"
#include "../common.h"
#include "../sdk/sdk.h"

struct Entity {
    Vector3 mPosition;

    Entity( Vector3 position ) :
        mPosition( position ) {};
};

struct Entities {
    ImVector<Entity> mCollectables;
    ImVector<Entity> mVehicles;
};

struct Players {

};

struct Message {
    Entities mEntities;
    Players mPlayers;
};