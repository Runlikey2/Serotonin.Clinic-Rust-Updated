#pragma once

#include "offsets.h"
#include "decrypts.h"
#include "../global.h"
#include "../math/vector.h"
#include "../il2cpp/il2cpp.h"
#include "../common.h"
#include "../memory/memoryi.h"
#include "../il2cpp/il2cpp.h"
#include "../include/hexrays.h"

#define ixstringify( x ) #x
#define xstringify( x ) ixstringify( x )
#define ixstrcat( x, y ) x##y
#define xstrcat( x, y ) ixstrcat( x, y )

#define _this ( uintptr_t )this

// The dumper has no lane for this one yet
namespace Decrypts {
    namespace BasePlayer_Static {
        inline uint64_t visiblePlayerList( uint64_t v ) {
            v = Rotl64( v, 44 );
            v ^= 0x190463A4F33700FC;
            v = Rotl64( v, 2 );
            v += 0x5F3E404703199C4A;
            return v;
        }
    }
}

template <typename T, typename Lane>
inline T RunCipher( T value, Lane( *cipher )( Lane ) ) {
    static_assert( sizeof( T ) % sizeof( Lane ) == 0 );

    Lane* lanes = ( Lane* )&value;
    for ( size_t i = 0; i < sizeof( T ) / sizeof( Lane ); i++ ) {
        lanes[ i ] = cipher( lanes[ i ] );
    }

    return value;
}

#define WRAP_PLACEMENT_FN( Type, Name, ... )                                                                     \
    using xstrcat( _Type, Name ) = Type;                                                                         \
    xstrcat( _Type, Name ) xstrcat( _Get, Name )() const {                                                       \
        return ( xstrcat( _Type, Name ) ) ( __VA_ARGS__ );                                                       \
    }                                                                                                            \ 
                                                                                                                 \
    __declspec( property( get = xstrcat( _Get, Name ) ) ) xstrcat( _Type, Name ) Name;

#define WRAP_PLACEMENT( Type, Name, ... )                                                                        \
    decltype( auto ) xstrcat( _Off, Name )() const {                                                             \
        return __VA_ARGS__;                                                                                      \
    }                                                                                                            \
                                                                                                                 \
    Type xstrcat( _Get, Name )() const {                                                                         \
        return ReadMemory<Type>( _this + xstrcat( _Off, Name )() );                                              \
    }                                                                                                            \
                                                                                                                 \
    void xstrcat( _Set, Name )( Type Value ) {                                                                   \
        WriteMemory<Type>( _this + xstrcat( _Off, Name )(), Value );                                             \
    }                                                                                                            \
                                                                                                                 \
    __declspec( property( get = xstrcat( _Get, Name ), put = xstrcat( _Set, Name ) ) ) Type Name;

