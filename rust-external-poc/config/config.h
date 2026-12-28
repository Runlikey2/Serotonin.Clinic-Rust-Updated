#pragma once

#include "../common.h"
#include "../render/renderi.h"

template < typename T >
struct CvarT {
	inline static CvarT* sInstances[ 256 ];
	inline static int sCount;

	CvarT( const CvarT& ) = delete;
	CvarT( CvarT&& ) = delete;
	void operator=( const CvarT& ) = delete;
	void operator=( CvarT& ) = delete;

	CvarT( uint64_t hash, T value = 0 ) : mHash( hash ), mValue( value ), mDefaultValue( value ) {
		sInstances[ sCount++ ] = this;
	}

	T* operator&() {
		return &mValue;
	}

	CvarT* operator*() {
		return this;
	}

	operator T() {
		return mValue;
	}

	T operator=( T value ) {
		return mValue = value;
	}

	uint64_t mHash;
	T mValue;
	T mDefaultValue;
};

using Cvar = CvarT<bool>;
using CvarI = CvarT<int>;
using CvarUI = CvarT<unsigned int>;
using CvarF = CvarT<float>;

#define DEFINE_FEATURE( Name, Variables ) \
    struct Name##Feature { \
        Variables \
    }; \
    inline Name##Feature Name;

struct Visual {
	Cvar mEnabled;
	CvarI mMaximumDistance;
	CvarUI mColor;
};

#define WRAP_VISUAL( Name, Enabled, MaximumDistance, Color ) { \
    Cvar( H( Name " Enabled" ), Enabled ), \
	CvarI( H( Name " MaximumDistance" ), MaximumDistance ), \
    CvarUI( H( Name " Color" ), Color ) }

struct PlayerVisuals {
	Cvar mEnabled;
	Cvar mBox;
	CvarI mBoxType;
	CvarUI mBoxColor;
	Cvar mHealth;
	Cvar mSkeleton;
	CvarUI mSkeletonColor;
	Cvar mName;
	CvarUI mNameColor;
	Cvar mDistance;
	CvarUI mDistanceColor;
	Cvar mHeldItem;
	CvarUI mHeldItemColor;
	Cvar mBelt;
	CvarI mBeltFOV;
	CvarI mMaximumDistance;
	Cvar mVisibility;
	CvarUI mHiddenColor;
};

#define WRAP_PLAYER_VISUALS( Name, Color ) { \
	Cvar( H( Name " Enabled" ), true ), \
	Cvar( H( Name " Box" ), true ), \
    CvarI( H( Name " Box Type" ), 0 ), \
	CvarUI( H( Name " Box Color" ), Color ), \
	Cvar( H( Name " Health" ), true ), \
	Cvar( H( Name " Skeleton" ), true ), \
	CvarUI( H( Name " Skeleton Color" ), Color ), \
	Cvar( H( Name " Name" ), true ), \
	CvarUI( H( Name " Name Color" ), Color ), \
	Cvar( H( Name " Distance" ), true ), \
	CvarUI( H( Name " Distance Color" ), Color ), \
	Cvar( H( Name " Held Item" ), true ), \
	CvarUI( H( Name " Held Item Color" ), Color ), \
	Cvar( H( Name " Belt" ), true ), \
	CvarI( H( Name " Belt FOV" ), 200 ), \
	CvarI( H( Name " Maximum Distance" ), 500 ), \
	Cvar( H( Name " Visibility" ), false ), \
	CvarUI( H( Name " Hidden Color" ), COL32( 130, 130, 130, 255 ) ) }

