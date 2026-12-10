#include "pch.h"
#include "interaction/windows/windows.h"
#include "cheat/render/render.h"
#include "cheat/collection/collection.h"
#include "cheat/update/update.h"
#include "cheat/syncer/syncer.h"

/*
tSyncer polls Unity's frame counter on a Sleep( 1 ), and since Windows 10 2004
timer resolution is per process - the system wide value is already 1ms because
the game raises it, but a process that has not asked gets the default 15.6ms
granularity. Measured here: Sleep( 1 ) takes a median 15.54ms unraised against
1.50ms raised, so every frame was being noticed up to two frames late and the
camera read with it. timeBeginPeriod is the documented door to this, it just
calls through to here.
*/
extern "C" long __stdcall NtSetTimerResolution( unsigned long desired, unsigned char set, unsigned long* current );

constexpr const static unsigned long cTimerResolution = 5000;    // 0.5ms, in 100ns units

bool lPopulatedClasses;
int lPopulateClassesTries;
bool lRaisedTimerResolution;

struct ClassLookup {
    Il2CppClass** mValue;
    void* mStaticFields;
    uint64_t mIndex;
};

struct ParentLookup {
    Il2CppClass** mStart;
    Il2CppClass** mValue;
    void* mStaticFields;
    int mDepth;
};

ClassLookup lClasses[] = {
    { nullptr, &BaseNetworkable::static_fields, BaseNetworkable_Static_TypeDefinitionIndex },
    { nullptr, &BasePlayer::static_fields, BasePlayer_Static_TypeDefinitionIndex },
    { nullptr, &Graphics::static_fields, ConVar_Graphics_Static_TypeDefinitionIndex },
    { nullptr, &TOD_Sky::static_fields, TOD_Sky_Static_TypeDefinitionIndex },
    { nullptr, &ItemIcon::static_fields, ItemIcon_Static_TypeDefinitionIndex },
    { nullptr, &Canvas::static_fields, Canvas_Static_TypeDefinitionIndex },
    { &Server::klass, &Server::static_fields, ConVar_Server_Static_TypeDefinitionIndex },
    { nullptr, &Client::static_fields, ConVar_Client_Static_TypeDefinitionIndex },
    { nullptr, &GameManager::static_fields, GameManager_Static_TypeDefinitionIndex },
    { nullptr, &CraftingQueue::static_fields, CraftingQueue_Static_TypeDefinitionIndex },
    { nullptr, &World::static_fields, World_Static_TypeDefinitionIndex },
    { nullptr, &StringPool::static_fields, StringPool_TypeDefinitionIndex },
    { nullptr, &Local::static_fields, Local_Static_TypeDefinitionIndex },
    { &MainCamera::klass, &MainCamera::static_fields, MainCamera_TypeDefinitionIndex },
    { &BasePlayer::klass, nullptr, BasePlayer_TypeDefinitionIndex },
    { &ScientistNPC::klass, nullptr, ScientistNPC_TypeDefinitionIndex },
    { &ScientistNPC2::klass, nullptr, ScientistNPC2_TypeDefinitionIndex },
    { &TunnelDweller::klass, nullptr, TunnelDweller_TypeDefinitionIndex },
    { &UnderwaterDweller::klass, nullptr, UnderwaterDweller_TypeDefinitionIndex },
    { &ScarecrowNPC::klass, nullptr, ScarecrowNPC_TypeDefinitionIndex },
    { &GingerbreadNPC::klass, nullptr, GingerbreadNPC_TypeDefinitionIndex },
    { &BaseProjectile::klass, nullptr, BaseProjectile_TypeDefinitionIndex },
    { &BowWeapon::klass, nullptr, BowWeapon_TypeDefinitionIndex },
    { &CrossbowWeapon::klass, nullptr, CrossbowWeapon_TypeDefinitionIndex },
    { &FlintStrikeWeapon::klass, nullptr, FlintStrikeWeapon_TypeDefinitionIndex },
    { &MiniCrossbow::klass, nullptr, MiniCrossbow_TypeDefinitionIndex },
    { &SpinUpWeapon::klass, nullptr, SpinUpWeapon_TypeDefinitionIndex },
    { &ProjectileWeaponMod::klass, nullptr, ProjectileWeaponMod_TypeDefinitionIndex },
    { &CameraMan::klass, nullptr, CameraMan_TypeDefinitionIndex },
    { &LoadingScreen::klass, nullptr, LoadingScreen_TypeDefinitionIndex },
    { &MixerSnapshotManager::klass, nullptr, MixerSnapshotManager_TypeDefinitionIndex },
    { &CraftingQueue::klass, nullptr, CraftingQueue_TypeDefinitionIndex },
    { &BaseLauncher::klass, nullptr, BaseLauncher_TypeDefinitionIndex },
    { &BlowPipeWeapon::klass, nullptr, BlowPipeWeapon_TypeDefinitionIndex }
};

