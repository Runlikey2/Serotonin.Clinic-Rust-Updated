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

	Vector3 operator=( Vector3 value ) {
		return Vector3( this->x = value.x, this->y = value.y, this->z = value.z );
	}

	Vector3 operator+( Vector3 value ) {
		return Vector3( this->x + value.x, this->y + value.y, this->z + value.z );
	}

	Vector3 operator-( Vector3 value ) {
		return Vector3( this->x - value.x, this->y - value.y, this->z - value.z );
	}

	Vector3 operator*( Vector3 value ) {
		return Vector3( this->x * value.x, this->y * value.y, this->z * value.z );
	}

	Vector3 operator/( Vector3 value ) {
		return Vector3( this->x / value.x, this->y / value.y, this->z / value.z );
	}

	float Dot( Vector3 value ) {
		return ( this->x * value.x + this->y * value.y + this->z * value.z );
	}

	static float Dot( Vector3 lhs, Vector3 rhs ) {
		return lhs.x * rhs.x + lhs.y * rhs.y + lhs.z * rhs.z;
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

	Vector4 operator*( const Vector4& value ) {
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
};