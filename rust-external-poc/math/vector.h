#pragma once

#include "../crt/math/math.h"

#define _pow2f( x ) ( x ) * ( x ) 

struct Vector2 {
	float x, y;

	Vector2() : x( 0.f ), y( 0.f ) {};
	Vector2( float _x, float _y ) : x( _x ), y( _y ) {};

	Vector2 operator=( Vector2 value ) {
		return Vector2( this->x = value.x, this->y = value.y );
	}

	Vector2 operator+( Vector2 value ) {
		return Vector2( this->x + value.x, this->y + value.y );
	}

	Vector2 operator+( const Vector2& value ) const {
		return Vector2( this->x + value.x, this->y + value.y );
	}

	Vector2& operator+=( const Vector2& value ) {
		this->x += value.x; this->y += value.y; return *this;
	}

	Vector2 operator-( Vector2 value ) {
		return Vector2( this->x - value.x, this->y - value.y );
	}

	Vector2 operator-( const Vector2& value ) const {
		return Vector2( this->x - value.x, this->y - value.y );
	}

	Vector2 operator*( float value ) const {
		return Vector2( this->x * value, this->y * value );
	}

	Vector2& operator*=( float value ) {
		this->x *= value; this->y *= value; return *this;
	}

	Vector2 operator*( Vector2 value ) {
		return Vector2( this->x * value.x, this->y * value.y );
	}

	Vector2 operator/( float value ) const {
		return Vector2( this->x / value, this->y / value );
	}

	Vector2 operator/( Vector2 value ) {
		return Vector2( this->x / value.x, this->y / value.y );
	}

	float Length() const {
		return crt::sqrtf( this->x * this->x + this->y * this->y );
	}

	float LengthSquared() const {
		return this->x * this->x + this->y * this->y;
	}

	float Distance( Vector2 value ) {
		return crt::sqrtf( _pow2f( x - value.x ) + _pow2f( y - value.y ) );
	}

	static float Distance( Vector2 lhs, Vector2 rhs ) {
		return crt::sqrtf( _pow2f( lhs.y - rhs.x ) + _pow2f( lhs.y - rhs.y ) );
	}

	static float Dot( Vector2 lhs, Vector2 rhs ) {
		return lhs.x * rhs.x + lhs.y * rhs.y;
	}
};

inline Vector2 operator*( float scalar, const Vector2& value ) {
	return value * scalar;
}

inline bool operator==( Vector2 lhs, Vector2 rhs ) {
	return lhs.x == rhs.x && lhs.y == rhs.y;
}

inline bool operator!=( Vector2 lhs, Vector2 rhs ) {
	return lhs.x != rhs.x || lhs.y != rhs.y;
}

class Vector2i {
public:
	int x, y;

	Vector2i() : x( 0 ), y( 0 ) {};
	Vector2i( int _x, int _y ) : x( _x ), y( _y ) {};
};

struct Vector3 {
	float x, y, z;

	Vector3() : x( 0.f ), y( 0.f ), z( 0.f ) {};
	Vector3( float _x, float _y, float _z ) : x( _x ), y( _y ), z( _z ) {};

	inline float operator[]( int i ) const {
		return ( ( float* )this )[ i ];
	}

	inline bool operator==( const Vector3& value ) const {
		return this->x == value.x && this->y == value.y && this->z == value.z;
	}

	inline bool operator!=( const Vector3& value ) const {
		return this->x != value.x || this->y != value.y || this->z != value.z;
	}

	Vector3 operator=( Vector3 value ) {
		return Vector3( this->x = value.x, this->y = value.y, this->z = value.z );
	}

	Vector3 operator+( const Vector3& value ) const {
		return Vector3( this->x + value.x, this->y + value.y, this->z + value.z );
	}

	Vector3 operator+( Vector3 value ) {
		return Vector3( this->x + value.x, this->y + value.y, this->z + value.z );
	}

	Vector3& operator+=( const Vector3& value ) {
		this->x += value.x; this->y += value.y; this->z += value.z; return *this;
	}

	Vector3 operator-( Vector3 value ) {
		return Vector3( this->x - value.x, this->y - value.y, this->z - value.z );
	}

