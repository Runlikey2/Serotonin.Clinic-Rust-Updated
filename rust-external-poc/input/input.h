#pragma once

namespace input {
    void BeginFrame();
    void EndFrame();
    bool GetKeyDown( int key, bool menu = true, bool cursor = false );
    bool GetKeyUp( int key, bool menu = true, bool cursor = false );
    bool GetKey( int key, bool menu = true, bool cursor = false );
}