#define WRAP_PLACEMENT_ENCRYPTED( Type, Name, Offset, Cipher )                                                   \
    decltype( auto ) xstrcat( _Off, Name )() const {                                                             \
        return Offset;                                                                                           \
    }                                                                                                            \
                                                                                                                 \
    static Type xstrcat( _Decrypt, Name )( Type Value ) {                                                        \
        return RunCipher( Value, Cipher );                                                                       \
    }                                                                                                            \
                                                                                                                 \
    Type xstrcat( _Get, Name )() const {                                                                         \
        return xstrcat( _Decrypt, Name )( ReadMemory<Type>( _this + xstrcat( _Off, Name )() ) );                 \
    }                                                                                                            \
                                                                                                                 \
    void xstrcat( _Set, Name )( Type Value ) {                                                                   \
        WriteMemory<Type>( _this + xstrcat( _Off, Name )(), RunCipher( Value, Cipher##_Encrypt ) );              \
    }                                                                                                            \
                                                                                                                 \
    __declspec( property( get = xstrcat( _Get, Name ), put = xstrcat( _Set, Name ) ) ) Type Name;

#define WRAP_PLACEMENT_HIDDEN_VALUE( Type, Name, Offset, Cipher )                                                \
    decltype( auto ) xstrcat( _Off, Name )() const {                                                             \
        return Offset;                                                                                           \
    }                                                                                                            \
                                                                                                                 \
    static Type xstrcat( _Resolve, Name )( uint64_t hidden ) {                                                   \
        return hidden ? ( Type )il2cpp_get_handle( Cipher( hidden ) ) : nullptr;                                 \
    }                                                                                                            \
                                                                                                                 \
    Type xstrcat( _Get, Name )() const {                                                                         \
        return xstrcat( _Resolve, Name )( ReadMemory<uint64_t>( _this + xstrcat( _Off, Name )() ) );             \
    }                                                                                                            \
                                                                                                                 \
    __declspec( property( get = xstrcat( _Get, Name ) ) ) Type Name;

class String {
    uint8_t _[ 0x10 ];
public:
    int _stringLength;
    wchar_t _firstChar[ 128 + 1 ];

    String() {}
    String( const wchar_t* st ) {
        _stringLength = min( crt::wcslen( st ), 128 );
        crt::wcscpy( _firstChar, st );
        _firstChar[ _stringLength ] = L'\0';
    }

    String Read() {
        return ReadMemory<String>( _this );
    }

    void Copy( String* dest ) {
        ReadMemory( _this, dest, sizeof( String ) );
    }
};

struct Color {
    float r, g, b, a;

    Color() : r( 1.f ), g( 1.f ), b( 1.f ), a( 1.f ) {};
    Color( float _r, float _g, float _b, float _a ) : r( _r ), g( _g ), b( _b ), a( _a ) {};
    Color( uint32_t rgba ) : r( ( ( rgba >> 24 ) & 255 ) / 255.f ), g( ( ( rgba >> 16 ) & 255 ) / 255.f ), 
        b( ( ( rgba >> 8 ) & 255 ) / 255.f ), a( ( rgba & 255 ) / 255.f ) {}
};

struct Rect {
    float x, y, w, h;

    Rect() : x( 1.f ), y( 1.f ), w( 1.f ), h( 1.f ) {};
    Rect( float _x, float _y, float _w, float _h ) : x( _x ), y( _y ), w( _w ), h( _h ) {};

    bool Contains( Vector2 position ) {
        return position.x > x && position.y > y && position.x < ( x + w ) && position.y < ( y + h );
    }

    bool Contains( POINT point ) {
        return point.x > x && point.y > y && point.x < ( x + w ) && point.y < ( y + h );
    }

    bool Contains( float _x, float _y ) {
        return _x > x && _y > y && _x < ( x + w ) && _y < ( y + h );
    }
};

struct Matrix4x4 {
    union {
        struct {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        }; float m[ 4 ][ 4 ];
    };
};

template <typename T>
class Array {
private:
    uint8_t _[ 0x18 ];

public:
    uint64_t _size;
    T _buffer[ 0 ];

    T* ReadAll( int count, void* buffer = nullptr ) {
        size_t size = count * sizeof( T );
        void* alloc = buffer ? buffer : crt::malloc( size );
        if ( !alloc )
            return nullptr;

        ReadMemory( _this + offsetof( Array<T>, _buffer ), alloc, size );
        return ( T* )alloc;
    }

    std::tuple<uint64_t, T*> Get( void* buffer = nullptr ) {
        uint64_t count = ReadMemory<uint64_t>( _this + offsetof( Array, _size ) );
        if ( count < 0 || count > 65536 )
            return { 0, nullptr };

        size_t size = count * sizeof( T );
        void* alloc = buffer ? buffer : crt::malloc( size );
        if ( !alloc )
            return  { 0, nullptr };

        ReadMemory( _this + offsetof( Array<T>, _buffer ), alloc, size );
        return { count, ( T* )alloc };
    }

    uintptr_t GetAddressOfIndex( int index ) {
        return _this + offsetof( Array<T>, _buffer ) + ( index * sizeof( T ) );
    }

    T Get( int index ) {
        return ReadMemory<T>( GetAddressOfIndex( index ) );
    }

    void Set( T value, int index ) {
        return WriteMemory<T>( GetAddressOfIndex( index ), value );
    }
};

template <typename T>
class List {
private:
    uint8_t _[ 0x10 ];

public:
    Array<T>* _items;
    int _size;

    std::tuple<int, Array<T>*> Get() {
        uint8_t buffer[ sizeof( List<T> ) ] {};
        return ReadMemory<int, Array<T>*>( _this, { offsetof( List, _size ), offsetof( List, _items ) }, buffer );
    }
};

template <typename Key, typename Value>
class Dictionary {
public:
    struct Entry {
        int hashCode;
        int next;
        Key key;
        Value value;
    };

    std::tuple<int, Array<Entry>*> Get() {
        uint8_t buffer[ 128 ] {};
        return ReadMemory<int, Array<Entry>*>( _this, { 0x20, 0x18 }, buffer );
    }

    void SetValues( Value value ) {
        auto [ count, buffer ] = this->Get();
        if ( !buffer || ( count == 0 || count > 65536 ) )
            return;

        for ( int i = 0; i < count; i++ ) {
            WriteMemory<Value>(
                ( uintptr_t )buffer + offsetof( Array<Entry>, _buffer ) + ( i * sizeof( Entry ) ) + offsetof( Entry, value ), value );
        }
    }

    WRAP_PLACEMENT( Array<Entry>*, _entries, 0x18 );
    WRAP_PLACEMENT( int, _count, 0x20 );
};

template <typename T>
class BufferList {
public:
    std::tuple<int, Array<T>*> Get() {
        uint8_t buffer[ 128 ] {};
        return ReadMemory<int, Array<T>*>( _this, { Offsets::System_BufferList::count, Offsets::System_BufferList::buffer }, buffer );
    }

    WRAP_PLACEMENT( int, count, Offsets::System_BufferList::count );
    WRAP_PLACEMENT( Array<T>*, buffer, Offsets::System_BufferList::buffer );
};

template <typename Key, typename TValue>
class ListDictionary {
public:
    WRAP_PLACEMENT( BufferList<TValue>*, vals, Offsets::System_ListDictionary::vals );
};

template <typename T>
class SingletonComponent {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT( T*, Instance, Offsets::SingletonComponent::Instance );
    };

    static inline StaticFields* static_fields;
};

class Il2CppClass {
public:
    WRAP_PLACEMENT( uintptr_t, name, Offsets::Il2CppClass::name );
    WRAP_PLACEMENT( uintptr_t, namespaze, Offsets::Il2CppClass::namespaze );
    WRAP_PLACEMENT( Il2CppClass*, parent, Offsets::Il2CppClass::parent );
    WRAP_PLACEMENT( uintptr_t, static_fields, Offsets::Il2CppClass::static_fields );
    WRAP_PLACEMENT( uint32_t, static_fields_size, Offsets::Il2CppClass::static_fields_size );
};

/*
The slot holds a tagged token until the game first touches the class
*/
inline uintptr_t GetStaticFields( uintptr_t typeInfo ) {
    uintptr_t klass = ReadMemory<uintptr_t>( hGameAssembly + typeInfo );
    if ( !klass || ( klass & 1 ) )
        return 0;

    return ( ( Il2CppClass* )klass )->static_fields;
}

class Il2CppObject {
public:
    WRAP_PLACEMENT( Il2CppClass*, klass, Offsets::Il2CppObject::klass );

    template <typename T>
    T* OfType() {
        if ( klass == T::klass ) {
            return ( T* )this;
        }

        return nullptr;
    }
};

class GameObject;
class Component;
class Transform;
class BaseNetworkable;
class BaseEntity;
class PlayerModel;
class PlayerInput;
class BaseMovement;
class ModelState;
class PlayerEyes;
class PlayerInventory;
class PlayerTick;
class BaseMountable;
class PlayerBelt;
class Item;
class ItemDefinition;
class ItemContainer;
class Phrase;

struct TransformData {
    uintptr_t mLocalTransforms;
    uintptr_t mParentIndices;

    bool Valid() {
        return mLocalTransforms && mParentIndices;
    }
};

namespace Unity {
    namespace Offsets {
        /*
        Both taken from the icall thunks UnityEngine.Application::get_isFocused
        and UnityEngine.Time::get_frameCount, then verified against the client.
        */
        constexpr const static size_t g_PlayerIsFocused = 0x216F6A0; // idfk its legit a sub that just takes the mf byte and rets it
        constexpr const static size_t g_TimeManager = 0x221BA98; // 40 53 48 83 EC ? 48 8B 0D ? ? ? ? E8 ? ? ? ? 48 8B D8 F0 FF 80 ? ? ? ? 48 8B 0D ? ? ? ? 0F 57 D2 0F 57 C9 83 B9 get the qword for it btw ik u runlikey2

        namespace GameObject {
            constexpr const static size_t m_ScriptingObject = 0x18;
            constexpr const static size_t m_Component = 0x20;
            constexpr const static size_t m_IsActive = 0x46;
            constexpr const static size_t m_Name = 0x50;
        }

        namespace Component {
            constexpr const static size_t m_ScriptingObject = 0x18;
            constexpr const static size_t m_GameObject = 0x20;
        }

        namespace TransformHierarchy {
            constexpr const static size_t m_LocalTransforms = 0x18;
            constexpr const static size_t m_ParentIndices = 0x20;
        }

        namespace Transform {
            constexpr const static size_t m_TransformAccess = 0x28;
            constexpr const static size_t m_Children = 0x48;
        }

        namespace Camera {
            constexpr const static size_t m_CullingMatrix = 0x2FC;
            constexpr const static size_t m_CullingMask = 0x42C;
            constexpr const static size_t m_LastPosition = 0x444;
        }

        namespace TimeManager {
            // Clocks are TimeTicks now, no longer plain doubles
            constexpr const static size_t m_RealTime = 0x110;
            constexpr const static size_t m_ActiveTime = 0xF0;
            constexpr const static size_t m_FrameCount = 0x160;
        }
    }

    class GameObject;
    class Component;
    class Transform;
    class Camera;

    template <typename T>
    struct dynamic_array {
        T* m_data;
        uint64_t m_label;
        size_t m_size;
        size_t m_capacity;

        T Get( int index ) {
            return ReadMemory<T>( ( uintptr_t )m_data + ( index * sizeof( T ) ) );
        }

        T* Get( void* buffer = nullptr ) {
            void* alloc = buffer ? buffer : crt::malloc( m_size * sizeof( T ) );
            if ( !alloc )
                return nullptr;

            ReadMemory( ( uintptr_t )m_data, alloc, m_size * sizeof( T ) );
            return ( T* )alloc;
        }
    };

    class Component {
    public:
        WRAP_PLACEMENT( uintptr_t, m_ScriptingObject, Offsets::Component::m_ScriptingObject );
        WRAP_PLACEMENT( GameObject*, m_GameObject, Offsets::Component::m_GameObject );

        Il2CppObject* GetScriptingObject() {
            return ( Il2CppObject* )il2cpp_get_handle( m_ScriptingObject );
        }

        GameObject* GetGameObject() {
            return m_GameObject;
        }
    };

    class GameObject {
    private:
        typedef std::pair<int, Component*> ComponentPair;

    public:
        WRAP_PLACEMENT( uintptr_t, m_ScriptingObject, Offsets::GameObject::m_ScriptingObject );
        WRAP_PLACEMENT( dynamic_array<ComponentPair>, m_Component, Offsets::GameObject::m_Component );
        WRAP_PLACEMENT( bool, m_IsActive, Offsets::GameObject::m_IsActive );
        WRAP_PLACEMENT( uintptr_t, m_Name, Offsets::GameObject::m_Name );

        Il2CppObject* GetScriptingObject() {
            return ( Il2CppObject* )il2cpp_get_handle( m_ScriptingObject );
        }

        Il2CppObject* GetComponent( Il2CppClass* klass, void* _buffer = nullptr ) {
            dynamic_array<ComponentPair> components = m_Component;
            if ( !components.m_data || ( components.m_size < 1 || components.m_size > 65536 ) )
                return nullptr;

            ComponentPair* buffer = components.Get( _buffer );
            if ( !buffer )
                return nullptr;

            for ( int i = 0; i < components.m_size; i++ ) {
                Component* component = buffer[ i ].second;
                if ( !component )
                    continue;

                Il2CppObject* scriptingObject = component->GetScriptingObject();
                if ( !scriptingObject )
                    continue;

                if ( scriptingObject->klass == klass ) {
                    if ( !_buffer ) 
                        crt::free( buffer );                  

                    return scriptingObject;
                }
            }

            if ( !_buffer ) 
                crt::free( buffer );
                      
            return nullptr;
        }

        Component* GetInternalComponent( int index ) {
            dynamic_array<ComponentPair> components = m_Component;
            if ( !components.m_data || ( components.m_size < 1 || components.m_size > 65536 ) )
                return nullptr;

            if ( index < components.m_size ) {
                return components.Get( index ).second;
            }

            return nullptr;
        }

        Il2CppObject* GetComponent( int index ) {
            Component* component = GetInternalComponent( index );
            if ( !component )
                return nullptr;

            return component->GetScriptingObject();
        }
  
        void GetName( char* buffer, size_t size ) {
            ReadMemory( m_Name, buffer, size );
        }
    };

    class TransformHierarchy {
    public:
        WRAP_PLACEMENT( uintptr_t, m_LocalTransforms, Offsets::TransformHierarchy::m_LocalTransforms );
        WRAP_PLACEMENT( uintptr_t, m_ParentIndices, Offsets::TransformHierarchy::m_ParentIndices );

        TransformData GetTransformData() {
            uint8_t buffer[ 0x100 ];
            auto [ localTransforms, parentIndices ] =
                ReadMemory<uintptr_t, uintptr_t>(
                    _this, {
                        Offsets::TransformHierarchy::m_LocalTransforms,
                        Offsets::TransformHierarchy::m_ParentIndices,
                    }, buffer );

            return { TransformData { localTransforms, parentIndices } };
        }
    };

    struct TransformAccess {
        TransformHierarchy* m_Hierarchy;
        int m_Index;

        bool Valid() {
            return m_Hierarchy && ( m_Index > -1 && m_Index < 65536 );
        }
    };

    class Transform : public Component {
    public:
        WRAP_PLACEMENT( TransformAccess, m_TransformAccess, Offsets::Transform::m_TransformAccess );
        WRAP_PLACEMENT( dynamic_array<Transform*>, m_Children, Offsets::Transform::m_Children );

        TransformAccess GetTransformAccess() {
            return m_TransformAccess;
        }

        int GetChildCount() {
            return m_Children.m_size;
        }

        Transform* GetChild( int index ) {
            dynamic_array<Transform*> children = m_Children;
            if ( index < children.m_size ) {
                return children.Get( index );
            }

            return nullptr;
        }
    };

    class Camera {
    public:
        WRAP_PLACEMENT( Matrix4x4, m_CullingMatrix, Offsets::Camera::m_CullingMatrix );
        WRAP_PLACEMENT( int, m_CullingMask, Offsets::Camera::m_CullingMask );
        WRAP_PLACEMENT( Vector3, m_LastPosition, Offsets::Camera::m_LastPosition );
    };
}

/*
Unity stores its clocks as a tick count scaled by a rational, the layout
UnityEngine.Time::get_time reads: ticks * numerator / denominator.
*/
struct TimeTicks {
    int64_t mTicks;
    int32_t mDenominator;
    int32_t mNumerator;

    double Seconds() {
        if ( !mDenominator )
            return 0.0;

        return ( double )mTicks * ( ( double )mNumerator / ( double )mDenominator );
    }
};

class Time {
private:
    static inline uintptr_t sTimeManager;

    static uintptr_t GetTimeManager() {
        if ( !sTimeManager ) {
            sTimeManager = ReadMemory<uintptr_t>( hUnityPlayer + Unity::Offsets::g_TimeManager );
        }

        return sTimeManager;
    }

    static float GetSeconds( size_t offset ) {
        return ( float )ReadMemory<TimeTicks>( GetTimeManager() + offset ).Seconds();
    }

public:
    /*
    The real get_realtimeSinceStartup subtracts a pause bias off a raw
    QueryPerformanceCounter read, this tracks it to 4ms and needs no clock globals.
    */
    static float get_realtimeSinceStartup() {
        return GetSeconds( Unity::Offsets::TimeManager::m_RealTime );
    }

    static float get_time() {
        return GetSeconds( Unity::Offsets::TimeManager::m_ActiveTime );
    }

    static int get_frameCount() {
        return ReadMemory<int>( GetTimeManager() + Unity::Offsets::TimeManager::m_FrameCount );
    }
}; 

class TransformInternal {
public:
    struct CachedTransform {
        Unity::Transform* mTransform;
        Unity::TransformAccess mTransformAccess;
        TransformData mTransformData;

        Vector3 get_localPositionFast() {
            return TransformInternal( this ).get_localPosition();
        }

        void set_localPositionFast( Vector3 value ) {
            TransformInternal( this ).set_localPosition( value );
        }

        Vector3 get_position( bool checkCurrent = true ) {
            return TransformInternal( this ).get_position( checkCurrent );
        }

        Vector3 get_forward() {
            return TransformInternal( this ).get_forward();
        }

        bool Valid() {
            return mTransform != nullptr;
        }
    };

    class trsX {
    public:
        Vector3 t;
    private:
        char _[ 4 ];
    public:
        Vector4 q;
        Vector3 s;
    private:
        char __[ 4 ];
    };

    template <typename T>
    class ResizableBuffer {
    public:
        T* mBuffer;
        int mCapacity;

        ResizableBuffer() : mBuffer( nullptr ), mCapacity( 100 ) {
            mBuffer = new T[ mCapacity ];
        }

        void UpdateBuffer( uintptr_t address, int capacity ) {
            if ( capacity > mCapacity ) {
                if ( mBuffer ) {
                    delete[] mBuffer;
                }

                mBuffer = new T[ capacity ];
                mCapacity = capacity;
            }

            ReadMemory( address, mBuffer, sizeof( T ) * capacity );
        }

        T& operator[]( int index ) {
            if ( index > mCapacity ) {
                return mBuffer[ mCapacity - 1 ];
            }

            return mBuffer[ index ];
        }
    };

    struct ThreadInfo {
        ResizableBuffer<trsX> mtrsBuffer;
        ResizableBuffer<int> mParentIndicesBuffer;
    };

    static inline utility::ThreadLocalStorage<ThreadInfo, 3> sTls;

    bool mCached;
    bool mLoaded;
    ThreadInfo* mThreadSpecific;
    Unity::Transform* mTransform;
    Unity::TransformAccess mTransformAccess;
    TransformData mTransformData;

    bool Valid() {
        return mTransform && mTransformAccess.Valid() && mTransformData.Valid();
    }

    void UpdateTrsXBuffer() {
        mThreadSpecific->mtrsBuffer.UpdateBuffer( 
            mTransformData.mLocalTransforms, ( mTransformAccess.m_Index * 2 ) + sizeof( trsX ) );
    }

    void UpdateParentIndicesBuffer() {
        mThreadSpecific->mParentIndicesBuffer.UpdateBuffer(
            mTransformData.mParentIndices, ( mTransformAccess.m_Index * 2 ) + sizeof( int ) );
    }

    bool UpdateBuffers( bool checkCurrent = true ) {
        // If we have a cached transform, make sure it's still current
        if ( mCached && checkCurrent ) {
            Unity::TransformAccess transformAccess = mTransform->GetTransformAccess();
            if ( !transformAccess.Valid() )
                return false;

            if ( mTransformAccess.m_Index != transformAccess.m_Index ) {
                // Check if transform is still valid
                Unity::TransformHierarchy* hierarchy = transformAccess.m_Hierarchy;
                if ( !hierarchy )
                    return false;
                
                // Check if transform data is still valid
                TransformData transformData = hierarchy->GetTransformData();
                if ( !transformData.Valid() )
                    return false;

                mTransformAccess = transformAccess;
                mTransformData = transformData;
            }
        }

        UpdateTrsXBuffer();
        UpdateParentIndicesBuffer();
   
        return true;
    }

    void LoadBuffers( int maximum ) {
        mTransformAccess.m_Index = maximum;

        UpdateTrsXBuffer();
        UpdateParentIndicesBuffer();
    }

    TransformInternal( Unity::Transform* transform ) : mCached( false ), mLoaded( false ), mTransform( transform ), mThreadSpecific( sTls.Get() ) {
        mTransformAccess = transform->GetTransformAccess();
        if ( mTransformAccess.m_Hierarchy ) {
            mTransformData = mTransformAccess.m_Hierarchy->GetTransformData();
        }
    }

    TransformInternal( CachedTransform* cached ) : mCached( true ), mLoaded( false ), mTransform( cached->mTransform ),
        mThreadSpecific( sTls.Get() ), mTransformAccess( cached->mTransformAccess ), mTransformData( cached->mTransformData ) {};

    TransformInternal( TransformData transformData ) : mCached( true ), mLoaded( true), 
        mThreadSpecific( sTls.Get() ), mTransformData( transformData ) {}

    Vector3 get_localPosition() {
        return ReadMemory<trsX>( 
            mTransformData.mLocalTransforms + mTransformAccess.m_Index * sizeof( trsX ) ).t;
    }

    void set_localPosition( Vector3 value ) {
        WriteMemory<Vector3>(
            mTransformData.mLocalTransforms + mTransformAccess.m_Index * sizeof( trsX ), value );
    }

    Vector3 get_localScale() {
        return ReadMemory<trsX>(
            mTransformData.mLocalTransforms + mTransformAccess.m_Index * sizeof( trsX ) ).s;
    }

    Vector4 get_localRotation() {
        return ReadMemory<trsX>( 
            mTransformData.mLocalTransforms + mTransformAccess.m_Index * sizeof( trsX ) ).q;
    }

    Vector3 get_position( bool checkCurrent = true ) {
        if ( !mLoaded && !UpdateBuffers( checkCurrent ) ) 
            return Vector3();

        Vector3 worldPosition = mThreadSpecific->mtrsBuffer[ mTransformAccess.m_Index ].t;
        int index = mThreadSpecific->mParentIndicesBuffer[ mTransformAccess.m_Index ];

        int iterations = 0;
        while ( index >= 0 && iterations++ < 256 ) {
            auto& parent = mThreadSpecific->mtrsBuffer[ index ];

            worldPosition = parent.q * worldPosition;
            worldPosition = worldPosition * parent.s;
            worldPosition = worldPosition + parent.t;

            index = mThreadSpecific->mParentIndicesBuffer[ index ];
        }

        return worldPosition;
    }

    Vector3 get_positionLoaded( int index ) {
        mTransformAccess.m_Index = index;
        return get_position();
    }

    inline Vector4 get_rotation() {
        if ( !mLoaded && !UpdateBuffers() ) 
            return Vector4();

        Vector4 worldRotation = mThreadSpecific->mtrsBuffer[ mTransformAccess.m_Index ].q;
        int index = mThreadSpecific->mParentIndicesBuffer[ mTransformAccess.m_Index ];

        int iterations = 0;
        while ( index >= 0 && iterations++ < 256 ) {
            auto& parent = mThreadSpecific->mtrsBuffer[ index ];

            worldRotation = parent.q * worldRotation;

            index = mThreadSpecific->mParentIndicesBuffer[ index ];
        }

        return worldRotation;
    }

    inline Vector3 get_right() {
        static Vector3 right = Vector3( 1.f, 0.f, 0.f );
        return get_rotation() * right;
    }

    inline Vector3 get_up() {
        static Vector3 up = Vector3( 0.f, 1.f, 0.f );
        return get_rotation() * up;
    }

    inline Vector3 get_forward() {
        static Vector3 forward = Vector3( 0.f, 0.f, 1.f );
        return get_rotation() * forward;
    }

    inline Vector3 TransformDirection( Vector3 localDirection ) {
        return get_rotation() * localDirection;
    }

    inline Vector3 InverseTransformDirection( Vector3 worldDirection ) {
        return get_rotation().Conjugate() * worldDirection;
    }

    inline Vector3 TransformPoint( Vector3 localPoint ) {
        if ( !mLoaded && !UpdateBuffers() )
            return Vector3();

        Vector3 worldPosition = localPoint;
        int index = mTransformAccess.m_Index;

        int iterations = 0;
        while ( index >= 0 && iterations++ < 256 ) {
            auto& parent = mThreadSpecific->mtrsBuffer[ index ];

            worldPosition = worldPosition * parent.s;
            worldPosition = parent.q * worldPosition;
            worldPosition = worldPosition + parent.t;

            index = mThreadSpecific->mParentIndicesBuffer[ index ];
        }

        return worldPosition;
    }

    inline Vector3 InverseTransformPoint( Vector3 worldPoint ) {
        if ( !mLoaded && !UpdateBuffers() )
            return Vector3();

        Vector3 worldPosition = mThreadSpecific->mtrsBuffer[ mTransformAccess.m_Index ].t;
        Vector4 worldRotation = mThreadSpecific->mtrsBuffer[ mTransformAccess.m_Index ].q;

        Vector3 localScale = mThreadSpecific->mtrsBuffer[ mTransformAccess.m_Index ].s;

        int index = mThreadSpecific->mParentIndicesBuffer[ mTransformAccess.m_Index ];

        int iterations = 0;
        while ( index >= 0 && iterations++ < 256 ) {
            auto& parent = mThreadSpecific->mtrsBuffer[ index ];

            worldPosition = parent.q * worldPosition;
            worldPosition = worldPosition * parent.s;
            worldPosition = worldPosition + parent.t;

            worldRotation = parent.q * worldRotation;

            index = mThreadSpecific->mParentIndicesBuffer[ index ];
        }

        Vector3 local = worldRotation.Conjugate() * ( worldPoint - worldPosition );
        return local / localScale;

        return worldPosition;
    }
};

typedef TransformInternal::CachedTransform CachedTransform;

template <typename T = uintptr_t>
class Object : public Il2CppObject {
public:
    WRAP_PLACEMENT( T, m_CachedPtr, Offsets::Object::m_CachedPtr );
};

class GameObject : public Object<Unity::GameObject*> {
public:
    
};

class Component : public Object<Unity::Component*> {
public:

};

class Transform : public Object<Unity::Transform*> {
public:

};

class BaseNetworkable : public Component {
public:
    class EntityRealm {
    public:
        typedef ListDictionary<uint64_t, BaseNetworkable*>* Type;
        WRAP_PLACEMENT_HIDDEN_VALUE( Type, entityList, Offsets::BaseNetworkable_EntityRealm::entityList, Decrypts::BaseNetworkable_EntityRealm::entityList );
    };

    class StaticFields {
    public:
        WRAP_PLACEMENT_HIDDEN_VALUE( EntityRealm*, clientEntities, Offsets::BaseNetworkable_Static::clientEntities, Decrypts::BaseNetworkable_Static::clientEntities );
    };

    WRAP_PLACEMENT_ENCRYPTED( uint32_t, prefabID, Offsets::BaseNetworkable::prefabID, Decrypts::BaseNetworkable::prefabID );
    WRAP_PLACEMENT( int, net, Offsets::BaseNetworkable::net );
    WRAP_PLACEMENT( BaseEntity*, parentEntity, Offsets::BaseNetworkable::parentEntity );
    WRAP_PLACEMENT( List<BaseEntity*>*, children, Offsets::BaseNetworkable::children );

    static inline StaticFields* static_fields;
};

class Model {
public:
    WRAP_PLACEMENT( Array<Transform*>*, boneTransforms, Offsets::Model::boneTransforms );
};

struct TransformSnapshot {
    float Time;
    Vector3 pos;
    Quaternion rot;

    void MatchValuesTo( TransformSnapshot entry ) {
        pos = entry.pos;
        rot = entry.rot;
    }

    void Lerp( TransformSnapshot prev, TransformSnapshot next, float delta ) {
        pos = Vector3::LerpUnclamped( prev.pos, next.pos, delta );
        rot = Quaternion::SlerpUnclamped( prev.rot, next.rot, delta );
    }
};

template <typename T>
class Interpolator {
private:
    static inline uint8_t sCacheBuffer[ 0x4000 ];

public:
    WRAP_PLACEMENT( List<T>*, list, Offsets::Interpolator::list );
    WRAP_PLACEMENT( T, last, Offsets::Interpolator::last );

    struct Segment {
        T tick;
        T prev;
        T next;
    };

    Segment Query( float time, float interpolation, float extrapolation, float smoothing ) {
        Segment segment;
        T last = this->last;

        auto [ count, buffer ] = list->Get();
        if ( !buffer || ( count == 0 || count > 65536 ) ) {
            segment.prev = last;
            segment.next = last;
            segment.tick = last;
            return segment;
        }

        T* list = buffer->ReadAll( count, sCacheBuffer );
        if ( !list )
            return segment;

        float num = time - interpolation - smoothing * 0.5f;
        float num2 = min( time - interpolation, last.Time );
        float num3 = num2 - smoothing;
        T t2 = list[ 0 ];
        T t3 = last;
        T t4 = list[ 0 ];
        T t5 = last;
        for ( int i = 0; i < count; i++ ) {
            T& t6 = list[ i ];

            if ( t6.Time < num3 ) {
                t2 = t6;
            }

            else if ( t3.Time >= t6.Time ) {
                t3 = t6;
            }

            if ( t6.Time < num2 ) {
                t4 = t6;
            }

            else if ( t5.Time >= t6.Time ) {
                t5 = t6;
            }
        }

        T _new;
        if ( t3.Time - t2.Time <= 0.f ) {
            _new.Time = num3;
            _new.MatchValuesTo( t3 );
        }

        else {
            _new.Time = num3;
            _new.Lerp( t2, t3, ( num3 - t2.Time ) / ( t3.Time - t2.Time ) );
        }

        segment.prev = _new;
        T new2;
        if ( t5.Time - t4.Time <= 0.f ) {
            new2.Time = num2;
            new2.MatchValuesTo( t5 );
        }

        else {
            new2.Time = num2;
            new2.Lerp( t4, t5, ( num2 - t4.Time ) / ( t5.Time - t4.Time ) );
        }

        segment.next = new2;
        if ( new2.Time - _new.Time <= 0.f ) {
            segment.prev = new2;
            segment.tick = new2;
            return segment;
        }

        if ( num - new2.Time > extrapolation ) {
            segment.prev = new2;
            segment.tick = new2;
            return segment;
        }

        T new3;
        new3.Time = num;
        new3.Lerp( _new, new2, min( num - _new.Time, new2.Time + extrapolation - _new.Time ) / ( new2.Time - _new.Time ) );
        segment.tick = new3;
        return segment;
    }
};

class PositionLerp {
public:
    WRAP_PLACEMENT( Interpolator<TransformSnapshot>*, interpolator, Offsets::PositionLerp::interpolator );

    std::tuple<Vector3, Quaternion> GetEstimatedVelocities() {
        Interpolator<TransformSnapshot>* interpolator = this->interpolator;
        if ( !interpolator )
            return { Vector3(), Quaternion() };

        float extrapolationTime = 0.1f;
        float interpolationDelay = 0.1f;
        float interpolationSmoothing = 0.1f;
        Interpolator<TransformSnapshot>::Segment segment = interpolator->Query( Time::get_time(), interpolationDelay, extrapolationTime, interpolationSmoothing );
        TransformSnapshot next = segment.next;
        TransformSnapshot prev = segment.prev;
        if ( next.Time == prev.Time ) 
            return { Vector3(), Quaternion() };

        return { ( prev.pos - next.pos ) / ( prev.Time - next.Time ), 
            Quaternion::FromEulerRad( ( prev.rot.EulerAngles() - next.rot.EulerAngles() ) / ( prev.Time - next.Time ) ) };
    }
};

enum Flags {
    Placeholder = 1,
    On = 2,
    OnFire = 4,
    Open = 8,
    Locked = 16,
    Debugging = 32,
    Disabled = 64,
    Reserved1 = 128,
    Reserved2 = 256,
    Reserved3 = 512,
    Reserved4 = 1024,
    Reserved5 = 2048,
    Broken = 4096,
    Busy = 8192,
    Reserved6 = 16384,
    Reserved7 = 32768,
    Reserved8 = 65536,
    Reserved9 = 131072,
    Reserved10 = 262144,
    Reserved11 = 524288,
    InUse = 1048576,
    Reserved12 = 2097152,
    Reserved13 = 4194304,
    Unused23 = 8388608,
    Protected = 16777216,
    Transferring = 33554432,
    Reserved14 = 67108864,
    Reserved15 = 134217728,
    Reserved16 = 268435456,
    Reserved17 = 536870912,
    Reserved18 = 1073741824,
    Reserved19 = -2147483648
};

class BaseEntity : public BaseNetworkable {
public:
    WRAP_PLACEMENT( Model*, model, Offsets::BaseEntity::model );
    WRAP_PLACEMENT( int, flags, Offsets::BaseEntity::flags );
    WRAP_PLACEMENT( PositionLerp*, positionLerp, Offsets::BaseEntity::positionLerp );

    Vector3 GetWorldVelocity() {
        BaseEntity* parentEntity = this->parentEntity;
        if ( !parentEntity ) {
            PositionLerp* positionLerp = this->positionLerp;
            if ( !positionLerp )
                return Vector3();

            auto [ velocity, angularVelocity ] = positionLerp->GetEstimatedVelocities();
            return velocity;
        }

        PositionLerp* positionLerp = parentEntity->positionLerp;
        if ( !positionLerp )
            return Vector3();

        auto [ velocity, angularVelocity ] = positionLerp->GetEstimatedVelocities();
        return velocity + ( angularVelocity * Vector3() );
    }
};

enum HitArea {
    Head = 1,
    Chest = 2,
    Stomach = 4,
    Arm = 8,
    Hand = 16,
    Leg = 32,
    Foot = 64
};

class SkeletonProperties {
public:
    class BoneProperty {
    public:
        WRAP_PLACEMENT( Phrase*, name, Offsets::SkeletonProperties_BoneProperty::name );
        WRAP_PLACEMENT( int, area, Offsets::SkeletonProperties_BoneProperty::area );
    };

    WRAP_PLACEMENT( Array<BoneProperty*>*, bones, Offsets::SkeletonProperties::bones );
    
    typedef Dictionary<uint32_t, BoneProperty*>* Type;
    WRAP_PLACEMENT( Type, quickLookup, Offsets::SkeletonProperties::quickLookup );
};

enum LifeState {
    Alive,
    Dead
};

class BaseCombatEntity : public BaseEntity {
public:
    WRAP_PLACEMENT( SkeletonProperties*, skeletonProperties, Offsets::BaseCombatEntity::skeletonProperties );
    WRAP_PLACEMENT_ENCRYPTED( int, lifestate, Offsets::BaseCombatEntity::lifestate, Decrypts::BaseCombatEntity::lifestate );
    WRAP_PLACEMENT_ENCRYPTED( float, _health, Offsets::BaseCombatEntity::_health, Decrypts::BaseCombatEntity::_health );
    WRAP_PLACEMENT_ENCRYPTED( float, _maxHealth, Offsets::BaseCombatEntity::_maxHealth, Decrypts::BaseCombatEntity::_maxHealth );
};

class BaseMovement {
public:
    WRAP_PLACEMENT( float, Grounded, Offsets::BaseMovement::Grounded );
};

class ViewmodelLower {
public:
    WRAP_PLACEMENT( bool, lowerWhenCantAttack, Offsets::ViewmodelLower::lowerWhenCantAttack );
    WRAP_PLACEMENT( float, rotateAngle, Offsets::ViewmodelLower::rotateAngle );
};

class BaseViewModel {
public:
    WRAP_PLACEMENT( ViewmodelLower*, lower, Offsets::BaseViewModel::lower );
};

class ViewModel {
public:
    WRAP_PLACEMENT( BaseViewModel*, instance, Offsets::ViewModel::instance );
};  

class PlayerWalkMovement : public BaseMovement {
public:
    WRAP_PLACEMENT_ENCRYPTED( float, groundTime, Offsets::PlayerWalkMovement::groundTime, Decrypts::PlayerWalkMovement::groundTime );

    WRAP_PLACEMENT_ENCRYPTED( float, jumpTime, Offsets::PlayerWalkMovement::jumpTime, Decrypts::PlayerWalkMovement::jumpTime );

    WRAP_PLACEMENT_ENCRYPTED( float, landTime, Offsets::PlayerWalkMovement::landTime, Decrypts::PlayerWalkMovement::landTime );
};

class Phrase {
public:
    WRAP_PLACEMENT( String*, text, Offsets::Translate_Phrase::text );
};

class Item {
public:
    WRAP_PLACEMENT_ENCRYPTED( float, _condition, Offsets::Item::_condition, Decrypts::Item::_condition );
    WRAP_PLACEMENT_ENCRYPTED( float, _maxCondition, Offsets::Item::_maxCondition, Decrypts::Item::_maxCondition );
    WRAP_PLACEMENT_HIDDEN_VALUE( ItemDefinition*, info, Offsets::Item::info, Decrypts::Item::info );
    WRAP_PLACEMENT_ENCRYPTED( uint64_t, uid, Offsets::Item::uid, Decrypts::Item::uid );
    WRAP_PLACEMENT_ENCRYPTED( int, amount, Offsets::Item::amount, Decrypts::Item::amount );
    WRAP_PLACEMENT_ENCRYPTED( int, position, Offsets::Item::position, Decrypts::Item::position );
    WRAP_PLACEMENT( ItemContainer*, contents, Offsets::Item::contents );
    WRAP_PLACEMENT( BaseEntity*, worldEnt, Offsets::Item::worldEnt );
    WRAP_PLACEMENT( BaseEntity*, heldEntity, Offsets::Item::heldEntity );
};

class ItemDefinition {
public:
    WRAP_PLACEMENT( int, itemid, Offsets::ItemDefinition::itemid );
    WRAP_PLACEMENT( String*, shortname, Offsets::ItemDefinition::shortname );
    WRAP_PLACEMENT( Phrase*, displayName, Offsets::ItemDefinition::displayName );
    WRAP_PLACEMENT( int, category, Offsets::ItemDefinition::category );
};

class ItemContainer {
public:
    WRAP_PLACEMENT_ENCRYPTED( uint64_t, uid, Offsets::ItemContainer::uid, Decrypts::ItemContainer::uid );
    WRAP_PLACEMENT_HIDDEN_VALUE( List<Item*>*, itemList, Offsets::ItemContainer::itemList, Decrypts::ItemContainer::itemList );
};

class PlayerLoot {
public:
    WRAP_PLACEMENT( List<ItemContainer*>*, containers, Offsets::PlayerLoot::containers );
};

class PlayerInventory {
public:
    WRAP_PLACEMENT_HIDDEN_VALUE( ItemContainer*, containerMain, Offsets::PlayerInventory::containerMain, Decrypts::PlayerInventory::containerMain );
    WRAP_PLACEMENT_HIDDEN_VALUE( ItemContainer*, containerBelt, Offsets::PlayerInventory::containerBelt, Decrypts::PlayerInventory::containerBelt );
    WRAP_PLACEMENT_HIDDEN_VALUE( ItemContainer*, containerWear, Offsets::PlayerInventory::containerWear, Decrypts::PlayerInventory::containerWear );
    WRAP_PLACEMENT( PlayerLoot*, loot, Offsets::PlayerInventory::loot );
};

class InputState {

};

class PlayerInput {
public:
    WRAP_PLACEMENT( InputState*, state, Offsets::PlayerInput::state );
    WRAP_PLACEMENT_ENCRYPTED( Vector2, bodyAngles, Offsets::PlayerInput::bodyAngles, Decrypts::PlayerInput::bodyAngles );
};

class PlayerEyes {
public:
    WRAP_PLACEMENT( Vector4, bodyRotation, Offsets::PlayerEyes::bodyRotation );
};

enum PlayerFlags {
    Unused1 = 1,
    Unused2 = 2,
    IsAdmin = 4,
    ReceivingSnapshot = 8,
    Sleeping = 16,
    Spectating = 32,
    Wounded = 64,
    IsDeveloper = 128,
    Connected = 256,
    ThirdPersonViewmode = 1024,
    EyesViewmode = 2048,
    ChatMute = 4096,
    NoSprint = 8192,
    Aiming = 16384,
    DisplaySash = 32768,
    Relaxed = 65536,
    SafeZone = 131072,
    ServerFall = 262144,
    Incapacitated = 524288,
    Workbench1 = 1048576,
    Workbench2 = 2097152,
    Workbench3 = 4194304,
    VoiceRangeBoost = 8388608,
    ModifyClan = 16777216,
    LoadingAfterTransfer = 33554432,
    NoRespawnZone = 67108864,
    IsInTutorial = 134217728,
    IsRestrained = 268435456,
    CreativeMode = 536870912,
    WaitingForGestureInteraction = 1073741824
};

class ModelState {
public:
    enum Flags : uint32_t {
        OnGround = 0x4
    };

    WRAP_PLACEMENT( uint32_t, flags, Offsets::ModelState::flags );
};

class BasePlayer : public BaseCombatEntity {
public:
    class StaticFields {
    public:
        // Facepunch.UI.ESPCanvas.Update
        typedef ListDictionary<uint64_t, BasePlayer*>* Type;
        WRAP_PLACEMENT_HIDDEN_VALUE( Type, visiblePlayerList, Offsets::BasePlayer_Static::visiblePlayerList, Decrypts::BasePlayer_Static::visiblePlayerList );
    };

    WRAP_PLACEMENT_HIDDEN_VALUE( PlayerModel*, playerModel, Offsets::BasePlayer::playerModel, Decrypts::BasePlayer::playerModel );
    WRAP_PLACEMENT_HIDDEN_VALUE( PlayerInput*, input, Offsets::BasePlayer::input, Decrypts::BasePlayer::input );
    WRAP_PLACEMENT_HIDDEN_VALUE( PlayerWalkMovement*, movement, Offsets::BasePlayer::movement, Decrypts::BasePlayer::movement );
    WRAP_PLACEMENT( uint64_t, currentTeam, Offsets::BasePlayer::currentTeam );

    WRAP_PLACEMENT_ENCRYPTED( uint64_t, clActiveItem, Offsets::BasePlayer::clActiveItem, Decrypts::BasePlayer::clActiveItem );

    WRAP_PLACEMENT_HIDDEN_VALUE( ModelState*, modelState, Offsets::BasePlayer::modelState, Decrypts::BasePlayer::modelState );
    WRAP_PLACEMENT_ENCRYPTED( int, playerFlags, Offsets::BasePlayer::playerFlags, Decrypts::BasePlayer::playerFlags );

    WRAP_PLACEMENT_HIDDEN_VALUE( PlayerEyes*, eyes, Offsets::BasePlayer::eyes, Decrypts::BasePlayer::eyes );

    WRAP_PLACEMENT_ENCRYPTED( uint64_t, userID, Offsets::BasePlayer::userID, Decrypts::BasePlayer::userID );

    WRAP_PLACEMENT_HIDDEN_VALUE( PlayerInventory*, inventory, Offsets::BasePlayer::inventory, Decrypts::BasePlayer::inventory );

    WRAP_PLACEMENT_HIDDEN_VALUE( String*, _displayName, Offsets::BasePlayer::_displayName, Decrypts::BasePlayer::_displayName );
    WRAP_PLACEMENT( BaseEntity*, _lookingAtEntity, Offsets::BasePlayer::_lookingAtEntity );
    WRAP_PLACEMENT_HIDDEN_VALUE( PlayerTick*, lastSentTick, Offsets::BasePlayer::lastSentTick, Decrypts::BasePlayer::lastSentTick );
    WRAP_PLACEMENT( BaseMountable*, mounted, Offsets::BasePlayer::mounted );
    WRAP_PLACEMENT( PlayerBelt*, Belt, Offsets::BasePlayer::Belt );

    BaseEntity* GetHeldEntity() {
        uint64_t activeItem = this->clActiveItem;
        if ( !activeItem )
            return nullptr;

        PlayerInventory* inventory = this->inventory;
        if ( !inventory )
            return nullptr;

        ItemContainer* containerBelt = inventory->containerBelt;
        if ( !containerBelt )
            return nullptr;

        List<Item*>* itemList = containerBelt->itemList;
        if ( !itemList )
            return nullptr;

        auto [ count, buffer ] = itemList->Get();
        if ( !buffer || ( count < 0 || count > 6 ) )
            return nullptr;

        Item* items[ 6 ] {};
        buffer->ReadAll( count, items );

        for ( int i = 0; i < count; i++ ) {
            Item* item = items[ i ];
            if ( !item )
                continue;

            if ( item->uid == activeItem ) {
                return item->heldEntity;
            }
        }

        return nullptr;
    }

    static inline Il2CppClass* klass;
    static inline StaticFields* static_fields;
};

// Rust's LocalPlayer static. Named Local because the cheat already has a
// LocalPlayer struct holding the cached context.
struct Ray {
    Vector3 origin;
    Vector3 direction;
};

class HitTest {
public:
    WRAP_PLACEMENT( float, MaxDistance, Offsets::HitTest::MaxDistance );
    WRAP_PLACEMENT( Ray, AttackRay, Offsets::HitTest::AttackRay );
    WRAP_PLACEMENT( bool, DidHit, Offsets::HitTest::DidHit );
    WRAP_PLACEMENT( uint32_t, HitPart, Offsets::HitTest::HitPart );
    WRAP_PLACEMENT( Vector3, HitPoint, Offsets::HitTest::HitPoint );
    WRAP_PLACEMENT( BaseEntity*, HitEntity, Offsets::HitTest::HitEntity );
    WRAP_PLACEMENT( BaseEntity*, ignoreEntity, Offsets::HitTest::ignoreEntity );
    WRAP_PLACEMENT( int, type, Offsets::HitTest::type );
    WRAP_PLACEMENT( Vector3, HitNormal, Offsets::HitTest::HitNormal );
    WRAP_PLACEMENT( float, HitDistance, Offsets::HitTest::HitDistance );
};

class Local {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT_HIDDEN_VALUE( BasePlayer*, entity, Offsets::LocalPlayer::entity, Decrypts::LocalPlayer_Static::Entity );
    };

    static inline StaticFields* static_fields;
};

