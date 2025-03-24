#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67e12752;
		constexpr const static size_t gc_handles = 0xbf9aba0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbd1e690;
	}

	namespace Object {

		// Offsets
		constexpr const static size_t m_CachedPtr = 0x10;

		// Functions
		constexpr const static size_t Destroy = 0x1046d0;
		constexpr const static size_t DestroyImmediate = 0x104860;
		constexpr const static size_t DontDestroyOnLoad = 0x104fe0;
		constexpr const static size_t FindObjectFromInstanceID = 0x106e40;
		constexpr const static size_t GetName = 0x106780;
		constexpr const static size_t get_hideFlags = 0x105120;
		constexpr const static size_t set_hideFlags = 0x105250;
	}

	namespace GameObject {

		// Functions
		constexpr const static size_t SetActive = 0xfcb20;
		constexpr const static size_t Internal_AddComponentWithType = 0xfbf30;
		constexpr const static size_t GetComponent = 0xf99a0;
		constexpr const static size_t GetComponentCount = 0x6a690;
		constexpr const static size_t GetComponentInChildren = 0xfaaf0;
		constexpr const static size_t GetComponentInParent = 0xfae70;
		constexpr const static size_t GetComponentsInternal = 0xfb200;
		constexpr const static size_t Internal_CreateGameObject = 0xff580;
		constexpr const static size_t get_layer = 0x773a0;
		constexpr const static size_t get_tag = 0xfd0d0;
		constexpr const static size_t get_transform = 0xfc540;
	}

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7e40;
		constexpr const static size_t get_transform = 0xf7aa0;
	}

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa2040;
	}

	namespace Transform {

		// Functions
		constexpr const static size_t GetChild = 0x1158f0;
		constexpr const static size_t GetParent = 0x112150;
		constexpr const static size_t GetRoot = 0x114260;
		constexpr const static size_t InverseTransformDirection_Injected = 0x113440;
		constexpr const static size_t InverseTransformPoint_Injected = 0x113fa0;
		constexpr const static size_t InverseTransformVector_Injected = 0x1139c0;
		constexpr const static size_t SetLocalPositionAndRotation_Injected = 0x112940;
		constexpr const static size_t SetPositionAndRotation_Injected = 0x112800;
		constexpr const static size_t TransformDirection_Injected = 0x113180;
		constexpr const static size_t TransformPoint_Injected = 0x113ce0;
		constexpr const static size_t TransformVector_Injected = 0x113700;
		constexpr const static size_t get_childCount = 0x77650;
		constexpr const static size_t get_eulerAngles = 0x77650;
		constexpr const static size_t get_localPosition_Injected = 0x111460;
		constexpr const static size_t get_localRotation_Injected = 0x111c10;
		constexpr const static size_t get_localScale_Injected = 0x111ed0;
		constexpr const static size_t get_lossyScale_Injected = 0x115170;
		constexpr const static size_t get_position_Injected = 0x1111e0;
		constexpr const static size_t get_rotation_Injected = 0x111960;
		constexpr const static size_t set_localPosition_Injected = 0x1115a0;
		constexpr const static size_t set_localRotation_Injected = 0x111d90;
		constexpr const static size_t set_localScale_Injected = 0x112010;
		constexpr const static size_t set_position_Injected = 0x111320;
		constexpr const static size_t set_rotation_Injected = 0x111ad0;
	}

	namespace Camera {

		// Functions
		constexpr const static size_t WorldToScreenPoint_Injected = 0x6faa0;
	}

	namespace Time {

		// Functions
		constexpr const static size_t get_deltaTime = 0x10fbd0;
		constexpr const static size_t get_fixedDeltaTime = 0x10fc90;
		constexpr const static size_t get_fixedTime = 0x10fbe0;
		constexpr const static size_t get_frameCount = 0x10ff70;
		constexpr const static size_t get_realtimeSinceStartup = 0x10ff90;
		constexpr const static size_t get_smoothDeltaTime = 0x10fd70;
		constexpr const static size_t get_time = 0x10fb60;
	}

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf420;
		constexpr const static size_t CreateWithShader = 0xaf2b0;
		constexpr const static size_t SetBufferImpl = 0xb76f0;
	}

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0x9f28cd0;
		constexpr const static size_t SetFloatImpl = 0x9c130;
		constexpr const static size_t SetTextureImpl = 0x9c420;
	}

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa900;
	}

	namespace Mesh {

		// Functions
		constexpr const static size_t Internal_Create = 0xcbcc0;
		constexpr const static size_t MarkDynamicImpl = 0xd6f20;
		constexpr const static size_t ClearImpl = 0xd69f0;
		constexpr const static size_t set_subMeshCount = 0xd5b60;
		constexpr const static size_t SetVertexBufferParamsFromPtr = 0xcc730;
		constexpr const static size_t SetIndexBufferParams = 0xcc1b0;
		constexpr const static size_t InternalSetVertexBufferData = 0xcca30;
		constexpr const static size_t InternalSetIndexBufferData = 0xcc420;
		constexpr const static size_t SetAllSubMeshesAtOnceFromNativeArray = 0xd6600;
		constexpr const static size_t UploadMeshDataImpl = 0xd71d0;
	}

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda840;
		constexpr const static size_t GetNativeTexturePtr = 0xdad60;
	}

	namespace Texture2D {
		constexpr const static size_t ctor = 0x9f40960;
		constexpr const static size_t Internal_CreateImpl = 0xdc460;
		constexpr const static size_t GetRawImageDataSize = 0xde440;
		constexpr const static size_t GetWritableImageData = 0xde2f0;
		constexpr const static size_t ApplyImpl = 0xdc840;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f817c0;
		constexpr const static size_t Clear = 0x12f730;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132200;
		constexpr const static size_t SetViewport_Injected = 0x1311d0;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x1370a0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131340;
		constexpr const static size_t DisableScissorRect = 0x1314b0;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x1304b0;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f7c0;
	}

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f63eb0;
		constexpr const static size_t get_count = 0x7c950;
		constexpr const static size_t Release = 0x9f64100;
		constexpr const static size_t InternalSetNativeData = 0xbbb90;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f31900;
		constexpr const static size_t get_count = 0x7c950;
		constexpr const static size_t Dispose = 0x9f31630;
		constexpr const static size_t InternalSetNativeData = 0xbbb90;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f96360;
		constexpr const static size_t get_type = 0x23a450;
		constexpr const static size_t PopEvent = 0x23b190;
		constexpr const static size_t Internal_Use = 0x23ad90;
	}

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89dd0;
	}

	namespace Matrix4x4 {

		// Functions
		constexpr const static size_t Ortho_Injected = 0xef4e0;
	}

	namespace AssetBundle {

		// Functions
		constexpr const static size_t LoadFromFile_Internal = 0x1ca7f0;
		constexpr const static size_t LoadAsset_Internal = 0x1cc1a0;
	}

	namespace Screen {

		// Functions
		constexpr const static size_t get_width = 0x818d0;
		constexpr const static size_t get_height = 0x818e0;
	}

	namespace Input {

		// Functions
		constexpr const static size_t get_mousePosition_Injected = 0x221ac0;
		constexpr const static size_t get_mouseScrollDelta_Injected = 0x221bc0;
		constexpr const static size_t GetMouseButtonDown = 0x220d60;
		constexpr const static size_t GetMouseButtonUp = 0x220e30;
		constexpr const static size_t GetMouseButton = 0x220c60;
		constexpr const static size_t GetKeyDownInt = 0x220b90;
		constexpr const static size_t GetKeyUpInt = 0x220ac0;
		constexpr const static size_t GetKeyInt = 0x2209b0;
	}

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x50;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%5f0acdd09acb5f3383ff14b942289e61961c488d
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%5f0acdd09acb5f3383ff14b942289e61961c488d"
#define BaseNetworkable_Static_ClassNameShort "%5f0acdd09acb5f3383ff14b942289e61961c488d"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x8;
	}

	// obf name: ::%dbe5e85dbcd3b379aa915290e2996360d284e4e5
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%dbe5e85dbcd3b379aa915290e2996360d284e4e5"
#define BaseNetworkable_EntityRealm_ClassNameShort "%dbe5e85dbcd3b379aa915290e2996360d284e4e5"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x3486330;
	}

	// obf name: ::%402ef2a00d9da4e08574215fa54affc1744847e7