DEFINE_FEATURE( cvarAimbot,
	Cvar mEnabled = Cvar( H( "Aimbot Enabled" ), true );
	CvarI mType = CvarI( H( "Aimbot Type" ), 0 );
	CvarI mKey = CvarI( H( "Aimbot Key" ), 5 );
	Cvar mDrawFOV = Cvar( H( "Aimbot Draw FOV" ), true );
	CvarI mFOV = CvarI( H( "Aimbot FOV" ), 60 );
	CvarUI mFOVColor = CvarUI( H( "Aimbot FOV Color" ), COL32( 255, 255, 255, 128 ) );
	CvarF mRecoil = CvarF( H( "Aimbot Recoil" ), 1.f );
	CvarF mSmoothing = CvarF( H( "Aimbot Smoothing" ), 0.25f );
	CvarF mSnap = CvarF( H( "Aimbot Snap" ), 0.f );
	Cvar mTargetHead = Cvar( H( "Aimbot Target Head" ), true );
	Cvar mTargetNeck = Cvar( H( "Aimbot Target Neck" ), true );
	Cvar mTargetUpperSpine = Cvar( H( "Aimbot Target Upper Spine" ), true );
	Cvar mTargetLowerSpine = Cvar( H( "Aimbot Target Lower Spine" ), true );
	Cvar mTargetLegs = Cvar( H( "Aimbot Target Legs" ), true );
	Cvar mTargetLine = Cvar( H( "Aimbot Target Line" ), true );
	CvarUI mTargetLineColor = CvarUI( H( "Aimbot Target Line Color" ), COL32( 255, 255, 255, 128 ) );
	Cvar mVisibleOnly = Cvar( H( "Aimbot Visible Only" ), false );
	Cvar mTargetPlayers = Cvar( H( "Aimbot Target Players" ), true );
	Cvar mTargetScientists = Cvar( H( "Aimbot Target Scientists" ), true );
);

inline bool* uAimBones[] = { &cvarAimbot.mTargetHead, &cvarAimbot.mTargetNeck, 
	&cvarAimbot.mTargetUpperSpine, &cvarAimbot.mTargetLowerSpine, &cvarAimbot.mTargetLegs };

DEFINE_FEATURE( cvarRecoilModifier,
	Cvar mEnabled = Cvar( H( "Recoil Modifier Enabled" ), true );
	CvarF mYawScale = CvarF( H( "Recoil Modifier Yaw Scale" ), 0.7f );
	CvarF mPitchScale = CvarF( H( "Recoil Modifier Pitch Scale" ), 0.7f );
)

DEFINE_FEATURE( cvarSpreadModifier,
	Cvar mEnabled = Cvar( H( "Spread Modifier Enabled" ), true );
	CvarF mScale = CvarF( H( "Spread Modifier Scale" ), 1.f );
)

DEFINE_FEATURE( cvarWeaponModifications,
	Cvar mRemoveSway = Cvar( H( "Remove Sway" ) );
	Cvar mForceAutomatic = Cvar( H( "Force Automatic" ) );
	Cvar mInstantEoka = Cvar( H( "Instant Eoka" ) );
);

DEFINE_FEATURE( cvarTOD,
	Cvar mBrightNight = Cvar( H( "Bright Night" ), true );
	CvarI mKey = CvarI( H( "Bright Night Key" ), 'K' );
	CvarF mAmbientMultiplier = CvarF( H( "Bright Night Ambient Multiplier" ), 2.f );
	CvarF mSaturation = CvarF( H( "Bright Night Saturation" ), 0.2f );
	CvarUI mAmbientColor = CvarUI( H( "Bright Night Ambient Color" ), COL32( 85, 50, 75, 255 ) );

	bool mActive;
	bool mDirty;
);

DEFINE_FEATURE( cvarFOVModifier,
	Cvar mEnabled = Cvar( H( "FOV Modifier" ), false );
	CvarF mFOV = CvarF( H( "FOV Modifier FOV" ), 90.f );

	bool mDirty;
);

DEFINE_FEATURE( cvarZoom,
	Cvar mEnabled = Cvar( H( "Zoom" ), true );
	CvarI mKey = CvarI( H( "Zoom Key" ), 'X' );
	CvarF mFOV = CvarF( H( "Zoom FOV" ), 25.f );

	bool mDirty;
);

