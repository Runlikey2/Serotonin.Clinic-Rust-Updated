#pragma once

#include "../sdk/sdk.h"
#include "../config/config.h"
#include "prefab_id.h"

struct Entity {
    uint8_t mID;
    int mFlags;
    CachedTransform mCachedTransform;
    Vector3 mPosition;
    Vector3 mPreviousPosition;
    bool mParented;
    bool mDestroyed;

    Entity( int id, int flags, const CachedTransform& cachedTransform, Vector3 position, bool parented ) :
        mID( id ), mFlags( flags ), mCachedTransform( cachedTransform ), mPosition( position ), mPreviousPosition( position ), mParented( parented ), mDestroyed( false ) {};
};

struct HEntity : Entity {
    int mLifestate;
    float mHealth;

    HEntity( int id, int flags, const CachedTransform& cachedTransform, Vector3 position, bool parented, int lifestate, float health ) :
        Entity( id, flags, cachedTransform, position, parented ), mLifestate( lifestate ), mHealth( health ) {};
};

struct IEntity : Entity {
    String mName;
    int mAmount;
    int mCategory;
    int mItemId;

    IEntity( int id, int flags, const CachedTransform& cachedTransform, Vector3 position, bool parented, String* name, int amount, int category, int itemId ) :
        Entity( id, flags, cachedTransform, position, parented ), mAmount( amount ), mCategory( category ), mItemId( itemId ) {
        name->Copy( &mName );
    };
};

struct NEntity : Entity {
    String mName;

    NEntity( int id, int flags, const CachedTransform& cachedTransform, Vector3 position, bool parented, String* name ) :
        Entity( id, flags, cachedTransform, position, parented ) {
        if ( name ) {
            name->Copy( &mName );
        }

        else {
            mName._stringLength = -1;
        }
    };
};

struct HackableCrate : Entity {
    bool mHacked;
    bool mHacking;
    String mText;

    HackableCrate( int id, int flags, CachedTransform cachedTransform, Vector3 position, bool parented, bool hacked, bool hacking, String* text ) :
        Entity( id, flags, cachedTransform, position, parented ), mHacked( hacked ), mHacking( hacking ) {
        if ( hacking )
            text->Copy( &mText );
    };
};

struct ToolCupboard : Entity {
    int mDays;
    int mHours;
    int mMinutes;

    ToolCupboard( int id, int flags, CachedTransform cachedTransform, Vector3 position, bool parented, int days, int hours, int minutes ) :
        Entity( id, flags, cachedTransform, position, parented ), mDays( days ), mHours( hours ), mMinutes( minutes ) {};
};

struct EntityInfo {
    BaseNetworkable* mEntity;
    uintptr_t mCachedPtr;
    BaseEntity* mParentEntity;
    int mFlags;
    int mLifestate;
    float mHealth;

    EntityInfo( BaseNetworkable* entity, uintptr_t cachedPtr, BaseEntity* parentEntity, int flags, int lifestate, float health ) :
        mEntity( entity ), mCachedPtr( cachedPtr ), mParentEntity( parentEntity ), mFlags( flags ), mLifestate( lifestate ), mHealth( health ) {};
};

struct EntityListing {
    char mName[ 32 ];
    Visual* mVisual;
    void( *mRenderCallback )( Entity*, EntityListing*, Visual*, Vector2*, float );

    EntityListing() {};
    EntityListing( const char* name, Visual* visual, void( *callback )( Entity*, EntityListing*, Visual*, Vector2*, float ) ) {
        int length = crt::strlen( name );
        memcpy( mName, name, length );
        mName[ length ] = '\0';
        mVisual = visual;
        mRenderCallback = callback;
    }
};

inline uint32_t uRaidEffects[] = {
    PREFAB( "assets/prefabs/weapons/rocketlauncher/effects/rocket_explosion.prefab" ),
    PREFAB( "assets/prefabs/weapons/rocketlauncher/effects/rocket_explosion_incendiary.prefab" ),
    PREFAB( "assets/bundled/prefabs/fx/impacts/additive/explosion.prefab" ),
    PREFAB( "assets/prefabs/tools/c4/effects/c4_explosion.prefab" ),
    PREFAB( "assets/prefabs/weapons/satchelcharge/effects/satchel-charge-explosion.prefab" ),
    PREFAB( "assets/prefabs/ammo/40mmgrenade/effects/40mm_he_explosion.prefab" ),
    PREFAB( "assets/content/vehicles/mlrs/effects/pfx_mlrs_rocket_explosion_ground.prefab" )
};

