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
    uint64_t mNameHash;
    uint64_t mNamespaceHash = H( "" );
};

struct ParentLookup {
    Il2CppClass** mStart;
    Il2CppClass** mValue;
    void* mStaticFields;
    int mCount;
};

ClassLookup lClasses[] = {
    { nullptr, &BaseNetworkable::static_fields, H( BaseNetworkable_Static_ClassNameShort ) },
    { nullptr, &BasePlayer::static_fields, H( BasePlayer_Static_ClassNameShort ) },
    { nullptr, &Graphics::static_fields, H( ConVar_Graphics_Static_ClassNameShort ) },
    { nullptr, &TOD_Sky::static_fields, H( TOD_Sky_Static_ClassNameShort ) },
    { nullptr, &ItemIcon::static_fields, H( ItemIcon_Static_ClassNameShort ) },
    { nullptr, &CameraUpdateHook::static_fields, H( CameraUpdateHook_Static_ClassNameShort ) },
    { nullptr, &Server::static_fields, H( ConVar_Server_Static_ClassNameShort ) },
    { nullptr, &Client::static_fields, H( ConVar_Client_Static_ClassNameShort ) },
    { nullptr, &GameManager::static_fields, H( GameManager_Static_ClassNameShort ) },
    { nullptr, &CraftingQueue::static_fields, H( CraftingQueue_Static_ClassNameShort ) },
    { nullptr, &World::static_fields, H( World_Static_ClassNameShort ) },
    { &MainCamera::klass, &MainCamera::static_fields, H( "MainCamera" ) },
    { &BasePlayer::klass, nullptr, H( "BasePlayer" ) },
    { &ScientistNPC::klass, nullptr, H( "ScientistNPC" ) },
    { &TunnelDweller::klass, nullptr, H( "TunnelDweller" ) },
    { &UnderwaterDweller::klass, nullptr, H( "UnderwaterDweller" ) },
    { &ScarecrowNPC::klass, nullptr, H( "ScarecrowNPC" ) },
    { &GingerbreadNPC::klass, nullptr, H( "GingerbreadNPC" ) },
    { &BaseProjectile::klass, nullptr, H( "BaseProjectile" ) },
    { &BowWeapon::klass, nullptr, H( "BowWeapon" ) },
    { &CrossbowWeapon::klass, nullptr, H( "CrossbowWeapon" ) },
    { &FlintStrikeWeapon::klass, nullptr, H( "FlintStrikeWeapon" ) },
    { &MiniCrossbow::klass, nullptr, H( "MiniCrossbow" ) },
    { &SpinUpWeapon::klass, nullptr, H( "SpinUpWeapon" ) },
    { &ProjectileWeaponMod::klass, nullptr, H( "ProjectileWeaponMod" ) },
    { &CameraMan::klass, nullptr, H( "CameraMan" ) },
    { &LoadingScreen::klass, nullptr, H( "LoadingScreen" ) },
    { &MixerSnapshotManager::klass, nullptr, H( "MixerSnapshotManager" ) },
    { &CraftingQueue::klass, nullptr, H( "CraftingQueue" ) },
    { &FreeableLootContainer::klass, nullptr, H( "FreeableLootContainer" ) },
    { &BaseLauncher::klass, nullptr, H( "BaseLauncher" ) }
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

    for ( int i = 0; i < 21070; i++ ) {
        Il2CppClass* klass = ReadMemory<Il2CppClass*>( sTypeInfoDefinitionTable + ( i * 0x8llu ) );
        if ( !klass ) 
            continue;

        uintptr_t name = klass->name;
        if ( !name )
            continue;

        uintptr_t namespaze = klass->namespaze;
        if ( !namespaze )
            continue;

        char buffer[ 2 ][ 256 ] {};
        ReadMemory( name, buffer[ 0 ], sizeof( buffer[ 0 ] ) - 1 );
        ReadMemory( namespaze, buffer[ 1 ], sizeof( buffer[ 1 ] ) - 1 );

        uint64_t nameHash = utility::Hash( buffer[ 0 ] );
        uint64_t namespaceHash = utility::Hash( buffer[ 1 ] );

        for ( int j = 0; j < _countof( lClasses ); j++ ) {
            ClassLookup* lookup = &lClasses[ j ];
 
            if ( nameHash == lookup->mNameHash && namespaceHash == lookup->mNamespaceHash ) {
                if ( lookup->mValue ) {
                    *lookup->mValue = klass;
                }

                if ( lookup->mStaticFields ) {
                    *( ( uintptr_t* )lookup->mStaticFields ) = klass->static_fields;
                }

                continue;
            }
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

    // Temporary fix for ConVar.Graphics failure to resolve
    Il2CppClass* klass = ReadMemory<Il2CppClass*>( hGameAssembly + 0xBDBBDD0 );
    if ( klass ) {
        Graphics::static_fields = ( Graphics::StaticFields* )klass->static_fields;
    }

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