DEFINE_FEATURE( cvarDebugCamera,
	Cvar mEnabled = Cvar( H( "Debug Camera" ), true );
	CvarI mKey = CvarI( H( "Debug Camera Key" ), 'Y' );

	bool mActive;
	bool mSet;
	bool mRestore;
	int mRestoreFrameCount;
	uintptr_t mLoadingSnapshot;
);

DEFINE_FEATURE( cvarLayerToggle,
	Cvar mEnabled = Cvar( H( "Layer Toggle" ), false );
	CvarI mKey = CvarI( H( "Layer Toggle Key" ), VK_MBUTTON );
	Cvar mConstruction = Cvar( H( "Construction Layer" ), false );
	Cvar mTransparent = Cvar( H( "Transparent Layer" ), false );
	Cvar mDebris = Cvar( H( "Debris Layer" ), false );
	Cvar mDefault = Cvar( H( "Default Layer" ), false );
	Cvar mDeployed = Cvar( H( "Deployed Layer" ), false );
	Cvar mRagdoll = Cvar( H( "Ragdoll Layer" ), false );
	Cvar mTerrain = Cvar( H( "Terrain Layer" ), false );
	Cvar mTree = Cvar( H( "Tree Layer" ), false );
	Cvar mWorld = Cvar( H( "World Layer" ), false );
	Cvar mWater = Cvar( H( "Water Layer" ), false );
	Cvar mClutter = Cvar( H( "Clutter Layer" ), false );

	bool mActive;
);

inline Cvar cvarInfiniteJump = Cvar( H( "Infinite Jump" ), false );
inline Cvar cvarAlwaysShoot = Cvar( H( "Always Shoot" ), false );

DEFINE_FEATURE( cvarAutoResetCrafting,
	Cvar mEnabled = Cvar( H( "Auto Reset Crafting" ), false );
	Cvar mToolCupboard = Cvar( H( "Auto Reset Tool Cupboard" ), true );
	Cvar mMetalDoubleDoor = Cvar( H( "Auto Reset Metal Double Door" ), true );
	Cvar mStoneBarricade = Cvar( H( "Auto Reset Stone Barricade" ), true );

	float mNextCancelTime;
);

typedef std::pair<uint32_t, uintptr_t> HitOverridePair;

DEFINE_FEATURE( cvarHitOverride,
	Cvar mEnabled = Cvar( H( "Hit Override" ), false );
	CvarI mBone = CvarI( H( "Hit Override Bone" ), 0 );

	int mPreviousBone = -1;
	bool mPopulatedBones;
	bool mPopulatedEntries;
	bool mDirty;
	ImVector<uint32_t> mBones;
	ImVector<HitOverridePair> mEntries;
);

inline Cvar cvarFastLoot = Cvar( H( "Fast Loot" ), true );

DEFINE_FEATURE( cvarInstantRevive,
	Cvar mEnabled = Cvar( H( "Instant Revive" ), false );
	CvarI mKey = CvarI( H( "Instant Revive Key" ), 'O' );
);

DEFINE_FEATURE( cvarAutoDropBox,
	Cvar mEnabled = Cvar( H( "Auto Drop Box" ), false );
	CvarI mKey = CvarI( H( "Auto Drop Box Key" ), 'P' );
);

DEFINE_FEATURE( cvarBattleMode,
	Cvar mEnabled = Cvar( H( "Battle Mode" ), false );
	CvarI mKey = CvarI( H( "Battle Mode Key" ), 'B' );
	Cvar mWorld = Cvar( H( "Battle Mode World" ), true );
	Cvar mAnimals = Cvar( H( "Battle Mode Animals" ), false );
	Cvar mDroppedItems = Cvar( H( "Battle Mode Dropped Items" ), false );
	Cvar mRaids = Cvar( H( "Battle Mode Raids" ), false );
	Cvar mLoot = Cvar( H( "Battle Mode Loot" ), true );
	Cvar mVehicles = Cvar( H( "Battle Mode Vehicles" ), false );
	Cvar mTraps = Cvar( H( "Battle Mode Traps" ), false );

	bool mActive;
);

