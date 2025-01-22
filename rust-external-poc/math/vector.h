#pragma once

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

};

struct Vector3 {
	float x, y, z;

	Vector3() : x( 0.f ), y( 0.f ), z( 0.f ) {};
	Vector3( float _x, float _y, float _z ) : x( _x ), y( _y ), z( _z ) {};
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

	static Vector4 Scale( Vector4 a, Vector4 b ) {
		return Vector4( a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w );
	}
};