struct Raid {
    Vector3 mPosition;
    char mLocation[ 8 ];
    uint64_t mActiveTime = UINT64_MAX;
    uint16_t mEffects[ _countof( uRaidEffects ) ];

    Raid() {};
    Raid( Vector3 position, float time, int effect ) : mPosition( position ), mActiveTime( time ) {
        memset( mEffects, 0, sizeof( mEffects ) );
        MapHelper::PositionToString( position, mLocation, sizeof( mLocation ) );
        mEffects[ effect ]++;
    }
};

inline Raid uRaids[ 128 ];

enum Bones {
    pelvis = 0,
    neck = 52,
    head = 53,
    spine1 = 20,
    spine2 = 21,
    spine3 = 22,
    spine4 = 23,
    l_clavicle = 24,
    r_clavicle = 60,
    l_upperarm = 25,
    r_upperarm = 61,
    l_forearm = 26,
    r_forearm = 62,
    l_hand = 29,
    r_hand = 65,
    l_hip = 1,
    r_hip = 14,
    l_knee = 3,
    r_knee = 16,
    l_foot = 4,
    r_foot = 17
};

static int gSkeletonBones[] = {
    neck,
    head,
    spine1, spine4,
    l_clavicle, r_clavicle,
    l_upperarm, r_upperarm,
    l_forearm, r_forearm,
    l_hand, r_hand,
    l_hip, r_hip,
    l_knee, r_knee,
    l_foot, r_foot
};

/*
Scientist gen2 is a different rig, the same bones sit at these indices
*/
static int gSkeletonBonesNpc2[] = {
    46, 47,     // neck, head
    14, 17,     // spine1, spine4
    18, 54,     // l_clavicle, r_clavicle
    19, 55,     // l_upperarm, r_upperarm
    20, 56,     // l_forearm, r_forearm
    23, 59,     // l_hand, r_hand
    1, 8,       // l_hip, r_hip
    3, 10,      // l_knee, r_knee
    4, 11       // l_foot, r_foot
};

// l_hip, spine3, spine4 for the charge and launcher checks
static int gInventoryBones[] = { l_hip, spine3, spine4 };
static int gInventoryBonesNpc2[] = { 1, 16, 17 };

struct CachedPlayer {

};

struct BeltItem {
    bool mPresent;
    bool mActive;
    String mName;
    int mAmount;

    BeltItem() {};
    BeltItem( bool present, bool active, String* name, int amount ) : mPresent( present ), mActive( active ), mAmount( amount ) {
        name->Copy( &mName );
    }
};

enum InventoryFlags {
    SatchelCharge = 1,
    TimedExplosive = 2,
    RocketLauncher = 4
};

struct Player {
    static inline uint8_t sCacheBuffer[ 0x1000 ];

    int mID;
    BasePlayer* mEntity;
    uint64_t mUserID;
    int mTeamID;
    int mLifestate;
    int mPlayerFlags;
    String mName;
    int mActiveItem;
    float mHealth;
    float mMaxHealth;
    BeltItem mBeltItems[ 6 ];
    Unity::Transform* mBoneTransforms[ 18 ];
    Vector3 mBonePositions[ 18 ];
    uint8_t mInventoryFlags;
    bool mNpc2;
    bool mDestroyed;

    Player() {
        memset( this, 0, sizeof( Player ) );
        mActiveItem = -1;
    }

    void UpdateBonePositions( bool initial ) {
        TransformData transformData;
        int maximum = 0, indices[ 18 ];
        for ( int i = 0; i < _countof( mBonePositions ); i++ ) {
            Unity::Transform* transform = mBoneTransforms[ i ];
            if ( !transform )
                return;

            Unity::TransformAccess transformAccess = transform->GetTransformAccess();
            if ( !transformAccess.Valid() )
                return;

            if ( transformAccess.m_Index > maximum ) {
                maximum = transformAccess.m_Index;
            }

            if ( i == 0 ) {
                transformData = transformAccess.m_Hierarchy->GetTransformData();
                if ( !transformData.Valid() )
                    return;
            }

            indices[ i ] = transformAccess.m_Index;
        }

        TransformInternal batch = TransformInternal( transformData );
        batch.LoadBuffers( maximum );

        for ( int j = 0; j < _countof( mBonePositions ); j++ ) {
            if ( j == 0 && !initial ) {
                Vector3 position = batch.get_positionLoaded( indices[ j ] );
                if ( position.Empty() || ( position.DistanceSquared( mBonePositions[ j ] ) > _pow2f( 100.f ) ) ) {
                    mDestroyed = true;
                    break;
                }

                else {
                    mBonePositions[ j ] = position;
                }
                    
                continue;
            }

            mBonePositions[ j ] = batch.get_positionLoaded( indices[ j ] );
        }
    }

