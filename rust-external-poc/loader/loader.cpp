#include <Windows.h>
#include <cstdio>

/*
Hosts the cheat in our own process, nothing is injected into the game. The dll
reads the client over ReadProcessMemory so it only needs somewhere to live.
*/

static const char* lDefaultModule = "rust-external-poc.dll";

static bool ResolveModulePath( char* path, size_t size, const char* argument ) {
    if ( argument ) {
        lstrcpynA( path, argument, ( int )size );
        return path[ 0 ] != '\0';
    }

    if ( !GetModuleFileNameA( nullptr, path, ( DWORD )size ) )
        return false;

    char* separator = strrchr( path, '\\' );
    if ( !separator )
        return false;

    separator[ 1 ] = '\0';
    if ( strlen( path ) + strlen( lDefaultModule ) >= size )
        return false;

    lstrcatA( path, lDefaultModule );
    return true;
}

int main( int argc, char** argv ) {
    char path[ MAX_PATH ] {};
    if ( !ResolveModulePath( path, sizeof( path ), argc > 1 ? argv[ 1 ] : nullptr ) ) {
        printf( "could not work out which dll to load\n" );
        return 1;
    }

    if ( GetFileAttributesA( path ) == INVALID_FILE_ATTRIBUTES ) {
        printf( "no dll at %s\n", path );
        return 2;
    }

    HMODULE module = LoadLibraryA( path );
    if ( !module ) {
        printf( "LoadLibrary failed on %s (error %lu)\n", path, GetLastError() );
        return 3;
    }

    printf( "loaded %s at %p\n", path, ( void* )module );

    // DllMain starts the worker threads, keep the host alive for them
    Sleep( INFINITE );
    return 0;
}
