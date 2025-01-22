#include "common.h"
#include "interaction/windows.h"
#include "memory/memoryi.h"
#include "utility/utility.h"

struct ClassLookup {
    uintptr_t* mValue;
    uint64_t mHash;
};

ClassLookup lClasses[] = {
    { &klBasePlayer, H( "BasePlayer" ) },
    { &klScientistNPC, H( "ScientistNPC" ) },
    { &klTunnelDweller, H( "TunnelDweller" ) },
    { &klUnderwaterDweller, H( "UnderwaterDweller" ) },
    { &klScarecrowNPC, H( "ScarecrowNPC" ) },
    { &klGingerbreadNPC, H( "GingerbreadNPC" ) }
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
                *lookup->mValue = klass;
                lPopulateCount++;
                continue;
            }
        }
    }

    return lPopulateCount == _countof( lClasses );
}

int main() {
    uint32_t processID = wini::GetProcessID( S( "RustClient.exe" ) );
    if ( !processID ) 
        return 1;

    if ( !wini::Initialize( processID ) ) 
        return 2;

    hGameAssembly = wini::GetModuleBaseAddress( processID, S( "GameAssembly.dll" ) );
    if ( !hGameAssembly ) 
        return 3;

    hUnityPlayer = wini::GetModuleBaseAddress( processID, S( "UnityPlayer.dll" ) );
    if ( !hUnityPlayer ) 
        return 4;

    if ( !PopulateClasses() ) 
        return 5;

    return 0;
}

bool DllMain( void*, unsigned long fdwReason, void* ) {
    if ( fdwReason == 1 ) {

    }

    return true;
}