#pragma once

#include "structs.h"
#include "render/render.h"

#define ENTITY_REGISTRY_COUNT 128

class EntityRegistry {
private:
	EntityListing mEntities[ ENTITY_REGISTRY_COUNT ];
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

	static inline int BLACK_BERRY;
	static inline int BLUE_BERRY;
	static inline int GREEN_BERRY;
	static inline int RED_BERRY;
	static inline int WHITE_BERRY;
	static inline int YELLOW_BERRY;

	static inline int ROWBOAT;
	static inline int RHIB;
	static inline int MINICOPTER;
	static inline int SCRAP_HELICOPTER;
	static inline int ATTACK_HELICOPTER;
	static inline int TUGBOAT;
	static inline int SOLO_SUBMARINE;
	static inline int DUO_SUBMARINE;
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
	static inline int BEE_SWARM;
	static inline int TIGER;
	static inline int PANTHER;
	static inline int CROCODILE;
	static inline int SNAKE;

	static inline int VENDING_MACHINE;
	static inline int T1_WORKBENCH;
	static inline int T2_WORKBENCH;
	static inline int T3_WORKBENCH;
	static inline int SLEEPING_BAG;
	static inline int BED;

	static inline int TOOL_CUPBOARD;

	static inline int SHOTGUN_TRAP;
	static inline int FLAME_TURRET;
	static inline int LAND_MINE;
	static inline int BEAR_TRAP;
	static inline int SAM_SITE;
	static inline int AUTO_TURRET;

	static inline int SUPPLY_DROP;
	static inline int HELI_CRATE;
	static inline int BRADLEY_CRATE;
	static inline int CRATE;
	static inline int UNDERWATER_CRATE;
	static inline int MILITARY_CRATE;
	static inline int ELITE_CRATE;
	static inline int MEDICAL_CRATE;
	static inline int AMMO_CRATE;
	static inline int RED_BARREL;
	static inline int BLUE_BARREL;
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
	static inline int HACKABLE_CRATE;

	static inline int PLAYER_CORPSE;
	static inline int PLAYER_BACKPACK;

	static inline int PLAYER;
	static inline int SCIENTIST;
	static inline int TUNNEL_DWELLER;
	static inline int UNDERWATER_DWELLER;
	static inline int SCARECROW_NPC;
	static inline int GINGERBREAD_NPC;

