#include "input.h"
#include "../interaction/crocus/sdk/CoreSDK.h"

static CoreSDK_KeyStates lKeyStates;
static CoreSDK_KeyStates lPreviousKeyStates;

void input::BeginFrame() {
    CoreSDK_GetKeyStates( &lKeyStates );
}

void input::EndFrame() {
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