#define System_ListDictionary_ClassName "%402ef2a00d9da4e08574215fa54affc1744847e7<%a8db054e41957be91922e6576b611a6722b6d16c,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%402ef2a00d9da4e08574215fa54affc1744847e7"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x10;

		// Functions
		constexpr const static size_t TryGetValue = 0x6408a10;
		constexpr const static size_t TryGetValue_methodinfo = 0xbcb5060;
	}

	// obf name: ::%b74e25e2eb502f50e6d01c7b70be760052d0ccf8
#define System_BufferList_ClassName "%b74e25e2eb502f50e6d01c7b70be760052d0ccf8<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%b74e25e2eb502f50e6d01c7b70be760052d0ccf8"

	namespace System_BufferList {

		// Offsets
		constexpr const static size_t count = 0x18;
		constexpr const static size_t buffer = 0x10;
	}

	// obf name: ::SingletonComponent`1
#define SingletonComponent_ClassName "SingletonComponent<MainCamera>"
#define SingletonComponent_ClassNameShort "SingletonComponent`1"

	namespace SingletonComponent {

		// Offsets
		constexpr const static size_t Instance = 0x10;
	}

	namespace Model {

		// Offsets
		constexpr const static size_t rootBone = 0x28;
		constexpr const static size_t headBone = 0x30;
		constexpr const static size_t boneTransforms = 0x50;
	}

	namespace BaseEntity {

		// Offsets
		constexpr const static size_t bounds = 0xa0;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t flags = 0xd0;
		constexpr const static size_t triggers = 0x98;
		constexpr const static size_t positionLerp = 0xf8;

		// Functions
		constexpr const static size_t ServerRPC = 0x351a0a0;
		constexpr const static size_t FindBone = 0x34e7100;
		constexpr const static size_t GetWorldVelocity = 0x34f0040;
		constexpr const static size_t GetParentVelocity = 0x34de520;
	}

	// obf name: ::%323b682b4d36cf960c4e06ca168915bcedff98df
#define PositionLerp_ClassName "%323b682b4d36cf960c4e06ca168915bcedff98df"
#define PositionLerp_ClassNameShort "%323b682b4d36cf960c4e06ca168915bcedff98df"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x48;
	}

	// obf name: ::%46612ec132ccfffcbbb3f968bffe5cf23ea98c55
#define Interpolator_ClassName "%46612ec132ccfffcbbb3f968bffe5cf23ea98c55<%f00fe30a317f352a14e39680432b206752e6588b>"
#define Interpolator_ClassNameShort "%46612ec132ccfffcbbb3f968bffe5cf23ea98c55"

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1b0;
		constexpr const static size_t lifestate = 0x224;
		constexpr const static size_t markAttackerHostile = 0x22a;
		constexpr const static size_t _health = 0x22c;
		constexpr const static size_t _maxHealth = 0x230;
		constexpr const static size_t lastNotifyFrame = 0x23c;
	}

	namespace SkeletonProperties {

		// Offsets
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

	namespace SkeletonProperties_BoneProperty {

		// Offsets
		constexpr const static size_t name = 0x18;
		constexpr const static size_t area = 0x20;
	}

	namespace ItemDefinition {

		// Offsets
		constexpr const static size_t itemid = 0x20;
		constexpr const static size_t shortname = 0x28;
		constexpr const static size_t displayName = 0x38;
		constexpr const static size_t iconSprite = 0x48;
		constexpr const static size_t category = 0x50;
		constexpr const static size_t stackable = 0x68;
		constexpr const static size_t rarity = 0x80;
		constexpr const static size_t ItemModWearable = 0x158;
	}

	namespace RecoilProperties {

		// Offsets
		constexpr const static size_t recoilYawMin = 0x18;
		constexpr const static size_t recoilYawMax = 0x1c;
		constexpr const static size_t recoilPitchMin = 0x20;
		constexpr const static size_t recoilPitchMax = 0x24;
		constexpr const static size_t overrideAimconeWithCurve = 0x5c;
		constexpr const static size_t aimconeProbabilityCurve = 0x70;
		constexpr const static size_t newRecoilOverride = 0x80;
	}

	namespace BaseProjectile_Magazine {

		// Offsets
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
		constexpr const static size_t ammoType = 0x20;
	}

	namespace AttackEntity {

		// Offsets
		constexpr const static size_t deployDelay = 0x230;
		constexpr const static size_t repeatDelay = 0x234;
		constexpr const static size_t animationDelay = 0x238;
		constexpr const static size_t noHeadshots = 0x286;
		constexpr const static size_t nextAttackTime = 0x288;
		constexpr const static size_t timeSinceDeploy = 0x2a0;

		// Functions
		constexpr const static size_t SpectatorNotifyTick = 0x3af01c0;
		constexpr const static size_t StartAttackCooldown = 0x3aeb160;
	}

	namespace BaseProjectile {

		// Offsets
		constexpr const static size_t projectileVelocityScale = 0x2d4;
		constexpr const static size_t automatic = 0x2d8;
		constexpr const static size_t reloadTime = 0x310;
		constexpr const static size_t primaryMagazine = 0x318;
		constexpr const static size_t fractionalReload = 0x320;
		constexpr const static size_t aimSway = 0x334;
		constexpr const static size_t aimSwaySpeed = 0x338;
		constexpr const static size_t recoil = 0x340;
		constexpr const static size_t aimconeCurve = 0x348;
		constexpr const static size_t aimCone = 0x350;
		constexpr const static size_t hipAimCone = 0x354;
		constexpr const static size_t noAimingWhileCycling = 0x36d;
		constexpr const static size_t isBurstWeapon = 0x372;
		constexpr const static size_t cachedModHash = 0x3a4;
		constexpr const static size_t sightAimConeScale = 0x3a8;
		constexpr const static size_t sightAimConeOffset = 0x3ac;
		constexpr const static size_t hipAimConeScale = 0x3b0;
		constexpr const static size_t hipAimConeOffset = 0x3b4;

		// Functions
		constexpr const static size_t LaunchProjectile = 0x1d11d70;
		constexpr const static size_t LaunchProjectileClientSide = 0x1d011e0;
		constexpr const static size_t ScaleRepeatDelay = 0x1d18bc0;
		constexpr const static size_t GetAimCone = 0x1d1a990;
		constexpr const static size_t GetAimCone_vtableoff = 0x3bc8;
		constexpr const static size_t UpdateAmmoDisplay = 0x1d0d080;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x39e8;
	}

	// obf name: ::%0b47c4f979045eaebe4d2d948175c293687bbe15
#define BaseProjectile_Static_ClassName "BaseProjectile/%0b47c4f979045eaebe4d2d948175c293687bbe15"
#define BaseProjectile_Static_ClassNameShort "%0b47c4f979045eaebe4d2d948175c293687bbe15"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x8;

		// Functions
		constexpr const static size_t cctor = 0x1d65b00;
	}

	// obf name: ::%c7cddd05aa2c4e660260e7cf0474681465b37b0c
