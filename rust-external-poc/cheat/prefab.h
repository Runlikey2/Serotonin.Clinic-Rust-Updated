#pragma once

#include <cstdint>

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

enum Vehicle : uint32_t {
    rowboat = 1283317166,
    rhib = 2226588638,
    minicopter = 2278499844,
    scrap_transport_helicopter = 3484163637,
    attack_helicopter = 3052610534,
    tugboat = 268742921,
    submarine_solo = 3623991100,
    submarine_duo = 903349679,
    hot_air_balloon = 3111236903,
    diver_propulsion_vehicle = 2559713376,
    patrol_helicopter = 3029415845,
    bradley = 1456850188
};

enum Animal : uint32_t {
    bear = 1799741974,
    polar_bear = 749308997,
    boar = 502341109,
    chicken = 152398164,
    horse = 2421623959,
    stag = 1378621008,
    wolf = 2288788453,
    shark = 947646353
};

enum Trap : uint32_t {
    gun_trap = 1348746224,
    flame_turret = 4075317686,
    land_mine = 1463807579,
    bear_trap = 922529517,
    sam_site_turret = 2059775839,
    auto_turret = 3312510084
};

enum Loot : uint32_t {
    crate_normal = 2857304752
};
