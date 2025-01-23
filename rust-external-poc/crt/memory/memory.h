#pragma once

#include <cstring>

namespace crt {
	void* malloc( size_t size );
	void free( void* ptr );
}

inline void* operator new( size_t size ) {
	void* ptr = crt::malloc( size );
	memset( ptr, 0, size );
	return ptr;
}

inline void operator delete( void* ptr ) {
	crt::free( ptr );
}

inline void* operator new[]( size_t size ) {
	void* ptr = crt::malloc( size );
	memset( ptr, 0, size );
	return ptr;
}

inline void operator delete[]( void* ptr ) {
	crt::free( ptr );
}