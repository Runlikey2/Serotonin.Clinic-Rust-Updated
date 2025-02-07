#include "pch.h"

#include "interaction/windows/windows.h"
#include "interaction/crocus/crocus.h"
#include "sdk/sdk.h"

#include "cheat/render/render.h"
#include "cheat/collection/collection.h"
#include "cheat/update/update.h"

struct ClassLookup {
    Il2CppClass** mValue;
    void* mStaticFields;
    uint64_t mHash;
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
    { &ProjectileWeaponMod::klass, nullptr, H( "ProjectileWeaponMod" ) }
};

int lClassPopulateCount = 0;

ParentLookup lParentedClasses[] = {
    { &MainCamera::klass, nullptr, &RustCamera::static_fields, 2 }
};

int lParentedClassPopulateCount = 0;

bool PopulateClasses() {
    uintptr_t sTypeInfoDefinitionTableAddress = Relative32( 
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

        uintptr_t name = ReadMemory<uintptr_t>( ( uintptr_t )klass + 0x10 );
        if ( !name ) 
            continue;

        char buffer[ 256 ] {};
        ReadMemory( name, buffer, sizeof( buffer ) - 1 );

        uint64_t hash = utility::Hash( buffer );

        for ( int j = 0; j < _countof( lClasses ); j++ ) {
            ClassLookup* lookup = &lClasses[ j ];

            if ( hash == lookup->mHash ) {
                if ( lookup->mValue ) {
                    *lookup->mValue = klass;
                }

                if ( lookup->mStaticFields ) {
                    *( ( uintptr_t* )lookup->mStaticFields ) = klass->static_fields;
                }

                lClassPopulateCount++;
                continue;
            }
        }
    }

    if ( lClassPopulateCount != _countof( lClasses ) )
        return false;

    for ( int k = 0; k < _countof( lParentedClasses ); k++ ) {
        ParentLookup* lookup = &lParentedClasses[ k ];
        Il2CppClass* klass = *lookup->mStart;

        for ( int l = 0; l < lookup->mCount; l++ ) {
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

            lParentedClassPopulateCount++;
        }
    }

    return lParentedClassPopulateCount == _countof( lParentedClasses );
}

int main() {
    crt::init();

    uint32_t processID = wini::GetProcessID( H( "RustClient.exe" ) );
    if ( !processID ) 
        return 1;

    hWindow = ( uintptr_t )FindWindowA( S( "UnityWndClass" ), S( "Rust" ) );
    if ( hWindow == ( uintptr_t )-1 )
        return 2;

    if ( !crocus::Initialize( processID ) )
        return 3;

    hGameAssembly = crocus::GetModuleBaseAddress( processID, H( "GameAssembly.dll" ) );
    if ( !hGameAssembly ) 
        return 4;

    hUnityPlayer = crocus::GetModuleBaseAddress( processID, H( "UnityPlayer.dll" ) );
    if ( !hUnityPlayer ) 
        return 5;

    if ( !PopulateClasses() ) 
        return 6;

    CreateThread( NULL, NULL, ( LPTHREAD_START_ROUTINE )tCollect, NULL, NULL, NULL );
    CreateThread( NULL, NULL, ( LPTHREAD_START_ROUTINE )tUpdate, NULL, NULL, NULL );

    tRender();

    return 0;
}

bool DllMain( void*, unsigned long fdwReason, void* ) {
    if ( fdwReason == 1 ) {

    }

    return true;
}