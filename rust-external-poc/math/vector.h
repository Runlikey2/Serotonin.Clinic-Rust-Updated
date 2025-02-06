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

	Vector2 operator-( Vector2 value ) {
		return Vector2( this->x - value.x, this->y - value.y );
	}

	Vector2 operator*( Vector2 value ) {
		return Vector2( this->x * value.x, this->y * value.y );
	}

	Vector2 operator/( Vector2 value ) {
		return Vector2( this->x / value.x, this->y / value.y );
	}

	float Distance( Vector2 value ) {
		return crt::sqrtf( _pow2f( x - value.x ) + _pow2f( y - value.y ) );
	}

	static float Distance( Vector2 lhs, Vector2 rhs ) {
		return crt::sqrtf( _pow2f( lhs.y - rhs.x ) + _pow2f( lhs.y - rhs.y ) );
	}
};

struct Vector3 {
	float x, y, z;

	Vector3() : x( 0.f ), y( 0.f ), z( 0.f ) {};
	Vector3( float _x, float _y, float _z ) : x( _x ), y( _y ), z( _z ) {};

	Vector3 operator=( Vector3 value ) {
		return Vector3( this->x = value.x, this->y = value.y, this->z = value.z );
	}

	Vector3 operator+( Vector3 value ) {
		return Vector3( this->x + value.x, this->y + value.y, this->z + value.z );
	}

	Vector3 operator+( float value ) {
		return Vector3( this->x + value, this->y + value, this->z + value );
	}

	Vector3 operator+=( Vector3 value ) {
		return Vector3( this->x += value.x, this->y += value.y, this->z += value.z );
	}

	Vector3 operator-( Vector3 value ) {
		return Vector3( this->x - value.x, this->y - value.y, this->z - value.z );
	}

	Vector3 operator-( float value ) {
		return Vector3( this->x - value, this->y - value, this->z - value );
	}

	Vector3 Vector3::operator-=( Vector3 value ) {
		return Vector3( this->x -= value.x, this->y -= value.y, this->z -= value.z );
	}

	Vector3 operator*( Vector3 value ) {
		return Vector3( this->x * value.x, this->y * value.y, this->z * value.z );
	}

	Vector3 operator*( float value ) {
		return Vector3( this->x * value, this->y * value, this->z * value );
	}

	Vector3 operator/( Vector3 value ) {
		return Vector3( this->x / value.x, this->y / value.y, this->z / value.z );
	}

	Vector3 operator/( float value ) {
		return Vector3( this->x / value, this->y / value, this->z / value );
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

	float Magnitude() {
		return crt::sqrtf( this->x * this->x + this->y * this->y + this->z * this->z );
	}

	static float Magnitude( Vector3 value ) {
		return crt::sqrtf( value.x * value.x + value.y * value.y + value.z * value.z );
	}

	Vector3 Normalize() {
		return Normalize( *this );
	}

	static Vector3 Normalize( Vector3 value ) {
		float magnitude = Vector3::Magnitude( value );
		if ( magnitude > 0.f ) {
			return value / magnitude;
		}

		return Vector3();
	}

	bool Empty() {
		return this->x == 0.f && this->y == 0.f && this->z == 0.f;
	}
};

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
};