	EntityRegistry() : mIndex( 0 ) {
		STONE_ORE = Register( S( "Stone Ore" ), &cvarStoneOre );
		METAL_ORE = Register( S( "Metal Ore" ), &cvarMetalOre );
		SULFUR_ORE = Register( S( "Sulfur Ore" ), &cvarSulfurOre );
		WOOD_PILE = Register( S( "Wood Pile" ), &cvarWoodPile );

		HEMP = Register( S( "Hemp" ), &cvarHemp );
		MUSHROOM = Register( S( "Mushroom" ), &cvarMushroom );
		PUMPKIN = Register( S( "Pumpkin" ), &cvarPumpkin );
		CORN = Register( S( "Corn" ), &cvarCorn );
		POTATO = Register( S( "Potato" ), &cvarPotato );
		STONE = Register( S( "Stone" ), &cvarStone );
		METAL = Register( S( "Metal" ), &cvarMetal );
		SULFUR = Register( S( "Sulfur" ), &cvarSulfur );
		WOOD = Register( S( "Wood" ), &cvarWood );

		BLACK_BERRY = Register( S( "Black Berry" ), &cvarBlackBerry );
		BLUE_BERRY = Register( S( "Blue Berry" ), &cvarBlueBerry );
		GREEN_BERRY = Register( S( "Green Berry" ), &cvarGreenBerry );
		RED_BERRY = Register( S( "Red Berry" ), &cvarRedBerry );
		WHITE_BERRY = Register( S( "White Berry" ), &cvarWhiteBerry );
		YELLOW_BERRY = Register( S( "Yellow Berry" ), &cvarYellowBerry );

		ROWBOAT = Register( S( "Rowboat" ), &cvarRowboat );
		RHIB = Register( S( "Rhib" ), &cvarRhib );
		MINICOPTER = Register( S( "Minicopter" ), &cvarMinicopter );
		SCRAP_HELICOPTER = Register( S( "Scrap Helicopter" ), &cvarScrapHelicopter );
		ATTACK_HELICOPTER = Register( S( "Attack Helicopter" ), &cvarAttackHelicopter );
		TUGBOAT = Register( S( "Tugboat" ), &cvarTugboat );
		SOLO_SUBMARINE = Register( S( "Solo Submarine" ), &cvarSubmarine );
		DUO_SUBMARINE = Register( S( "Duo Submarine" ), &cvarSubmarine );
		HOT_AIR_BALLOON = Register( S( "Hot Air Balloon" ), &cvarHotAirBalloon );
		TRAIN = Register( S( "Train" ), nullptr );
		MODULAR_CAR = Register( S( "Modular Car" ), nullptr );
		BIKE = Register( S( "Bike" ), nullptr );
		DIVER_PROPULSION_VEHICLE = Register( S( "DPV" ), &cvarDiverPropulsionVehicle );
		PATROL_HELICOPTER = Register( S( "Patrol Helicopter" ), &cvarPatrolHelicopter );
		BRADLEY = Register( S( "Bradley" ), &cvarBradley );

		BEAR = Register( S( "Bear" ), &cvarBear );
		POLAR_BEAR = Register( S( "Polar Bear" ), &cvarBear );
		BOAR = Register( S( "Boar" ), &cvarBoar );
		CHICKEN = Register( S( "Chicken" ), &cvarChicken );
		HORSE = Register( S( "Horse" ), &cvarHorse );
		STAG = Register( S( "Stag" ), &cvarStag );
		WOLF = Register( S( "Wolf" ), &cvarWolf );
		SHARK = Register( S( "Shark" ), &cvarShark );
		BEE_SWARM = Register( S( "Bee Swarm" ), &cvarBeeSwarm );
		TIGER = Register( S( "Tiger" ), &cvarTiger );
		PANTHER = Register( S( "Panther" ), &cvarPanther );
		CROCODILE = Register( S( "Crocodile" ), &cvarCrocodile );
		SNAKE = Register( S( "Snake" ), &cvarSnake );

		SHOTGUN_TRAP = Register( S( "Shotgun Trap" ), &cvarShotgunTrap );
		FLAME_TURRET = Register( S( "Flame Turret" ), &cvarFlameTurret );
		LAND_MINE = Register( S( "Land Mine" ), &cvarLandMine );
		BEAR_TRAP = Register( S( "Bear Trap" ), &cvarBearTrap, DrawBearTrap );
		SAM_SITE = Register( S( "SAM Site" ), &cvarSAMSite, DrawSAMSite );
		AUTO_TURRET = Register( S( "Auto Turret" ), &cvarAutoTurret, DrawAutoTurret );

		VENDING_MACHINE = Register( S( "Vending Machine" ), &cvarVendingMachine );
		T1_WORKBENCH = Register( S( "Tier 1 Workbench" ), &cvarWB1);
		T2_WORKBENCH = Register( S( "Tier 2 Workbench" ), &cvarWB2 );
		T3_WORKBENCH = Register( S( "Tier 3 Workbench" ), &cvarWB3 );
		SLEEPING_BAG = Register( S( "Sleeping Bag" ), &cvarSleepingBag );
		BED = Register( S( "Bed" ), &cvarBed );

		TOOL_CUPBOARD = Register( S( "Tool Cupboard" ), &cvarToolCupboard, DrawBuildingPrivlidge );

		SUPPLY_DROP = Register( S( "Supply Drop" ), &cvarSupplyDrop );
		HELI_CRATE = Register( S( "Heli Crate" ), &cvarHeliCrate, DrawLockedByEntCrate );
		BRADLEY_CRATE = Register( S( "Bradley Crate" ), &cvarBradleyCrate, DrawLockedByEntCrate );
		CRATE = Register( S( "Crate" ), &cvarNormalCrate );
		UNDERWATER_CRATE = Register( S( "Crate" ), &cvarUnderwaterCrate );
		MILITARY_CRATE = Register( S( "Military Crate" ), &cvarMilitaryCrate );
		ELITE_CRATE = Register( S( "Elite Crate" ), &cvarEliteCrate );
		MEDICAL_CRATE = Register( S( "Medical Crate" ), &cvarMedicalCrate );
		AMMO_CRATE = Register( S( "Ammo Crate" ), &cvarAmmoCrate );
		RED_BARREL = Register( S( "Barrel" ), &cvarRedBarrel );
		BLUE_BARREL = Register( S( "Barrel" ), &cvarBlueBarrel );
		OIL_BARREL = Register( S( "Oil Barrel" ), &cvarOilBarrel );
		DIESEL_BARREL = Register( S( "Diesel Barrel" ), &cvarDieselBarrel );
		TOOL_CRATE = Register( S( "Tool Crate" ), &cvarToolCrate );
		VEHICLE_PARTS = Register( S( "Vehicle Parts" ), &cvarVehicleParts );
		TECH_PARTS = Register( S( "Tech Parts" ), &cvarTechParts );
		MINECART = Register( S( "Minecart" ), &cvarMinecart );
		MINE_CRATE = Register( S( "Mine Crate" ), nullptr );
		FUEL_CRATE = Register( S( "Fuel Crate" ), &cvarFuelCrate );
		FOOD_CRATE = Register( S( "Food Crate" ), &cvarFoodCrate );
		AIRDROP = Register( S( "Airdrop" ), nullptr );
		WOODEN_CRATE = Register( S( "Wooden Crate" ), &cvarBasicCrate );
		HACKABLE_CRATE = Register( S( "Hackable Crate" ), &cvarHackableCrate, DrawHackableLockedCrate );

		PLAYER_CORPSE = Register( S( "Corpse" ), &cvarCorpse, DrawNamedEntity );
		PLAYER_BACKPACK = Register( S( "Backpack" ), &cvarBackpack, DrawNamedEntity );

		PLAYER = Register( S( "Player" ), nullptr );
		SCIENTIST = Register( S( "Scientist" ), nullptr );
		TUNNEL_DWELLER = Register( S( "Tunnel Dweller" ), nullptr );
		UNDERWATER_DWELLER = Register( S( "Underwater Dweller" ), nullptr );
		SCARECROW_NPC = Register( S( "Scarecrow" ), nullptr );
		GINGERBREAD_NPC = Register( S( "Gingerbread" ), nullptr );
	}

	EntityListing* Get( int id ) {
		return &mEntities[ id ];
	}

	int Register( const char* name, Visual* visual, void( *callback )( Entity*, EntityListing*, Visual*, Vector2*, float ) = nullptr ) {
		mEntities[ mIndex++ ] = EntityListing( name, visual, callback );
		return mIndex - 1;
	}
};

inline EntityRegistry uEntities;