#define HitTest_ClassName "%c7cddd05aa2c4e660260e7cf0474681465b37b0c"
#define HitTest_ClassNameShort "%c7cddd05aa2c4e660260e7cf0474681465b37b0c"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x1c;
		constexpr const static size_t AttackRay = 0xc0;
		constexpr const static size_t RayHit = 0x4c;
		constexpr const static size_t damageProperties = 0x20;
		constexpr const static size_t gameObject = 0x40;
		constexpr const static size_t collider = 0x10;
		constexpr const static size_t ignoredTypes = 0x88;
		constexpr const static size_t HitTransform = 0xb8;
		constexpr const static size_t HitPart = 0xa8;
		constexpr const static size_t HitMaterial = 0xb0;
		constexpr const static size_t DidHit = 0x98;
		constexpr const static size_t MaxDistance = 0x94;
		constexpr const static size_t HitNormal = 0x78;
		constexpr const static size_t HitPoint = 0x9c;
		constexpr const static size_t ignoreEntity = 0x28;
		constexpr const static size_t HitEntity = 0x38;
	}

	// obf name: ::%96c80b2b0efc6d5584fa60d9647e3ba7c0a48a02
#define GameTrace_ClassName "%96c80b2b0efc6d5584fa60d9647e3ba7c0a48a02"
#define GameTrace_ClassNameShort "%96c80b2b0efc6d5584fa60d9647e3ba7c0a48a02"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x2a6a5a0;
	}

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2c8;
		constexpr const static size_t maxDistance = 0x2e0;
		constexpr const static size_t attackRadius = 0x2e4;
		constexpr const static size_t blockSprintOnAttack = 0x2e9;
		constexpr const static size_t gathering = 0x318;
		constexpr const static size_t canThrowAsProjectile = 0x321;

		// Functions
		constexpr const static size_t ProcessAttack = 0x209ad80;
		constexpr const static size_t DoThrow = 0x2097d80;
	}

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3f0;
		constexpr const static size_t strikeRecoil = 0x3f8;
		constexpr const static size_t _didSparkThisFrame = 0x400;
	}

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x408;
		constexpr const static size_t stringBonusVelocity = 0x414;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x4aecb70;
	}

	// obf name: ::%95acb5f829fd991b2fc63935464bc90fed557061
#define ItemContainer_ClassName "%95acb5f829fd991b2fc63935464bc90fed557061"
#define ItemContainer_ClassNameShort "%95acb5f829fd991b2fc63935464bc90fed557061"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x18;
		constexpr const static size_t itemList = 0x28;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x38894e0;
		constexpr const static size_t GetSlot = 0x389c400;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x28;
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x31ef0d0;
		constexpr const static size_t FindItemsByItemID = 0x31ebaa0;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x13413b0;
		constexpr const static size_t get_rotation = 0x1323f30;
		constexpr const static size_t set_rotation = 0x132e970;
		constexpr const static size_t HeadForward = 0x133bda0;
	}

	// obf name: ::%5a0173e3bddcec87eb673ee115feb2ef3823f70c
#define PlayerEyes_Static_ClassName "PlayerEyes/%5a0173e3bddcec87eb673ee115feb2ef3823f70c"
#define PlayerEyes_Static_ClassNameShort "%5a0173e3bddcec87eb673ee115feb2ef3823f70c"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xa8;
	}

	// obf name: ::%956c5bbaed78c26982b45b078806e2833004e9e2
#define PlayerBelt_ClassName "%956c5bbaed78c26982b45b078806e2833004e9e2"
#define PlayerBelt_ClassNameShort "%956c5bbaed78c26982b45b078806e2833004e9e2"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x3068290;
		constexpr const static size_t GetActiveItem = 0x306edc0;
	}

	// obf name: ::%361d8f71de70b1cae61b2a2bd77aa02021401963
#define LocalPlayer_ClassName "%361d8f71de70b1cae61b2a2bd77aa02021401963"
#define LocalPlayer_ClassNameShort "%361d8f71de70b1cae61b2a2bd77aa02021401963"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x3f58370;
		constexpr const static size_t MoveItem = 0x3f5b8c0;
		constexpr const static size_t get_Entity = 0x3f574f0;
	}

	// obf name: ::%a87b74cd98452cc38978aea49ba9aed664e7cebe
#define LocalPlayer_Static_ClassName "%361d8f71de70b1cae61b2a2bd77aa02021401963/%a87b74cd98452cc38978aea49ba9aed664e7cebe"
#define LocalPlayer_Static_ClassNameShort "%a87b74cd98452cc38978aea49ba9aed664e7cebe"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x1d0;
	}

	// obf name: ::%868a80eb7b84d60b67f2591c5f521086140c0d59
#define BasePlayer_Static_ClassName "BasePlayer/%868a80eb7b84d60b67f2591c5f521086140c0d59"
#define BasePlayer_Static_ClassNameShort "%868a80eb7b84d60b67f2591c5f521086140c0d59"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x12e0;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x458;
		constexpr const static size_t input = 0x4d8;
		constexpr const static size_t movement = 0x558;
		constexpr const static size_t currentTeam = 0x410;
		constexpr const static size_t clActiveItem = 0x440;
		constexpr const static size_t modelState = 0x630;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x2e8;
		constexpr const static size_t playerRigidbody = 0x570;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t UserIDString = 0x3c0;
		constexpr const static size_t inventory = 0x540;
		constexpr const static size_t _displayName = 0x318;
		constexpr const static size_t _lookingAt = 0x500;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x2f0;
		constexpr const static size_t mounted = 0x480;
		constexpr const static size_t Belt = 0x320;
		constexpr const static size_t _lookingAtEntity = 0x3d8;
		constexpr const static size_t currentGesture = 0x3a8;
		constexpr const static size_t weaponMoveSpeedScale = 0x610;
		constexpr const static size_t clothingBlocksAiming = 0x614;
		constexpr const static size_t clothingMoveSpeedReduction = 0x618;
		constexpr const static size_t clothingWaterSpeedBonus = 0x61c;
		constexpr const static size_t equippingBlocked = 0x624;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x25f0960;
		constexpr const static size_t Menu_AssistPlayer = 0x25ab480;
		constexpr const static size_t OnViewModeChanged = 0x2596e80;
		constexpr const static size_t ChatMessage = 0x2699170;
		constexpr const static size_t IsOnGround = 0x255f640;
		constexpr const static size_t GetSpeed = 0x2575790;
		constexpr const static size_t SendProjectileUpdate = 0x266e100;
		constexpr const static size_t CanBuild = 0x25d5310;
		constexpr const static size_t GetMounted = 0x26562e0;
		constexpr const static size_t GetHeldEntity = 0x2607170;
		constexpr const static size_t get_inventory = 0x26f6aa0;
		constexpr const static size_t get_eyes = 0x2662580;
		constexpr const static size_t SendClientTick = 0x26535a0;
		constexpr const static size_t ClientInput = 0x25b9740;
		constexpr const static size_t ClientInput_vtableoff = 0x3558;
		constexpr const static size_t MaxHealth = 0x25e7e40;
		constexpr const static size_t MaxHealth_vtableoff = 0x1968;
	}

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xf0;
		constexpr const static size_t ladder = 0xd8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x17c4fe0;
		constexpr const static size_t BlockSprint = 0x17aaf60;
		constexpr const static size_t GroundCheck = 0x17cfd20;
		constexpr const static size_t ClientInput = 0x17a64d0;
		constexpr const static size_t ClientInput_vtableoff = 0x2c8;
		constexpr const static size_t DoFixedUpdate = 0x17bbae0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x1a8;
		constexpr const static size_t FrameUpdate = 0x17b7f10;
		constexpr const static size_t FrameUpdate_vtableoff = 0x398;
	}

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x348;
		constexpr const static size_t cachedProtectedMinutes = 0x350;
	}

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x360;
		constexpr const static size_t hackSeconds = 0x370;
	}

	namespace ProjectileWeaponMod {

		// Offsets
		constexpr const static size_t repeatDelay = 0x1b4;
		constexpr const static size_t projectileVelocity = 0x1c0;
		constexpr const static size_t projectileDamage = 0x1cc;
		constexpr const static size_t projectileDistance = 0x1d8;
		constexpr const static size_t aimsway = 0x1e4;
		constexpr const static size_t aimswaySpeed = 0x1f0;
		constexpr const static size_t recoil = 0x1fc;
		constexpr const static size_t sightAimCone = 0x208;
		constexpr const static size_t hipAimCone = 0x214;
	}

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%b87877be3d5d4bd1ce094eaf2c4db3634097eafb
#define ConsoleSystem_ClassName "%b87877be3d5d4bd1ce094eaf2c4db3634097eafb"
#define ConsoleSystem_ClassNameShort "%b87877be3d5d4bd1ce094eaf2c4db3634097eafb"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5ad9890;
	}

