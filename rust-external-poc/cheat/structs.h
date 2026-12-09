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
    BeltItem mBeltItems[ 6 ];
    Unity::Transform* mBoneTransforms[ 18 ];
    Vector3 mBonePositions[ 18 ];
    uint8_t mInventoryFlags;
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

        mLifestate = lifestate;
        mPlayerFlags = playerFlags;

        if ( ( mLifestate != LifeState::Alive || mPlayerFlags & PlayerFlags::Sleeping ) && !force )
            return;

        UpdateBonePositions( force );
    }
};

struct PlayerInfo {
    BasePlayer* mEntity;
    Model* mModel;
    int mLifestate;
    int mPlayerFlags;
    uintptr_t mEyes;
    float mHealth;
    PlayerInput* mInput;
    PlayerWalkMovement* mMovement;
    uint64_t mCurrentTeam;
    uint64_t mActiveItem;
    uint64_t mUserID;
    PlayerInventory* mInventory;
    String* mDisplayName;

    PlayerInfo( BasePlayer* entity, Model* model, int lifestate, int playerFlags, uintptr_t eyes, float health, PlayerInput* input,
        PlayerWalkMovement* movement, uint64_t currentTeam, uint64_t activeItem, uint64_t userID, PlayerInventory* inventory, String* displayName )
        : mEntity( entity ), mModel( model ), mLifestate( lifestate ), mPlayerFlags( playerFlags ), mEyes( eyes ), mHealth( health ), mInput( input ), 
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
};

inline AmmoData uAmmoData[] = {
    { -1211166256, 15.f, 1.f, 0.6f }, // 5.56 Rifle Ammo
    { 1712070256, 15.f, 1.f, 0.6f }, // HV 5.56 Rifle Ammo
    { 605467368, 15.f, 1.f, 0.6f }, // Incendiary 5.56 Rifle Ammo
    { -1321651331, 15.f, 1.25f, 0.6f }, // Explosive 5.56 Rifle Ammo
    { 785728077, 15.f, 1.f, 0.7f }, // Pistol Bullet
    { -1691396643, 15.f, 1.f, 0.7f }, // HV Pistol Ammo
    { 51984655, 15.f, 1.f, 0.7f }, // Incendiary Pistol Bullet
    { -1234735557, 0.f, 0.75f, 0.005f }, // Wooden Arrow
    { -1023065463, 0.f, 0.5f, 0.005f }, // High Velocity Arrow
    { 215754713, 0.f, 0.75f, 0.01f }, // Bone Arrow
    { 14241751, 0.f, 1.f, 0.01f }, // Fire Arrow
    { 588596902, 0.f, 1.f, 1.f }, // Handmade Shell
    { -1685290200, 3.f, 1.f, 1.f }, // 12 Gauge Buckshot
    { -727717969, 10.f, 1.f, 0.6f }, // 12 Gauge Slug
    { -1036635990, 3.f, 1.f, 1.f }, // 12 Gauge Incendiary Shell
    { -2097376851, 0.f, 0.75f, 0.005f }, // Nailgun Nails
    { -274709858, 0.f, 0.75f, 0.005f }, // Wood Dart
    { 2036395619, 0.f, 0.75f, 0.005f }, // Scatter Dart
    { -594596146, 0.f, 0.75f, 0.005f }, // Radiation Dart
    { -963819285, 0.f, 0.75f, 0.005f } // Incapacitate Dart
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
    float mSightAimConeOffset;
    float mHipAimConeScale;
    float mHipAimConeOffset;
};

struct WeaponAmmoData {
    int mItemID;
    float mVelocity;
};

struct WeaponData {
    uint32_t mPrefabID;
    bool mAutomatic;
    float mAimCone;
    RecoilData mRecoil;
    SpreadData mSpread;
    WeaponAmmoData mAmmoData[ 4 ];
};

