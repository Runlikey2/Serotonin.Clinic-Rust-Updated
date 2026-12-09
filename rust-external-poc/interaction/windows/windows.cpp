#include "../../pch.h"
#include "windows.h"
#include "../../global.h"

HANDLE hProcess;

// The sdk walks null and stale pointers constantly, skip the syscall for those
constexpr const static uintptr_t lAddressFloor = 0x10000;
constexpr const static uintptr_t lAddressCeiling = 0x7FFFFFFF0000;

static bool IsValidAddress( uintptr_t address ) {
    return address > lAddressFloor && address <= lAddressCeiling;
}

uint32_t wini::GetProcessID( uint64_t hash ) {
    HANDLE snapshot = LI_FN( CreateToolhelp32Snapshot )( TH32CS_SNAPPROCESS, 0 );
    if ( snapshot == INVALID_HANDLE_VALUE ) 
        return 0;

    PROCESSENTRY32 processEntry {
        .dwSize = sizeof( PROCESSENTRY32 )
    };

    if ( LI_FN( Process32First )( snapshot, &processEntry ) ) {
        do {
            if ( utility::Hash( processEntry.szExeFile ) == hash ) {
                LI_FN( CloseHandle )( snapshot );
                return processEntry.th32ProcessID;
            }

        } while ( LI_FN( Process32Next )( snapshot, &processEntry ) );
    }

    LI_FN( CloseHandle )( snapshot );
    return 0;
}

uintptr_t wini::GetModuleBaseAddress( uint32_t processID, uint64_t hash ) {
    HANDLE snapshot = LI_FN( CreateToolhelp32Snapshot )( TH32CS_SNAPMODULE, processID );
    if ( snapshot == INVALID_HANDLE_VALUE ) 
        return 0;

    MODULEENTRY32 moduleEntry {
        .dwSize = sizeof( MODULEENTRY32 )
    };

    if ( LI_FN( Module32First )( snapshot, &moduleEntry ) ) {
        do {
            if ( utility::Hash( moduleEntry.szModule ) == hash ) {
                LI_FN( CloseHandle )( snapshot );
                return ( uintptr_t )moduleEntry.modBaseAddr;
            }

        } while ( LI_FN( Module32Next )( snapshot, &moduleEntry ) );
    }

    LI_FN( CloseHandle )( snapshot );
    return 0;
}

bool wini::ReadMemory( uintptr_t address, void* buffer, size_t size ) {
    if ( !IsValidAddress( address ) )
        return false;

    return LI_FN( ReadProcessMemory ).cached()( hProcess, ( LPCVOID )address, ( LPVOID )buffer, size, nullptr );
}

bool wini::WriteMemory( uintptr_t address, void* buffer, size_t size ) {
    if ( !IsValidAddress( address ) )
        return false;

    return LI_FN( WriteProcessMemory ).cached()( hProcess, ( LPVOID )address, ( LPCVOID )buffer, size, nullptr );
}

bool wini::Initialize( uint32_t processID ) {
    /*
    Narrowest rights that still read and write, ALL_ACCESS gets refused on a
    protected client. OpenProcess hands back null on failure, not INVALID_HANDLE_VALUE.
    */
    hProcess = LI_FN( OpenProcess )(
        PROCESS_QUERY_LIMITED_INFORMATION | PROCESS_VM_READ | PROCESS_VM_WRITE | PROCESS_VM_OPERATION,
        false, processID );
    if ( !hProcess )
        return false;

    fReadMemory = wini::ReadMemory;
    fWriteMemory = wini::WriteMemory;
    return true;
}

void wini::Shutdown() {
    if ( !hProcess )
        return;

    LI_FN( CloseHandle )( hProcess );
    hProcess = nullptr;
}