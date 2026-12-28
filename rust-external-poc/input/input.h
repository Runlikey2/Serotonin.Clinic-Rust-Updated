#pragma once

#include <cstdint>

/*
Two bits per virtual key, the packing the menu reads straight out of mData.
*/
struct KeyStates {
    uint8_t mData[ 64 ];
};

namespace input {
    void BeginFrame();
    void EndFrame();
    uint16_t GetState( KeyStates* states, uint8_t key, uint8_t* recent );
    bool GetKeyDown( int key, bool menu = true, bool cursor = false, bool unfocused = false );
    bool GetKeyUp( int key, bool menu = true, bool cursor = false, bool unfocused = false );
    bool GetKey( int key, bool menu = true, bool cursor = false, bool unfocused = false );
}
