#include "pch.h"

#include "interaction/windows/windows.h"
#include "interaction/crocus/crocus.h"
#include "sdk/sdk.h"

#include "cheat/render/render.h"
#include "cheat/collection/collection.h"
#include "cheat/update/update.h"

struct ClassLookup {
    void* mValue;
    void* mStaticFields;
    uint64_t mHash;
};

ClassLookup lClasses[] = {
    { nullptr, &BaseNetworkable::static_fields, H( BaseNetworkable_Static_ClassNameShort ) },
    { nullptr, &BasePlayer::static_fields, H( BasePlayer_Static_ClassNameShort ) },
    { nullptr, &MainCamera::static_fields, H( "MainCamera") },
    { &BasePlayer::klass, nullptr, H( "BasePlayer" ) },
    { &ScientistNPC::klass, nullptr, H( "ScientistNPC" ) },
    { &TunnelDweller::klass, nullptr, H( "TunnelDweller" ) },
    { &UnderwaterDweller::klass, nullptr, H( "UnderwaterDweller" ) },
    { &ScarecrowNPC::klass, nullptr, H( "ScarecrowNPC" ) },
    { &GingerbreadNPC::klass, nullptr, H( "GingerbreadNPC" ) }
};

int lPopulateCount = 0;

bool PopulateClasses() {
    uintptr_t sTypeInfoDefinitionTableAddress = Relative32( 
        FindPatternImageRemote( hGameAssembly, S( "\x48\xF7\xE1\x48\x8B\xCA\x48\xC1\xE9\x04\xBA\x08\x00\x00\x00" ) ) + 21, 3 );

    if ( !sTypeInfoDefinitionTableAddress ) 
        return false;

    uintptr_t sTypeInfoDefinitionTable = ReadMemory<uintptr_t>( sTypeInfoDefinitionTableAddress );
    if ( !sTypeInfoDefinitionTable ) 
        return false;

    for ( int i = 0; i < 21070; i++ ) {
        uintptr_t klass = ReadMemory<uintptr_t>( sTypeInfoDefinitionTable + ( i * 0x8llu ) );
        if ( !klass ) 
            continue;

        uintptr_t name = ReadMemory<uintptr_t>( klass + 0x10 );
        if ( !name ) 
            continue;

        char buffer[ 256 ] {};
        ReadMemory( name, buffer, sizeof( buffer ) - 1 );

        uint64_t hash = utility::Hash( buffer );

        for ( int j = 0; j < _countof( lClasses ); j++ ) {
            ClassLookup* lookup = &lClasses[ j ];

            if ( hash == lookup->mHash ) {
                if ( lookup->mValue ) {
                    *( ( uintptr_t* )lookup->mValue ) = klass;
                }

                if ( lookup->mStaticFields ) {
                    *( ( uintptr_t* )lookup->mStaticFields ) = ReadMemory<uintptr_t>( klass + 0xB8 );
                }

                lPopulateCount++;
                continue;
            }
        }
    }

    return lPopulateCount == _countof( lClasses );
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