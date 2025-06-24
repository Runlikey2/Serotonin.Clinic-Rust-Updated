#include "pch.h"
#include "interaction/windows/windows.h"
#include "interaction/crocus/crocus.h"
#include "interaction/crocus/sdk/CoreSDK.h"
#include "interaction/crocus/sdk/Watch.h"
#include "cheat/render/render.h"
#include "cheat/collection/collection.h"
#include "cheat/update/update.h"
#include "cheat/syncer/syncer.h"

bool lPopulatedClasses;
int lPopulateClassesTries;

struct ClassLookup {
    Il2CppClass** mValue;
    void* mStaticFields;
    uint64_t mIndex;
};

struct ParentLookup {
    Il2CppClass** mStart;
    Il2CppClass** mValue;
    void* mStaticFields;
    int mCount;
};

ClassLookup lClasses[] = {
    { nullptr, &BaseNetworkable::static_fields, BaseNetworkable_Static_TypeDefinitionIndex },
    { nullptr, &BasePlayer::static_fields, BasePlayer_Static_TypeDefinitionIndex },
    { nullptr, &Graphics::static_fields, ConVar_Graphics_Static_TypeDefinitionIndex },
    { nullptr, &TOD_Sky::static_fields, TOD_Sky_Static_TypeDefinitionIndex },
    { nullptr, &ItemIcon::static_fields, ItemIcon_Static_TypeDefinitionIndex },
    { nullptr, &CameraUpdateHook::static_fields, CameraUpdateHook_Static_TypeDefinitionIndex },
    { nullptr, &Server::static_fields, ConVar_Server_Static_TypeDefinitionIndex },
    { nullptr, &Client::static_fields, ConVar_Client_Static_TypeDefinitionIndex },
    { nullptr, &GameManager::static_fields, GameManager_Static_TypeDefinitionIndex },
    { nullptr, &CraftingQueue::static_fields, CraftingQueue_Static_TypeDefinitionIndex },
    { nullptr, &World::static_fields, World_Static_TypeDefinitionIndex },
    { nullptr, &StringPool::static_fields, StringPool_TypeDefinitionIndex },
    { &MainCamera::klass, &MainCamera::static_fields, MainCamera_TypeDefinitionIndex },
    { &BasePlayer::klass, nullptr, BasePlayer_TypeDefinitionIndex },
    { &ScientistNPC::klass, nullptr, ScientistNPC_TypeDefinitionIndex },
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
    { &FreeableLootContainer::klass, nullptr, FreeableLootContainer_TypeDefinitionIndex },
    { &BaseLauncher::klass, nullptr, BaseLauncher_TypeDefinitionIndex },
    { &BlowPipeWeapon::klass, nullptr, BlowPipeWeapon_TypeDefinitionIndex }
};

ParentLookup lParentedClasses[] = {
    { &MainCamera::klass, nullptr, &SingletonComponent<RustCamera>::static_fields, 2 },
    { &CameraMan::klass, nullptr, &SingletonComponent<CameraMan>::static_fields, 1 },
    { &LoadingScreen::klass, nullptr, &SingletonComponent<LoadingScreen>::static_fields, 1 },
    { &MixerSnapshotManager::klass, nullptr, &SingletonComponent<MixerSnapshotManager>::static_fields, 1 },
    { &CraftingQueue::klass, nullptr, &SingletonComponent<CraftingQueue>::static_fields, 1 } 
};

bool PopulateClasses() {
    static uintptr_t sTypeInfoDefinitionTableAddress = Relative32( 
        FindPatternImageRemote( hGameAssembly, S( "\x48\xF7\xE1\x48\x8B\xCA\x48\xC1\xE9\x04\xBA\x08\x00\x00\x00" ) ) + 21, 3 );

    if ( !sTypeInfoDefinitionTableAddress ) 
        return false;

    uintptr_t sTypeInfoDefinitionTable = ReadMemory<uintptr_t>( sTypeInfoDefinitionTableAddress );
    if ( !sTypeInfoDefinitionTable ) 
        return false;

    for ( ClassLookup& lookup : lClasses ) {
        Il2CppClass* klass = ReadMemory<Il2CppClass*>( sTypeInfoDefinitionTable + ( lookup.mIndex * 0x8llu ) );

        if ( lookup.mValue ) {
            *lookup.mValue = klass;
        }

        if ( lookup.mStaticFields ) {
            *( ( uintptr_t* )lookup.mStaticFields ) = klass->static_fields;
        }
    }

    for ( int k = 0; k < _countof( lClasses ); k++ ) {
        ClassLookup* lookup = &lClasses[ k ];

        if ( ( lookup->mStaticFields && !*( uintptr_t* )lookup->mStaticFields ) || ( lookup->mValue && !*lookup->mValue ) ) {
#ifdef DEBUG
            LOG( "Failed to resolve index %d\n", k );
            continue;
#else
            return false;
#endif
        }
    }

    for ( int l = 0; l < _countof( lParentedClasses ); l++ ) {
        ParentLookup* lookup = &lParentedClasses[ l ];
        Il2CppClass* klass = *lookup->mStart;

        for ( int m = 0; m < lookup->mCount; m++ ) {
            if ( !klass ) {
                break;
            }

            klass = klass->parent;
        }

        if ( klass ) {
            if ( lookup->mValue ) {
                *lookup->mValue = klass;
            }

            if ( lookup->mStaticFields ) {
                *( ( uintptr_t* )lookup->mStaticFields ) = klass->static_fields;
            }
        }
    }

    for ( int n = 0; n < _countof( lParentedClasses ); n++ ) {
        ParentLookup* lookup = &lParentedClasses[ n ];

        if ( ( lookup->mStaticFields && !*( uintptr_t* )lookup->mStaticFields ) || ( lookup->mValue && !*lookup->mValue ) ) {
            return false;
        }
    }

    return true;
}