#define ConsoleSystem_Option_ClassName "%b87877be3d5d4bd1ce094eaf2c4db3634097eafb/%e2af9b1df813d68cfeec069c27fb51633c4430a1"
#define ConsoleSystem_Option_ClassNameShort "%e2af9b1df813d68cfeec069c27fb51633c4430a1"

#define ConsoleSystem_Command_ClassName "%b87877be3d5d4bd1ce094eaf2c4db3634097eafb/%10aa4ba2763a034fe24f23dbc124855363f99082"
#define ConsoleSystem_Command_ClassNameShort "%10aa4ba2763a034fe24f23dbc124855363f99082"

	// obf name: ::%21b2d56bfc701d936d20f80d423f380169a8f0c9
#define ConsoleSystem_Index_Static_ClassName "%b87877be3d5d4bd1ce094eaf2c4db3634097eafb/%66aa353169b54ebff1546d156519cf767826557c.%21b2d56bfc701d936d20f80d423f380169a8f0c9"
#define ConsoleSystem_Index_Static_ClassNameShort "%21b2d56bfc701d936d20f80d423f380169a8f0c9"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x68;
	}

	// obf name: ::%84adee4bc196a7f8f5575c1c7f1bb4972909f131
#define ConsoleSystem_Arg_ClassName "%b87877be3d5d4bd1ce094eaf2c4db3634097eafb/%84adee4bc196a7f8f5575c1c7f1bb4972909f131"
#define ConsoleSystem_Arg_ClassNameShort "%84adee4bc196a7f8f5575c1c7f1bb4972909f131"

// obf name: ::%d494cd98fac7e9ef8887d0aec899fc9e3690236c
#define Facepunch_Network_SteamNetworking_ClassName "%d494cd98fac7e9ef8887d0aec899fc9e3690236c"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%d494cd98fac7e9ef8887d0aec899fc9e3690236c"

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x288;
		constexpr const static size_t _playerName = 0x278;
	}

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x258;
		constexpr const static size_t _playerName = 0x240;
	}

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x88;
		constexpr const static size_t mainCameraTransform = 0xe8;

		// Functions
		constexpr const static size_t Update = 0x1817270;
		constexpr const static size_t Trace = 0x180a020;
	}

	// obf name: ::%532aa9598f028bff33e6825aadab0d03cfc7ee6f
#define PlayerTick_ClassName "%532aa9598f028bff33e6825aadab0d03cfc7ee6f"
#define PlayerTick_ClassNameShort "%532aa9598f028bff33e6825aadab0d03cfc7ee6f"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x30;
		constexpr const static size_t activeItem = 0x38;
		constexpr const static size_t parentID = 0x50;
		constexpr const static size_t position = 0x44;
		constexpr const static size_t eyePos = 0x20;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7bb7d20;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x398;
	}

	// obf name: ::%1f586c16a5188c7b69b239afc4ab6bc00a590ca2
#define InputMessage_ClassName "%1f586c16a5188c7b69b239afc4ab6bc00a590ca2"
#define InputMessage_ClassNameShort "%1f586c16a5188c7b69b239afc4ab6bc00a590ca2"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x14;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%d48e290bfc96b52e1a5559e934bff11fba814a0d
#define InputState_ClassName "%d48e290bfc96b52e1a5559e934bff11fba814a0d"
#define InputState_ClassNameShort "%d48e290bfc96b52e1a5559e934bff11fba814a0d"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x10;
		constexpr const static size_t previous = 0x20;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%47acf2b81639918175d0bcaa180f337977398e56
#define ModelState_ClassName "%47acf2b81639918175d0bcaa180f337977398e56"
#define ModelState_ClassNameShort "%47acf2b81639918175d0bcaa180f337977398e56"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x74;
		constexpr const static size_t waterLevel = 0x2c;
		constexpr const static size_t lookDir = 0x34;
	}

	// obf name: ::%d05ee01676a0987423d9e6c989e10d499ac15d76
#define Item_ClassName "%d05ee01676a0987423d9e6c989e10d499ac15d76"
#define Item_ClassNameShort "%d05ee01676a0987423d9e6c989e10d499ac15d76"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x70;
		constexpr const static size_t uid = 0x48;
		constexpr const static size_t _maxCondition = 0xc0;
		constexpr const static size_t _condition = 0xc4;
		constexpr const static size_t position = 0x50;
		constexpr const static size_t amount = 0x7c;
		constexpr const static size_t contents = 0x40;
		constexpr const static size_t parent = 0xb0;
		constexpr const static size_t heldEntity = 0x28;
		constexpr const static size_t worldEnt = 0xd0;

		// Functions
		constexpr const static size_t get_iconSprite = 0x1d8f2d0;
	}

	// obf name: ::%c8c43d116273dbcd917d9b86386ecde30b591669
#define WaterLevel_ClassName "%c8c43d116273dbcd917d9b86386ecde30b591669"
#define WaterLevel_ClassNameShort "%c8c43d116273dbcd917d9b86386ecde30b591669"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x40676c0;
		constexpr const static size_t GetWaterLevel = 0x4068c20;
	}

	// obf name: ::%33b4ea672061339e8dfa073c54db2695cba4a7c4
#define ConVar_Graphics_Static_ClassName "%3da87589cabd3e2a157b28831c56e432f60150d8/%33b4ea672061339e8dfa073c54db2695cba4a7c4"
#define ConVar_Graphics_Static_ClassNameShort "%33b4ea672061339e8dfa073c54db2695cba4a7c4"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x360;

		// Functions
		constexpr const static size_t _fov_getter = 0x3d2e470;
		constexpr const static size_t _fov_setter = 0x3d13f00;
		constexpr const static size_t viewmodelcamera_getter = 0x3d49af0;
		constexpr const static size_t viewmodelcamera_setter = 0x3d23680;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2b8;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x44925e0;
		constexpr const static size_t EvaluateFishingPosition = 0x44a9ec0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x258;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x22e02b0;
	}

	// obf name: ::%a01d6db3b7b654f59c68f6725bdf3fdcfc49e003
#define GameManager_ClassName "%a01d6db3b7b654f59c68f6725bdf3fdcfc49e003"
#define GameManager_ClassNameShort "%a01d6db3b7b654f59c68f6725bdf3fdcfc49e003"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x2fb3840;
	}

	// obf name: ::%f0adbf23597e88a849717721761047c7226e3272
