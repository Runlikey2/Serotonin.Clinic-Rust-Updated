#pragma once

#include "offsets.h"
#include "../global.h"
#include "../math/vector.h"
#include "../il2cpp/il2cpp.h"
#include "../common.h"
#include "../memory/memoryi.h"
#include "../il2cpp/il2cpp.h"

#define ixstringify( x ) #x
#define xstringify( x ) ixstringify( x )
#define ixstrcat( x, y ) x##y
#define xstrcat( x, y ) ixstrcat( x, y )
#define _this ( uintptr_t )this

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

#define WRAP_PLACEMENT_ENCRYPTED( Type, Name, ... )                                                              \
    decltype( auto ) xstrcat( _Off, Name )() const {                                                             \
        return __VA_ARGS__;                                                                                      \
    }                                                                                                            \
                                                                                                                 \
    Type xstrcat( _Get, Name )() const {																		 \
		 EncryptedValue<Type> encryptedValue =																     \
			ReadMemory<EncryptedValue<Type>>( _this + xstrcat( _Off, Name )( ) );					             \
		return encryptedValue.Get();																			 \
    }                                                                                                            \
                                                                                                                 \
    void xstrcat( _Set, Name )( Type Value ) {                                                                   \
        EncryptedValue<Type>* encryptedValue =																     \
			ReadMemory<EncryptedValue<Type>*>( _this + xstrcat( _Off, Name )( ) );					             \
		return encryptedValue->Set( Value );																	 \
    }                                                                                                            \
                                                                                                                 \
    __declspec( property( get = xstrcat( _Get, Name ), put = xstrcat( _Set, Name ) ) ) Type Name;

#define WRAP_PLACEMENT_HIDDEN_VALUE( Type, Name, ... )                                                           \
    decltype( auto ) xstrcat( _Off, Name )() const {                                                             \
        return __VA_ARGS__;                                                                                      \
    }                                                                                                            \
                                                                                                                 \
    Type xstrcat( _Get, Name )() const {																		 \
        uintptr_t hiddenValuePtr = ReadMemory<uintptr_t>( _this + xstrcat( _Off, Name )( ) );                    \
        if ( !hiddenValuePtr )                                                                                   \
            return nullptr;                                                                                      \
		HiddenValue<Type> hiddenValue =																		     \
			ReadMemory<HiddenValue<Type>>( hiddenValuePtr );								                     \
		return hiddenValue.Get();																				 \
    }                                                                                                            \
                                                                                                                 \
    __declspec( property( get = xstrcat( _Get, Name ) ) ) Type Name;

class String {
    uint8_t _[ 0x10 ];
public:
    int length;
    wchar_t str[ 256 + 1 ];

    String( const wchar_t* _str ) {
        length = crt::wcslen( _str );
        crt::wcscpy( str, _str );
        str[ length ] = '\0';
    }
};

struct Color {
    float r, g, b, a;

    Color() : r( 1.f ), g( 1.f ), b( 1.f ), a( 1.f ) {};
    Color( float _r, float _g, float _b, float _a ) : r( _r ), g( _g ), b( _b ), a( _a ) {};
};

struct Rect {
    union {
        struct {
            float x, y, w, h;
        };

        struct {
            Vector2 position;
            Vector2 size;
        };
    };

    Rect() : x( 1.f ), y( 1.f ), w( 1.f ), h( 1.f ) {};
    Rect( float _x, float _y, float _w, float _h ) : x( _x ), y( _y ), w( _w ), h( _h ) {};

    bool Contains( Vector2 position ) {
        return position.x > x && position.y > y && position.x < ( x + w ) && position.y < ( y + h );
    }
};

struct Matrix4x4 {
    union {
        struct {
            float m00, m10, m20, m30;
            float m01, m11, m21, m31;
            float m02, m12, m22, m32;
            float m03, m13, m23, m33;
        };

        struct {
            Vector4 column0;
            Vector4 column1;
            Vector4 column2;
            Vector4 column3;
        };
    };

    Matrix4x4() :
        column0( Vector4() ), column1( Vector4() ), column2( Vector4() ), column3( Vector4() ) {};

    Matrix4x4( Vector4 _column0, Vector4 _column1, Vector4 _column2, Vector4 _column3 ) : 
        column0( _column0 ), column1( _column1 ), column2( _column2 ), column3( _column3 ) {};