	Vector3 operator-( const Vector3& value ) const {
		return Vector3( this->x - value.x, this->y - value.y, this->z - value.z );
	}

	Vector3 operator-( float value ) {
		return Vector3( this->x - value, this->y - value, this->z - value );
	}

	Vector3& operator-=( float value ) {
		this->x -= value; this->y -= value; this->z -= value; return *this;
	}

	Vector3 operator-=( Vector3 value ) {
		return Vector3( this->x -= value.x, this->y -= value.y, this->z -= value.z );
	}

	Vector3 operator*( float value ) {
		return Vector3( this->x * value, this->y * value, this->z * value );
	}

	Vector3 operator*( float value ) const {
		return Vector3( this->x * value, this->y * value, this->z * value );
	}

	Vector3 operator*( Vector3 value ) {
		return Vector3( this->x * value.x, this->y * value.y, this->z * value.z );
	}

	Vector3 operator/( float value ) {
		return Vector3( this->x / value, this->y / value, this->z / value );
	}

	Vector3 operator/( float value ) const {
		return Vector3( this->x / value, this->y / value, this->z / value );
	}

	Vector3 operator/( Vector3 value ) {
		return Vector3( this->x / value.x, this->y / value.y, this->z / value.z );
	}

	bool operator==( Vector3 value ) {
		return this->x == value.x && this->y == value.y && this->z == value.z;
	}

	float Distance2D( Vector3 value ) {
		return crt::sqrtf( _pow2f( x - value.x ) + _pow2f( z - value.z ) );
	}

	static float Distance2D( Vector3 lhs, Vector3 rhs ) {
		return crt::sqrtf( _pow2f( lhs.x - rhs.x ) + _pow2f( lhs.z - rhs.z ) );
	}

	float Distance( Vector3 value ) {
		return crt::sqrtf( _pow2f( x - value.x ) + _pow2f( y - value.y ) + _pow2f( z - value.z ) );
	}

	static float Distance( Vector3 lhs, Vector3 rhs ) {
		return crt::sqrtf( _pow2f( lhs.y - rhs.x ) + _pow2f( lhs.y - rhs.y ) + _pow2f( lhs.z - rhs.z ) );
	}

	float DistanceSquared( Vector3 value ) {
		return _pow2f( x - value.x ) + _pow2f( y - value.y ) + _pow2f( z - value.z );
	}

	static float DistanceSquared( Vector3 lhs, Vector3 rhs ) {
		return _pow2f( lhs.y - rhs.x ) + _pow2f( lhs.y - rhs.y ) + _pow2f( lhs.z - rhs.z );
	}

	float Dot( Vector3 value ) {
		return this->x * value.x + this->y * value.y + this->z * value.z;
	}

	static float Dot( Vector3 lhs, Vector3 rhs ) {
		return lhs.x * rhs.x + lhs.y * rhs.y + lhs.z * rhs.z;
	}

	static Vector3 Cross( Vector3 lhs, Vector3 rhs ) {
		return Vector3( lhs.y * rhs.z - lhs.z * rhs.y, lhs.z * rhs.x - lhs.x * rhs.z, lhs.x * rhs.y - lhs.y * rhs.x );
	}

	float Length2D() const {
		return crt::sqrtf( this->x * this->x + this->z * this->z );
	}

	static float Length2D( Vector3 value ) {
		return crt::sqrtf( value.x * value.x + value.z * value.z );
	}

	float Length() const {
		return crt::sqrtf( this->x * this->x + this->y * this->y + this->z * this->z );
	}

	static float Length( Vector3 value ) {
		return crt::sqrtf( value.x * value.x + value.y * value.y + value.z * value.z );
	}

	float LengthSquared() const {
		return this->x * this->x + this->y * this->y + this->z * this->z;
	}

	Vector3 Normalize() {
		return Normalize( *this );
	}

	static Vector3 Normalize( Vector3 value ) {
		float length = Vector3::Length( value );
		if ( length > 0.f ) {
			return value / length;
		}

		return Vector3();
	}