ParentLookup lParentedClasses[] = {
    { &CameraMan::klass, nullptr, &SingletonComponent<CameraMan>::static_fields, 1 },
    { &LoadingScreen::klass, nullptr, &SingletonComponent<LoadingScreen>::static_fields, 1 },
    { &MixerSnapshotManager::klass, nullptr, &SingletonComponent<MixerSnapshotManager>::static_fields, 1 },
    { &CraftingQueue::klass, nullptr, &SingletonComponent<CraftingQueue>::static_fields, 1 } 
};

bool PopulateClasses() {
    static uintptr_t sTypeInfoDefinitionTableAddress = Relative32(
        FindPatternImageRemote( hGameAssembly, S( "48 8B 0D ?? ?? ?? ?? 48 63 D0 ?? ?? ?? ?? 48 85 C9 74 37" ) ), 3 );

    if ( !sTypeInfoDefinitionTableAddress ) 
        return false;

    uintptr_t sTypeInfoDefinitionTable = ReadMemory<uintptr_t>( sTypeInfoDefinitionTableAddress );
    if ( !sTypeInfoDefinitionTable ) 
        return false;

    for ( ClassLookup& lookup : lClasses ) {
        Il2CppClass* klass = ReadMemory<Il2CppClass*>( sTypeInfoDefinitionTable + ( lookup.mIndex * 0x8llu ) );
        if ( !klass ) {
#ifdef DEBUG
            LOG( "Failed to resolve class at index %d\n", lookup.mIndex );
#endif
            return false;
        }

        if ( lookup.mValue ) {
            *lookup.mValue = klass;
        }

        if ( lookup.mStaticFields ) {
            uintptr_t static_fields = klass->static_fields;
            if ( !static_fields ) {
#ifdef DEBUG
                LOG( "Failed to resolve static fields for class at index %d\n", lookup.mIndex );
#endif
                return false;
            }

            *( ( uintptr_t* )lookup.mStaticFields ) = static_fields;
        }
    }

    for ( ParentLookup& lookup : lParentedClasses ) {
        Il2CppClass* klass = *lookup.mStart;

        for ( int depth = 0; depth < lookup.mDepth; depth++ ) {
            klass = klass->parent;
            if ( !klass ) {
#ifdef DEBUG
                LOG( "Failed to resolve parented class at depth %d\n", depth );
#endif
                return false;
            }
        }

        if ( lookup.mValue ) {
            *lookup.mValue = klass;
        }

        if ( lookup.mStaticFields ) {
            uintptr_t static_fields = klass->static_fields;
            if ( !static_fields ) {
#ifdef DEBUG
                LOG( "Failed to resolve static fields for parented class\n" );
#endif
                return false;
            }

            *( ( uintptr_t* )lookup.mStaticFields ) = static_fields;
        }
    }

    return true;
}

void Cleanup() {
    utility::Mutex mutex( &uRunLock );

    while ( uRunning[ 1 ] || uRunning[ 2 ] || uRunning[ 3 ] ) {
        Sleep( 100 );
    }

    for ( int i = 0; i < _countof( uSyncEvents ); i++ ) {
        if ( uSyncEvents[ i ] ) {
            CloseHandle( uSyncEvents[ i ] );
            uSyncEvents[ i ] = nullptr;
        }
    }

    if ( lRaisedTimerResolution ) {
        unsigned long current = 0;
        LI_FN( NtSetTimerResolution )( cTimerResolution, false, &current );
        lRaisedTimerResolution = false;
    }

    wini::Shutdown();
}

void MainThread() {
    crt::init();

    uint32_t processID = wini::GetProcessID( H( "RustClient.exe" ) );
    if ( !processID )
        return;

    if ( !wini::Initialize( processID ) )
        return;

    hGameAssembly = wini::GetModuleBaseAddress( processID, H( "GameAssembly.dll" ) );
    if ( !hGameAssembly )
        return;

    hUnityPlayer = wini::GetModuleBaseAddress( processID, H( "UnityPlayer.dll" ) );
    if ( !hUnityPlayer )
        return;

    while ( !lPopulatedClasses && lPopulateClassesTries++ < 120 ) {
        if ( lPopulatedClasses = PopulateClasses() )
            break;

        Sleep( 1000 );
    }

    if ( !lPopulatedClasses )
        return;

    // Has to be up before tSyncer, every Sleep( 1 ) in it depends on this
    unsigned long current = 0;
    lRaisedTimerResolution = LI_FN( NtSetTimerResolution )( cTimerResolution, true, &current ) >= 0;

    // The workers wait on these, so they are up before any of them runs
    for ( int i = 0; i < _countof( uSyncEvents ); i++ ) {
        uSyncEvents[ i ] = CreateEventA( NULL, FALSE, FALSE, NULL );
    }

    uRunning[ 0 ] = true;

    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )tCollect, NULL, 0, NULL );
    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )tRender, NULL, 0, NULL );
    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )tSyncer, NULL, 0, NULL );

    tUpdate();

    Cleanup();
}

int main() {
    MainThread();

    return 0;
}

bool DllMain( void*, unsigned long fdwReason, void* ) {
    if ( fdwReason == DLL_PROCESS_ATTACH ) {
        CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )MainThread, NULL, 0, NULL );
    }

    else if ( fdwReason == DLL_PROCESS_DETACH ) {
        Cleanup();
        Sleep( 250 );
    }

    return true;
}