void Cleanup() {
    utility::Mutex mutex( &uRunLock );

    while ( uRunning[ 1 ] || uRunning[ 2 ] || uRunning[ 3 ] ) {
        Sleep( 100 );
    }

    Watch_SetProcess( 0 );
}

int main() {
    crt::init();

    uint32_t processID = wini::GetProcessID( H( "RustClient.exe" ) );
    if ( !processID ) 
        return 1;

    if ( !crocus::Initialize( processID ) )
        return 2;

    hGameAssembly = crocus::GetModuleBaseAddress( processID, H( "GameAssembly.dll" ) );
    if ( !hGameAssembly ) 
        return 3;

    hUnityPlayer = crocus::GetModuleBaseAddress( processID, H( "UnityPlayer.dll" ) );
    if ( !hUnityPlayer ) 
        return 4;

    while ( !lPopulatedClasses && lPopulateClassesTries++ < 120 ) {
        if ( lPopulatedClasses = PopulateClasses() )
            break;

        Sleep( 1000 );
    }

    if ( !lPopulatedClasses )
        return 5;

    uRunning[ 0 ] = true;

    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )tCollect, NULL, 0, NULL );
    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )tRender, NULL, 0, NULL );

#ifndef WATCH
    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )tSyncer, NULL, 0, NULL );
#endif

    tUpdate();
    
    Cleanup();

    return 0;
}

static uintptr_t lCallGadget;

static uint8_t lKiUserExceptionDispatcherStub[ 38 ] = {
    0xFC, 0x48, 0xB8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0xDE, 0x48, 0x89, 0xE1, 0x48, 0x81, 0xC1, 0xF0, 0x04, 0x00,
    0x00, 0x48, 0x89, 0xE2, 0xFF, 0xD0, 0x48, 0xB8, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xFF, 0xE0
};

static NTSTATUS( *lNtContinue )( PCONTEXT ThreadContext, BOOLEAN RaiseAlert );

void hkKiUserExceptionDispatcher( EXCEPTION_RECORD* ExceptionRecord, PCONTEXT Context ) {
    if ( Context->Rip == lCallGadget + 4 ) {
        Context->Rip = Context->Rcx + 0x20;
        lNtContinue( Context, false );
    }
}

bool InitializeExceptionHandler() {
    HMODULE ntdll = GetModuleHandleA( S( "ntdll.dll" ) );
    if ( ntdll == INVALID_HANDLE_VALUE )
        return false;

    lCallGadget = FindPatternImage( ( uintptr_t )ntdll, S( "\x48\x8B\x41\x20\xFF\xD0" ) );
    if ( !lCallGadget )
        return false;

    lNtContinue = ( decltype( lNtContinue ) )GetProcAddress( ntdll, S( "NtContinue" ) );

    *( uint64_t* )( lKiUserExceptionDispatcherStub + 0x3 ) = ( uint64_t )hkKiUserExceptionDispatcher;
    *( uint64_t* )( lKiUserExceptionDispatcherStub + 0x1C ) =
        ( uint64_t )GetProcAddress( ntdll, S( "KiUserExceptionDispatcher" ) );

    return CORE_SDK_OK( CoreSDK_SetExceptionHandler( lKiUserExceptionDispatcherStub ) );
}

void MainThread() {
    crt::init();

    uint32_t processID = wini::GetProcessID( H( "RustClient.exe" ) );
    if ( !processID )
        return;

    if ( !crocus::Initialize( processID ) )
        return;

    hGameAssembly = crocus::GetModuleBaseAddress( processID, H( "GameAssembly.dll" ) );
    if ( !hGameAssembly )
        return;

    hUnityPlayer = crocus::GetModuleBaseAddress( processID, H( "UnityPlayer.dll" ) );
    if ( !hUnityPlayer )
        return;

    while ( !lPopulatedClasses && lPopulateClassesTries++ < 120 ) {
        if ( lPopulatedClasses = PopulateClasses() )
            break;

        Sleep( 1000 );
    }

    if ( !lPopulatedClasses )
        return;

    uRunning[ 0 ] = true;

    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )lCallGadget, ( LPVOID )( ( uintptr_t )tCollect - 0x20 ), 0, NULL );
    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )lCallGadget, ( LPVOID )( ( uintptr_t )tRender - 0x20 ), 0, NULL );

#ifndef WATCH
    CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )lCallGadget, ( LPVOID )( ( uintptr_t )tSyncer - 0x20 ), 0, NULL );
#endif

    tUpdate();

    Cleanup();
}

bool DllMain( void*, unsigned long fdwReason, void* ) {
    if ( fdwReason == DLL_PROCESS_ATTACH ) {
        if ( InitializeExceptionHandler() ) {
            CreateThread( NULL, 0, ( LPTHREAD_START_ROUTINE )lCallGadget, ( LPVOID )( ( uintptr_t )MainThread - 0x20 ), 0, NULL );
        }
    }

    else if (fdwReason == DLL_PROCESS_DETACH ) {
        Cleanup();
        Sleep( 250 );
        CoreSDK_SetExceptionHandler( nullptr );
        Sleep( 250 );
    }

    return true;
}