#include "../../pch.h"

#include "crocus.h"
#include "../../global.h"
#include "sdk/Watch.h"
#include "sdk/SafeOSD.h"

uintptr_t crocus::GetModuleBaseAddress( uint64_t processID, uint64_t hash ) {
    Watch_ModuleInfo moduleInfo {
        .Hash = hash
    };

    while ( CORE_SDK_FAIL( Watch_GetModuleInfo( &moduleInfo ) ) ) {
        _mm_pause();
    }

    return moduleInfo.Base;
}

bool crocus::ReadMemory( uintptr_t address, void* buffer, size_t size ) {
    if ( address > 0x10000 && address <= 0x7FFFFFFF0000 ) {
        for ( size_t read = 0; read < size; read += 0x10000, address += 0x10000 ) {
            if ( CORE_SDK_FAIL( Watch_ReadMemory( ( void* )address, ( char* )buffer + read, min( 0x10000, size - read ) ) ) ) {
                return false;
            }
        }

        return true;
    }

    return false;
}

bool crocus::WriteMemory( uintptr_t address, void* buffer, size_t size ) {
    if ( address > 0x10000 && address <= 0x7FFFFFFF0000 ) {
        return ( CORE_SDK_OK( Watch_WriteMemory( buffer, ( void* )address, size ) ) );
    }

    return false;
}

bool crocus::Initialize( uint64_t processID ) {
    if ( CORE_SDK_FAIL( Watch_SetProcess( processID ) ) )
        return false;

    while ( Watch_GetProcess( &processID ) == WATCH_ERROR_DETACHED ) {
        _mm_pause();
    }

    hRender = ( void* )SafeOSD_Init();
    if ( !hRender )
        return false;

    fReadMemory = crocus::ReadMemory;
    fWriteMemory = crocus::WriteMemory;
    fWaitForWatchStats = ( decltype( fWaitForWatchStats ) )Watch_WaitForStats;
    fBeginFrame = ( decltype( fBeginFrame ) )SafeOSD_BeginFrame;
    fEndFrame = ( decltype( fEndFrame ) )SafeOSD_EndFrame;
    fDrawRect = ( decltype( fDrawRect ) )SafeOSD_AddRect;
    fDrawFilledRect = ( decltype( fDrawFilledRect ) )SafeOSD_AddFilledRect;
    fDrawFilledRectCustom = ( decltype( fDrawFilledRectCustom ) )SafeOSD_AddFilledRectCustom;
    fDrawCornerRect = ( decltype( fDrawCornerRect ) )SafeOSD_AddCornerRect;
    fDrawCircle = ( decltype( fDrawCircle ) )SafeOSD_AddCircle;
    fDrawFilledCircle = ( decltype( fDrawFilledCircle ) )SafeOSD_AddFilledCircle;
    fDrawLine = ( decltype( fDrawLine ) )SafeOSD_AddLine;
    fDrawStringA = ( decltype( fDrawStringA ) )SafeOSD_AddStringASCII;
    fDrawStringW = ( decltype( fDrawStringW ) )SafeOSD_AddString;

    return true;
}