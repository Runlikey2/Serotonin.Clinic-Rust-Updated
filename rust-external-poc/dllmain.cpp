#include "common.h"
#include "interaction/windows/windows.h"
#include "interaction/crocus/crocus.h"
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

        ImVector<BaseNetworkable*> collectables;

        if ( entityTimer.HasElapsed( 50000 ) ) {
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

                switch ( entity->prefabID ) {
                    case 4124824587: case 266547145: 
                    case 723721358: case 960501790: {
                        //LOG( "%p\n", entity->get_transform() );
                        //Vector3 position = entity->get_transform()->get_localScale();
                        //LOG( "%.2f %.2f %.2f\n", position.x, position.y, position.z );
                        //collectables.push_back( entity );
                        break;
                    }

                    case 3774647716: case 4225479497: 
                    case 3345228353: case 3327726152: {
                        // Metal Ore
                        collectables.push_back( entity );
                        break;
                    }

                    case 3058967796: case 1227527004: 
                    case 2204178116: case 152562243: {
                        // Sulfur Ore
                        collectables.push_back( entity );
                        break;
                    }

                    case 2891219449: {
                        // Wood Pile
                        collectables.push_back( entity );
                        break;
                    }

                    case 3006540952: {
                        // Hemp
                        collectables.push_back( entity );
                        break;
                    }

                    case 2697239269: case 178882626: {
                        // Mushroom
                        collectables.push_back( entity );
                        break;
                    }
                 
                    case 2251957318: {
                        // Pumpkin
                        collectables.push_back( entity );
                        break;
                    }

                    case 3019211920: {
                        // Corn
                        collectables.push_back( entity );
                        break;
                    }

                    case 726972295: {
                        // Potato
                        collectables.push_back( entity );
                        break;
                    }

                    case 2422310333: case 672070572: {
                        // Stone
                        collectables.push_back( entity );
                        break;
                    }

                    case 4060169083: case 3781241805: {
                        // Metal
                        collectables.push_back( entity );
                        break;
                    }

                    case 2972237931: case 1753158463: {
                        // Sulfur
                        collectables.push_back( entity );
                        break;
                    }

                    case 2107058515: case 3406326145: {
                        // Wood
                        collectables.push_back( entity );
                        break;
                    }
                }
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

                if ( player->il2cpp_class == ScientistNPC::klass ) {
                    Transform* transform = player->get_transform();
                    if ( transform ) {
                        Vector3 position = transform->get_position();
                        LOG( "ScientistNPC: %.2f %.2f %.2f\n", position.x, position.y, position.z );
                    }
                }
            }

            crt::free( players );
        }
    }
}

int main() {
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