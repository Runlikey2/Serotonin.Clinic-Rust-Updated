#include "../pch.h"
#include "crt.h"

extern "C" {
#pragma section( ".CRT$XIA", long, read )
#pragma section( ".CRT$XIZ", long, read )
#pragma section( ".CRT$XCA", long, read )
#pragma section( ".CRT$XCZ", long, read )
#pragma section( ".CRT$XPA", long, read )
#pragma section( ".CRT$XPZ", long, read )
#pragma section( ".CRT$XTA", long, read )
#pragma section( ".CRT$XTZ", long, read )

#pragma comment( linker, "/merge:.CRT=.rdata" )

    typedef void ( *_PVFV )( void );
    typedef int ( *_PIFV )( void );

    __declspec( allocate( ".CRT$XIA" ) ) _PIFV __xi_a[] = { 0 };
    __declspec( allocate( ".CRT$XIZ" ) ) _PIFV __xi_z[] = { 0 };
    __declspec( allocate( ".CRT$XCA" ) ) _PVFV __xc_a[] = { 0 };
    __declspec( allocate( ".CRT$XCZ" ) ) _PVFV __xc_z[] = { 0 };
    __declspec( allocate( ".CRT$XPA" ) ) _PVFV __xp_a[] = { 0 };
    __declspec( allocate( ".CRT$XPZ" ) ) _PVFV __xp_z[] = { 0 };
    __declspec( allocate( ".CRT$XTA" ) ) _PVFV __xt_a[] = { 0 };
    __declspec( allocate( ".CRT$XTZ" ) ) _PVFV __xt_z[] = { 0 };

    int __cdecl _is_c_termination_complete( void ) {
        return 0;
    }

    typedef void( __cdecl* _PVFV )( void );
    typedef int( __cdecl* _PIFV )( void );
    typedef void( __cdecl* _PVFI )( int );

    void __cdecl _initterm( _PVFV* _First, _PVFV* _Last ) {
        while ( _First < _Last ) {
            if ( *_First != nullptr ) {
                ( **_First )( );
            }

            ++_First;
        }
    }

    void __cdecl _initterm_e( _PIFV* _First, _PIFV* _Last ) {
        while ( _First < _Last ) {
            if ( *_First != nullptr ) {
                ( **_First )( );
            }

            ++_First;
        }
    }

    typedef int ( __CRTDECL* _onexit_t )( void );

    typedef struct _onexit_table_t {
        _PVFV* _first;
        _PVFV* _last;
        _PVFV* _end;
    } _onexit_table_t;

    int __cdecl _initialize_onexit_table( _onexit_table_t* _Table ) {
        return 0;
    }

    int __cdecl _register_onexit_function( _onexit_table_t* _Table, _onexit_t _Function ) {
        return 0;
    }

    int __cdecl _execute_onexit_table( _onexit_table_t* _Table ) {
        return 0;
    }

    int __cdecl _crt_atexit( _PVFV _Function ) {
        return 0;
    }

    int __cdecl _crt_at_quick_exit( _PVFV _Function ) {
        return 0;
    }

    __crt_bool __cdecl __acrt_initialize() {
        return false;
    }

    __crt_bool __cdecl __acrt_uninitialize( __crt_bool _Terminating ) {
        return false;
    }

    __crt_bool __cdecl __acrt_uninitialize_critical( __crt_bool _Terminating ) {
        return false;
    }

    __crt_bool __cdecl __acrt_thread_attach() {
        return false;
    }

    __crt_bool __cdecl __acrt_thread_detach() {
        return false;
    }

    EXCEPTION_DISPOSITION __C_specific_handler( PEXCEPTION_RECORD ExceptionRecord, PVOID EstablisherFrame, PCONTEXT ContextRecord, PDISPATCHER_CONTEXT DispatcherContext ) {
        return ExceptionContinueExecution;
    }

    typedef struct EHExceptionRecord;

    void __cdecl __DestructExceptionObject( EHExceptionRecord*, BOOLEAN ) {
        return;
    }
}

void crt::init() {
    _initterm_e( __xi_a, __xi_z );
    _initterm( __xc_a, __xc_z );
}