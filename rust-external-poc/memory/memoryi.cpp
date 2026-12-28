#include "../pch.h"
#include "memoryi.h"

#define PAGE_SIZE 0x1000
#define MAX_SIGNATURE_SIZE 128

struct Signature {
	uint8_t bytes[ MAX_SIGNATURE_SIZE ];
	bool wildcard[ MAX_SIGNATURE_SIZE ];
	size_t size;
};

int HexNibble( char c ) {
	if ( c >= '0' && c <= '9' ) {
		return c - '0';
	}

	if ( c >= 'A' && c <= 'F' ) {
		return c - 'A' + 10;
	}

	if ( c >= 'a' && c <= 'f' ) {
		return c - 'a' + 10;
	}

	return -1;
}

bool ParseSignature( const char* text, Signature& signature ) {
	signature.size = 0;

	while ( *text ) {
		if ( *text == ' ' ) {
			text++;
			continue;
		}

		if ( signature.size == MAX_SIGNATURE_SIZE ) {
			return false;
		}

		size_t index = signature.size++;

		if ( *text == '?' ) {
			signature.wildcard[ index ] = true;
			signature.bytes[ index ] = 0;
			text += ( text[ 1 ] == '?' ) ? 2 : 1;
		} else {
			int high = HexNibble( text[ 0 ] );
			int low = HexNibble( text[ 1 ] );
			if ( high < 0 || low < 0 ) {
				return false;
			}

			signature.wildcard[ index ] = false;
			signature.bytes[ index ] = ( uint8_t )( ( high << 4 ) | low );
			text += 2;
		}

		if ( *text && *text != ' ' ) {
			return false;
		}
	}

	return signature.size > 0;
}

bool ComparePattern( const uint8_t* base, const Signature& signature ) {
	for ( size_t i = 0; i < signature.size; i++ ) {
		if ( !signature.wildcard[ i ] && base[ i ] != signature.bytes[ i ] ) {
			return false;
		}
	}

	return true;
}

uintptr_t FindPattern( const uint8_t* base, size_t size, const Signature& signature ) {
	if ( size < signature.size ) {
		return 0;
	}

	for ( size_t i = 0; i <= size - signature.size; i++ ) {
		if ( ComparePattern( base + i, signature ) ) {
			return ( uintptr_t )( base + i );
		}
	}

	return 0;
}

uintptr_t FindPatternImage( uintptr_t image, const char* text ) {
	Signature signature;
	if ( !ParseSignature( text, signature ) ) {
		return 0;
	}

	IMAGE_DOS_HEADER dosHeader = *( IMAGE_DOS_HEADER* )( image );
	IMAGE_NT_HEADERS ntHeaders = *( IMAGE_NT_HEADERS* )( image + dosHeader.e_lfanew );

	uintptr_t sectionBase = image + dosHeader.e_lfanew + FIELD_OFFSET( IMAGE_NT_HEADERS, OptionalHeader ) +
		ntHeaders.FileHeader.SizeOfOptionalHeader;

	for ( int i = 0; i < ntHeaders.FileHeader.NumberOfSections; i++ ) {
		IMAGE_SECTION_HEADER section =
			*( IMAGE_SECTION_HEADER* )( sectionBase + ( i * sizeof( IMAGE_SECTION_HEADER ) ) );

		if ( ( section.Characteristics & IMAGE_SCN_MEM_EXECUTE ) == 0 ||
			( section.Characteristics & IMAGE_SCN_MEM_DISCARDABLE ) != 0 ) {
			continue;
		}

		uintptr_t result = FindPattern( ( const uint8_t* )image + section.VirtualAddress,
			max( section.SizeOfRawData, section.Misc.VirtualSize ), signature );

		if ( result ) {
			return result;
		}
	}

	return 0;
}