DEFINE_FEATURE( cvarRadar,
	Cvar mEnabled = Cvar( H( "Radar" ), false );
	CvarF mRadius = CvarF( H( "Radar Radius" ), 150.f );
	CvarF mScale = CvarF( H( "Radar Scale" ), 1.f );
);

DEFINE_FEATURE( cvarRaids,
	Cvar mEnabled = Cvar( H( "Raids" ), true );
	Cvar mRocket = Cvar( H( "Raids Rocket" ), true );
	Cvar mIncendiaryRocket = Cvar( H( "Raids Incendiary Rocket" ), false );
	Cvar mExplosiveAmmo = Cvar( H( "Raids Explosive Ammo" ), true );
	Cvar mTimedExplosive = Cvar( H( "Raids Timed Explosive" ), true );
	Cvar mSatchelCharge = Cvar( H( "Raids Satchel Charge" ), true );
	Cvar mHEGrenade = Cvar( H( "Raids HE Grenade" ), true );
	Cvar mMLRSRocket = Cvar( H( "Raids MLRS Rocket" ), true );
	CvarI mMaximumTime = CvarI( H( "Raids Maximum Time" ), 300 );
	CvarI mMaximumDistance = CvarI( H( "Raids Maximum Distance" ), 10000 );
	CvarUI mColor = CvarUI( H( "Raids Color" ), COL32( 255, 0, 0, 255 ) );
);

DEFINE_FEATURE( cvarCrosshair,
	Cvar mEnabled = Cvar( H( "Crosshair" ), false );
	Cvar mOutline = Cvar( H( "Crosshair Outlined" ), true );
	CvarI mSize = CvarI( H( "Crosshair Size" ), 10 );
	CvarI mThickness = CvarI( H( "Crosshair Thickness" ), 1 );
	CvarI mGap = CvarI( H( "Crosshair Gap" ), 4 );
	CvarUI mColor = CvarUI( H( "Crosshair Color" ), COL32( 255, 255, 255, 255 ) );
);

inline bool* uExplosives[] = { &cvarRaids.mRocket, &cvarRaids.mIncendiaryRocket, &cvarRaids.mExplosiveAmmo, 
	&cvarRaids.mTimedExplosive, &cvarRaids.mSatchelCharge, &cvarRaids.mHEGrenade, &cvarRaids.mMLRSRocket };

inline PlayerVisuals cvarPlayers = WRAP_PLAYER_VISUALS( "Players", COL32( 255, 255, 255, 255 ) );
inline Visual cvarWounded = WRAP_VISUAL( "Wounded", true, 500, COL32( 255, 0, 0, 255 ) );
inline Visual cvarSleeper = WRAP_VISUAL( "Sleeper", false, 30, COL32( 255, 255, 255, 255 ) );
inline Visual cvarCorpse = WRAP_VISUAL( "Corpse", true, 100, COL32( 255, 255, 255, 255 ) );
inline Cvar cvarPlayersInventoryFlags = Cvar( H( "Players Inventory Flags" ), false );
inline Cvar cvarPlayersInventoryFlagsC4 = Cvar( H( "Players Inventory Flags C4" ), false );
inline Cvar cvarPlayersInventoryFlagsLauncher = Cvar( H( "Players Inventory Flags Launcher" ), false );
inline Cvar cvarPlayersInventoryFlagsSatchel = Cvar( H( "Players Inventory Flags Satchel" ), false );
inline CvarUI cvarPlayersInventoryFlagsColor = CvarUI( H( "Players Inventory Flags Color" ), COL32( 255, 255, 255, 255 ) );
inline Cvar cvarPlayersTeamID = Cvar( H( "Players Team ID" ), true );
inline CvarUI cvarPlayersTeamIDColor = CvarUI( H( "Players Team ID Color" ), COL32( 255, 255, 255, 255 ) );
inline Cvar cvarPlayersDrawFriends = Cvar( H( "Players Draw Friends" ), true );
inline Cvar cvarPlayersFriendTeam = Cvar( H( "Players Friend Team" ), true );
inline CvarI cvarPlayersAddFriendKey = CvarI( H( "Players Add Friend Key" ), VK_F5 );
inline CvarUI cvarPlayersFriendColor = CvarUI( H( "Players Friend Color" ), COL32( 100, 255, 100, 255 ) );