class ProjectileWeaponMod {
public:
    struct Modifier {
        bool enabled;
        float scalar;
        float offset;
    };

    WRAP_PLACEMENT( Modifier, repeatDelay, Offsets::ProjectileWeaponMod::repeatDelay );
    WRAP_PLACEMENT( Modifier, projectileVelocity, Offsets::ProjectileWeaponMod::projectileVelocity );
    WRAP_PLACEMENT( Modifier, projectileDamage, Offsets::ProjectileWeaponMod::projectileDamage );
    WRAP_PLACEMENT( Modifier, projectileDistance, Offsets::ProjectileWeaponMod::projectileDistance );
    WRAP_PLACEMENT( Modifier, aimsway, Offsets::ProjectileWeaponMod::aimsway );
    WRAP_PLACEMENT( Modifier, aimswaySpeed, Offsets::ProjectileWeaponMod::aimswaySpeed );
    WRAP_PLACEMENT( Modifier, recoil, Offsets::ProjectileWeaponMod::recoil );
    WRAP_PLACEMENT( Modifier, sightAimCone, Offsets::ProjectileWeaponMod::sightAimCone );
    WRAP_PLACEMENT( Modifier, hipAimCone, Offsets::ProjectileWeaponMod::hipAimCone );

    static inline Il2CppClass* klass;
};

