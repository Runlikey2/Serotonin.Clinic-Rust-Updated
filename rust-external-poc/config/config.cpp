#include "../pch.h"
#include "config.h"

#define MAX_CONFIG_SIZE 65535

const char* GetConfigPath() {
	char path[ MAX_PATH ] {};
	GetEnvironmentVariableA( S( "APPDATA" ), path, MAX_PATH - 1 );

	char username[ MAX_PATH ] {};
	DWORD size = sizeof( username ) - 1;
	GetUserNameA( username, &size );

	static char buffer[ 1024 ] {};
	crt::snprintf( buffer, sizeof( buffer ) - 1, S( "%s\\%016llX\\" ), path, utility::Hash( username ) + 419 );

	return buffer;
}

const char* GetConfigPath( const char* name ) {
	static char buffer[ 1024 ] {};
	crt::snprintf( buffer, sizeof( buffer ) - 1, S( "%s%s" ), GetConfigPath(), name );
	return buffer;
}

template <typename T>
static void SetDefaults() {
	for ( int i = 0; i < T::sCount; i++ ) {
		T::sInstances[ i ]->mValue = T::sInstances[ i ]->mDefaultValue;
	}
}

void config::LoadDefaults() {
	SetDefaults<Cvar>();
	SetDefaults<CvarI>();
	SetDefaults<CvarUI>();
	SetDefaults<CvarF>();
}

template <typename T>
static void SaveValues( const char* format, char* buffer, size_t& cursor ) {
	for ( int i = 0; i < T::sCount; i++ ) {
		char line[ MAX_PATH ] {};
		crt::snprintf( line, MAX_PATH - 1, format, T::sInstances[ i ]->mHash, T::sInstances[ i ]->mValue );
		crt::strcpy( &buffer[ cursor ], line );
		cursor += crt::strlen( line ) + 1;
	}
}

void config::Save( const char* name ) {
	if ( !( CreateDirectoryA( GetConfigPath(), nullptr ) || GetLastError() == ERROR_ALREADY_EXISTS ) )
		return;

	char* buffer = ( char* )crt::malloc( MAX_CONFIG_SIZE );
	if ( !buffer )
		return;

	memset( buffer, 0, MAX_CONFIG_SIZE );

	size_t cursor = 0;

	SaveValues<Cvar>( S( "%016llX=%i" ), buffer, cursor );
	SaveValues<CvarI>( S( "%016llX=%i" ), buffer, cursor );
	SaveValues<CvarUI>( S( "%016llX=%u" ), buffer, cursor );
	SaveValues<CvarF>( S( "%016llX=%.2f" ), buffer, cursor );

	WritePrivateProfileSectionA( S( "Config" ), buffer, GetConfigPath( name ) );
	crt::free( buffer );
}

void config::Load( const char* name ) {
	char* buffer = ( char* )crt::malloc( MAX_CONFIG_SIZE );
	if ( !buffer )
		return;

	memset( buffer, 0, MAX_CONFIG_SIZE );

	int bufferSize = MAX_CONFIG_SIZE;
	int read = GetPrivateProfileSectionA( S( "Config" ), buffer, bufferSize, GetConfigPath( name ) );

	if ( ( 0 < read ) && ( ( bufferSize - 2 ) > read ) ) {
		const char* data = buffer;

		while ( *data != 0 ) {
			size_t dataLen = crt::strlen( data );
			const char* separator = crt::strchr( data, '=' );

			if ( separator != nullptr ) {
				char name[ MAX_PATH ] {};
				char value[ MAX_PATH ] {};

				memcpy( name, data, separator - data ); name[ separator - data ] = '\0';
				memcpy( value, separator + 1, dataLen - ( separator - data ) ); value[ dataLen - ( separator - data ) ] = '\0';

				auto hash = crt::strtoull( name, nullptr, 16 );

				bool found = false;
				for ( int i = 0; i < Cvar::sCount; i++ ) {
					if ( Cvar::sInstances[ i ]->mHash == hash ) {
						Cvar::sInstances[ i ]->mValue = ( crt::strtol( value, nullptr, 10 ) != 0 );
						found = true;
						break;
					}
				}

				if ( !found ) {
					for ( int j = 0; j < CvarI::sCount; j++ ) {
						if ( CvarI::sInstances[ j ]->mHash == hash ) {
							CvarI::sInstances[ j ]->mValue = crt::strtol( value, nullptr, 10 );
							found = true;
							break;
						}
					}
				}

				if ( !found ) {
					for ( int k = 0; k < CvarUI::sCount; k++ ) {
						if ( CvarUI::sInstances[ k ]->mHash == hash ) {
							CvarUI::sInstances[ k ]->mValue = crt::strtoul( value, nullptr, 10 );
							found = true;
							break;
						}
					}
				}

				if ( !found ) {
					for ( int l = 0; l < CvarF::sCount; l++ ) {
						if ( CvarF::sInstances[ l ]->mHash == hash ) {
							CvarF::sInstances[ l ]->mValue = ( float )crt::strtod( value );
							found = true;
							break;
						}
					}
				}
			}

			data += ( dataLen + 1 );
		}
	}

	crt::free( buffer );
}
