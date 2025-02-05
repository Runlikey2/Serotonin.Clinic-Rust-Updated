#pragma once

#include "../include/spsc-queue.h"
#include "../common.h"
#include "../sdk/sdk.h"
#include "prefab_id.h"
#include "registry.h"

struct Entity {
    int mID;
    CachedTransform mCachedTransform;
    Vector3 mPosition;
    Vector3 mPreviousPosition;
    bool mParented;
    bool mDestroyed;

    Entity( int id, CachedTransform cachedTransform, Vector3 position, bool parented ) :
        mID( id ), mCachedTransform( cachedTransform ), mPosition( position ), mPreviousPosition( position ), mParented( parented ), mDestroyed( false ) {};
};

struct HEntity : Entity {
    int mLifestate;
    float mHealth;

    HEntity( int id, CachedTransform cachedTransform, Vector3 position, bool parented, int lifestate, float health ) :
        Entity( id, cachedTransform, position, parented ), mLifestate( lifestate ), mHealth( health ) {};
};

struct IEntity : Entity {
    String mName;
    int mAmount;
    int mCategory;

    IEntity( int id, CachedTransform cachedTransform, Vector3 position, bool parented, String* name, int amount, int category ) :
        Entity( id, cachedTransform, position, parented ), mAmount( amount ), mCategory( category ) {
        name->Copy( &mName );
    };
};

enum Bones {
    neck = 46,
    head = 47,
    spine1 = 18,
    spine4 = 22,
    l_clavicle = 23,
    r_clavicle = 54,
    l_upperarm = 24,
    r_upperarm = 55,
    l_forearm = 25,
    r_forearm = 56,
    l_hand = 26,
    r_hand = 57,
    l_hip = 1,
    r_hip = 13,
    l_knee = 2,
    r_knee = 14,
    l_foot = 3,
    r_foot = 15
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

struct Player {
    static inline uint8_t sCacheBuffer[ 2048 ];

    int mID;
    BasePlayer* mEntity;
    int mTeamID;
    int mLifestate;
    int mPlayerFlags;
    String mName;
    int mActiveItem;
    BeltItem mBeltItems[ 6 ];
    uintptr_t mCachedTransforms[ 18 ];
    Vector3 mBonePositions[ 18 ];

    Player() {
        memset( this, 0, sizeof( Player ) );
        mActiveItem = -1;
    }

    void UpdateBonePositions() {
        TransformData transformData;
        int maximum = 0, indices[ 18 ];
        for ( int i = 0; i < _countof( mBonePositions ); i++ ) {
            TransformAccess transformAccess = ReadMemory<TransformAccess>( mCachedTransforms[ i ] + 0x38 );
            if ( transformAccess.mIndex > maximum ) {
                maximum = transformAccess.mIndex;
            }

            if ( i == 0 ) {
                transformData = ReadMemory<TransformData>( transformAccess.mHierarchyAddress + 0x18 );
            }

            indices[ i ] = transformAccess.mIndex;
        }

        TransformInternal batch = TransformInternal( transformData );

        if ( batch.LoadBuffers( maximum ) ) {
            for ( int j = 0; j < _countof( mBonePositions ); j++ ) {
                mBonePositions[ j ] = batch.get_positionLoaded( indices[ j ] );
            }
        }
    }

    void Update( bool force = false ) {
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

        UpdateBonePositions();
    }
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
    ImVector<HEntity> mVehicles;
    ImVector<HEntity> mAnimals;
    ImVector<Entity> mLoot;
    ImVector<HEntity> mTraps;
    ImVector<IEntity> mDroppedItems;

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

inline EntityRegistry rEntities;

inline Vector3* pCameraPosition;
inline Vector3* pCameraForward;