inline PlayerVisuals cvarScientists = WRAP_PLAYER_VISUALS( "Scientists", COL32( 125, 195, 255, 255 ) );

inline Visual cvarStoneOre = WRAP_VISUAL( "Stone Ore", false, 500, COL32( 189, 195, 199, 255 ) );
inline Visual cvarMetalOre = WRAP_VISUAL( "Metal Ore", false, 500, COL32( 230, 126, 34, 255 ) );
inline Visual cvarSulfurOre = WRAP_VISUAL( "Sulfur Ore", false, 500, COL32( 241, 196, 15, 255 ) );
inline Visual cvarWoodPile = WRAP_VISUAL( "Wood Pile", false, 500, COL32( 192, 57, 43, 255 ) );
inline CvarI cvarResourcesMaximumDistance = CvarI( H( "Resources Maximum Distance" ), 500 );

inline Visual cvarHemp = WRAP_VISUAL( "Hemp", false, 500, COL32( 106, 176, 76, 255 ) );
inline Visual cvarMushroom = WRAP_VISUAL( "Mushroom", false, 500, COL32( 205, 97, 51, 255 ) );
inline Visual cvarPumpkin = WRAP_VISUAL( "Pumpkin", false, 500, COL32( 255, 121, 63, 255 ) );
inline Visual cvarCorn = WRAP_VISUAL( "Corn", false, 500, COL32( 255, 218, 121, 255 ) );
inline Visual cvarPotato = WRAP_VISUAL( "Potato", false, 500, COL32( 204, 142, 53, 255 ) );
inline Visual cvarStone = WRAP_VISUAL( "Stone", false, 500, COL32( 189, 195, 199, 255 ) );
inline Visual cvarMetal = WRAP_VISUAL( "Metal", false, 500, COL32( 230, 126, 34, 255 ) );
inline Visual cvarSulfur = WRAP_VISUAL( "Sulfur", false, 500, COL32( 241, 196, 15, 255 ) );
inline Visual cvarWood = WRAP_VISUAL( "Wood", false, 500, COL32( 192, 57, 43, 255 ) );
inline CvarI cvarCollectablesMaximumDistance = CvarI( H( "Collectables Maximum Distance" ), 500 );