#define GameManager_Static_ClassName "%a01d6db3b7b654f59c68f6725bdf3fdcfc49e003/%f0adbf23597e88a849717721761047c7226e3272"
#define GameManager_Static_ClassNameShort "%f0adbf23597e88a849717721761047c7226e3272"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x8;
	}

	// obf name: ::%ff695c68247fc3797f5cf4c987703092d366808e
#define PrefabPoolCollection_ClassName "%ff695c68247fc3797f5cf4c987703092d366808e"
#define PrefabPoolCollection_ClassNameShort "%ff695c68247fc3797f5cf4c987703092d366808e"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%1e59edcee568e16e1b900ecdbf76253a2d5bf42e
#define PrefabPool_ClassName "%1e59edcee568e16e1b900ecdbf76253a2d5bf42e"
#define PrefabPool_ClassNameShort "%1e59edcee568e16e1b900ecdbf76253a2d5bf42e"

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x28;
	}

	namespace ItemModProjectile {

		// Offsets
		constexpr const static size_t projectileObject = 0x20;
		constexpr const static size_t ammoType = 0x30;
		constexpr const static size_t projectileSpread = 0x38;
		constexpr const static size_t projectileVelocity = 0x3c;
		constexpr const static size_t projectileVelocitySpread = 0x40;
		constexpr const static size_t useCurve = 0x44;
		constexpr const static size_t spreadScalar = 0x48;
		constexpr const static size_t category = 0x60;
	}

	namespace Projectile {

		// Offsets
		constexpr const static size_t initialVelocity = 0x20;
		constexpr const static size_t drag = 0x2c;
		constexpr const static size_t gravityModifier = 0x30;
		constexpr const static size_t thickness = 0x34;
		constexpr const static size_t initialDistance = 0x38;
		constexpr const static size_t swimScale = 0xd8;
		constexpr const static size_t swimSpeed = 0xe4;
		constexpr const static size_t owner = 0x100;
		constexpr const static size_t sourceProjectilePrefab = 0x1b8;
		constexpr const static size_t mod = 0xf8;
		constexpr const static size_t hitTest = 0x108;
		constexpr const static size_t launchTime = 0x15c;
		constexpr const static size_t currentVelocity = 0x13c;
		constexpr const static size_t currentPosition = 0x148;
		constexpr const static size_t maxDistance = 0x120;
		constexpr const static size_t traveledDistance = 0x154;
		constexpr const static size_t traveledTime = 0x158;
		constexpr const static size_t previousTraveledTime = 0x184;
		constexpr const static size_t sentPosition = 0x160;
		constexpr const static size_t previousPosition = 0x16c;
		constexpr const static size_t previousVelocity = 0x178;
		constexpr const static size_t integrity = 0x11c;

		// Functions
		constexpr const static size_t CalculateEffectScale = 0x33797e0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2b8;
		constexpr const static size_t SetEffectScale = 0x339f280;
		constexpr const static size_t UpdateVelocity = 0x339ccb0;
		constexpr const static size_t Retire = 0x3393010;
		constexpr const static size_t DoHit = 0x338bbc0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%5400c1e0ae921ca5d7b3c4bb0ff5344c83a7ca98
#define CraftingQueue_Static_ClassName "CraftingQueue/%5400c1e0ae921ca5d7b3c4bb0ff5344c83a7ca98"
#define CraftingQueue_Static_ClassNameShort "%5400c1e0ae921ca5d7b3c4bb0ff5344c83a7ca98"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x21;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%75e7b6df5edfcc156027a81cbb458688e6d8ac5b
#define Planner_Static_ClassName "Planner/%75e7b6df5edfcc156027a81cbb458688e6d8ac5b"
#define Planner_Static_ClassNameShort "%75e7b6df5edfcc156027a81cbb458688e6d8ac5b"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x160;
	}

	// obf name: ::%8a263e3df2591fcdfae2ff296dd5d52abf1537de
#define Planner_Guide_ClassName "Planner/%8a263e3df2591fcdfae2ff296dd5d52abf1537de"
#define Planner_Guide_ClassNameShort "%8a263e3df2591fcdfae2ff296dd5d52abf1537de"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x98;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x278;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x158;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x280;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t ownerItemUID = 0x210;
		constexpr const static size_t _punches = 0x1c0;
		constexpr const static size_t viewModel = 0x218;

		// Functions
		constexpr const static size_t OnDeploy = 0xd700a0;
	}

	// obf name: ::%43f5d0770402a44bec5921b1ece0f6946969d8c4
#define PunchEntry_ClassName "HeldEntity/%43f5d0770402a44bec5921b1ece0f6946969d8c4"
#define PunchEntry_ClassNameShort "%43f5d0770402a44bec5921b1ece0f6946969d8c4"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t startTime = 0x1c;
		constexpr const static size_t duration = 0x2c;
		constexpr const static size_t amountAdded = 0x10;
		constexpr const static size_t amount = 0x20;
	}

	namespace IronSights {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t ironsightsOverride = 0x60;
	}

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0xd0;
		constexpr const static size_t model = 0xc0;
		constexpr const static size_t lower = 0xe0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x44f3570;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x1641b00;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	// obf name: ::%d953b7ff7e05efbc5fcc1a795f723ecd50d0b894
#define WaterSystem_Static_ClassName "WaterSystem/%d953b7ff7e05efbc5fcc1a795f723ecd50d0b894"
#define WaterSystem_Static_ClassNameShort "%d953b7ff7e05efbc5fcc1a795f723ecd50d0b894"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x18;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x35aaec0;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x4d0;
		constexpr const static size_t HeightMap = 0xf0;
		constexpr const static size_t SplatMap = 0x690;
		constexpr const static size_t TopologyMap = 0x140;
		constexpr const static size_t Texturing = 0x5c0;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x0;
	}

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x60;
	}

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x60;
	}

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0x80;
	}

	// obf name: ::%0550287f6949dfa5389213bd85f7fa5056fb4feb
#define World_Static_ClassName "%88a1c2b2be0305421dc29115428a386057b3ae82/%0550287f6949dfa5389213bd85f7fa5056fb4feb"
#define World_Static_ClassNameShort "%0550287f6949dfa5389213bd85f7fa5056fb4feb"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x2a8;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x399aca0;
	}

	// obf name: ::%700d935f26d81d63ac9c81f74e3f657a11874249
#define ItemIcon_Static_ClassName "ItemIcon/%700d935f26d81d63ac9c81f74e3f657a11874249"
#define ItemIcon_Static_ClassNameShort "%700d935f26d81d63ac9c81f74e3f657a11874249"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x30;
	}

	// obf name: ::%7ac1b2b612ba66250a1884b6d4232a281ce492e1
#define Effect_ClassName "%7ac1b2b612ba66250a1884b6d4232a281ce492e1"
#define Effect_ClassNameShort "%7ac1b2b612ba66250a1884b6d4232a281ce492e1"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x90;
		constexpr const static size_t worldPos = 0x60;
	}

	// obf name: ::%336812dcff65660cbb8f67a269cbf755e09f23c3