class RecoilProperties {
public:
    WRAP_PLACEMENT( float, recoilYawMin, Offsets::RecoilProperties::recoilYawMin );
    WRAP_PLACEMENT( float, recoilYawMax, Offsets::RecoilProperties::recoilYawMax );
    WRAP_PLACEMENT( float, recoilPitchMin, Offsets::RecoilProperties::recoilPitchMin );
    WRAP_PLACEMENT( float, recoilPitchMax, Offsets::RecoilProperties::recoilPitchMax );
    WRAP_PLACEMENT( bool, overrideAimconeWithCurve, Offsets::RecoilProperties::overrideAimconeWithCurve );
    WRAP_PLACEMENT( uint64_t, aimconeProbabilityCurve, Offsets::RecoilProperties::aimconeProbabilityCurve );
    WRAP_PLACEMENT( RecoilProperties*, newRecoilOverride, Offsets::RecoilProperties::newRecoilOverride );
};

class PunchEntry {
public:
    WRAP_PLACEMENT( Vector3, amount, Offsets::PunchEntry::amount );
    WRAP_PLACEMENT( float, duration, Offsets::PunchEntry::duration );
    WRAP_PLACEMENT( float, startTime, Offsets::PunchEntry::startTime );
    WRAP_PLACEMENT( Vector3, amountAdded, Offsets::PunchEntry::amountAdded );
};

