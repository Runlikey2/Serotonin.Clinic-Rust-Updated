#pragma once

#include "../common.h"

#define ENTITY_REGISTRY_COUNT 128

struct EntityListing {
	char mName[ 32 ];
	wchar_t mWideName[ 32 ];

	EntityListing() {};
	EntityListing( const char* name ) {
		crt::strcpy( mName, name );
		ImTextStrFromUtf8( ( ImWchar* )mWideName, _countof( mWideName ), name, name + crt::strlen( name ) );
	}
};

class EntityRegistry {
private:
	EntityListing* mEntities;
	int mIndex;

public:
	static inline int STONE_ORE;
	static inline int METAL_ORE;
	static inline int SULFUR_ORE;
	static inline int WOOD_PILE;

	static inline int HEMP;
	static inline int MUSHROOM;
	static inline int PUMPKIN;
	static inline int CORN;
	static inline int POTATO;
	static inline int STONE;
	static inline int METAL;
	static inline int SULFUR;
	static inline int WOOD;

	static inline int ROWBOAT;
	static inline int RHIB;
	static inline int MINICOPTER;
	static inline int SCRAP_HELICOPTER;
	static inline int ATTACK_HELICOPTER;
	static inline int TUGBOAT;
	static inline int SUBMARINE;
	static inline int HOT_AIR_BALLOON;
	static inline int TRAIN;
	static inline int MODULAR_CAR;
	static inline int BIKE;
	static inline int DIVER_PROPULSION_VEHICLE;
	static inline int PATROL_HELICOPTER;
	static inline int BRADLEY;

	static inline int BEAR;
	static inline int POLAR_BEAR;
	static inline int BOAR;
	static inline int CHICKEN;
	static inline int HORSE;
	static inline int STAG;
	static inline int WOLF;
	static inline int SHARK;

	static inline int SHOTGUN_TRAP;
	static inline int FLAME_TURRET;
	static inline int LAND_MINE;
	static inline int BEAR_TRAP;
	static inline int SAM_SITE;
	static inline int AUTO_TURRET;

	static inline int HACKABLE_CRATE;
	static inline int HELI_CRATE;
	static inline int BRADLEY_CRATE;
	static inline int CRATE;
	static inline int UNDERWATER_CRATE;
	static inline int MILITARY_CRATE;
	static inline int ELITE_CRATE;
	static inline int MEDICAL_CRATE;
	static inline int AMMO_CRATE;
	static inline int BARREL;
	static inline int OIL_BARREL;
	static inline int DIESEL_BARREL;
	static inline int TOOL_CRATE;
	static inline int VEHICLE_PARTS;
	static inline int TECH_PARTS;
	static inline int MINECART;
	static inline int MINE_CRATE;
	static inline int FUEL_CRATE;
	static inline int FOOD_CRATE;
	static inline int AIRDROP;
	static inline int WOODEN_CRATE;
	
	static inline int PLAYER;
	static inline int SCIENTIST;
	static inline int TUNNEL_DWELLER;
	static inline int UNDERWATER_DWELLER;
	static inline int SCARECROW_NPC;
	static inline int GINGERBREAD_NPC;

