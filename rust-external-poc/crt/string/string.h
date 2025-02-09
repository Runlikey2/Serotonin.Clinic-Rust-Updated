#pragma once

#include <stdarg.h>

namespace crt {
	size_t strlen( const char* str );
	size_t wcslen( const wchar_t* str );
	char* strcpy( char* dest, const char* src );
	wchar_t* wcscpy( wchar_t* dest, const wchar_t* src );
	int strcmp( const char* lhs, const char* rhs );
	int wcscmp( const wchar_t* lhs, const wchar_t* rhs );
	const char* strstr( const char* str, const char* search );
	const wchar_t* wcsstr( const wchar_t* str, const wchar_t* search );
	const char* strchr( const char* str, int ch );
	const wchar_t* wcschr( const wchar_t* str, wchar_t ch );

	long strtol( const char* str, char** endptr, int base );
	unsigned long strtoul( const char* str, char** endptr, int base );
	unsigned long long strtoull( const char* str, char** endptr, int base );
	double strtod( const char* str );

	int snprintf( char* buffer, size_t buf_size, const char* format, ... );
	int vsnprintf( char* buffer, size_t buf_size, const char* format, va_list vlist );

	int sscanf( const char* buffer, const char* format, ... );
}