#pragma once

#include "../include/spsc-queue.h"
#include "../common.h"
#include "../sdk/sdk.h"

enum Resource : uint32_t {
    stone_ore = 4124824587,
    stone_ore_sand = 266547145,
    stone_ore_snow = 723721358,
    stone_ore_radtown = 960501790,
    metal_ore = 3774647716,
    metal_ore_sand = 4225479497,
    metal_ore_snow = 3345228353,
    metal_ore_radtown = 3327726152,
    sulfur_ore = 3058967796,
    sulfur_ore_sand = 1227527004,
    sulfur_ore_snow = 2204178116,
    sulfur_ore_radtown = 152562243,
    wood_pile = 2891219449
};

enum Collectable : uint32_t {
    berry_black = 3408978181,
    berry_blue = 2764599810,
    berry_green = 3306182606,
    berry_red = 1378329388,
    berry_white = 1989241797,
    berry_yellow = 3056106441,
    corn = 3019211920,
    hemp = 3006540952,
    mushroom_cluster_5 = 2697239269,
    mushroom_cluster_6 = 178882626,
    potato = 726972295,
    pumpkin = 2251957318,
    halloween_bone = 3927243187,
    halloween_metal = 3781241805,
    halloween_stone = 672070572,
    halloween_sulfur = 1753158463,
    halloween_wood = 3406326145,
    metal = 4060169083,
    stone = 2422310333,
    sulfur = 2972237931,
    wood = 2107058515,
    diesel = 1388355532
};

enum Loot : uint32_t {
    crate_normal = 2857304752
};

struct Entity {
    Vector3 mPosition;
    Transform* mTransform;
    bool mParented;

    Entity( Vector3 position, Transform* transform, bool parented ) :
        mPosition( position ), mTransform( transform ), mParented( parented ) {};
};

struct HEntity : public Entity {
    float mHealth;

    HEntity( Vector3 position, Transform* transform, bool parented, float health ) :
        Entity( position, transform, parented ), mHealth( health ) {};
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