inline WeaponData uWeaponData[] = {
    { 1978739833, true, 0.2f, // Assault Rifle
        { 1.5f, 2.5f, -2.5f, -3.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 375.f }, // 5.56 Rifle Ammo
            { 1712070256, 450.f }, // HV 5.56 Rifle Ammo
            { 605467368, 225.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 225.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 4096772971, true, 0.2f, // Abyss Assault Rifle
        { 1.5f, 2.5f, -2.5f, -3.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 375.f }, // 5.56 Rifle Ammo
            { 1712070256, 450.f }, // HV 5.56 Rifle Ammo
            { 605467368, 225.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 225.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 1942738569, true, 0.2f, // Ice Assault Rifle
        { 1.5f, 2.5f, -2.5f, -3.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 375.f }, // 5.56 Rifle Ammo
            { 1712070256, 450.f }, // HV 5.56 Rifle Ammo
            { 605467368, 225.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 225.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 1934468549, true, 0.2f, // Jungle Relic Assault Rifle
        { 1.5f, 2.5f, -2.5f, -3.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 375.f }, // 5.56 Rifle Ammo
            { 1712070256, 450.f }, // HV 5.56 Rifle Ammo
            { 605467368, 225.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 225.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 3192146626, true, 0.2f, // Medieval Assault Rifle
        { 1.5f, 2.5f, -2.5f, -3.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 375.f }, // 5.56 Rifle Ammo
            { 1712070256, 450.f }, // HV 5.56 Rifle Ammo
            { 605467368, 225.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 225.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 996318821, false, 0.f, // Blow Pipe
        { 0.f, 0.f, -1.f, -3.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -274709858, 75.f }, // Wood Dart
            { 2036395619, 55.f }, // Scatter Dart
            { -594596146, 55.f }, // Radiation Dart
            { -963819285, 55.f } // Incapacitate Dart
        }
    },
    { 2557812813, false, 0.5f, // Blunderbuss
        { 8.f, 15.f, -10.f, -15.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 588596902, 100.f }, // Handmade Shell
            { -1685290200, 225.f }, // 12 Gauge Buckshot
            { -727717969, 225.f }, // 12 Gauge Slug
            { -1036635990, 100.f } // 12 Gauge Incendiary Shell
        }
    },
    { 1665481300, false, 0.f, // Bolt Action Rifle
        { -4.f, 4.f, -2.f, -3.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 656.25f }, // 5.56 Rifle Ammo
            { 1712070256, 787.5f }, // HV 5.56 Rifle Ammo
            { 605467368, 393.75f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 393.75f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 2836331625, false, 1.f, // Hunting Bow
        { -3.f, 3.f, -3.f, -6.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1234735557, 50.f }, // Wooden Arrow
            { -1023065463, 80.f }, // High Velocity Arrow
            { 215754713, 45.f }, // Bone Arrow
            { 14241751, 40.f } // Fire Arrow
        }
    },
    { 1537401592, false, 0.2f, // Compound Bow
        { -3.f, 3.f, -3.f, -6.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1234735557, 50.f }, // Wooden Arrow
            { -1023065463, 80.f }, // High Velocity Arrow
            { 215754713, 45.f }, // Bone Arrow
            { 14241751, 40.f } // Fire Arrow
        }
    },
    { 2727391082, false, 1.f, // Crossbow
        { -3.f, 3.f, -3.f, -6.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1234735557, 75.f }, // Wooden Arrow
            { -1023065463, 120.f }, // High Velocity Arrow
            { 215754713, 67.5f }, // Bone Arrow
            { 14241751, 60.f } // Fire Arrow
        }
    },
    { 3474489095, false, 0.5f, // Double Barrel Shotgun
        { 8.f, 15.f, -10.f, -15.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 588596902, 100.f }, // Handmade Shell
            { -1685290200, 225.f }, // 12 Gauge Buckshot
            { -727717969, 225.f }, // 12 Gauge Slug
            { -1036635990, 100.f } // 12 Gauge Incendiary Shell
        }
    },
    { 2176761593, true, 3.f, // Eoka Pistol
        { 0.f, 0.f, 0.f, 0.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 588596902, 100.f }, // Handmade Shell
            { -1685290200, 225.f }, // 12 Gauge Buckshot
            { -727717969, 225.f }, // 12 Gauge Slug
            { -1036635990, 100.f } // 12 Gauge Incendiary Shell
        }
    },
    { 636374895, false, 0.75f, // Prototype 17
        { -1.f, 1.f, -2.f, -2.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 300.f }, // Pistol Bullet
            { -1691396643, 400.f }, // HV Pistol Ammo
            { 51984655, 225.f } // Incendiary Pistol Bullet
        }
    },
    { 2154182718, false, 0.5f, // High Caliber Revolver
        { -2.f, 2.f, -15.f, -16.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 506.25f }, // 5.56 Rifle Ammo
            { 1712070256, 607.5f }, // HV 5.56 Rifle Ammo
            { 605467368, 303.75f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 303.75f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 3459133190, true, 0.2f, // HMLMG
        { -1.25f, -2.5f, -3.f, -4.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 525.f }, // 5.56 Rifle Ammo
            { 1712070256, 630.f }, // HV 5.56 Rifle Ammo
            { 605467368, 315.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 315.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 2620171289, false, 0.f, // L96 Rifle
        { -2.f, 2.f, -1.f, -1.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 1125.f }, // 5.56 Rifle Ammo
            { 1712070256, 1350.f }, // HV 5.56 Rifle Ammo
            { 605467368, 675.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 675.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 1400027705, false, 1.f, // Legacy bow
        { -3.f, 3.f, -3.f, -6.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1234735557, 50.f }, // Wooden Arrow
            { -1023065463, 80.f }, // High Velocity Arrow
            { 215754713, 45.f }, // Bone Arrow
            { 14241751, 40.f } // Fire Arrow
        }
    },
    { 844375121, true, 0.2f, // LR-300 Assault Rifle
        { -0.5f, 0.5f, -2.f, -3.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 562.5f }, // 5.56 Rifle Ammo
            { 1712070256, 675.f }, // HV 5.56 Rifle Ammo
            { 605467368, 337.5f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 337.5f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 1440914039, true, 0.2f, // M249
        { 1.25f, 2.25f, -3.f, -4.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 487.5f }, // 5.56 Rifle Ammo
            { 1712070256, 585.f }, // HV 5.56 Rifle Ammo
            { 605467368, 292.5f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 292.5f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 1517089664, false, 0.1f, // M39 Rifle
        { 1.5f, 2.5f, -3.f, -4.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 468.75f }, // 5.56 Rifle Ammo
            { 1712070256, 562.5f }, // HV 5.56 Rifle Ammo
            { 605467368, 281.25f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 281.25f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 2416998201, false, 0.f, // M4 Shotgun
        { 2.f, 4.f, -7.f, -10.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 588596902, 130.f }, // Handmade Shell
            { -1685290200, 292.5f }, // 12 Gauge Buckshot
            { -727717969, 292.5f }, // 12 Gauge Slug
            { -1036635990, 130.f } // 12 Gauge Incendiary Shell
        }
    },
    { 2293870814, false, 1.f, // M92 Pistol
        { -1.f, 1.f, -7.f, -8.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 300.f }, // Pistol Bullet
            { -1691396643, 400.f }, // HV Pistol Ammo
            { 51984655, 225.f } // Incendiary Pistol Bullet
        }
    },
    { 4274044420, false, 1.f, // Mini Crossbow
        { -3.f, 3.f, -3.f, -6.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1234735557, 55.f }, // Wooden Arrow
            { -1023065463, 88.f }, // High Velocity Arrow
            { 215754713, 49.5f }, // Bone Arrow
            { 14241751, 44.f } // Fire Arrow
        }
    },
    { 4007138847, true, 0.8f, // Minigun
        { 0.f, 0.f, -0.5f, -1.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 525.f }, // 5.56 Rifle Ammo
            { 1712070256, 630.f }, // HV 5.56 Rifle Ammo
            { 605467368, 315.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 315.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 2545523575, true, 0.5f, // MP5A4
        { -1.f, 1.f, -1.f, -3.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 270.f }, // Pistol Bullet
            { -1691396643, 360.f }, // HV Pistol Ammo
            { 51984655, 202.5f } // Incendiary Pistol Bullet
        }
    },
    { 4279856314, false, 0.75f, // Nailgun
        { -1.f, 1.f, -3.f, -6.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -2097376851, 50.f } // Nailgun Nails
        }
    },
    { 2696589892, false, 1.f, // Waterpipe Shotgun
        { 4.f, 8.f, -10.f, -14.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 588596902, 100.f }, // Handmade Shell
            { -1685290200, 225.f }, // 12 Gauge Buckshot
            { -727717969, 225.f }, // 12 Gauge Slug
            { -1036635990, 100.f } // 12 Gauge Incendiary Shell
        }
    },
    { 3305012504, false, 0.5f, // Python Revolver
        { -2.f, 2.f, -15.f, -16.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 300.f }, // Pistol Bullet
            { -1691396643, 400.f }, // HV Pistol Ammo
            { 51984655, 225.f } // Incendiary Pistol Bullet
        }
    },
    { 2477536592, false, 0.75f, // Revolver
        { -1.f, 1.f, -3.f, -6.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 300.f }, // Pistol Bullet
            { -1691396643, 400.f }, // HV Pistol Ammo
            { 51984655, 225.f } // Incendiary Pistol Bullet
        }
    },
    { 554582418, false, 0.f, // Pump Shotgun
        { 4.f, 8.f, -10.f, -14.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 588596902, 100.f }, // Handmade Shell
            { -1685290200, 225.f }, // 12 Gauge Buckshot
            { -727717969, 225.f }, // 12 Gauge Slug
            { -1036635990, 100.f } // 12 Gauge Incendiary Shell
        }
    },
    { 563371667, false, 0.75f, // Semi-Automatic Pistol
        { -1.f, 1.f, -2.f, -2.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 300.f }, // Pistol Bullet
            { -1691396643, 400.f }, // HV Pistol Ammo
            { 51984655, 225.f } // Incendiary Pistol Bullet
        }
    },
    { 4231282088, false, 0.25f, // Semi-Automatic Rifle
        { -0.5f, 0.5f, -2.f, -3.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 375.f }, // 5.56 Rifle Ammo
            { 1712070256, 450.f }, // HV 5.56 Rifle Ammo
            { 605467368, 225.f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 225.f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 4228529517, false, 0.25f, // SKS
        { -0.3f, 0.3f, -3.f, -3.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { -1211166256, 468.75f }, // 5.56 Rifle Ammo
            { 1712070256, 562.5f }, // HV 5.56 Rifle Ammo
            { 605467368, 281.25f }, // Incendiary 5.56 Rifle Ammo
            { -1321651331, 281.25f } // Explosive 5.56 Rifle Ammo
        }
    },
    { 3759841439, true, 0.5f, // Custom SMG
        { -1.f, 1.f, -1.5f, -2.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 240.f }, // Pistol Bullet
            { -1691396643, 320.f }, // HV Pistol Ammo
            { 51984655, 180.f } // Incendiary Pistol Bullet
        }
    },
    { 1877401463, false, 0.f, // Spas-12 Shotgun
        { 4.f, 8.f, -10.f, -14.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 588596902, 100.f }, // Handmade Shell
            { -1685290200, 225.f }, // 12 Gauge Buckshot
            { -727717969, 225.f }, // 12 Gauge Slug
            { -1036635990, 100.f } // 12 Gauge Incendiary Shell
        }
    },
    { 4251501342, true, 0.5f, // Handmade SMG
        { -1.f, 1.f, -2.f, -2.5f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 150.f }, // Pistol Bullet
            { -1691396643, 200.f }, // HV Pistol Ammo
            { 51984655, 112.5f } // Incendiary Pistol Bullet
        }
    },
    { 3243900999, true, 0.5f, // Thompson
        { -1.f, 1.f, -1.5f, -2.f },
        { 1.f, 0.f, 1.f, 0.f }, {
            { 785728077, 300.f }, // Pistol Bullet
            { -1691396643, 400.f }, // HV Pistol Ammo
            { 51984655, 225.f } // Incendiary Pistol Bullet
        }
    }
};

inline WeaponData* GetWeaponData( uint32_t prefabID ) {
    for ( WeaponData& weaponData : uWeaponData ) {
        if ( prefabID == weaponData.mPrefabID ) {
            return &weaponData;
        }
    }

    return nullptr;
}

inline WeaponAmmoData* GetWeaponAmmoData( WeaponData* weaponData, int itemid ) {
    for ( WeaponAmmoData& weaponAmmoData : weaponData->mAmmoData ) {
        if ( weaponAmmoData.mItemID == itemid ) {
            return &weaponAmmoData;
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
    WeaponAmmoData* mWeaponAmmoData;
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
        mInput = playerInfo->mInput;
        mEyes = playerInfo->mEntity->_Geteyes( playerInfo->mEyes );
        mInventory = playerInfo->mInventory;
        mMovement = playerInfo->mMovement;
    }

    bool Valid() {
        return ( uTimer.GetElapsed() - mTime ) < 1000;
    }
};

inline LocalPlayer uLocalPlayer;