#define EffectNetwork_ClassName "%336812dcff65660cbb8f67a269cbf755e09f23c3"
#define EffectNetwork_ClassNameShort "%336812dcff65660cbb8f67a269cbf755e09f23c3"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%57d6a92dde099db593799c3cd2004e4435d52823
#define EffectNetwork_Static_ClassName "%336812dcff65660cbb8f67a269cbf755e09f23c3/%57d6a92dde099db593799c3cd2004e4435d52823"
#define EffectNetwork_Static_ClassNameShort "%57d6a92dde099db593799c3cd2004e4435d52823"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x18;

		// Functions
		constexpr const static size_t cctor = 0x2d7cc30;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2b8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x3c88cd0;
		constexpr const static size_t HasUpgradePrivilege = 0x3c6a170;
		constexpr const static size_t CanAffordUpgrade = 0x3c75450;
	}

	// obf name: ::%061d80b071e4e0b79ddc86f44b0ee7ac9dbbf39c
#define GameObjectEx_ClassName "%061d80b071e4e0b79ddc86f44b0ee7ac9dbbf39c"
#define GameObjectEx_ClassNameShort "%061d80b071e4e0b79ddc86f44b0ee7ac9dbbf39c"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x42e0600;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x1ebc6e0;
	}

	// obf name: ::%437dac512eaa2c749f5d14aedfb89bfe717c5c5f
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%437dac512eaa2c749f5d14aedfb89bfe717c5c5f"
#define BaseScreenShake_Static_ClassNameShort "%437dac512eaa2c749f5d14aedfb89bfe717c5c5f"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xe0;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x10;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%7dd75d5c9d10118f7cd85b0bb83d0039b4f4aa15
#define StringPool_ClassName "%7dd75d5c9d10118f7cd85b0bb83d0039b4f4aa15"
#define StringPool_ClassNameShort "%7dd75d5c9d10118f7cd85b0bb83d0039b4f4aa15"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x70;

		// Functions
		constexpr const static size_t Get = 0x3780940;
	}

	// obf name: ::%8ed8e92f1656d5e4ee8d7ced0303168509d5465c
#define Network_Networkable_ClassName "%8ed8e92f1656d5e4ee8d7ced0303168509d5465c"
#define Network_Networkable_ClassNameShort "%8ed8e92f1656d5e4ee8d7ced0303168509d5465c"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x40;
	}

	// obf name: ::%47be3fe5a222541f040ee79d2c4684d1b5265d02
#define Network_Net_ClassName "%47be3fe5a222541f040ee79d2c4684d1b5265d02"
#define Network_Net_ClassNameShort "%47be3fe5a222541f040ee79d2c4684d1b5265d02"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x30;
	}

	// obf name: ::%c41b797989f0bb2cece159d82837f5ea163fe6f8
#define Network_Client_ClassName "%c41b797989f0bb2cece159d82837f5ea163fe6f8"
#define Network_Client_ClassNameShort "%c41b797989f0bb2cece159d82837f5ea163fe6f8"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xe8;
		constexpr const static size_t ConnectedPort = 0x118;
		constexpr const static size_t ServerName = 0xf8;
		constexpr const static size_t ConnectedAddress = 0x110;
	}

	// obf name: ::%4d6d6ce685f8055cb62906c8babb950b9e10d0b0
#define Network_BaseNetwork_ClassName "%4d6d6ce685f8055cb62906c8babb950b9e10d0b0"
#define Network_BaseNetwork_ClassNameShort "%4d6d6ce685f8055cb62906c8babb950b9e10d0b0"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5ba43a0;
	}

	// obf name: ::%bb29fda8c9c9c96c860e656be57738fdb589bfa7
#define Network_SendInfo_ClassName "%bb29fda8c9c9c96c860e656be57738fdb589bfa7"
#define Network_SendInfo_ClassNameShort "%bb29fda8c9c9c96c860e656be57738fdb589bfa7"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%a676179a75ff2f49f328e062abe782ffcc4b18f9
#define Network_Message_ClassName "%a676179a75ff2f49f328e062abe782ffcc4b18f9"
#define Network_Message_ClassNameShort "%a676179a75ff2f49f328e062abe782ffcc4b18f9"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%6ca8308f33f7aa8960635bf05edb4b90f76adc96
#define Network_NetRead_ClassName "%6ca8308f33f7aa8960635bf05edb4b90f76adc96"
#define Network_NetRead_ClassNameShort "%6ca8308f33f7aa8960635bf05edb4b90f76adc96"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x30;
	}

	// obf name: ::%86a8e00431f26d39600e41691f68711e7d554c06
#define Network_NetWrite_ClassName "%86a8e00431f26d39600e41691f68711e7d554c06"
#define Network_NetWrite_ClassNameShort "%86a8e00431f26d39600e41691f68711e7d554c06"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x30;

		// Functions
		constexpr const static size_t UInt8 = 0x5b7db90;
		constexpr const static size_t UInt32 = 0x5b83b20;
		constexpr const static size_t UInt64 = 0x5b810b0;
		constexpr const static size_t String = 0x5b80960;
		constexpr const static size_t Send = 0x5b81160;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x1bdbef0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x47dabb0;
	}

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x290;
		constexpr const static size_t State = 0x2a0;
	}

	namespace PlantProperties {

		// Offsets
		constexpr const static size_t stages = 0x28;
	}

	namespace PlantProperties_Stage {

		// Offsets
		constexpr const static size_t resources = 0xc;
	}

	namespace Text {

		// Offsets
		constexpr const static size_t m_Text = 0xd8;
	}

	namespace TOD_Sky {

		// Offsets
		constexpr const static size_t Cycle = 0x40;
		constexpr const static size_t Atmosphere = 0x50;
		constexpr const static size_t Day = 0x58;
		constexpr const static size_t Night = 0x60;
		constexpr const static size_t Stars = 0x78;
		constexpr const static size_t Clouds = 0x80;
		constexpr const static size_t Ambient = 0x98;

		// Functions
		constexpr const static size_t get_Instance = 0x9acca0;
	}

	// obf name: ::%7324c96822c9ca1f5df5d429bf6a2332330148e4
#define TOD_Sky_Static_ClassName "TOD_Sky/%7324c96822c9ca1f5df5d429bf6a2332330148e4"
#define TOD_Sky_Static_ClassNameShort "%7324c96822c9ca1f5df5d429bf6a2332330148e4"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x38;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x8c1b50;
	}

	namespace TOD_AtmosphereParameters {

		// Offsets
		constexpr const static size_t RayleighMultiplier = 0x10;
	}

	namespace TOD_DayParameters {

		// Offsets
		constexpr const static size_t SkyColor = 0x28;
	}

	namespace TOD_NightParameters {

		// Offsets
		constexpr const static size_t MoonColor = 0x10;
		constexpr const static size_t CloudColor = 0x38;
		constexpr const static size_t AmbientColor = 0x48;
	}

	namespace TOD_StarParameters {

		// Offsets
		constexpr const static size_t Size = 0x10;
		constexpr const static size_t Brightness = 0x14;
	}

	namespace TOD_CloudParameters {

		// Offsets
		constexpr const static size_t Brightness = 0x30;
	}

	namespace TOD_AmbientParameters {

		// Offsets
		constexpr const static size_t Saturation = 0x14;
	}

	namespace UIHUD {

		// Offsets
		constexpr const static size_t Hunger = 0x28;
	}

	namespace HudElement {

		// Offsets
		constexpr const static size_t lastValue = 0x30;
	}

	namespace UIBelt {

		// Offsets
		constexpr const static size_t ItemIcons = 0x20;
	}

	namespace ItemModCompostable {

		// Offsets
		constexpr const static size_t MaxBaitStack = 0x28;
	}

	// obf name: ::ResourceRef`1