uintptr_t FindPatternRemote( uintptr_t address, size_t size, const Signature& signature ) {
	uint8_t buffer[ PAGE_SIZE + MAX_SIGNATURE_SIZE ];
	size_t carried = 0;

	for ( size_t offset = 0; offset < size; offset += PAGE_SIZE ) {
		size_t chunk = ( size - offset < PAGE_SIZE ) ? size - offset : PAGE_SIZE;
		if ( !ReadMemory( address + offset, buffer + carried, chunk ) ) {
			return 0;
		}

		size_t length = carried + chunk;
		if ( length >= signature.size ) {
			uintptr_t result = FindPattern( buffer, length, signature );
			if ( result ) {
				return address + offset - carried + ( result - ( uintptr_t )buffer );
			}
		}

		carried = ( signature.size - 1 < length ) ? signature.size - 1 : length;
		for ( size_t i = 0; i < carried; i++ ) {
			buffer[ i ] = buffer[ length - carried + i ];
		}
	}

	return 0;
}

uintptr_t FindPatternImageRemote( uintptr_t image, const char* text ) {
	Signature signature;
	if ( !ParseSignature( text, signature ) ) {
		return 0;
	}

	IMAGE_DOS_HEADER dosHeader = ReadMemory<IMAGE_DOS_HEADER>( image );
	IMAGE_NT_HEADERS ntHeaders = ReadMemory<IMAGE_NT_HEADERS>( image + dosHeader.e_lfanew );

	uintptr_t sectionBase = image + dosHeader.e_lfanew + FIELD_OFFSET( IMAGE_NT_HEADERS, OptionalHeader ) +
		ntHeaders.FileHeader.SizeOfOptionalHeader;

	for ( int i = 0; i < ntHeaders.FileHeader.NumberOfSections; i++ ) {
		IMAGE_SECTION_HEADER section =
			ReadMemory<IMAGE_SECTION_HEADER>( sectionBase + ( i * sizeof( IMAGE_SECTION_HEADER ) ) );

		if ( ( section.Characteristics & IMAGE_SCN_MEM_EXECUTE ) == 0 ||
			( section.Characteristics & IMAGE_SCN_MEM_DISCARDABLE ) != 0 ) {
			continue;
		}

		uintptr_t result = FindPatternRemote( image + section.VirtualAddress,
			max( section.SizeOfRawData, section.Misc.VirtualSize ), signature );

		if ( result ) {
			return result;
		}
	}

	return 0;
}

/*
Zeroed room between the end of a writable section and its page
*/
uintptr_t FindDataPadding( uintptr_t image, size_t size ) {
	IMAGE_DOS_HEADER dosHeader = ReadMemory<IMAGE_DOS_HEADER>( image );
	IMAGE_NT_HEADERS ntHeaders = ReadMemory<IMAGE_NT_HEADERS>( image + dosHeader.e_lfanew );

	uintptr_t sectionBase = image + dosHeader.e_lfanew + FIELD_OFFSET( IMAGE_NT_HEADERS, OptionalHeader ) +
		ntHeaders.FileHeader.SizeOfOptionalHeader;

	for ( int i = 0; i < ntHeaders.FileHeader.NumberOfSections; i++ ) {
		IMAGE_SECTION_HEADER section =
			ReadMemory<IMAGE_SECTION_HEADER>( sectionBase + ( i * sizeof( IMAGE_SECTION_HEADER ) ) );

		if ( ( section.Characteristics & IMAGE_SCN_MEM_WRITE ) == 0 ) {
			continue;
		}

		uintptr_t end = ( image + section.VirtualAddress + section.Misc.VirtualSize + 0xFull ) & ~0xFull;
		uintptr_t page = ( end + PAGE_SIZE - 1 ) & ~( uintptr_t )( PAGE_SIZE - 1 );

		if ( page - end >= size ) {
			return end;
		}
	}

	return 0;
}

uintptr_t Relative32( uintptr_t instruction, int offset ) {
	int relative = ReadMemory<int>( instruction + offset );
	return instruction + relative + offset + sizeof( int );
}
