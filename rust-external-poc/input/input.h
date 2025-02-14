#pragma once

namespace input {
    void BeginFrame();
    void EndFrame();
    bool GetKeyDown( int key, bool bypass = false );
    bool GetKeyUp( int key );
    bool GetKey( int key );
}