#define GameObjectRef_ClassName "ResourceRef<UnityEngine/GameObject>"
#define GameObjectRef_ClassNameShort "ResourceRef`1"

	namespace GameObjectRef {

		// Offsets
		constexpr const static size_t guid = 0x10;
	}

	namespace EnvironmentManager {

		// Functions
		constexpr const static size_t Get = 0x1a33630;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%07379ac4e60012f5b832fef96b9451b7cd27f20b/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"

	namespace Translate_Phrase {

		// Offsets
		constexpr const static size_t english = 0x18;
	}

	namespace ResourceDispenser_GatherPropertyEntry {

		// Offsets
		constexpr const static size_t gatherDamage = 0x10;
		constexpr const static size_t destroyFraction = 0x14;
		constexpr const static size_t conditionLost = 0x18;
	}

	namespace ResourceDispenser_GatherProperties {

		// Offsets
		constexpr const static size_t Tree = 0x10;
		constexpr const static size_t Ore = 0x18;
		constexpr const static size_t Flesh = 0x20;
	}

	namespace UIChat {

		// Offsets
		constexpr const static size_t chatArea = 0x28;
	}

	// obf name: ::ListComponent`1
#define ListComponent_ClassName "ListComponent<UIChat>"
#define ListComponent_ClassNameShort "ListComponent`1"

	namespace ListComponent {

		// Offsets
		constexpr const static size_t InstanceList = 0x38;
	}

	// obf name: ::%6e9f5c42e0b0cdbab99d0b6e88d3a3b417dc3a75
#define ListHashSet_ClassName "%6e9f5c42e0b0cdbab99d0b6e88d3a3b417dc3a75<UIChat>"
#define ListHashSet_ClassNameShort "%6e9f5c42e0b0cdbab99d0b6e88d3a3b417dc3a75"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
	}

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x248;
		constexpr const static size_t weakspots = 0x3c8;
	}

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%c0cdcb44af33fc6ba4a9f3382f7b9df76f9d5253
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%c0cdcb44af33fc6ba4a9f3382f7b9df76f9d5253"
#define CameraUpdateHook_Static_ClassNameShort "%c0cdcb44af33fc6ba4a9f3382f7b9df76f9d5253"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0xd8;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x1d28d80;
	}

	// obf name: ::%273f0e40516ac10b3562b55af3074d26848183a9
#define AimConeUtil_ClassName "%273f0e40516ac10b3562b55af3074d26848183a9"
#define AimConeUtil_ClassNameShort "%273f0e40516ac10b3562b55af3074d26848183a9"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x1a66a10;
	}

	// obf name: ::%1a9a4398a398a042782e32473672a024726512b8
#define Buttons_ConButton_ClassName "%5348aba7d96d6caec3f7d6e05d11103c26162f5d/%1a9a4398a398a042782e32473672a024726512b8"
#define Buttons_ConButton_ClassNameShort "%1a9a4398a398a042782e32473672a024726512b8"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%a22b3cf0706ec676f075c4f7981c5e278866c114
#define Buttons_Static_ClassName "%5348aba7d96d6caec3f7d6e05d11103c26162f5d/%a22b3cf0706ec676f075c4f7981c5e278866c114"
#define Buttons_Static_ClassNameShort "%a22b3cf0706ec676f075c4f7981c5e278866c114"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x520;
		constexpr const static size_t Attack = 0x3c0;
		constexpr const static size_t Attack2 = 0x508;
		constexpr const static size_t Forward = 0xd00;
		constexpr const static size_t Backward = 0xb58;
		constexpr const static size_t Right = 0x88;
		constexpr const static size_t Left = 0xe58;
		constexpr const static size_t Sprint = 0x9d0;

		// Functions
		constexpr const static size_t Pets_setter = 0x3d32bc0;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2a0;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x50;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x264;
		constexpr const static size_t yawClamp = 0x26c;
		constexpr const static size_t canWieldItems = 0x274;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x10;
		constexpr const static size_t timeCounter = 0x2c;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%ccdbaa8805fb0a51d62a0d222df9c8c6bb5df28b
#define ConVar_Admin_Static_ClassName "%820f2971cb80c5a7bc7f897d0c9a4db292ad805b/%ccdbaa8805fb0a51d62a0d222df9c8c6bb5df28b"
#define ConVar_Admin_Static_ClassNameShort "%ccdbaa8805fb0a51d62a0d222df9c8c6bb5df28b"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x114;

		// Functions
		constexpr const static size_t admintime_getter = 0x3d44a60;
		constexpr const static size_t admintime_setter = 0x3d3d750;
	}

	// obf name: ::%7d95a8ed1f137d5c130d4a76756853c04a229896
#define ConVar_Player_Static_ClassName "%dd0f1f6ba69d165f15f451d5a3d7429b4fed1ac7/%7d95a8ed1f137d5c130d4a76756853c04a229896"
#define ConVar_Player_Static_ClassNameShort "%7d95a8ed1f137d5c130d4a76756853c04a229896"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x5c;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x3d4d760;
		constexpr const static size_t clientTickRate_setter = 0x3d4cab0;
	}

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x210;
		constexpr const static size_t hasAuth = 0x211;
		constexpr const static size_t hasGuestAuth = 0x212;
	}

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x338;
		constexpr const static size_t lastYaw = 0x390;
		constexpr const static size_t muzzlePos = 0x3b0;
		constexpr const static size_t gun_yaw = 0x3c8;
		constexpr const static size_t gun_pitch = 0x3d0;
		constexpr const static size_t sightRange = 0x3d8;

		// Functions
		constexpr const static size_t IsAuthed = 0x247bcb0;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x2139e30;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x21831c0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x3480c60;
		constexpr const static size_t Load_vtableoff = 0x698;
	}

	// obf name: ::%9fb14a17ca4c16fdfe2a25318dba66f066fba216
#define ItemManager_Static_ClassName "%c3d54bf9f7f914baf112b93eedfcbcf1fb9347eb/%9fb14a17ca4c16fdfe2a25318dba66f066fba216"
#define ItemManager_Static_ClassNameShort "%9fb14a17ca4c16fdfe2a25318dba66f066fba216"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xc0;
		constexpr const static size_t itemDictionary = 0x110;
		constexpr const static size_t itemDictionaryByName = 0xe0;
	}

	// obf name: ::%735319db3248abd5df33b53443540f3baff0a9aa
#define ConVar_Server_Static_ClassName "%418f99d3def9ed618ed040f365af33dc9b317eae/%735319db3248abd5df33b53443540f3baff0a9aa"
#define ConVar_Server_Static_ClassNameShort "%735319db3248abd5df33b53443540f3baff0a9aa"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x3ae4b40;
	}

	namespace LoadingScreen {

		// Offsets
		constexpr const static size_t panel = 0x20;
	}

	namespace MixerSnapshotManager {

		// Offsets
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

#define MapView_Static_ClassName "MapView/%df7de5e8661223c2b697dc87610da6098d40e7c0"
#define MapView_Static_ClassNameShort "%df7de5e8661223c2b697dc87610da6098d40e7c0"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0xf839f0;
	}

	// obf name: ::%58585235123b565ad46f01f4d9411ae908698cea
#define GamePhysics_ClassName "%58585235123b565ad46f01f4d9411ae908698cea"
#define GamePhysics_ClassNameShort "%58585235123b565ad46f01f4d9411ae908698cea"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x1cb15b0;
		constexpr const static size_t LineOfSightInternal = 0x1cb4ac0;
		constexpr const static size_t Verify = 0x1ccbed0;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x22a4f50;
		constexpr const static size_t Line = 0x22936c0;
	}

	// obf name: ::%45c7af1c0e3d982989b582f475c151560a101d16
