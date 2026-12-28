#pragma once

#include <cstdint>
#include "../../math/vector.h"

namespace visibility {
	bool IsVisible( uintptr_t entity );
	void Submit( uintptr_t entity, const Vector3& bone );
	void Tick( const Vector3& camera );
	void Clear();
}