    void Update( bool force = false ) {
        if ( mDestroyed )
            return;

        auto [ lifestate, playerFlags ] =
            ReadMemory<int, int>(
                mEntity, {
                    Offsets::BaseCombatEntity::lifestate,
                    Offsets::BasePlayer::playerFlags,
                }, sCacheBuffer );

        mLifestate = BasePlayer::_Decryptlifestate( lifestate );
        // Gen2 is not a BasePlayer, it has no flags
        mPlayerFlags = mNpc2 ? 0 : BasePlayer::_DecryptplayerFlags( playerFlags );

        if ( ( mLifestate != LifeState::Alive || mPlayerFlags & PlayerFlags::Sleeping ) && !force )
            return;

        UpdateBonePositions( force );
    }
};

struct PlayerInfo {
    BasePlayer* mEntity;
    Il2CppClass* mKlass;
    Model* mModel;
    int mLifestate;
    int mPlayerFlags;
    uint64_t mEyes;
    float mHealth;
    float mMaxHealth;
    uint64_t mInput;
    uint64_t mMovement;
    uint64_t mCurrentTeam;
    uint64_t mActiveItem;
    uint64_t mUserID;
    PlayerInventory* mInventory;
    uint64_t mDisplayName;

    PlayerInfo( BasePlayer* entity, Il2CppClass* klass, Model* model, int lifestate, int playerFlags, uint64_t eyes, float health, float maxHealth, uint64_t input,
        uint64_t movement, uint64_t currentTeam, uint64_t activeItem, uint64_t userID, PlayerInventory* inventory, uint64_t displayName )
        : mEntity( entity ), mKlass( klass ), mModel( model ), mLifestate( lifestate ), mPlayerFlags( playerFlags ), mEyes( eyes ), mHealth( health ), mMaxHealth( maxHealth ), mInput( input ), 
        mMovement( movement ), mCurrentTeam( currentTeam ), mActiveItem( activeItem ), mUserID( userID ), mInventory( inventory ), mDisplayName( displayName ) {};
};

enum class MessageType : uint8_t {
    Entities,
    Players
};

struct Message {
    MessageType mType;
};

struct Entities : Message {
    ImVector<Entity> mResources;
    ImVector<Entity> mCollectables;
    ImVector<Entity> mBerries;
    ImVector<HEntity> mVehicles;
    ImVector<HEntity> mAnimals;
    ImVector<Entity> mDeployables;
    ImVector<Entity> mBarrels;
    ImVector<Entity> mCrates;
    ImVector<HackableCrate> mHackableCrates;
    ImVector<ToolCupboard> mToolCupboards;
    ImVector<Entity> mSupplyDrops;
    ImVector<HEntity> mTraps;
    ImVector<IEntity> mDroppedItems;
    ImVector<NEntity> mNamedEntities;

    Entities() {
        mType = MessageType::Entities;
    }
};

struct Players : Message {
    ImVector<Player> mPlayers;
    ImVector<Player> mScientists;

    Players() {
        mType = MessageType::Players;
    }
};

struct AmmoData {
    int mItemID;
    float mInitialDistance;
    float mGravityModifier;
    float mDrag;
    float mVelocity;
};