class HeldEntity : public BaseEntity {
public:
    WRAP_PLACEMENT( List<PunchEntry*>*, _punches, Offsets::HeldEntity::_punches );
    WRAP_PLACEMENT_HIDDEN_VALUE( ViewModel*, viewModel, Offsets::HeldEntity::viewModel, Decrypts::HeldEntity::viewModel );
};

class AttackEntity : public HeldEntity {
public:

};

class BaseProjectile : public AttackEntity {
public:
    class Magazine {
    public:
        WRAP_PLACEMENT( int, capacity, Offsets::BaseProjectile_Magazine::capacity );
        WRAP_PLACEMENT( int, contents, Offsets::BaseProjectile_Magazine::contents );
        WRAP_PLACEMENT( ItemDefinition*, ammoType, Offsets::BaseProjectile_Magazine::ammoType );
    };

    WRAP_PLACEMENT( float, projectileVelocityScale, Offsets::BaseProjectile::projectileVelocityScale );
    WRAP_PLACEMENT( bool, automatic, Offsets::BaseProjectile::automatic );
    WRAP_PLACEMENT( Magazine*, primaryMagazine, Offsets::BaseProjectile::primaryMagazine );
    WRAP_PLACEMENT( float, aimSway, Offsets::BaseProjectile::aimSway );
    WRAP_PLACEMENT( float, aimSwaySpeed, Offsets::BaseProjectile::aimSwaySpeed );
    WRAP_PLACEMENT( RecoilProperties*, recoil, Offsets::BaseProjectile::recoil );;
    WRAP_PLACEMENT( uint64_t, aimconeCurve, Offsets::BaseProjectile::aimconeCurve );
    WRAP_PLACEMENT( float, aimCone, Offsets::BaseProjectile::aimCone );
    WRAP_PLACEMENT( uint32_t, cachedModHash, Offsets::BaseProjectile::cachedModHash );
    WRAP_PLACEMENT( float, hipAimConeOffset, Offsets::BaseProjectile::hipAimConeOffset );
    WRAP_PLACEMENT( float, hipAimConeScale, Offsets::BaseProjectile::hipAimConeScale );
    WRAP_PLACEMENT( float, sightAimConeOffset, Offsets::BaseProjectile::sightAimConeOffset );
    WRAP_PLACEMENT( float, sightAimConeScale, Offsets::BaseProjectile::sightAimConeScale );