    static Matrix4x4* get_identity() {
        static Matrix4x4 identity = Matrix4x4(
            { 1.f, 0.f, 0.f, 0.f },
            { 0.f, 1.f, 0.f, 0.f },
            { 0.f, 0.f, 1.f, 0.f },
            { 0.f, 0.f, 0.f, 1.f }
        );

        return &identity;
    }

    static Matrix4x4 Translate( Vector3 vector ) {
        return Matrix4x4(
            { 1.f, 0.f, 0.f, 0.f },
            { 0.f, 1.f, 0.f, 0.f },
            { 0.f, 0.f, 1.f, 0.f },
            { vector.x, vector.y, vector.z, 1.f }
        );
    }
};

template <typename T>
class Array {
private:
    uint8_t _[ 0x18 ];
    uint64_t size;
public:
    T* ReadAll( int count ) {
        size_t size = sizeof( T ) * count;
        void* alloc = crt::malloc( size );
        ReadMemory( _this + 0x20, alloc, size );
        return ( T* )alloc;
    }
};

template <typename Key, typename Value>
class Dictionary {
public:

};

template <typename T>
class BufferList {
public:
    WRAP_PLACEMENT( int, count, Offsets::System_BufferList::count );
    WRAP_PLACEMENT( Array<T>*, buffer, Offsets::System_BufferList::buffer );
};

template <typename Key, typename Value>
class ListDictionary {
public:
    WRAP_PLACEMENT( BufferList<Value>*, vals, Offsets::System_ListDictionary::vals );
};

template <typename T>
class SingletonComponent {
public:
    WRAP_PLACEMENT( T, Instance, Offsets::SingletonComponent::Instance );
};

class Object;
class GameObject;
class Component;
class Transform;
class BaseNetworkable;

class Object {
public:
    WRAP_PLACEMENT( uintptr_t, il2cpp_class, 0x0 );
    WRAP_PLACEMENT( uintptr_t, m_CachedPtr, Offsets::Object::m_CachedPtr );
};

class GameObject : public Object {
public:
    
};

class Component : public Object {
public:
    Transform* get_transform() {
        return ReadChain<Transform*>( m_CachedPtr, 0x30, 0x30, 0x8, 0x28 );
    }
};

class TransformInternal {
private:
    struct TransformAccess {
        uintptr_t mHierarchyAddress;
        int mIndex;
    };

    struct TransformData {
        uintptr_t mLocalTransforms;
        uintptr_t mParentIndices;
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
            return mBuffer[ index ];
        }
    };

    struct ThreadInfo {
        ResizableBuffer<trsX> mtrsBuffer;
        ResizableBuffer<int> mParentIndicesBuffer;
    };

    static inline utility::ThreadLocalStorage<ThreadInfo, 2> mTls;

    ThreadInfo* mThreadSpecific;
    TransformAccess mTransformAccess;
    TransformData mTransformData;

    void UpdateTrsXBuffer() {
        mThreadSpecific->mtrsBuffer.UpdateBuffer( 
            mTransformData.mLocalTransforms, ( mTransformAccess.mIndex * 2 ) + sizeof( trsX ) );
    }

    void UpdateParentIndicesBuffer() {
        mThreadSpecific->mParentIndicesBuffer.UpdateBuffer( 
            mTransformData.mParentIndices, ( mTransformAccess.mIndex * 2 ) + sizeof( int ) );
    }

public:
    TransformInternal( uintptr_t address ) : mThreadSpecific( mTls.Get() ) {
        mTransformAccess = ReadMemory<TransformAccess>( address + 0x38 );
        mTransformData = ReadMemory<TransformData>( mTransformAccess.mHierarchyAddress + 0x18 );
    }

    Vector3 localPosition() {
        return ReadMemory<trsX>( 
            mTransformData.mLocalTransforms + mTransformAccess.mIndex * sizeof( trsX ) ).t;
    }

    Vector3 localScale() {
        return ReadMemory<trsX>(
            mTransformData.mLocalTransforms + mTransformAccess.mIndex * sizeof( trsX ) ).s;
    }

    Vector4 localRotation() {
        return ReadMemory<trsX>( 
            mTransformData.mLocalTransforms + mTransformAccess.mIndex * sizeof( trsX ) ).q;
    }

    Vector3 position() {
        UpdateTrsXBuffer();
        UpdateParentIndicesBuffer();

        Vector3 worldPosition = mThreadSpecific->mtrsBuffer[ mTransformAccess.mIndex ].t;
        int index = mThreadSpecific->mParentIndicesBuffer[ mTransformAccess.mIndex ];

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
};

