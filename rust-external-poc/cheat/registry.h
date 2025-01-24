#pragma once

#include "../common.h"

#define ENTITY_REGISTRY_COUNT 128

struct EntityListing {
	char mName[ 32 ];
	wchar_t mWideName[ 32 ];

	EntityListing() {};
	EntityListing( const char* name ) {
		crt::strcpy( mName, name );
		ImTextStrFromUtf8( ( ImWchar* )mWideName, _countof( mWideName ), name, name + crt::strlen( name ) );
	}
};

class EntityRegistry {
private:
	EntityListing* mEntities;
	int mIndex = 0;

public:
	static inline int STONE_ORE;
	static inline int METAL_ORE;
	static inline int SULFUR_ORE;
	static inline int WOOD_PILE;
	static inline int HEMP;
	static inline int MUSHROOM;
	static inline int PUMPKIN;
	static inline int CORN;
	static inline int POTATO;
	static inline int STONE;
	static inline int METAL;
	static inline int SULFUR;
	static inline int WOOD;
	static inline int MILITARY_CRATE;

	EntityRegistry() : mEntities( new EntityListing[ ENTITY_REGISTRY_COUNT ] ) {
		STONE_ORE = Register( S( "Stone Ore" ) );
		METAL_ORE = Register( S( "Metal Ore" ) );
		SULFUR_ORE = Register( S( "Sulfur Ore" ) );
		WOOD_PILE = Register( S( "Wood Pile" ) );
		HEMP = Register( S( "Hemp" ) );
		MUSHROOM = Register( S( "Mushroom" ) );
		PUMPKIN = Register( S( "Pumpkin" ) );
		CORN = Register( S( "Corn" ) );
		POTATO = Register( S( "Potato" ) );
		STONE = Register( S( "Stone" ) );
		METAL = Register( S( "Metal" ) );
		SULFUR = Register( S( "Sulfur" ) );
		WOOD = Register( S( "Wood" ) );
		MILITARY_CRATE = Register( S( "Military Crate" ) );
	}

	EntityListing* Get( int id ) {
		return &mEntities[ id ];
	}

	int Register( const char* name ) {
		mEntities[ mIndex++ ] = EntityListing( name );
		return mIndex - 1;
	}
};