    static inline Il2CppClass* klass;
};

class BowWeapon : BaseProjectile {
public:

    static inline Il2CppClass* klass;
};

class CrossbowWeapon : BaseProjectile {
public:

    static inline Il2CppClass* klass;
};

class FlintStrikeWeapon : BaseProjectile {
public:
    WRAP_PLACEMENT( RecoilProperties*, strikeRecoil, Offsets::FlintStrikeWeapon::strikeRecoil );
    WRAP_PLACEMENT( bool, _didSparkThisFrame, Offsets::FlintStrikeWeapon::_didSparkThisFrame );

    static inline Il2CppClass* klass;
};

class MiniCrossbow : BaseProjectile {
public:

    static inline Il2CppClass* klass;
};

class SpinUpWeapon : BaseProjectile {
public:

    static inline Il2CppClass* klass;
};

class ScientistNPC {
public:
    
    static inline Il2CppClass* klass;
};

class ScientistNPC2 {
public:

    static inline Il2CppClass* klass;
};

class TunnelDweller {
public:

    static inline Il2CppClass* klass;
};

class UnderwaterDweller {
public:

    static inline Il2CppClass* klass;
};

class ScarecrowNPC {
public:

    static inline Il2CppClass* klass;
};

class GingerbreadNPC {
public:

    static inline Il2CppClass* klass;
};

class Camera : public Object<Unity::Camera*> {
public:

};

class RustCamera {
public:
};

class MainCamera {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT( Camera*, mainCamera, Offsets::MainCamera::mainCamera );
    };

    static inline StaticFields* static_fields;
};

class WorldItem {
public:
    WRAP_PLACEMENT_HIDDEN_VALUE( Item*, item, Offsets::WorldItem::item, Decrypts::WorldItem::item );
};

class Graphics {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT_ENCRYPTED( float, _fov, Offsets::ConVar_Graphics_Static::_fov, Decrypts::ConVar_Graphics_Static::fov );
    };

    static inline StaticFields* static_fields;
};

/*
Statics get shuffled into random classes now, these two do not even share one
*/
class Client {
public:
    class LerpFields {
    public:
        WRAP_PLACEMENT( float, camlerp, Offsets::ConVar_Client_Static::camlerp );
    };

    class SpeedFields {
    public:
        WRAP_PLACEMENT( float, camspeed, Offsets::ConVar_Client_Static::camspeed );
    };

    static LerpFields* get_lerp() {
        return ( LerpFields* )GetStaticFields( Offsets::ConVar_Client_Static::camlerp_TypeInfo );
    }

    static SpeedFields* get_speed() {
        return ( SpeedFields* )GetStaticFields( Offsets::ConVar_Client_Static::camspeed_TypeInfo );
    }
};

struct ColorKey {
    Color color;
    float time;

    ColorKey() {};
    ColorKey( Color _color, float _time ) : color( _color ), time( _time ) {};
};

struct AlphaKey {
    float alpha;
    float time;

    AlphaKey() {};
    AlphaKey( float _alpha, float _time ) : alpha( _alpha ), time( _time ) {};
};

class GradientInternal {
public:
    Color mKeys[ 8 ];
    uint16_t mColorTime[ 8 ];
    uint16_t mAlphaTime[ 8 ];
    uint8_t mColorKeysCount;
    uint8_t mAlphaKeysCount;

    GradientInternal() {
        memset( this, 0, sizeof( GradientInternal ) );
    }
};

class Gradient : public Object<uintptr_t> {
public:
    void SetKeys( ColorKey* colorKeys, unsigned numColorKeys, AlphaKey* alphaKeys, unsigned numAlphaKeys ) {
        uintptr_t cachedPtr = this->m_CachedPtr;
        if ( !cachedPtr )
            return;

        GradientInternal gradient;

        for ( int i = 0; i < numColorKeys; i++ ) {
            gradient.mKeys[ i ] = colorKeys[ i ].color;
            gradient.mColorTime[ i ] = ( uint16_t )( colorKeys[ i ].time * 65535.f );
        }

        for ( int j = 0; j < numAlphaKeys; j++ ) {
            gradient.mKeys[ j ].a = alphaKeys[ j ].alpha;
            gradient.mAlphaTime[ j ] = ( uint16_t )( alphaKeys[ j ].time * 65535.f );
        }

        gradient.mColorKeysCount = numColorKeys;
        gradient.mAlphaKeysCount = numAlphaKeys;

        WriteMemory( cachedPtr, gradient );
    }
};