	static Vector3 LerpUnclamped( Vector3 a, Vector3 b, float t ) {
		return Vector3( a.x + ( b.x - a.x ) * t, a.y + ( b.y - a.y ) * t, a.z + ( b.z - a.z ) * t );
	}

	bool Empty() {
		return this->x == 0.f && this->y == 0.f && this->z == 0.f;
	}
};

inline Vector3 operator*( float scalar, const Vector3& value ) { 
	return value * scalar;
}

struct Vector4 {
	float x, y, z, w;

	Vector4() : x( 0.f ), y( 0.f ), z( 0.f ), w( 0.f ) {};
	Vector4( float _x, float _y, float _z, float _w ) : x( _x ), y( _y ), z( _z ), w( _w ) {};
	Vector4( Vector3 value, float _w ) : x( value.x ), y( value.y ), z( value.z ), w( _w ) {};

	Vector4 operator=( Vector4 value ) {
		return Vector4( this->x = value.x, this->y = value.y, this->z = value.z, this->w = value.w );
	}

	Vector4 operator+( Vector4 value ) {
		return Vector4( this->x + value.x, this->y + value.y, this->z + value.z, this->w + value.w );
	}

	Vector4 operator-( Vector4 value ) {
		return Vector4( this->x - value.x, this->y - value.y, this->z - value.z, this->w - value.w );
	}

	Vector4 operator*( Vector4 value ) {
		return Vector4( this->x * value.x, this->y * value.y, this->z * value.z, this->w * value.w );
	}

	Vector4 operator/( float value ) {
		return Vector4( this->x / value, this->y / value, this->z / value, this->w / value );
	}

	Vector4 operator/( Vector4 value ) {
		return Vector4( this->x / value.x, this->y / value.y, this->z / value.z, this->w / value.w );
	}

	Vector4 operator*( const Vector4& value ) const {
		return Vector4(
			w * value.x + x * value.w + y * value.z - z * value.y,
			w * value.y + y * value.w + z * value.x - x * value.z,
			w * value.z + z * value.w + x * value.y - y * value.x,
			w * value.w - x * value.x - y * value.y - z * value.z
		);
	}

	Vector3 operator*( Vector3 value ) {
		float x = this->x * 2.f;
		float y = this->y * 2.f;
		float z = this->z * 2.f;
		float xx = this->x * x;
		float yy = this->y * y;
		float zz = this->z * z;
		float xy = this->x * y;
		float xz = this->x * z;
		float yz = this->y * z;
		float wx = this->w * x;
		float wy = this->w * y;
		float wz = this->w * z;

		Vector3 result;
		result.x = ( 1.f - ( yy + zz ) ) * value.x + ( xy - wz ) * value.y + ( xz + wy ) * value.z;
		result.y = ( xy + wz ) * value.x + ( 1.0f - ( xx + zz ) ) * value.y + ( yz - wx ) * value.z;
		result.z = ( xz - wy ) * value.x + ( yz + wx ) * value.y + ( 1.0f - ( xx + yy ) ) * value.z;

		return result;
	}

	static Vector4 Scale( Vector4 a, Vector4 b ) {
		return Vector4( a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w );
	}

	inline Vector4 Conjugate() const {
		return Vector4( -x, -y, -z, w );
	}

