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
};

typedef Vector4 Quaternion;