class TOD_NightParameters {
public:
    WRAP_PLACEMENT( Gradient*, AmbientColor, Offsets::TOD_NightParameters::AmbientColor );
    WRAP_PLACEMENT( float, AmbientMultiplier, Offsets::TOD_NightParameters::AmbientMultiplier );
    WRAP_PLACEMENT( float, ReflectionMultiplier, Offsets::TOD_NightParameters::ReflectionMultiplier );
};

class TOD_AmbientParameters {
public:
    WRAP_PLACEMENT( float, Saturation, Offsets::TOD_AmbientParameters::Saturation );
};

class TOD_Sky {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT( List<TOD_Sky*>*, instances, Offsets::TOD_Sky_Static::instances );
    };

    WRAP_PLACEMENT( TOD_NightParameters*, Night, Offsets::TOD_Sky::Night );
    WRAP_PLACEMENT( TOD_AmbientParameters*, Ambient, Offsets::TOD_Sky::Ambient );

    static TOD_Sky* get_Instance() {
        List<TOD_Sky*>* instances = TOD_Sky::static_fields->instances;
        if ( !instances )
            return nullptr;

        auto [ count, buffer ] = instances->Get();
        if ( !buffer || !count )
            return nullptr;

        return buffer->Get( count - 1 );
    }

    static inline StaticFields* static_fields;
};

class Text {
public:
    WRAP_PLACEMENT( String*, m_Text, Offsets::Text::m_Text );
};

class HackableLockedCrate {
public:
    WRAP_PLACEMENT( Text*, timerText, Offsets::HackableLockedCrate::timerText );
};

class ItemIcon {
public:
    class StaticFields {
    public:
        typedef Dictionary<uint64_t, float>* Type;
        WRAP_PLACEMENT( Type, containerLootStartTimes, Offsets::ItemIcon_Static::containerLootStartTimes );
    };

    static inline StaticFields* static_fields;
};

class BuildingPrivlidge {
public:
    WRAP_PLACEMENT( float, cachedProtectedMinutes, Offsets::BuildingPrivlidge::cachedProtectedMinutes );
};

struct Action {
private:
    uint8_t _[ 0x18 ];
public:
    uintptr_t invoke_impl;
private:
    uint8_t __[ 0x8 ];
public:
    uintptr_t method;
private:
    uint8_t ___[ 0x10 ];
public:
    uintptr_t method_code;
};

class Canvas {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT( Action*, preWillRenderCanvases, Offsets::Canvas_Static::preWillRenderCanvases );
        WRAP_PLACEMENT( Action*, willRenderCanvases, Offsets::Canvas_Static::willRenderCanvases );
    };

    static inline StaticFields* static_fields;
};

class Poolable : public Component {
public:

};

template <typename T>
class Stack {
public:
    WRAP_PLACEMENT( Array<T>*, _array, Offsets::Stack::_array );
    WRAP_PLACEMENT( int, _size, Offsets::Stack::_size );
};

class PrefabPool {
public:
    WRAP_PLACEMENT( Stack<Poolable*>*, stack, Offsets::PrefabPool::stack );
};

class PrefabPoolSeed {
public:
    WRAP_PLACEMENT_ENCRYPTED( uint64_t, value, Offsets::PrefabPoolSeed::value, Decrypts::PrefabPoolSeed::value );
};

class PrefabPoolCollection {
public:
    typedef Dictionary<uint64_t, PrefabPool*>* Type;
    WRAP_PLACEMENT( Type, storage, Offsets::PrefabPoolCollection::storage );
    WRAP_PLACEMENT( PrefabPoolSeed*, seed, Offsets::PrefabPoolCollection::seed );
};

class GameManager {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT( GameManager*, client, Offsets::GameManager_Static::client );
    };

    WRAP_PLACEMENT( PrefabPoolCollection*, pool, Offsets::GameManager::pool );

    static inline StaticFields* static_fields;
};

class CameraMan {
public:
    static inline Il2CppClass* klass;
};

class LoadingScreen {
public:
    WRAP_PLACEMENT( Component*, panel, Offsets::LoadingScreen::panel );

    static inline Il2CppClass* klass;
};

class MixerSnapshotManager {
public:
    WRAP_PLACEMENT( uintptr_t, defaultSnapshot, Offsets::MixerSnapshotManager::defaultSnapshot );
    WRAP_PLACEMENT( uintptr_t, loadingSnapshot, Offsets::MixerSnapshotManager::loadingSnapshot );

    static inline Il2CppClass* klass;
};

class CraftingQueueIcon {
public:
    WRAP_PLACEMENT( int, taskUID, Offsets::CraftingQueueIcon::taskUID );
    WRAP_PLACEMENT( float, endTime, Offsets::CraftingQueueIcon::endTime );
    WRAP_PLACEMENT( ItemDefinition*, item, Offsets::CraftingQueueIcon::item );
};

class CraftingQueue {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT( bool, isCrafting, Offsets::CraftingQueue_Static::isCrafting );
    };

    WRAP_PLACEMENT( List<CraftingQueueIcon*>*, icons, Offsets::CraftingQueue::icons );

    static inline Il2CppClass* klass;
    static inline StaticFields* static_fields;
};

class LootableCorpse {
public:
    WRAP_PLACEMENT_ENCRYPTED( uint64_t, playerSteamID, Offsets::LootableCorpse::playerSteamID, Decrypts::LootableCorpse::playerSteamID );
    WRAP_PLACEMENT_HIDDEN_VALUE( String*, _playerName, Offsets::LootableCorpse::_playerName, Decrypts::LootableCorpse::_playerName );
};

class DroppedItemContainer {
public:
    WRAP_PLACEMENT_ENCRYPTED( uint64_t, playerSteamID, Offsets::DroppedItemContainer::playerSteamID, Decrypts::DroppedItemContainer::playerSteamID );
    WRAP_PLACEMENT_HIDDEN_VALUE( String*, _playerName, Offsets::DroppedItemContainer::_playerName, Decrypts::DroppedItemContainer::_playerName );
};

class World {
public:
    class StaticFields {
    public:
        WRAP_PLACEMENT( int, _size, Offsets::World_Static::_size );
    };

    static inline StaticFields* static_fields;
};

class MapHelper {
public:
    static Vector2i PositionToGrid( Vector3 position ) {
        float num = 146.28572f;
        float worldSize = ( float )World::static_fields->_size;
        int num2 = ( int )crt::floorf( worldSize / num + 0.001f );
        float num3 = worldSize / num2;
        Vector2 vector = Vector2( ( float )( 0l - ( long )worldSize ) / 2.f, worldSize / 2.f );
        Vector2 vector2 = Vector2( position.x - vector.x, vector.y - position.z );
        int x = ( int )crt::floorf( vector2.x / num3 );
        int y = ( int )crt::floorf( vector2.y / num3 );
        return Vector2i( x, y );
    }

    static const char* GridToString( Vector2i grid, char* buffer, uint32_t size ) {
        grid.x = max( grid.x, 0 );
        int i = grid.x + 1;
        int bufferIndex = 0;
        while ( i > 0 ) {
            i--;
            if ( bufferIndex < size - 1 ) {
                buffer[ bufferIndex++ ] = ( char )( 'A' + i % 26 );
            }
            i /= 26;
        }
        for ( int start = 0, end = bufferIndex - 1; start < end; ++start, --end ) {
            char temp = buffer[ start ];
            buffer[ start ] = buffer[ end ];
            buffer[ end ] = temp;
        }
        if ( bufferIndex < size - 1 ) {
            buffer[ bufferIndex++ ] = '\0';
            crt::snprintf( buffer + bufferIndex - 1, size - bufferIndex + 1, S( "%d" ), grid.y );
        }
        else {
            buffer[ size - 1 ] = '\0';
        }
        return buffer;
    }

    static const char* PositionToString( Vector3 position, char* buffer, uint32_t size ) {
        return GridToString( PositionToGrid( position ), buffer, size );
    }
};

class BaseLauncher {
public:
    static inline Il2CppClass* klass;
};

class BlowPipeWeapon : public BaseProjectile {
public: 
    static inline Il2CppClass* klass;
};

class StringPool {
public:
    class StaticFields {
    public:
        typedef Dictionary<String*, uint32_t>* Type;
        WRAP_PLACEMENT( Type, toNumber, Offsets::StringPool::toNumber );
    };

    static inline StaticFields* static_fields;
};