	EntityRegistry() : mEntities( new EntityListing[ ENTITY_REGISTRY_COUNT ] ), mIndex( 0 ) {
		STONE_ORE = Register( S( "Stone Ore" ) );
		METAL_ORE = Register( S( "Metal Ore" ) );
		SULFUR_ORE = Register( S( "Sulfur Ore" ) );
		WOOD_PILE = Register( S( "Wood Pile" ) );

		HEMP = Register( S( "Hemp" ) );
		MUSHROOM = Register( S( "Mushroom" ) );
		PUMPKIN = Register( S( "Pumpkin" ) );
		CORN = Register( S( "Corn" ) );
		POTATO = Register( S( "Potato" ) );
		STONE = Register( S( "Stone" ) );
		METAL = Register( S( "Metal" ) );
		SULFUR = Register( S( "Sulfur" ) );
		WOOD = Register( S( "Wood" ) );

		ROWBOAT = Register( S( "Rowboat" ) );
		RHIB = Register( S( "Rhib" ) );
		MINICOPTER = Register( S( "Minicopter" ) );
		SCRAP_HELICOPTER = Register( S( "Scrap Helicopter" ) );
		ATTACK_HELICOPTER = Register( S( "Attack Helicopter" ) );
		TUGBOAT = Register( S( "Tugboat" ) );
		SUBMARINE = Register( S( "Submarine" ) );
		HOT_AIR_BALLOON = Register( S( "Hot Air Balloon" ) );
		TRAIN = Register( S( "Train" ) );
		MODULAR_CAR = Register( S( "Modular Car" ) );
		BIKE = Register( S( "Bike" ) );
		DIVER_PROPULSION_VEHICLE = Register( S( "DPV" ) );
		PATROL_HELICOPTER = Register( S( "Patrol Helicopter" ) );
		BRADLEY = Register( S( "Bradley" ) );

		BEAR = Register( S( "Bear" ) );
		POLAR_BEAR = Register( S( "Polar Bear" ) );
		BOAR = Register( S( "Boar" ) );
		CHICKEN = Register( S( "Chicken" ) );
		HORSE = Register( S( "Horse" ) );
		STAG = Register( S( "Stag" ) );
		WOLF = Register( S( "Wolf" ) );
		SHARK = Register( S( "Shark" ) );

		SHOTGUN_TRAP = Register( S( "Shotgun Trap" ) );
		FLAME_TURRET = Register( S( "Flame Turret" ) );
		LAND_MINE = Register( S( "Land Mine" ) );
		BEAR_TRAP = Register( S( "Bear Trap" ) );
		SAM_SITE = Register( S( "Sam Site" ) );
		AUTO_TURRET = Register( S( "Auto Turret" ) );

		HACKABLE_CRATE = Register( S( "Hackable Crate" ) );
		HELI_CRATE = Register( S( "Heli Crate" ) );
		BRADLEY_CRATE = Register( S( "Bradley Crate" ) );
		CRATE = Register( S( "Crate" ) );
		UNDERWATER_CRATE = Register( S( "Crate" ) );
		MILITARY_CRATE = Register( S( "Military Crate" ) );
		ELITE_CRATE = Register( S( "Elite Crate" ) );
		MEDICAL_CRATE = Register( S( "Medical Crate" ) );
		AMMO_CRATE = Register( S( "Ammo Crate" ) );
		BARREL = Register( S( "Barrel" ) );
		OIL_BARREL = Register( S( "Oil Barrel" ) );
		DIESEL_BARREL = Register( S( "Diesel Barrel" ) );
		TOOL_CRATE = Register( S( "Tool Crate" ) );
		VEHICLE_PARTS = Register( S( "Vehicle Parts" ) );
		TECH_PARTS = Register( S( "Tech Parts" ) );
		MINECART = Register( S( "Minecart" ) );
		MINE_CRATE = Register( S( "Mine Crate" ) );
		FUEL_CRATE = Register( S( "Fuel Crate" ) );
		FOOD_CRATE = Register( S( "Food Crate" ) );
		AIRDROP = Register( S( "Airdrop" ) );
		WOODEN_CRATE = Register( S( "Wooden Crate" ) );

		PLAYER = Register( S( "Player" ) );
		SCIENTIST = Register( S( "Scientist" ) );
		TUNNEL_DWELLER = Register( S( "Tunnel Dweller" ) );
		UNDERWATER_DWELLER = Register( S( "Underwater Dweller" ) );
		SCARECROW_NPC = Register( S( "Scarecrow" ) );
		GINGERBREAD_NPC = Register( S( "Gingerbread" ) );
	}

	EntityListing* Get( int id ) {
		return &mEntities[ id ];
	}

	int Register( const char* name ) {
		mEntities[ mIndex++ ] = EntityListing( name );
		return mIndex - 1;
	}
};