class Transform : public Component {
public:
    Vector3 get_localPosition() {
        TransformInternal transformInternal( m_CachedPtr );
        return transformInternal.localPosition();
    }

    Vector3 get_localScale() {
        TransformInternal transformInternal( m_CachedPtr );
        return transformInternal.localScale();
    }

    Vector3 get_position() {
        TransformInternal transformInternal( m_CachedPtr );
        return transformInternal.position();
    }
};

class BaseNetworkable : public Component {
public:
    template <typename T>
    class EncryptedValue {
    public:
        T Get() {
            T value = _value;

            uint32_t* values = ( uint32_t* )&value;

            constexpr uint32_t iterations = sizeof( T ) / sizeof( uint32_t );

            for ( uint32_t i = 0; i < iterations; i++ ) {
                values[ i ] = ( ( ( values[ i ] + 1968032699 ) << 12 ) |
                    ( ( unsigned int )( values[ i ] + 1968032699 ) >> 20 ) ) - 1455555583;
            }

            return value;
        }

        void Set( T value ) {

        }

        T _value;
    };

    template <typename T>
    class HiddenValue {
    private:
        uint8_t _[ 0x18 ];
    public:
        T Get() {
            return ( T )il2cpp_gchandle_get_target( gchandle.Get() );
        }

        EncryptedValue<uint32_t> gchandle;
    };

    class EntityRealm {
    public:
        typedef ListDictionary<uint64_t, BaseNetworkable*>* Type;
        WRAP_PLACEMENT_HIDDEN_VALUE( Type, entityList, Offsets::BaseNetworkable_EntityRealm::entityList );
    };

    class StaticFields {
    public:
        WRAP_PLACEMENT_HIDDEN_VALUE( EntityRealm*, clientEntities, Offsets::BaseNetworkable_Static::clientEntities );
    };

    WRAP_PLACEMENT( uint32_t, prefabID, Offsets::BaseNetworkable::prefabID );
    WRAP_PLACEMENT( int, net, Offsets::BaseNetworkable::net );
    WRAP_PLACEMENT( int, parentEntity, Offsets::BaseNetworkable::parentEntity );
    WRAP_PLACEMENT( int, children, Offsets::BaseNetworkable::children );

    static inline StaticFields* static_fields;
};

class BaseEntity : public BaseNetworkable {
public:

};

class BasePlayer : public BaseEntity {
public:
    template <typename T>
    class EncryptedValue {
    public:
        T Get() {
            T value = _value;

            uint32_t* values = ( uint32_t* )&value;

            constexpr uint32_t iterations = sizeof( T ) / sizeof( uint32_t );

            for ( uint32_t i = 0; i < iterations; i++ ) {
                values[ i ] = ( ( 16 * ( ( values[ i ] ^ 0x16701181 ) + 549993288 ) ) |
                    ( ( ( values[ i ] ^ 0x16701181u ) + 549993288 ) >> 28 ) ) ^ 0xB79591F7;
            }

            return value;
        }

        void Set( T value ) {

        }

        T _value;
    };

    template <typename T>
    class HiddenValue {
    private:
        uint8_t _[ 0x18 ];
    public:
        T Get() {
            return ( T )il2cpp_gchandle_get_target( gchandle.Get() );
        }

        EncryptedValue<uint32_t> gchandle;
    };

    class StaticFields {
    public:
        typedef ListDictionary<uint64_t, BasePlayer*>* Type;
        WRAP_PLACEMENT_HIDDEN_VALUE( Type, visiblePlayerList, Offsets::BasePlayer_Static::visiblePlayerList );
    };

    WRAP_PLACEMENT_ENCRYPTED( uint64_t, userID, Offsets::BasePlayer::userID );
    WRAP_PLACEMENT( String*, _displayName, Offsets::BasePlayer::_displayName );

    static inline uintptr_t klass;
    static inline StaticFields* static_fields;
};

class ScientistNPC {
public:
    
    static inline uintptr_t klass;
};

class TunnelDweller {
public:

    static inline uintptr_t klass;
};

class UnderwaterDweller {
public:

    static inline uintptr_t klass;
};

class ScarecrowNPC {
public:

    static inline uintptr_t klass;
};

class GingerbreadNPC {
public:

    static inline uintptr_t klass;
};