inline AmmoData uAmmoData[] = {
    { -1211166256, 15.f, 1.f, 0.6f, 375.f }, // 5.56 Rifle Ammo
    { 1712070256, 15.f, 1.f, 0.6f, 450.f }, // HV 5.56 Rifle Ammo
    { 605467368, 15.f, 1.f, 0.6f, 225.f }, // Incendiary 5.56 Rifle Ammo
    { -1321651331, 15.f, 1.25f, 0.6f, 225.f }, // Explosive 5.56 Rifle Ammo
    { 785728077, 15.f, 1.f, 0.7f, 300.f }, // Pistol Bullet
    { -1691396643, 15.f, 1.f, 0.7f, 400.f }, // HV Pistol Ammo
    { 51984655, 15.f, 1.f, 0.7f, 225.f }, // Incendiary Pistol Bullet
    { -1234735557, 0.f, 0.75f, 0.005f, 50.f }, // Wooden Arrow
    { -1023065463, 0.f, 0.5f, 0.005f, 80.f }, // High Velocity Arrow
    { 215754713, 0.f, 0.75f, 0.01f, 45.f }, // Bone Arrow
    { 14241751, 0.f, 1.f, 0.01f, 40.f }, // Fire Arrow
    { 588596902, 0.f, 1.f, 1.f, 100.f }, // Handmade Shell
    { -1685290200, 3.f, 1.f, 1.f, 225.f }, // 12 Gauge Buckshot
    { -727717969, 10.f, 1.f, 0.6f, 225.f }, // 12 Gauge Slug
    { -1036635990, 3.f, 1.f, 1.f, 100.f }, // 12 Gauge Incendiary Shell
    { -2097376851, 0.f, 0.75f, 0.005f, 50.f }, // Nailgun Nails
    { -274709858, 0.f, 0.75f, 0.005f, 75.f }, // Wood Dart
    { 2036395619, 0.f, 0.75f, 0.005f, 55.f }, // Scatter Dart
    { -594596146, 0.f, 0.75f, 0.005f, 55.f }, // Radiation Dart
    { -963819285, 0.f, 0.75f, 0.005f, 55.f } // Incapacitate Dart
};

inline AmmoData* GetAmmoData( int itemid ) {
    for ( AmmoData& ammoData : uAmmoData ) {
        if ( itemid == ammoData.mItemID ) {
            return &ammoData;
        }
    }

    return nullptr;
}

struct RecoilData {
    float mYawMin;
    float mYawMax;
    float mPitchMin;
    float mPitchMax;
};

struct SpreadData {
    float mSightAimConeScale;
    float mHipAimConeScale;
};

struct WeaponData {
    uint32_t mPrefabID;
    bool mAutomatic;
    float mAimCone;
    RecoilData mRecoil;
    SpreadData mSpread;
};

struct PrefabName {
    uint32_t mPrefabID;
    String mName;
};

inline PrefabName uPrefabNames[ 64 ];
inline int uPrefabNameCount = 0;

inline String* GetPrefabName( uint32_t prefabID ) {
    for ( int i = 0; i < uPrefabNameCount; i++ ) {
        PrefabName& prefabName = uPrefabNames[ i ];
        if ( prefabID == prefabName.mPrefabID ) {
            return &prefabName.mName;
        }
    }

    return nullptr;
}

inline WeaponData uWeaponData[ 64 ];
inline int uWeaponDataCount = 0;

inline WeaponData* GetWeaponData( uint32_t prefabID ) {
    for ( int i = 0; i < uWeaponDataCount; i++ ) {
        WeaponData& weaponData = uWeaponData[ i ];
        if ( prefabID == weaponData.mPrefabID ) {
            return &weaponData;
        }
    }

    return nullptr;
}

inline utility::Timer<TimeUnit::milliseconds> uTimer;

struct LocalPlayer {
    uint64_t mTime;
    BasePlayer* mEntity;
    uint64_t mTeamID;
    PlayerInput* mInput;
    PlayerEyes* mEyes;
    PlayerInventory* mInventory;
    BaseMovement* mMovement;
    BaseProjectile* mBaseProjectile;
    Il2CppClass* mBaseProjectileClass;
    RecoilData* mRecoilData;
    SpreadData* mSpreadData;
    float mVelocity;
    AmmoData* mAmmoData;
    bool mAutomatic;
    float mAimCone;
    float mVelocityScale;
    float mRecoilScale;
    float mSpreadScale[ 2 ];

    LocalPlayer() {};
    LocalPlayer( PlayerInfo* playerInfo ) {
        memset( this, 0, sizeof( LocalPlayer ) );
        mTime = uTimer.GetElapsed();
        mEntity = playerInfo->mEntity;
        mTeamID = playerInfo->mCurrentTeam;
        mInput = BasePlayer::_Resolveinput( playerInfo->mInput );
        mEyes = BasePlayer::_Resolveeyes( playerInfo->mEyes );
        mInventory = playerInfo->mInventory;
        mMovement = BasePlayer::_Resolvemovement( playerInfo->mMovement );
    }

    bool Valid() {
        return ( uTimer.GetElapsed() - mTime ) < 1000;
    }
};

inline LocalPlayer uLocalPlayer;