	static Vector4 LookRotation( Vector3 forward, Vector3 up ) {
		Vector3 vector = forward.Normalize();
		Vector3 vector2 = Vector3::Cross( up, vector ).Normalize();
		Vector3 vector3 = Vector3::Cross( vector, vector2 );
		auto m00 = vector2.x;
		auto m01 = vector2.y;
		auto m02 = vector2.z;
		auto m10 = vector3.x;
		auto m11 = vector3.y;
		auto m12 = vector3.z;
		auto m20 = vector.x;
		auto m21 = vector.y;
		auto m22 = vector.z;
		float num8 = ( m00 + m11 ) + m22;
		auto quaternion = Vector4();
		if ( num8 > 0.f ) {
			auto num = ( float )crt::sqrtf( num8 + 1.f );
			quaternion.w = num * 0.5f;
			num = 0.5f / num;
			quaternion.x = ( m12 - m21 ) * num;
			quaternion.y = ( m20 - m02 ) * num;
			quaternion.z = ( m01 - m10 ) * num;
			return quaternion;
		}

		if ( ( m00 >= m11 ) && ( m00 >= m22 ) ) {
			auto num7 = ( float )crt::sqrtf( ( ( 1.f + m00 ) - m11 ) - m22 );
			auto num4 = 0.5f / num7;
			quaternion.x = 0.5f * num7;
			quaternion.y = ( m01 + m10 ) * num4;
			quaternion.z = ( m02 + m20 ) * num4;
			quaternion.w = ( m12 - m21 ) * num4;
			return quaternion;
		}

		if ( m11 > m22 ) {
			auto num6 = ( float )crt::sqrtf( ( ( 1.f + m11 ) - m00 ) - m22 );
			auto num3 = 0.5f / num6;
			quaternion.x = ( m10 + m01 ) * num3;
			quaternion.y = 0.5f * num6;
			quaternion.z = ( m21 + m12 ) * num3;
			quaternion.w = ( m20 - m02 ) * num3;
			return quaternion;
		}

		auto num5 = ( float )crt::sqrtf( ( ( 1.f + m22 ) - m00 ) - m11 );
		auto num2 = 0.5f / num5;
		quaternion.x = ( m20 + m02 ) * num2;
		quaternion.y = ( m21 + m12 ) * num2;
		quaternion.z = 0.5f * num5;
		quaternion.w = ( m01 - m10 ) * num2;
		return quaternion;
	}

	static Vector4 SlerpUnclamped( Vector4 lhs, Vector4 rhs, float t ) {
		if ( lhs.LengthSquared() == 0.f ) {
			if ( rhs.LengthSquared() == 0.f ) {
				return Vector4( 0.f, 0.f, 0.f, 1.f );
			}

			return rhs;
		}

		else if ( rhs.LengthSquared() == 0.f ) {
			return lhs;
		}

		float cosHalfAngle = lhs.w * rhs.w + Vector3::Dot( Vector3( lhs.x, lhs.y, lhs.z ), Vector3( rhs.x, rhs.y, rhs.z ) );

		if ( cosHalfAngle >= 1.0f || cosHalfAngle <= -1.0f ) {
			return lhs;
		}

		else if ( cosHalfAngle < 0.0f ) {
			rhs.x = -rhs.x;
			rhs.y = -rhs.y;
			rhs.z = -rhs.z;
			rhs.w = -rhs.w;
			cosHalfAngle = -cosHalfAngle;
		}

		float blendA;
		float blendB;
		if ( cosHalfAngle < 0.99f ) {
			float halfAngle = ( float )crt::acosf( cosHalfAngle );
			float sinHalfAngle = ( float )crt::sinf( halfAngle );
			float oneOverSinHalfAngle = 1.0f / sinHalfAngle;
			blendA = ( float )crt::sinf( halfAngle * ( 1.0f - t ) ) * oneOverSinHalfAngle;
			blendB = ( float )crt::sinf( halfAngle * t ) * oneOverSinHalfAngle;
		}

		else {
			blendA = 1.f - t;
			blendB = t;
		}

		Vector4 result = Vector4( Vector3( lhs.x, lhs.y, lhs.z ) * blendA + Vector3( rhs.x, rhs.y, rhs.z ) * blendB, blendA * lhs.w + blendB * rhs.w );
		if ( result.LengthSquared() > 0.0f )
			return Normalize( result );
		else
			return Vector4( 0.f, 0.f, 0.f, 1.f );
	}

	float LengthSquared() const {
		return this->x * this->x + this->y * this->y + this->z * this->z + this->w * this->w;
	}

	static float LengthSquared( Vector4 value ) {
		return value.x * value.x + value.y * value.y + value.z * value.z + value.w * value.w;
	}

	float Length() const {
		return crt::sqrtf( this->x * this->x + this->y * this->y + this->z * this->z + this->w * this->w );
	}

	static float Length( Vector4 value ) {
		return crt::sqrtf( value.x * value.x + value.y * value.y + value.z * value.z + value.w * value.w );
	}

	Vector4 Normalize() {
		return Normalize( *this );
	}

