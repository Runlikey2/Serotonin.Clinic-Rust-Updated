#include "../pch.h"
#include "input.h"
#include "../global.h"

KeyStates lKeyStates;
KeyStates lPreviousKeyStates;
POINT lCursorPosition;
POINT lPreviousCursorPosition;

static uint8_t lRecentKeyState[ 32 ];

#define KEY_STATE_BYTE( vk ) ( ( vk ) * 2 / 8 )
#define KEY_STATE_DOWN_BIT( vk ) ( 1 << ( ( ( vk ) % 4 ) * 2 ) )

/*
The menu binds any key, so every code gets sampled. GetAsyncKeyState carries its
own pressed since last call bit, but reading it would race the menu, so only the
down bit is taken and the edge comes off the recent buffer.
Reference: https://learn.microsoft.com/en-us/windows/win32/api/winuser/nf-winuser-getasynckeystate
*/
static void SampleKeyStates( KeyStates* states ) {
    memset( states->mData, 0, sizeof( states->mData ) );

    for ( int key = 1; key < 256; key++ ) {
        if ( GetAsyncKeyState( key ) & 0x8000 ) {
            states->mData[ KEY_STATE_BYTE( key ) ] |= KEY_STATE_DOWN_BIT( key );
        }
    }
}

uint16_t input::GetState( KeyStates* states, uint8_t key, uint8_t* recent ) {
    bool isDown = ( states->mData[ KEY_STATE_BYTE( key ) ] & KEY_STATE_DOWN_BIT( key ) ) != 0;
    bool wasDown = recent[ key / 8 ] & 1 << key % 8;

    if ( isDown ) {
        recent[ key / 8 ] |= 1 << key % 8;
    }
    else {
        recent[ key / 8 ] &= ~( 1 << key % 8 );
    }

    uint16_t result = 0;

    if ( isDown ) {
        result |= 0x8000;
    }

    if ( isDown && !wasDown ) {
        result |= 0x1;
    }

    return result;
}

void input::BeginFrame() {
    GetCursorPos( &lCursorPosition );
    SampleKeyStates( &lKeyStates );
}

void input::EndFrame() {
    lPreviousCursorPosition = lCursorPosition;
    lPreviousKeyStates = lKeyStates;
}

bool input::GetKeyDown( int key, bool menu, bool cursor, bool unfocused ) {
    if ( ( !uWindowFocused && !unfocused ) || ( uMenuOpen && !menu ) || ( uCursorVisible && !cursor ) )
        return false;

    return input::GetState( &lKeyStates, ( uint8_t )key, lRecentKeyState ) & 0x1;
}

bool input::GetKeyUp( int key, bool menu, bool cursor, bool unfocused ) {
    if ( ( !uWindowFocused && !unfocused ) || ( uMenuOpen && !menu ) || ( uCursorVisible && !cursor ) )
        return false;

    return ( input::GetState( &lPreviousKeyStates, ( uint8_t )key, lRecentKeyState ) & 0x1 ) && !GetKey( key );
}

bool input::GetKey( int key, bool menu, bool cursor, bool unfocused ) {
    if ( ( !uWindowFocused && !unfocused ) || ( uMenuOpen && !menu ) || ( uCursorVisible && !cursor ) )
        return false;

    return input::GetState( &lKeyStates, ( uint8_t )key, lRecentKeyState );
}
