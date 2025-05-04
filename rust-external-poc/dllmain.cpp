#include "pch.h"
#include "interaction/windows/windows.h"
#include "interaction/crocus/crocus.h"
#include "interaction/crocus/sdk/CoreSDK.h"
#include "interaction/crocus/sdk/Watch.h"
#include "cheat/render/render.h"
#include "cheat/collection/collection.h"
#include "cheat/update/update.h"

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
    { nullptr, &BaseNetworkable::static_fields, Offsets::BaseNetworkable_Static::TypeDefinitionIndex },
    { nullptr, &BasePlayer::static_fields, Offsets::BasePlayer_Static::TypeDefinitionIndex },
    { nullptr, &Graphics::static_fields, Offsets::ConVar_Graphics_Static::TypeDefinitionIndex },
    { nullptr, &TOD_Sky::static_fields, Offsets::TOD_Sky_Static::TypeDefinitionIndex },
    { nullptr, &ItemIcon::static_fields, Offsets::ItemIcon_Static::TypeDefinitionIndex },
    { nullptr, &CameraUpdateHook::static_fields, Offsets::CameraUpdateHook_Static::TypeDefinitionIndex },
    { nullptr, &Server::static_fields, Offsets::ConVar_Server_Static::TypeDefinitionIndex },
    { nullptr, &Client::static_fields, Offsets::ConVar_Client_Static::TypeDefinitionIndex },
    { nullptr, &GameManager::static_fields, Offsets::GameManager_Static::TypeDefinitionIndex },
    { nullptr, &CraftingQueue::static_fields, Offsets::CraftingQueue_Static::TypeDefinitionIndex },
    { nullptr, &World::static_fields, Offsets::World_Static::TypeDefinitionIndex },
    { &MainCamera::klass, &MainCamera::static_fields, Offsets::MainCamera::TypeDefinitionIndex },
    { &BasePlayer::klass, nullptr, Offsets::BasePlayer::TypeDefinitionIndex },
    { &ScientistNPC::klass, nullptr, Offsets::ScientistNPC::TypeDefinitionIndex  },
    { &TunnelDweller::klass, nullptr, Offsets::TunnelDweller::TypeDefinitionIndex  },
    { &UnderwaterDweller::klass, nullptr,Offsets::UnderwaterDweller::TypeDefinitionIndex  },
    { &ScarecrowNPC::klass, nullptr, Offsets::ScarecrowNPC::TypeDefinitionIndex },
    { &GingerbreadNPC::klass, nullptr, Offsets::GingerbreadNPC::TypeDefinitionIndex  },
    { &BaseProjectile::klass, nullptr, Offsets::BaseProjectile::TypeDefinitionIndex  },
    { &BowWeapon::klass, nullptr, Offsets::BowWeapon::TypeDefinitionIndex  },
    { &CrossbowWeapon::klass, nullptr, Offsets::CrossbowWeapon::TypeDefinitionIndex  },
    { &FlintStrikeWeapon::klass, nullptr, Offsets::FlintStrikeWeapon::TypeDefinitionIndex  },
    { &MiniCrossbow::klass, nullptr, Offsets::MiniCrossbow::TypeDefinitionIndex  },
    { &SpinUpWeapon::klass, nullptr, Offsets::SpinUpWeapon::TypeDefinitionIndex  },
    { &ProjectileWeaponMod::klass, nullptr, Offsets::ProjectileWeaponMod::TypeDefinitionIndex  },
    { &CameraMan::klass, nullptr, Offsets::CameraMan::TypeDefinitionIndex  },
    { &LoadingScreen::klass, nullptr, Offsets::LoadingScreen::TypeDefinitionIndex  },
    { &MixerSnapshotManager::klass, nullptr, Offsets::MixerSnapshotManager::TypeDefinitionIndex  },
    { &CraftingQueue::klass, nullptr, Offsets::CraftingQueue::TypeDefinitionIndex  },
    { &FreeableLootContainer::klass, nullptr, Offsets::FreeableLootContainer::TypeDefinitionIndex  },
    { &BaseLauncher::klass, nullptr, Offsets::BaseLauncher::TypeDefinitionIndex  }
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

    CreateThread( NULL, NULL, ( LPTHREAD_START_ROUTINE )tCollect, NULL, NULL, NULL );
    CreateThread( NULL, NULL, ( LPTHREAD_START_ROUTINE )tUpdate, NULL, NULL, NULL );

    tRender();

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

void Cleanup() {
    utility::Mutex mutex( &uRunLock );

    while ( uRunning[ 1 ] || uRunning[ 2 ] ) {
        Sleep( 100 );
    }

    Watch_SetProcess( 0 );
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

    CreateThread( NULL, NULL, ( LPTHREAD_START_ROUTINE )lCallGadget, ( LPVOID )( ( uintptr_t )tCollect - 0x20 ), NULL, NULL );
    CreateThread( NULL, NULL, ( LPTHREAD_START_ROUTINE )lCallGadget, ( LPVOID )( ( uintptr_t )tRender - 0x20 ), NULL, NULL );
    tUpdate();
    Cleanup();
}

bool DllMain( void*, unsigned long fdwReason, void* ) {
    if ( fdwReason == DLL_PROCESS_ATTACH ) {
        if ( InitializeExceptionHandler() ) {
            CreateThread( NULL, NULL, ( LPTHREAD_START_ROUTINE )lCallGadget, ( LPVOID )( ( uintptr_t )MainThread - 0x20 ), NULL, NULL );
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