#include "../pch.h"

#include "input.h"
#include "../interaction/crocus/sdk/CoreSDK.h"

CoreSDK_KeyStates lKeyStates;
CoreSDK_KeyStates lPreviousKeyStates;
POINT lCursorPosition;
POINT lPreviousCursorPosition;

void input::BeginFrame() {
    GetCursorPos( &lCursorPosition );
    CoreSDK_GetKeyStates( &lKeyStates );
}

void input::EndFrame() {
    lPreviousCursorPosition = lCursorPosition;
    lPreviousKeyStates = lKeyStates;
}

bool input::GetKey( int key ) {
    return CoreSDK_GetKeyState( &lKeyStates, key );
}

bool input::GetKeyDown( int key ) {
    return CoreSDK_GetKeyState( &lKeyStates, key ) & 0x1;
}

bool input::GetKeyUp( int key ) {
    return ( CoreSDK_GetKeyState( &lPreviousKeyStates, key ) & 0x1 ) && !GetKey( key );
}