	static Vector4 Normalize( Vector4 value ) {
		float length = Vector4::Length( value );
		if ( length > 0.f ) {
			return value / length;
		}

		return Vector4();
	}

	Vector4 Inverse() {
		return Inverse( *this );
	}

	static Vector4 Inverse( Vector4 rotation ) {
		float lengthSq = rotation.LengthSquared();
		if ( lengthSq != 0.f ) {
			float i = 1.0f / lengthSq;
			return Vector4( rotation.x * -i, rotation.y * -i, rotation.z * -i, rotation.w * i );
		}

		return rotation;
	}

	static float NormalizeAngle( float angle ) {
		float modAngle = crt::fmodf( angle, 360.f );

		if ( modAngle < 0.0f )
			return modAngle + 360.f;
		else
			return modAngle;
	}

	static Vector3 NormalizeAngles( Vector3 angles ) {
		angles.x = NormalizeAngle( angles.x );
		angles.y = NormalizeAngle( angles.y );
		angles.z = NormalizeAngle( angles.z );
		return angles;
	}

	static Vector3 ToEulerRad( Vector4 rotation ) {
		float sqw = rotation.w * rotation.w;
		float sqx = rotation.x * rotation.x;
		float sqy = rotation.y * rotation.y;
		float sqz = rotation.z * rotation.z;
		float unit = sqx + sqy + sqz + sqw;
		float test = rotation.x * rotation.w - rotation.y * rotation.z;
		Vector3 v;

		if ( test > 0.4995f * unit ) {
			v.y = 2.f * crt::atan2f( rotation.y, rotation.x );
			v.x = 3.14159265f / 2.f;
			v.z = 0;
			return NormalizeAngles( v * 57.2957795786f );
		}

		if ( test < -0.4995f * unit ) {
			v.y = -2.f * crt::atan2f( rotation.y, rotation.x );
			v.x = -3.14159265f / 2.f;
			v.z = 0;
			return NormalizeAngles( v * 57.2957795786f );
		}

		Vector4 q = Vector4( rotation.w, rotation.z, rotation.x, rotation.y );
		v.y = ( float )crt::atan2f( 2.f * q.x * q.w + 2.f * q.y * q.z, 1 - 2.f * ( q.z * q.z + q.w * q.w ) );
		v.x = ( float )crt::asinf( 2.f * ( q.x * q.z - q.w * q.y ) );
		v.z = ( float )crt::atan2f( 2.f * q.x * q.y + 2.f * q.z * q.w, 1 - 2.f * ( q.y * q.y + q.z * q.z ) );
		return NormalizeAngles( v * 57.2957795786f );
	}

	Vector3 EulerAngles() {
		return ToEulerRad( *this );
	}

	static Vector4 FromEulerRad( Vector3 euler ) {
		float yaw = euler.x;
		float pitch = euler.y;
		float roll = euler.z;
		float rollOver2 = roll * 0.5f;
		float sinRollOver2 = ( float )crt::sinf( ( double )rollOver2 );
		float cosRollOver2 = ( float )crt::cosf( ( double )rollOver2 );
		float pitchOver2 = pitch * 0.5f;
		float sinPitchOver2 = ( float )crt::sinf( ( double )pitchOver2 );
		float cosPitchOver2 = ( float )crt::cosf( ( double )pitchOver2 );
		float yawOver2 = yaw * 0.5f;
		float sinYawOver2 = ( float )crt::sinf( ( double )yawOver2 );
		float cosYawOver2 = ( float )crt::cosf( ( double )yawOver2 );
		Vector4 result;
		result.x = cosYawOver2 * cosPitchOver2 * cosRollOver2 + sinYawOver2 * sinPitchOver2 * sinRollOver2;
		result.y = cosYawOver2 * cosPitchOver2 * sinRollOver2 - sinYawOver2 * sinPitchOver2 * cosRollOver2;
		result.z = cosYawOver2 * sinPitchOver2 * cosRollOver2 + sinYawOver2 * cosPitchOver2 * sinRollOver2;
		result.w = sinYawOver2 * cosPitchOver2 * cosRollOver2 - cosYawOver2 * sinPitchOver2 * sinRollOver2;
		return result;
	}
};

typedef Vector4 Quaternion;