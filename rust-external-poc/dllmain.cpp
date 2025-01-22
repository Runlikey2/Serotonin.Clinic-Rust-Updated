#include "common.h"
#include "interaction/windows.h"
#include "memory/memoryi.h"
#include "utility/utility.h"
#include "sdk/sdk.h"

struct ClassLookup {
    void* mValue;
    void* mStaticFields;
    uint64_t mHash;
};

ClassLookup lClasses[] = {
    { nullptr, &BaseNetworkable::static_fields, H( BaseNetworkable_Static_ClassNameShort ) },
    { nullptr, &BasePlayer::static_fields, H( BasePlayer_Static_ClassNameShort ) },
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

void Collect() {
    static utility::Timer entityTimer;
    static utility::Timer playerTimer;

    while ( true ) {
        LI_FN( Sleep ).cached()( 1 );

        if ( entityTimer.HasElapsed( 100 ) ) {
            BaseNetworkable::EntityRealm* clientEntities = BaseNetworkable::static_fields->clientEntities;
            if ( !clientEntities )
                continue;

            ListDictionary<uint64_t, BaseNetworkable*>* entityList = clientEntities->entityList;
            if ( !entityList )
                continue;

            BufferList<BaseNetworkable*>* vals = entityList->vals;
            if ( !vals )
                continue;

            Array<BaseNetworkable*>* buffer = vals->buffer;
            if ( !buffer )
                continue;

            BaseNetworkable** entities = buffer->ReadAll( vals->count );
            for ( int i = 0, n = vals->count; i < n; i++ ) {
                BaseNetworkable* entity = entities[ i ];
                if ( !entity )
                    continue;

                LOG( "%d\n", entity->prefabID );
            }

            crt::free( entities );
        }

        if ( playerTimer.HasElapsed( 50 ) ) {
            ListDictionary<uint64_t, BasePlayer*>* visiblePlayerList = BasePlayer::static_fields->visiblePlayerList;
            if ( !visiblePlayerList )
                continue;

            BufferList<BasePlayer*>* vals = visiblePlayerList->vals;
            if ( !vals )
                continue;

            Array<BasePlayer*>* buffer = vals->buffer;
            if ( !buffer )
                continue;

            BasePlayer** players = buffer->ReadAll( vals->count );
            for ( int i = 0, n = vals->count; i < n; i++ ) {
                BasePlayer* player = players[ i ];
                if ( !player )
                    continue;

                LOG( "%llu\n", player->userID );
            }

            crt::free( players );
        }
    }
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

    Collect();

    return 0;
}

bool DllMain( void*, unsigned long fdwReason, void* ) {
    if ( fdwReason == 1 ) {

    }

    return true;
}