inline Visual cvarVendingMachine = WRAP_VISUAL( "Vending Machine", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarWB1 = WRAP_VISUAL( "Tier 1 Workbench", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarWB2 = WRAP_VISUAL( "Tier 2 Workbench", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarWB3 = WRAP_VISUAL( "Tier 3 Workbench", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarSleepingBag = WRAP_VISUAL( "Sleeping Bag", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarBed = WRAP_VISUAL( "Bed", false, 500, COL32( 255, 255, 255, 255 ) );
inline CvarI cvarDeployablesMaximumDistance = CvarI( H( "Deployables Maximum Distance" ), 500 );

inline Visual cvarBlackBerry = WRAP_VISUAL( "Black Berry", false, 500, COL32( 106, 176, 76, 255 ) );
inline Visual cvarBlueBerry = WRAP_VISUAL( "Blue Berry", false, 500, COL32( 205, 97, 51, 255 ) );
inline Visual cvarGreenBerry = WRAP_VISUAL( "Green Berry", false, 500, COL32( 255, 121, 63, 255 ) );
inline Visual cvarRedBerry = WRAP_VISUAL( "Red Berry", false, 500, COL32( 255, 218, 121, 255 ) );
inline Visual cvarWhiteBerry = WRAP_VISUAL( "White Berry", false, 500, COL32( 204, 142, 53, 255 ) );
inline Visual cvarYellowBerry = WRAP_VISUAL( "Yellow Berry", false, 500, COL32( 189, 195, 199, 255 ) );
inline CvarI cvarBerriesMaximumDistance = CvarI( H( "Berries Maximum Distance" ), 500 );

inline Visual cvarRowboat = WRAP_VISUAL( "Rowboat", false, 500, COL32( 252, 66, 123, 255 ) );
inline Visual cvarRhib = WRAP_VISUAL( "Rhib", false, 500, COL32( 50, 255, 126, 255 ) );
inline Visual cvarMinicopter = WRAP_VISUAL( "Minicopter", false, 500, COL32( 255, 77, 77, 255 ) );
inline Visual cvarScrapHelicopter = WRAP_VISUAL( "Scrap Helicopter", false, 500, COL32( 125, 95, 255, 255 ) );
inline Visual cvarAttackHelicopter = WRAP_VISUAL( "Attack Helicopter", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarTugboat = WRAP_VISUAL( "Tugboat", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarSubmarine = WRAP_VISUAL( "Submarine", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarHotAirBalloon = WRAP_VISUAL( "Hot Air Ballon", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarDiverPropulsionVehicle = WRAP_VISUAL( "Diver Propulsion Vehicle", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarPatrolHelicopter = WRAP_VISUAL( "Patrol Helicopter", false, 500, COL32( 255, 56, 56, 255 ) );
inline Visual cvarBradley = WRAP_VISUAL( "Bradley", false, 500, COL32( 255, 56, 56, 255 ) );
inline CvarI cvarVehiclesMaximumDistance = CvarI( H( "Vehicles Maximum Distance" ), 500 );

inline Visual cvarBear = WRAP_VISUAL( "Bear", false, 500, COL32( 26, 188, 156, 255 ) );
inline Visual cvarBoar = WRAP_VISUAL( "Boar", false, 500, COL32( 46, 204, 113, 255 ) );
inline Visual cvarChicken = WRAP_VISUAL( "Chicken", false, 500, COL32( 241, 196, 15, 255 ) );
inline Visual cvarHorse = WRAP_VISUAL( "Horse", false, 500, COL32( 231, 76, 60, 255 ) );
inline Visual cvarStag = WRAP_VISUAL( "Stag", false, 500, COL32( 142, 68, 173, 255 ) );
inline Visual cvarWolf = WRAP_VISUAL( "Wolf", false, 500, COL32( 155, 89, 182, 255 ) );
inline Visual cvarShark = WRAP_VISUAL( "Shark", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarBeeSwarm = WRAP_VISUAL( "Bee Swarm", false, 500, COL32( 150, 90, 10, 255 ) );
inline Visual cvarTiger = WRAP_VISUAL( "Tiger", false, 500, COL32( 245, 150, 60, 255 ) );
inline Visual cvarPanther = WRAP_VISUAL( "Panther", false, 500, COL32( 90, 70, 50, 255 ) );
inline Visual cvarCrocodile = WRAP_VISUAL( "Crocodile", false, 500, COL32( 90, 160, 85, 255 ) );
inline Visual cvarSnake = WRAP_VISUAL( "Snake", false, 500, COL32( 90, 200, 200, 255 ) );
inline CvarI cvarAnimalsMaximumDistance = CvarI( H( "Animals Maximum Distance" ), 500 );

inline Visual cvarToolCupboard = WRAP_VISUAL( "Tool Cupboard", false, 500, COL32( 255, 255, 255, 255 ) );
inline Cvar cvarToolCupboardUpkeep = Cvar( H( "Tool Cupboard Upkeep" ), true );
inline Visual cvarBackpack = WRAP_VISUAL( "Backpack", false, 500, COL32( 255, 255, 255, 255 ) );

inline Visual cvarRedBarrel = WRAP_VISUAL( "Red Barrel", false, 500, COL32( 26, 188, 156, 255 ) );
inline Visual cvarBlueBarrel = WRAP_VISUAL( "Blue Barrel", false, 500, COL32( 46, 204, 113, 255 ) );
inline Visual cvarOilBarrel = WRAP_VISUAL( "Oil Barrel", false, 500, COL32( 241, 196, 15, 255 ) );
inline Visual cvarDieselBarrel = WRAP_VISUAL( "Diesel Barrel", false, 500, COL32( 231, 76, 60, 255 ) );
inline CvarI cvarBarrelsMaximumDistance = CvarI( H( "Barrels Maximum Distance" ), 500 );;

inline Visual cvarMinecart = WRAP_VISUAL( "Minecart", false, 500, COL32( 252, 66, 123, 255 ) );
inline Visual cvarVehicleParts = WRAP_VISUAL( "Vehicle Parts", false, 500, COL32( 50, 255, 126, 255 ) );
inline Visual cvarTechParts = WRAP_VISUAL( "Tech Parts", false, 500, COL32( 255, 77, 77, 255 ) );
inline Visual cvarFoodCrate = WRAP_VISUAL( "Food Crate", false, 500, COL32( 125, 95, 255, 255 ) );
inline Visual cvarMedicalCrate = WRAP_VISUAL( "Medical Crate", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarToolCrate = WRAP_VISUAL( "Tool Crate", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarAmmoCrate = WRAP_VISUAL( "Ammo Crate", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarFuelCrate = WRAP_VISUAL( "Fuel Crate", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarBasicCrate = WRAP_VISUAL( "Basic Crate", false, 500, COL32( 255, 255, 255, 255 ) );
inline Visual cvarNormalCrate = WRAP_VISUAL( "Normal Crate", false, 500, COL32( 255, 56, 56, 255 ) );
inline Visual cvarUnderwaterCrate = WRAP_VISUAL( "Underwater Crate", false, 500, COL32( 255, 56, 56, 255 ) );
inline Visual cvarMilitaryCrate = WRAP_VISUAL( "Military Crate", false, 500, COL32( 255, 56, 56, 255 ) );
inline Visual cvarEliteCrate = WRAP_VISUAL( "Elite Crate", false, 500, COL32( 255, 56, 56, 255 ) );
inline Visual cvarBradleyCrate = WRAP_VISUAL( "Bradley Crate", false, 500, COL32( 255, 56, 56, 255 ) );
inline Visual cvarHeliCrate = WRAP_VISUAL( "Heli Crate", false, 500, COL32( 255, 56, 56, 255 ) );
inline CvarI cvarCratesMaximumDistance = CvarI( H( "Crates Maximum Distance" ), 500 );

inline Visual cvarHackableCrate = WRAP_VISUAL( "Hackable Crate", false, 500, COL32( 255, 56, 56, 255 ) );
inline Visual cvarSupplyDrop = WRAP_VISUAL( "Supply Drop", false, 500, COL32( 255, 56, 56, 255 ) );

inline Visual cvarShotgunTrap = WRAP_VISUAL( "Shotgun Trap", false, 500, COL32( 26, 188, 156, 255 ) );
inline Visual cvarFlameTurret = WRAP_VISUAL( "Flame Turret", false, 500, COL32( 46, 204, 113, 255 ) );
inline Visual cvarAutoTurret = WRAP_VISUAL( "Auto Turret", false, 500, COL32( 241, 196, 15, 255 ) );
inline Cvar cvarAutoTurretIgnoreOffline = Cvar( H( "Auto Turret Ignore Offline" ), true );
inline Visual cvarSAMSite = WRAP_VISUAL( "SAM Site", false, 500, COL32( 231, 76, 60, 255 ) );
inline Cvar cvarSAMSiteIgnoreOffline = Cvar( H( "SAM Site Ignore Offline" ), true );
inline Visual cvarLandMine = WRAP_VISUAL( "Land Mine", false, 500, COL32( 142, 68, 173, 255 ) );
inline Visual cvarBearTrap = WRAP_VISUAL( "Bear Trap", false, 500, COL32( 155, 89, 182, 255 ) );
inline Cvar cvarBearTrapIgnoreUnarmed = Cvar( H( "Bear Trap Ignored Unarmed" ), true );
inline CvarI cvarTrapsMaximumDistance = CvarI( H( "Traps Maximum Distance" ), 500 );

inline Visual cvarDroppedWeapon = WRAP_VISUAL( "Dropped Weapon", false, 500, COL32( 26, 188, 156, 255 ) );
inline Visual cvarDroppedConstruction = WRAP_VISUAL( "Dropped Construction", false, 500, COL32( 46, 204, 113, 255 ) );
inline Visual cvarDroppedItems = WRAP_VISUAL( "Dropped Items", false, 500, COL32( 241, 196, 15, 255 ) );
inline Visual cvarDroppedResources = WRAP_VISUAL( "Dropped Resources", false, 500, COL32( 231, 76, 60, 255 ) );
inline Visual cvarDroppedAttire = WRAP_VISUAL( "Dropped Attire", false, 500, COL32( 142, 68, 173, 255 ) );
inline Visual cvarDroppedTool = WRAP_VISUAL( "Dropped Tool", false, 500, COL32( 155, 89, 182, 255 ) );
inline Visual cvarDroppedMedical = WRAP_VISUAL( "Dropped Medical", false, 500, COL32( 26, 188, 156, 255 ) );
inline Visual cvarDroppedFood = WRAP_VISUAL( "Dropped Food", false, 500, COL32( 46, 204, 113, 255 ) );
inline Visual cvarDroppedAmmunition = WRAP_VISUAL( "Dropped Ammunition", false, 500, COL32( 241, 196, 15, 255 ) );
inline Visual cvarDroppedTraps = WRAP_VISUAL( "Dropped Traps", false, 500, COL32( 231, 76, 60, 255 ) );
inline Visual cvarDroppedMisc = WRAP_VISUAL( "Dropped Misc", false, 500, COL32( 142, 68, 173, 255 ) );
inline Visual cvarDroppedComponent = WRAP_VISUAL( "Dropped Component", false, 500, COL32( 155, 89, 182, 255 ) );
inline Visual cvarDroppedBlueprint = WRAP_VISUAL( "Dropped Blueprint", false, 500, COL32( 52, 152, 219, 255 ) );
inline Visual cvarDroppedElectrical = WRAP_VISUAL( "Dropped Electrical", false, 500, COL32( 231, 76, 60, 255 ) );
inline Visual cvarDroppedFun = WRAP_VISUAL( "Dropped Fun", false, 500, COL32( 142, 68, 173, 255 ) );
inline CvarI cvarDroppedItemsMaximumDistance = CvarI( H( "Dropped Items Maximum Distance" ), 500 );

inline Cvar cvarUnfocusedRender = Cvar( H( "Unfocused Render" ), false );
inline Cvar cvarBrightMenu = Cvar( H( "Bright Menu" ), false );
inline CvarI cvarMenuKey = CvarI( H( "Menu Key" ), VK_INSERT );
inline CvarI cvarPanicKey = CvarI( H( "Panic Key" ), VK_F11 );
inline CvarI cvarFontSize = CvarI( H( "Font Size" ), 14 );

namespace config {
	void LoadDefaults();
	void Save( const char* name );
	void Load( const char* name );
}