#define RaycastHitEx_ClassName "%45c7af1c0e3d982989b582f475c151560a101d16"
#define RaycastHitEx_ClassNameShort "%45c7af1c0e3d982989b582f475c151560a101d16"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x363a460;
	}

	// obf name: ::%9234e92f843a6adee41f2a02512ab63d73053137
#define OnParentDestroyingEx_ClassName "%9234e92f843a6adee41f2a02512ab63d73053137"
#define OnParentDestroyingEx_ClassNameShort "%9234e92f843a6adee41f2a02512ab63d73053137"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x43545d0;
	}

	// obf name: ::%48a27290e0faa63af69de6ed9a0e089e041afbf1
#define ConsoleNetwork_ClassName "%48a27290e0faa63af69de6ed9a0e089e041afbf1"
#define ConsoleNetwork_ClassNameShort "%48a27290e0faa63af69de6ed9a0e089e041afbf1"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x46c6d60;
	}

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2d0;
	}

	namespace MapInterface {

		// Offsets
		constexpr const static size_t scrollRectZoom = 0x30;
	}

	namespace ScrollRectZoom {

		// Offsets
		constexpr const static size_t zoom = 0x28;
	}

	namespace MapView {

		// Offsets
		constexpr const static size_t scrollRect = 0x30;
	}

	namespace StorageContainer {

		// Offsets
		constexpr const static size_t inventorySlots = 0x288;
	}

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2c0;
	}

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%615ee4d05d37efbdc461fd93ccab6d58e3cd0fe6
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%615ee4d05d37efbdc461fd93ccab6d58e3cd0fe6"
#define SmokeGrenade_Static_ClassNameShort "%615ee4d05d37efbdc461fd93ccab6d58e3cd0fe6"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x28;
	}

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x248;
	}

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2e8;
	}

	namespace ViewmodelLower {

		// Offsets
		constexpr const static size_t lowerOnSprint = 0x20;
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t shouldLower = 0x28;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	namespace BaseRidableAnimal {

		// Offsets
		constexpr const static size_t maxSpeed = 0x498;
	}

	// obf name: ::%3d306912c748c4acdc12795c793dd8d7252ab3a8
#define ConVar_Client_Static_ClassName "%a739f6535f954c04c10290461b40e1a86ad84223/%3d306912c748c4acdc12795c793dd8d7252ab3a8"
#define ConVar_Client_Static_ClassNameShort "%3d306912c748c4acdc12795c793dd8d7252ab3a8"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x85c;
		constexpr const static size_t camspeed = 0x38;
	}

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x370;
		constexpr const static size_t Flag_TargetMode = 0x3ac;
	}

	namespace ServerProjectile {

		// Offsets
		constexpr const static size_t drag = 0x34;
		constexpr const static size_t gravityModifier = 0x38;
		constexpr const static size_t speed = 0x3c;
		constexpr const static size_t radius = 0x5c;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t group = 0x20;
	}

	namespace FoliageGrid {

		// Offsets
		constexpr const static size_t CellSize = 0x28;
	}

	namespace ItemModWearable {

		// Offsets
		constexpr const static size_t movementProperties = 0x48;
	}

	namespace ClothingMovementProperties {

		// Offsets
		constexpr const static size_t speedReduction = 0x18;
		constexpr const static size_t minSpeedReduction = 0x1c;
	}

	namespace GestureConfig {

		// Offsets
		constexpr const static size_t actionType = 0x90;
	}

	namespace RCMenu {

		// Offsets
		constexpr const static size_t autoTurretFogDistance = 0x124;
	}

	// obf name: ::%d26e0c4965c5008a169380530698ca7f46313d9f
#define Facepunch_Network_Raknet_Client_ClassName "%d26e0c4965c5008a169380530698ca7f46313d9f"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%d26e0c4965c5008a169380530698ca7f46313d9f"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5c1f6d0;
		constexpr const static size_t IsConnected_vtableoff = 0x2b8;
	}

	// obf name: ::%e62736e6f2f064eb6d256ad96e83028b83351da3
#define EncryptedValue_ClassName "%e62736e6f2f064eb6d256ad96e83028b83351da3<System/Int32>"
#define EncryptedValue_ClassNameShort "%e62736e6f2f064eb6d256ad96e83028b83351da3"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%64ae69c0ac453ca5c4ec70aff976963cb9c84759
#define HiddenValue_ClassName "%64ae69c0ac453ca5c4ec70aff976963cb9c84759<BaseNetworkable/%dbe5e85dbcd3b379aa915290e2996360d284e4e5>"
#define HiddenValue_ClassNameShort "%64ae69c0ac453ca5c4ec70aff976963cb9c84759"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x40a86b0;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x1c64150;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
	}

	// obf name: ::%9de592cd7baefb07620c915dc971f82c6bbdbee7
#define ProtoBuf_ProjectileShoot_ClassName "%9de592cd7baefb07620c915dc971f82c6bbdbee7"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%9de592cd7baefb07620c915dc971f82c6bbdbee7"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%5d7537ce2e4b9257087d2e58d4389de801573e96
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%9de592cd7baefb07620c915dc971f82c6bbdbee7/%5d7537ce2e4b9257087d2e58d4389de801573e96"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%5d7537ce2e4b9257087d2e58d4389de801573e96"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t startPos = 0x24;
		constexpr const static size_t startVel = 0x18;
		constexpr const static size_t seed = 0x30;
	}

	// obf name: ::%8200d359f78e2ad7e2588c1cb4dd01af47118e3f
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%8200d359f78e2ad7e2588c1cb4dd01af47118e3f"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%8200d359f78e2ad7e2588c1cb4dd01af47118e3f"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x10;
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t curPosition = 0x24;
		constexpr const static size_t curVelocity = 0x14;
		constexpr const static size_t travelTime = 0x34;

		// Functions
		constexpr const static size_t Dispose = 0x81b3730;
	}

	// obf name: ::%663fc626ac64f3e9fec9968ae9a54e9a97b11748
#define ProtoBuf_PlayerProjectileAttack_ClassName "%663fc626ac64f3e9fec9968ae9a54e9a97b11748"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%663fc626ac64f3e9fec9968ae9a54e9a97b11748"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x30;
		constexpr const static size_t hitVelocity = 0x18;
		constexpr const static size_t hitDistance = 0x24;
		constexpr const static size_t travelTime = 0x10;
	}

	// obf name: ::%7e2821556be73849b68cc8b3562e5b689ad48ee4
#define ProtoBuf_PlayerAttack_ClassName "%7e2821556be73849b68cc8b3562e5b689ad48ee4"
#define ProtoBuf_PlayerAttack_ClassNameShort "%7e2821556be73849b68cc8b3562e5b689ad48ee4"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x10;
	}

	// obf name: ::%d33d73be7c1295eacb16d8352604966d6e4d8d30
#define ProtoBuf_Attack_ClassName "%d33d73be7c1295eacb16d8352604966d6e4d8d30"
#define ProtoBuf_Attack_ClassNameShort "%d33d73be7c1295eacb16d8352604966d6e4d8d30"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x38;
		constexpr const static size_t pointEnd = 0x50;
		constexpr const static size_t hitID = 0x30;
		constexpr const static size_t hitBone = 0x84;
		constexpr const static size_t hitNormalLocal = 0x78;
		constexpr const static size_t hitPositionLocal = 0x20;
		constexpr const static size_t hitNormalWorld = 0x6c;
		constexpr const static size_t hitPositionWorld = 0x5c;
		constexpr const static size_t hitPartID = 0x68;
		constexpr const static size_t hitMaterialID = 0x1c;
		constexpr const static size_t srcParentID = 0x10;
		constexpr const static size_t dstParentID = 0x48;
	}
}