#include "../../pch.h"
#include "visibility.h"
#include "../remote_call/remote_call.h"
#include "../structs.h"

constexpr static int cSlots = 32;
constexpr static int cLayerMask = 1218519297;
constexpr static int cProjectile = 2;
// DidHit is a bool, so this cannot be a result the trace wrote
constexpr static uint8_t cPending = 0xFF;
constexpr static uint64_t cTimeoutMilliseconds = 400;
// Each call holds the canvas delegate for 50ms, so traces have to stay rare
constexpr static uint64_t cIntervalMilliseconds = 350;

struct VisibilitySlot {
	uintptr_t mEntity;
	bool mVisible;
};

struct VisibilityCandidate {
	uintptr_t mEntity;
	Vector3 mBone;
};

static VisibilitySlot lSlots[ cSlots ];
static VisibilityCandidate lCandidates[ cSlots ];
static int lCandidateCount;
static int lCursor;
static uintptr_t lInFlight;
static utility::Timer<TimeUnit::milliseconds> tFlight;
static utility::Timer<TimeUnit::milliseconds> tInterval;

static VisibilitySlot* Find( uintptr_t entity ) {
	for ( VisibilitySlot& slot : lSlots ) {
		if ( slot.mEntity == entity )
			return &slot;
	}

	return nullptr;
}

/*
Reuses slot 0 when full, the list only grows past 32 with that many on screen
*/
static VisibilitySlot* Claim( uintptr_t entity ) {
	VisibilitySlot* slot = Find( entity );
	if ( slot )
		return slot;

	for ( VisibilitySlot& empty : lSlots ) {
		if ( !empty.mEntity ) {
			empty.mEntity = entity;
			empty.mVisible = true;
			return &empty;
		}
	}

	lSlots[ 0 ].mEntity = entity;
	lSlots[ 0 ].mVisible = true;
	return &lSlots[ 0 ];
}

void visibility::Clear() {
	memset( lSlots, 0, sizeof( lSlots ) );
	lCandidateCount = 0;
	lCursor = 0;
	lInFlight = 0;
}

bool visibility::IsVisible( uintptr_t entity ) {
	VisibilitySlot* slot = Find( entity );
	return slot ? slot->mVisible : true;
}

void visibility::Submit( uintptr_t entity, const Vector3& bone ) {
	if ( lCandidateCount >= cSlots )
		return;

	lCandidates[ lCandidateCount ].mEntity = entity;
	lCandidates[ lCandidateCount ].mBone = bone;
	lCandidateCount++;
}

void visibility::Tick( const Vector3& camera ) {
	int count = lCandidateCount;
	lCandidateCount = 0;

	uintptr_t arena = remote_call::GetTraceArena();
	if ( !arena || !uLocalPlayer.mEntity )
		return;

	if ( lInFlight ) {
		uint8_t state = ReadMemory<uint8_t>( arena + Offsets::HitTest::DidHit );
		if ( state == cPending && !tFlight.HasElapsed( cTimeoutMilliseconds ) )
			return;

		if ( state != cPending ) {
			Claim( lInFlight )->mVisible = !state;
		}

		lInFlight = 0;
	}

	if ( !count || !tInterval.HasElapsed( cIntervalMilliseconds ) )
		return;

	lCursor = ( lCursor + 1 ) % count;
	VisibilityCandidate& next = lCandidates[ lCursor ];

	float distance = Vector3::Distance( camera, next.mBone );
	if ( distance < 0.01f )
		return;

	HitTest* test = ( HitTest* )arena;
	uint8_t clear[ 0x100 ] {};
	WriteMemory( arena, clear, sizeof( clear ) );

	test->type = cProjectile;
	test->MaxDistance = distance;
	test->AttackRay = Ray {
		camera,
		Vector3( ( next.mBone.x - camera.x ) / distance,
			( next.mBone.y - camera.y ) / distance,
			( next.mBone.z - camera.z ) / distance )
	};
	test->ignoreEntity = ( BaseEntity* )uLocalPlayer.mEntity;
	WriteMemory<uint8_t>( arena + Offsets::HitTest::DidHit, cPending );

	remote_call::Call( hGameAssembly + Offsets::GameTrace::Trace, arena, cLayerMask );
	lInFlight = next.mEntity;
	tFlight.GetDeltaTime();
}
