#include "../pch.h"
#include "memoryi.h"

#define PAGE_SIZE 0x1000
#define MAX_PATTERN_SIZE 128

bool ComparePattern( uint8_t* base, uint8_t* pattern, size_t mask ) {
	for ( ; mask; ++base, ++pattern, mask-- ) {
		if ( *pattern != 0xCC && *base != *pattern ) {
			return false;
		}
	}

	return true;
}

uintptr_t FindPattern( uint8_t* base, size_t size, uint8_t* pattern, size_t mask ) {
	size -= mask;

	for ( size_t i = 0; i <= size; i++ ) {
		uint8_t* address = &base[ i ];

		if ( ComparePattern( address, pattern, mask ) ) {
			return ( uintptr_t )address;
		}
	}

	return 0;
}

uintptr_t FindPatternImage( uintptr_t image, const char* pattern ) {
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

		uintptr_t result = FindPattern( ( uint8_t* )image + section.VirtualAddress,
			max( section.SizeOfRawData, section.Misc.VirtualSize ), ( uint8_t* )pattern, crt::strlen( pattern ) );

		if ( result ) {
			return result;
		}
	}

	return 0;
}

uintptr_t FindPatternRemote( uintptr_t address, size_t size, const char* pattern, size_t mask ) {
	uint8_t buffer[ PAGE_SIZE + MAX_PATTERN_SIZE ];
	memset( buffer, 0xCC, mask );

	for ( int i = 0; i < ( size / PAGE_SIZE ); i++ ) {
		uintptr_t va = address + ( i * PAGE_SIZE );
		ReadMemory( va, &buffer[ mask ], PAGE_SIZE );

		uintptr_t result = FindPattern( buffer, PAGE_SIZE + mask, ( uint8_t* )pattern, mask );
		if ( result ) {
			return va + ( result - ( uintptr_t )&buffer[ mask ] );
		}

		memcpy( buffer, &buffer[ PAGE_SIZE ], mask );
	}
}

uintptr_t FindPatternImageRemote( uintptr_t image, const char* pattern ) {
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
			max( section.SizeOfRawData, section.Misc.VirtualSize ), pattern, crt::strlen( pattern ) );

		if ( result ) {
			return result;
		}
	}

	return 0;
}

uintptr_t Relative32( uintptr_t instruction, int offset ) {
	int relative = ReadMemory<int>( instruction + offset );
	return instruction + relative + offset + sizeof( int );
}