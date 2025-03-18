#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67d31195;
		constexpr const static size_t gc_handles = 0xbec73c0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbbc8af0;
	}

	namespace Object {

		// Offsets
		constexpr const static size_t m_CachedPtr = 0x10;

		// Functions
		constexpr const static size_t Destroy = 0x104400;
		constexpr const static size_t DestroyImmediate = 0x104590;
		constexpr const static size_t DontDestroyOnLoad = 0x104d10;
		constexpr const static size_t FindObjectFromInstanceID = 0x106b70;
		constexpr const static size_t GetName = 0x1064b0;
		constexpr const static size_t get_hideFlags = 0x104e50;
		constexpr const static size_t set_hideFlags = 0x104f80;
	}

	namespace GameObject {

		// Functions
		constexpr const static size_t SetActive = 0xfc850;
		constexpr const static size_t Internal_AddComponentWithType = 0xfbc60;
		constexpr const static size_t GetComponent = 0xf96d0;
		constexpr const static size_t GetComponentCount = 0x6a3f0;
		constexpr const static size_t GetComponentInChildren = 0xfa820;
		constexpr const static size_t GetComponentInParent = 0xfaba0;
		constexpr const static size_t GetComponentsInternal = 0xfaf30;
		constexpr const static size_t Internal_CreateGameObject = 0xff2b0;
		constexpr const static size_t get_layer = 0x77100;
		constexpr const static size_t get_tag = 0xfce00;
		constexpr const static size_t get_transform = 0xfc270;
	}

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7b70;
		constexpr const static size_t get_transform = 0xf77d0;
	}

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa1de0;
	}

	namespace Transform {

		// Functions
		constexpr const static size_t GetChild = 0x115600;
		constexpr const static size_t GetParent = 0x111e60;
		constexpr const static size_t GetRoot = 0x113f70;
		constexpr const static size_t InverseTransformDirection_Injected = 0x113150;
		constexpr const static size_t InverseTransformPoint_Injected = 0x113cb0;
		constexpr const static size_t InverseTransformVector_Injected = 0x1136d0;
		constexpr const static size_t SetLocalPositionAndRotation_Injected = 0x112650;
		constexpr const static size_t SetPositionAndRotation_Injected = 0x112510;
		constexpr const static size_t TransformDirection_Injected = 0x112e90;
		constexpr const static size_t TransformPoint_Injected = 0x1139f0;
		constexpr const static size_t TransformVector_Injected = 0x113410;
		constexpr const static size_t get_childCount = 0x773b0;
		constexpr const static size_t get_eulerAngles = 0x773b0;
		constexpr const static size_t get_localPosition_Injected = 0x111170;
		constexpr const static size_t get_localRotation_Injected = 0x111920;
		constexpr const static size_t get_localScale_Injected = 0x111be0;
		constexpr const static size_t get_lossyScale_Injected = 0x114e80;
		constexpr const static size_t get_position_Injected = 0x110ef0;
		constexpr const static size_t get_rotation_Injected = 0x111670;
		constexpr const static size_t set_localPosition_Injected = 0x1112b0;
		constexpr const static size_t set_localRotation_Injected = 0x111aa0;
		constexpr const static size_t set_localScale_Injected = 0x111d20;
		constexpr const static size_t set_position_Injected = 0x111030;
		constexpr const static size_t set_rotation_Injected = 0x1117e0;
	}

	namespace Camera {

		// Functions
		constexpr const static size_t WorldToScreenPoint_Injected = 0x6f800;
	}

	namespace Time {

		// Functions
		constexpr const static size_t get_deltaTime = 0x10f8e0;
		constexpr const static size_t get_fixedDeltaTime = 0x10f9a0;
		constexpr const static size_t get_fixedTime = 0x10f8f0;
		constexpr const static size_t get_frameCount = 0x10fc80;
		constexpr const static size_t get_realtimeSinceStartup = 0x10fca0;
		constexpr const static size_t get_smoothDeltaTime = 0x10fa80;
		constexpr const static size_t get_time = 0x10f870;
	}

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7490;
	}

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0x9e48e20;
		constexpr const static size_t SetFloatImpl = 0x9bed0;
		constexpr const static size_t SetTextureImpl = 0x9c1c0;
	}

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

	namespace Mesh {

		// Functions
		constexpr const static size_t Internal_Create = 0xcba60;
		constexpr const static size_t MarkDynamicImpl = 0xd6cc0;
		constexpr const static size_t ClearImpl = 0xd6790;
		constexpr const static size_t set_subMeshCount = 0xd5900;
		constexpr const static size_t SetVertexBufferParamsFromPtr = 0xcc4d0;
		constexpr const static size_t SetIndexBufferParams = 0xcbf50;
		constexpr const static size_t InternalSetVertexBufferData = 0xcc7d0;
		constexpr const static size_t InternalSetIndexBufferData = 0xcc1c0;
		constexpr const static size_t SetAllSubMeshesAtOnceFromNativeArray = 0xd63a0;
		constexpr const static size_t UploadMeshDataImpl = 0xd6f70;
	}

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda5e0;
		constexpr const static size_t GetNativeTexturePtr = 0xdab00;
	}

	namespace Texture2D {
		constexpr const static size_t ctor = 0x9e60ba0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9ea1860;
		constexpr const static size_t Clear = 0x12f580;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132050;
		constexpr const static size_t SetViewport_Injected = 0x131020;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x136ef0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131190;
		constexpr const static size_t DisableScissorRect = 0x131300;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x130300;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f610;
	}

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9e83fa0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9e841f0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9e51780;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9e514b0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9eb64b0;
		constexpr const static size_t get_type = 0x23a320;
		constexpr const static size_t PopEvent = 0x23b060;
		constexpr const static size_t Internal_Use = 0x23ac60;
	}

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89bb0;
	}

	namespace Matrix4x4 {

		// Functions
		constexpr const static size_t Ortho_Injected = 0xef280;
	}

	namespace AssetBundle {

		// Functions
		constexpr const static size_t LoadFromFile_Internal = 0x1ca710;
		constexpr const static size_t LoadAsset_Internal = 0x1cc0c0;
	}

	namespace Screen {

		// Functions
		constexpr const static size_t get_width = 0x81630;
		constexpr const static size_t get_height = 0x81640;
	}

	namespace Input {

		// Functions
		constexpr const static size_t get_mousePosition_Injected = 0x221990;
		constexpr const static size_t get_mouseScrollDelta_Injected = 0x221a90;
		constexpr const static size_t GetMouseButtonDown = 0x220c30;
		constexpr const static size_t GetMouseButtonUp = 0x220d00;
		constexpr const static size_t GetMouseButton = 0x220b30;
		constexpr const static size_t GetKeyDownInt = 0x220a60;
		constexpr const static size_t GetKeyUpInt = 0x220990;
		constexpr const static size_t GetKeyInt = 0x220880;
	}

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x70;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%61faa09e0c9bd2e443c98dabcc873b43f28b78b2
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%61faa09e0c9bd2e443c98dabcc873b43f28b78b2"
#define BaseNetworkable_Static_ClassNameShort "%61faa09e0c9bd2e443c98dabcc873b43f28b78b2"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x38;
	}

	// obf name: ::%0d8d967d2de9ebb0eb2aeb66547c7a38711b9f2b
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%0d8d967d2de9ebb0eb2aeb66547c7a38711b9f2b"
#define BaseNetworkable_EntityRealm_ClassNameShort "%0d8d967d2de9ebb0eb2aeb66547c7a38711b9f2b"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x2f3bd20;
	}

	// obf name: ::%e397022485b755a8cbc1ba6ff1205c940809f6e9
#define System_ListDictionary_ClassName "%e397022485b755a8cbc1ba6ff1205c940809f6e9<%3f5694fe01efc5dd78cf3f0fa56bbf919981cd9e,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%e397022485b755a8cbc1ba6ff1205c940809f6e9"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x6c24f10;
		constexpr const static size_t TryGetValue_methodinfo = 0xbc5c638;
	}

	// obf name: ::%d831495c298803dc7cdca626e28cc6a442893a66
#define System_BufferList_ClassName "%d831495c298803dc7cdca626e28cc6a442893a66<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%d831495c298803dc7cdca626e28cc6a442893a66"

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
		constexpr const static size_t Instance = 0x20;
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
		constexpr const static size_t triggers = 0x120;
		constexpr const static size_t positionLerp = 0x160;

		// Functions
		constexpr const static size_t ServerRPC = 0x30dfd80;
		constexpr const static size_t FindBone = 0x30bf2a0;
		constexpr const static size_t GetWorldVelocity = 0x30bfeb0;
		constexpr const static size_t GetParentVelocity = 0x30e88d0;
	}

	// obf name: ::%4ad0167ba2cf3e4e1aa7582088afa36957b045a2
#define PositionLerp_ClassName "%4ad0167ba2cf3e4e1aa7582088afa36957b045a2"
#define PositionLerp_ClassNameShort "%4ad0167ba2cf3e4e1aa7582088afa36957b045a2"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x30;
	}

	// obf name: ::%8b80e828c89a75e135bf0e9732f98f62b4fc17ee
#define Interpolator_ClassName "%8b80e828c89a75e135bf0e9732f98f62b4fc17ee<%32b3c591bcb11b3f669d69b905f1854bccd64faa>"
#define Interpolator_ClassNameShort "%8b80e828c89a75e135bf0e9732f98f62b4fc17ee"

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
		constexpr const static size_t SpectatorNotifyTick = 0x17439f0;
		constexpr const static size_t StartAttackCooldown = 0x1748ca0;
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
		constexpr const static size_t noAimingWhileCycling = 0x36d;
		constexpr const static size_t isBurstWeapon = 0x372;
		constexpr const static size_t cachedModHash = 0x3a4;
		constexpr const static size_t sightAimConeScale = 0x3a8;
		constexpr const static size_t sightAimConeOffset = 0x3ac;
		constexpr const static size_t hipAimConeScale = 0x3b0;
		constexpr const static size_t hipAimConeOffset = 0x3b4;

		// Functions
		constexpr const static size_t LaunchProjectile = 0x1bd7c10;
		constexpr const static size_t LaunchProjectileClientSide = 0x1bea570;
		constexpr const static size_t ScaleRepeatDelay = 0x1befc90;
		constexpr const static size_t GetAimCone = 0x1bf0340;
		constexpr const static size_t GetAimCone_vtableoff = 0x3a78;
		constexpr const static size_t UpdateAmmoDisplay = 0x1be4670;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3958;
	}

	// obf name: ::%f8395a969b42852da89acab129d078f7330f0936
#define BaseProjectile_Static_ClassName "BaseProjectile/%f8395a969b42852da89acab129d078f7330f0936"
#define BaseProjectile_Static_ClassNameShort "%f8395a969b42852da89acab129d078f7330f0936"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x30;

		// Functions
		constexpr const static size_t cctor = 0x1c06dd0;
	}

	// obf name: ::%b3412aaa02d992b8545095b1526ebeeda264c0a9
#define HitTest_ClassName "%b3412aaa02d992b8545095b1526ebeeda264c0a9"
#define HitTest_ClassNameShort "%b3412aaa02d992b8545095b1526ebeeda264c0a9"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x7c;
		constexpr const static size_t AttackRay = 0x60;
		constexpr const static size_t RayHit = 0xa0;
		constexpr const static size_t damageProperties = 0x88;
		constexpr const static size_t gameObject = 0xd0;
		constexpr const static size_t collider = 0x98;
		constexpr const static size_t ignoredTypes = 0x38;
		constexpr const static size_t HitTransform = 0x48;
		constexpr const static size_t HitPart = 0x40;
		constexpr const static size_t HitMaterial = 0x20;
		constexpr const static size_t DidHit = 0x44;
		constexpr const static size_t MaxDistance = 0x90;
		constexpr const static size_t HitNormal = 0x10;
		constexpr const static size_t HitPoint = 0x54;
		constexpr const static size_t ignoreEntity = 0x28;
		constexpr const static size_t HitEntity = 0x30;
	}

	// obf name: ::%4bfebffe44f9f55f2cf566235ffc12c14c96fdef
#define GameTrace_ClassName "%4bfebffe44f9f55f2cf566235ffc12c14c96fdef"
#define GameTrace_ClassNameShort "%4bfebffe44f9f55f2cf566235ffc12c14c96fdef"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x403a5a0;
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
		constexpr const static size_t ProcessAttack = 0x2a632c0;
		constexpr const static size_t DoThrow = 0x2a65510;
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
		constexpr const static size_t GetStringBonusScale = 0x14e12f0;
	}

	// obf name: ::%6d563268c873b1fdc0a74ef4012306a8a5da09f5
#define ItemContainer_ClassName "%6d563268c873b1fdc0a74ef4012306a8a5da09f5"
#define ItemContainer_ClassNameShort "%6d563268c873b1fdc0a74ef4012306a8a5da09f5"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x68;
		constexpr const static size_t itemList = 0x38;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x4a34dc0;
		constexpr const static size_t GetSlot = 0x4a33440;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x30;
		constexpr const static size_t containerBelt = 0x58;
		constexpr const static size_t containerMain = 0x60;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x4a0d990;
		constexpr const static size_t FindItemsByItemID = 0x4a12600;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x1845a40;
		constexpr const static size_t get_rotation = 0x18451a0;
		constexpr const static size_t set_rotation = 0x1870290;
		constexpr const static size_t HeadForward = 0x184fe30;
	}

	// obf name: ::%0b5a5614b45a4c069a29f7d9c847e9e71253c394
#define PlayerEyes_Static_ClassName "PlayerEyes/%0b5a5614b45a4c069a29f7d9c847e9e71253c394"
#define PlayerEyes_Static_ClassNameShort "%0b5a5614b45a4c069a29f7d9c847e9e71253c394"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x8;
	}

	// obf name: ::%71cb39d83b6b5300c8b7635e757ab214425ee643
#define PlayerBelt_ClassName "%71cb39d83b6b5300c8b7635e757ab214425ee643"
#define PlayerBelt_ClassNameShort "%71cb39d83b6b5300c8b7635e757ab214425ee643"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x1b24680;
		constexpr const static size_t GetActiveItem = 0x1b251a0;
	}

	// obf name: ::%3364be7e817f9d4a5028afd04f0b3e28fc62ad53
#define LocalPlayer_ClassName "%3364be7e817f9d4a5028afd04f0b3e28fc62ad53"
#define LocalPlayer_ClassNameShort "%3364be7e817f9d4a5028afd04f0b3e28fc62ad53"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x43d59b0;
		constexpr const static size_t MoveItem = 0x43c7ad0;
		constexpr const static size_t get_Entity = 0x43dc140;
	}

	// obf name: ::%ca9efe65fac47fafe934e74ced2ef916572185b3
#define LocalPlayer_Static_ClassName "%3364be7e817f9d4a5028afd04f0b3e28fc62ad53/%ca9efe65fac47fafe934e74ced2ef916572185b3"
#define LocalPlayer_Static_ClassNameShort "%ca9efe65fac47fafe934e74ced2ef916572185b3"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x2f8;
	}

	// obf name: ::%14de5cae7bb017fef9023490e8d839ad95120941
#define BasePlayer_Static_ClassName "BasePlayer/%14de5cae7bb017fef9023490e8d839ad95120941"
#define BasePlayer_Static_ClassNameShort "%14de5cae7bb017fef9023490e8d839ad95120941"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x378;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x3c0;
		constexpr const static size_t input = 0x2d0;
		constexpr const static size_t movement = 0x2e8;
		constexpr const static size_t currentTeam = 0x410;
		constexpr const static size_t clActiveItem = 0x440;
		constexpr const static size_t modelState = 0x600;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x4d8;
		constexpr const static size_t playerRigidbody = 0x630;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t UserIDString = 0x450;
		constexpr const static size_t inventory = 0x500;
		constexpr const static size_t _displayName = 0x418;
		constexpr const static size_t _lookingAt = 0x240;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x558;
		constexpr const static size_t mounted = 0x480;
		constexpr const static size_t Belt = 0x248;
		constexpr const static size_t _lookingAtEntity = 0x2f0;
		constexpr const static size_t currentGesture = 0x570;
		constexpr const static size_t weaponMoveSpeedScale = 0x610;
		constexpr const static size_t clothingBlocksAiming = 0x614;
		constexpr const static size_t clothingMoveSpeedReduction = 0x618;
		constexpr const static size_t clothingWaterSpeedBonus = 0x61c;
		constexpr const static size_t equippingBlocked = 0x624;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x1d38420;
		constexpr const static size_t Menu_AssistPlayer = 0x1e0cc60;
		constexpr const static size_t OnViewModeChanged = 0x1dd68f0;
		constexpr const static size_t ChatMessage = 0x1e06510;
		constexpr const static size_t IsOnGround = 0x1ca11f0;
		constexpr const static size_t GetSpeed = 0x1cadda0;
		constexpr const static size_t SendProjectileUpdate = 0x1ce31b0;
		constexpr const static size_t SendProjectileAttack = 0x1db5ad0;
		constexpr const static size_t CanBuild = 0x1d65540;
		constexpr const static size_t GetMounted = 0x1e13110;
		constexpr const static size_t GetHeldEntity = 0x1d5f650;
		constexpr const static size_t get_inventory = 0x1d99780;
		constexpr const static size_t get_eyes = 0x1e08eb0;
		constexpr const static size_t SendClientTick = 0x1d6fe70;
		constexpr const static size_t ClientInput = 0x1d302a0;
		constexpr const static size_t ClientInput_vtableoff = 0x3608;
		constexpr const static size_t MaxHealth = 0x1dc28c0;
		constexpr const static size_t MaxHealth_vtableoff = 0x1898;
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
		constexpr const static size_t BlockJump = 0x2000510;
		constexpr const static size_t BlockSprint = 0x1fff270;
		constexpr const static size_t GroundCheck = 0x1ff2080;
		constexpr const static size_t ClientInput = 0x1fe20b0;
		constexpr const static size_t ClientInput_vtableoff = 0x368;
		constexpr const static size_t DoFixedUpdate = 0x1ffd7e0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x388;
		constexpr const static size_t FrameUpdate = 0x201c0c0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x188;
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

	// obf name: ::%a1059aa9920ed5516e6e69d8dbc557632b73157b
#define ConsoleSystem_ClassName "%a1059aa9920ed5516e6e69d8dbc557632b73157b"
#define ConsoleSystem_ClassNameShort "%a1059aa9920ed5516e6e69d8dbc557632b73157b"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x59dcb40;
	}

#define ConsoleSystem_Option_ClassName "%a1059aa9920ed5516e6e69d8dbc557632b73157b/%9254e97886ab5e84be2b0705ffe9f96e0c010877"
#define ConsoleSystem_Option_ClassNameShort "%9254e97886ab5e84be2b0705ffe9f96e0c010877"

#define ConsoleSystem_Command_ClassName "%a1059aa9920ed5516e6e69d8dbc557632b73157b/%85372d2345bfa9da8006cdbfcb99880f57bd3303"
#define ConsoleSystem_Command_ClassNameShort "%85372d2345bfa9da8006cdbfcb99880f57bd3303"

	// obf name: ::%222c631823c06b1ae2a7fa7c0eb9a04a35096300
#define ConsoleSystem_Index_Static_ClassName "%a1059aa9920ed5516e6e69d8dbc557632b73157b/%14f74ac3f0fada7457b9bfbf5d733db307912449.%222c631823c06b1ae2a7fa7c0eb9a04a35096300"
#define ConsoleSystem_Index_Static_ClassNameShort "%222c631823c06b1ae2a7fa7c0eb9a04a35096300"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x28;
	}

	// obf name: ::%d442adcb0fdc84716137c3f60c4b3ce93bf82233
#define ConsoleSystem_Arg_ClassName "%a1059aa9920ed5516e6e69d8dbc557632b73157b/%d442adcb0fdc84716137c3f60c4b3ce93bf82233"
#define ConsoleSystem_Arg_ClassNameShort "%d442adcb0fdc84716137c3f60c4b3ce93bf82233"

// obf name: ::%97a6b218d751bc69955130e86c8806322340f426
#define Facepunch_Network_SteamNetworking_ClassName "%97a6b218d751bc69955130e86c8806322340f426"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%97a6b218d751bc69955130e86c8806322340f426"

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x288;
		constexpr const static size_t _playerName = 0x298;
	}

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x258;
		constexpr const static size_t _playerName = 0x240;
	}

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x98;
		constexpr const static size_t mainCameraTransform = 0x28;

		// Functions
		constexpr const static size_t Update = 0x1ac4180;
		constexpr const static size_t Trace = 0x1abcd70;
	}

	// obf name: ::%6262d7f3add35546ab5c01861e4a84cd42f62855
#define PlayerTick_ClassName "%6262d7f3add35546ab5c01861e4a84cd42f62855"
#define PlayerTick_ClassNameShort "%6262d7f3add35546ab5c01861e4a84cd42f62855"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x58;
		constexpr const static size_t activeItem = 0x20;
		constexpr const static size_t parentID = 0x40;
		constexpr const static size_t position = 0x48;
		constexpr const static size_t eyePos = 0x30;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7fb7890;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x308;
	}

	// obf name: ::%df1e1840cdc57c1a127ff7d093ca38fc9b84e516
#define InputMessage_ClassName "%df1e1840cdc57c1a127ff7d093ca38fc9b84e516"
#define InputMessage_ClassNameShort "%df1e1840cdc57c1a127ff7d093ca38fc9b84e516"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x14;
		constexpr const static size_t mouseDelta = 0x18;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%c92526dca3fa28fee56e1a282e6181caaf913f93
#define InputState_ClassName "%c92526dca3fa28fee56e1a282e6181caaf913f93"
#define InputState_ClassNameShort "%c92526dca3fa28fee56e1a282e6181caaf913f93"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x18;
		constexpr const static size_t previous = 0x20;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%313fcbeb41c61859740fbb3cdeb43dbeaa07763b
#define ModelState_ClassName "%313fcbeb41c61859740fbb3cdeb43dbeaa07763b"
#define ModelState_ClassNameShort "%313fcbeb41c61859740fbb3cdeb43dbeaa07763b"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x78;
		constexpr const static size_t waterLevel = 0x30;
		constexpr const static size_t lookDir = 0x50;
	}

	// obf name: ::%c8e22897805b16bc6bb171cc9f556c652e4f1dbe
#define Item_ClassName "%c8e22897805b16bc6bb171cc9f556c652e4f1dbe"
#define Item_ClassNameShort "%c8e22897805b16bc6bb171cc9f556c652e4f1dbe"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x58;
		constexpr const static size_t uid = 0xb8;
		constexpr const static size_t _maxCondition = 0x20;
		constexpr const static size_t _condition = 0x44;
		constexpr const static size_t position = 0xb4;
		constexpr const static size_t amount = 0xc0;
		constexpr const static size_t parent = 0x48;
		constexpr const static size_t contents = 0xc8;
		constexpr const static size_t worldEnt = 0x70;
		constexpr const static size_t heldEntity = 0xa0;

		// Functions
		constexpr const static size_t get_iconSprite = 0x42089a0;
	}

	// obf name: ::%b184c31007a36f8ce183df4c2454ce1e3a181b83
#define WaterLevel_ClassName "%b184c31007a36f8ce183df4c2454ce1e3a181b83"
#define WaterLevel_ClassNameShort "%b184c31007a36f8ce183df4c2454ce1e3a181b83"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x3aeeb60;
		constexpr const static size_t GetWaterLevel = 0x9cc20000;
	}

	// obf name: ::%8f0d322a150be140d13e50fc31ea6a36f76674f9
#define ConVar_Graphics_Static_ClassName "%ea235e91fa2734e3421a12d2bdcab1bda387d4cc/%8f0d322a150be140d13e50fc31ea6a36f76674f9"
#define ConVar_Graphics_Static_ClassNameShort "%8f0d322a150be140d13e50fc31ea6a36f76674f9"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x12c;

		// Functions
		constexpr const static size_t _fov_getter = 0x1257f50;
		constexpr const static size_t _fov_setter = 0x1285240;
		constexpr const static size_t viewmodelcamera_getter = 0x127f1c0;
		constexpr const static size_t viewmodelcamera_setter = 0x126a7e0;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2e8;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x27608a0;
		constexpr const static size_t EvaluateFishingPosition = 0x275cd80;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x258;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0xebfb30;
	}

	// obf name: ::%caa6909d91d3c5d8553bb061b2b59d221ecd30e2
#define GameManager_ClassName "%caa6909d91d3c5d8553bb061b2b59d221ecd30e2"
#define GameManager_ClassNameShort "%caa6909d91d3c5d8553bb061b2b59d221ecd30e2"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x18;

		// Functions
		constexpr const static size_t CreatePrefab = 0x48af410;
	}

	// obf name: ::%bc6eb0a85f6cf4726c27ad7b7cc5fee67aaf8dfe
#define GameManager_Static_ClassName "%caa6909d91d3c5d8553bb061b2b59d221ecd30e2/%bc6eb0a85f6cf4726c27ad7b7cc5fee67aaf8dfe"
#define GameManager_Static_ClassNameShort "%bc6eb0a85f6cf4726c27ad7b7cc5fee67aaf8dfe"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x28;
	}

	// obf name: ::%cba19dec376c0f86b72b5ba9f8b87fdbcf61cb3e
#define PrefabPoolCollection_ClassName "%cba19dec376c0f86b72b5ba9f8b87fdbcf61cb3e"
#define PrefabPoolCollection_ClassNameShort "%cba19dec376c0f86b72b5ba9f8b87fdbcf61cb3e"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%f99a1bc637d41beb627198e50728f5f25e44c8d7
#define PrefabPool_ClassName "%f99a1bc637d41beb627198e50728f5f25e44c8d7"
#define PrefabPool_ClassNameShort "%f99a1bc637d41beb627198e50728f5f25e44c8d7"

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
		constexpr const static size_t owner = 0x1c0;
		constexpr const static size_t sourceProjectilePrefab = 0xf0;
		constexpr const static size_t mod = 0xf8;
		constexpr const static size_t hitTest = 0x1b8;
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
		constexpr const static size_t CalculateEffectScale = 0x4103e10;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x388;
		constexpr const static size_t SetEffectScale = 0x40f2150;
		constexpr const static size_t UpdateVelocity = 0x410e500;
		constexpr const static size_t Retire = 0x40f1250;
		constexpr const static size_t DoHit = 0x4104b10;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%219cdd9faeb2557ba62f20e236a3574810735644
#define CraftingQueue_Static_ClassName "CraftingQueue/%219cdd9faeb2557ba62f20e236a3574810735644"
#define CraftingQueue_Static_ClassNameShort "%219cdd9faeb2557ba62f20e236a3574810735644"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x40;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%34d7e1de62843861c911f206ed9f796175cb9615
#define Planner_Static_ClassName "Planner/%34d7e1de62843861c911f206ed9f796175cb9615"
#define Planner_Static_ClassNameShort "%34d7e1de62843861c911f206ed9f796175cb9615"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x118;
	}

	// obf name: ::%9c47118675f449501f867aa8f1741d617248e337
#define Planner_Guide_ClassName "Planner/%9c47118675f449501f867aa8f1741d617248e337"
#define Planner_Guide_ClassNameShort "%9c47118675f449501f867aa8f1741d617248e337"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x20;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x278;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x110;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2d0;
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
		constexpr const static size_t OnDeploy = 0x2745090;
	}

	// obf name: ::%125910d1511ec7ba7c0eac3902d0bc5151e6a390
#define PunchEntry_ClassName "HeldEntity/%125910d1511ec7ba7c0eac3902d0bc5151e6a390"
#define PunchEntry_ClassNameShort "%125910d1511ec7ba7c0eac3902d0bc5151e6a390"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x10;
		constexpr const static size_t startTime = 0x2c;
		constexpr const static size_t amountAdded = 0x14;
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
		constexpr const static size_t ironSights = 0xb8;
		constexpr const static size_t model = 0x88;
		constexpr const static size_t lower = 0xa8;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x4685f80;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x3391070;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	// obf name: ::%e39f6c2825daf5bb3a7dab3e71adf0c3bfbedddd
#define WaterSystem_Static_ClassName "WaterSystem/%e39f6c2825daf5bb3a7dab3e71adf0c3bfbedddd"
#define WaterSystem_Static_ClassNameShort "%e39f6c2825daf5bb3a7dab3e71adf0c3bfbedddd"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x58;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x1b44980;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x110;
		constexpr const static size_t HeightMap = 0x680;
		constexpr const static size_t SplatMap = 0x158;
		constexpr const static size_t TopologyMap = 0x6e8;
		constexpr const static size_t Texturing = 0x558;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x1bcdac0;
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

	// obf name: ::%cef2e06959c3cf9b072a8b5fdaa2e8e2ed4705e8
#define World_Static_ClassName "%550d52167c948238d993698f183052f38e286f8e/%cef2e06959c3cf9b072a8b5fdaa2e8e2ed4705e8"
#define World_Static_ClassNameShort "%cef2e06959c3cf9b072a8b5fdaa2e8e2ed4705e8"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x118;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x299d950;
	}

	// obf name: ::%021ca91d7658218ae8561ce6012c5dfac998b40d
#define ItemIcon_Static_ClassName "ItemIcon/%021ca91d7658218ae8561ce6012c5dfac998b40d"
#define ItemIcon_Static_ClassNameShort "%021ca91d7658218ae8561ce6012c5dfac998b40d"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x30;
	}

	// obf name: ::%060845f7e3378d4b7ad055f9e7c8d71846b33365
#define Effect_ClassName "%060845f7e3378d4b7ad055f9e7c8d71846b33365"
#define Effect_ClassNameShort "%060845f7e3378d4b7ad055f9e7c8d71846b33365"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x88;
		constexpr const static size_t worldPos = 0x58;
	}

	// obf name: ::%4f38f12e590f4fcfbfa25751efb968f475e14723
#define EffectNetwork_ClassName "%4f38f12e590f4fcfbfa25751efb968f475e14723"
#define EffectNetwork_ClassNameShort "%4f38f12e590f4fcfbfa25751efb968f475e14723"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%eec68e071dd030143fe967b07d0a265d022026ed
#define EffectNetwork_Static_ClassName "%4f38f12e590f4fcfbfa25751efb968f475e14723/%eec68e071dd030143fe967b07d0a265d022026ed"
#define EffectNetwork_Static_ClassNameShort "%eec68e071dd030143fe967b07d0a265d022026ed"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x38;

		// Functions
		constexpr const static size_t cctor = 0x3cff3e0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2b8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x371eb10;
		constexpr const static size_t HasUpgradePrivilege = 0x36f0d60;
		constexpr const static size_t CanAffordUpgrade = 0x3707330;
	}

	// obf name: ::%0ea1ca2a908980e1e12a1536a05357b47b55b6f2
#define GameObjectEx_ClassName "%0ea1ca2a908980e1e12a1536a05357b47b55b6f2"
#define GameObjectEx_ClassNameShort "%0ea1ca2a908980e1e12a1536a05357b47b55b6f2"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x1f08820;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x3a57640;
	}

	// obf name: ::%866afcbb4996c0112c21ec689ccaaf888feabb2a
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%866afcbb4996c0112c21ec689ccaaf888feabb2a"
#define BaseScreenShake_Static_ClassNameShort "%866afcbb4996c0112c21ec689ccaaf888feabb2a"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xe8;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%6e0e505e498f4d7c4757b97e555cc40fd25acf3e
#define StringPool_ClassName "%6e0e505e498f4d7c4757b97e555cc40fd25acf3e"
#define StringPool_ClassNameShort "%6e0e505e498f4d7c4757b97e555cc40fd25acf3e"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xc8;

		// Functions
		constexpr const static size_t Get = 0x1f78270;
	}

	// obf name: ::%bfb13de84ed1794a193a75cb3235fde9422d1f9e
#define Network_Networkable_ClassName "%bfb13de84ed1794a193a75cb3235fde9422d1f9e"
#define Network_Networkable_ClassNameShort "%bfb13de84ed1794a193a75cb3235fde9422d1f9e"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x38;
	}

	// obf name: ::%88c8484736dd0ed276c665ab3ddf0206bb9b0bd4
#define Network_Net_ClassName "%88c8484736dd0ed276c665ab3ddf0206bb9b0bd4"
#define Network_Net_ClassNameShort "%88c8484736dd0ed276c665ab3ddf0206bb9b0bd4"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x18;
	}

	// obf name: ::%45f90b9e492a3e207566427131ea61aafe8666e5
#define Network_Client_ClassName "%45f90b9e492a3e207566427131ea61aafe8666e5"
#define Network_Client_ClassNameShort "%45f90b9e492a3e207566427131ea61aafe8666e5"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0x100;
		constexpr const static size_t ServerName = 0xe8;
		constexpr const static size_t ConnectedAddress = 0x118;
	}

	// obf name: ::%64a1516c1adedc2f68f11ab1b7b571a722e8caee
#define Network_BaseNetwork_ClassName "%64a1516c1adedc2f68f11ab1b7b571a722e8caee"
#define Network_BaseNetwork_ClassNameShort "%64a1516c1adedc2f68f11ab1b7b571a722e8caee"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5a727d0;
	}

	// obf name: ::%304d5ba3952513e304866b7c5a48c04988177a1b
#define Network_SendInfo_ClassName "%304d5ba3952513e304866b7c5a48c04988177a1b"
#define Network_SendInfo_ClassNameShort "%304d5ba3952513e304866b7c5a48c04988177a1b"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%5519df4805f72b7d641e943390c80a21938c3deb
#define Network_Message_ClassName "%5519df4805f72b7d641e943390c80a21938c3deb"
#define Network_Message_ClassNameShort "%5519df4805f72b7d641e943390c80a21938c3deb"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%e13c7cce750c6c497172783dc43ce80bac26435a
#define Network_NetRead_ClassName "%e13c7cce750c6c497172783dc43ce80bac26435a"
#define Network_NetRead_ClassNameShort "%e13c7cce750c6c497172783dc43ce80bac26435a"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x38;
	}

	// obf name: ::%8c0cb68e3643ae40a3270bc38b30218a7f0c6de8
#define Network_NetWrite_ClassName "%8c0cb68e3643ae40a3270bc38b30218a7f0c6de8"
#define Network_NetWrite_ClassNameShort "%8c0cb68e3643ae40a3270bc38b30218a7f0c6de8"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x38;

		// Functions
		constexpr const static size_t UInt8 = 0x5a8a570;
		constexpr const static size_t UInt32 = 0x5a8ad70;
		constexpr const static size_t UInt64 = 0x5a85760;
		constexpr const static size_t String = 0x5a877a0;
		constexpr const static size_t Send = 0x5a88800;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x20f0d70;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x2ce0eb0;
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
		constexpr const static size_t get_Instance = 0x859670;
	}

	// obf name: ::%8d85903794b7bae5cac57fce03570a7d824e6862
#define TOD_Sky_Static_ClassName "TOD_Sky/%8d85903794b7bae5cac57fce03570a7d824e6862"
#define TOD_Sky_Static_ClassNameShort "%8d85903794b7bae5cac57fce03570a7d824e6862"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x68;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xcb9140;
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
		constexpr const static size_t Get = 0x3028960;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%bcf90552486bc0021b539693e662792cf7fd80ad/Phrase"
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
		constexpr const static size_t InstanceList = 0x30;
	}

	// obf name: ::%7b5266f8bfb9f694e8f6fea3e837d2d4b61e4199
#define ListHashSet_ClassName "%7b5266f8bfb9f694e8f6fea3e837d2d4b61e4199<UIChat>"
#define ListHashSet_ClassNameShort "%7b5266f8bfb9f694e8f6fea3e837d2d4b61e4199"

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

	// obf name: ::%14d58991218a8abb8a592380cbb3c481be918b2d
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%14d58991218a8abb8a592380cbb3c481be918b2d"
#define CameraUpdateHook_Static_ClassNameShort "%14d58991218a8abb8a592380cbb3c481be918b2d"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x58;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x238ca40;
	}

	// obf name: ::%8884b43f85185331acac39ca946c92f8dcfc1d2d
#define AimConeUtil_ClassName "%8884b43f85185331acac39ca946c92f8dcfc1d2d"
#define AimConeUtil_ClassNameShort "%8884b43f85185331acac39ca946c92f8dcfc1d2d"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x34bced0;
	}

	// obf name: ::%a073110bf288960656c81a8335f6f3d425e51fc1
#define Buttons_ConButton_ClassName "%8679993126d003bc3b76aff004b111a2deba8918/%a073110bf288960656c81a8335f6f3d425e51fc1"
#define Buttons_ConButton_ClassNameShort "%a073110bf288960656c81a8335f6f3d425e51fc1"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%f38a2f33779ea276b1ef1fc58725e1deedb6bab9
#define Buttons_Static_ClassName "%8679993126d003bc3b76aff004b111a2deba8918/%f38a2f33779ea276b1ef1fc58725e1deedb6bab9"
#define Buttons_Static_ClassNameShort "%f38a2f33779ea276b1ef1fc58725e1deedb6bab9"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x458;
		constexpr const static size_t Attack = 0xa50;
		constexpr const static size_t Attack2 = 0x48;
		constexpr const static size_t Forward = 0x628;
		constexpr const static size_t Backward = 0x620;
		constexpr const static size_t Right = 0xe20;
		constexpr const static size_t Left = 0x828;
		constexpr const static size_t Sprint = 0x800;

		// Functions
		constexpr const static size_t Pets_setter = 0x1272eb0;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3c0;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x40;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x264;
		constexpr const static size_t yawClamp = 0x26c;
		constexpr const static size_t canWieldItems = 0x274;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x20;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%8213dfb9496343a7820d31c5608fea2bac315835
#define ConVar_Admin_Static_ClassName "%fb41eb2f7c8f635ed842bee0df50beaa68fa2d22/%8213dfb9496343a7820d31c5608fea2bac315835"
#define ConVar_Admin_Static_ClassNameShort "%8213dfb9496343a7820d31c5608fea2bac315835"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0xcc;

		// Functions
		constexpr const static size_t admintime_getter = 0x124eaa0;
		constexpr const static size_t admintime_setter = 0x1272c20;
	}

	// obf name: ::%5dd0356af91f82c3171d855c36a11d0d8c219ff4
#define ConVar_Player_Static_ClassName "%ae3f164c625b1b7c6d25a3ea688561941d48da42/%5dd0356af91f82c3171d855c36a11d0d8c219ff4"
#define ConVar_Player_Static_ClassNameShort "%5dd0356af91f82c3171d855c36a11d0d8c219ff4"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x160;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x12735b0;
		constexpr const static size_t clientTickRate_setter = 0x1252030;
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
		constexpr const static size_t authorizedPlayers = 0x2f8;
		constexpr const static size_t lastYaw = 0x390;
		constexpr const static size_t muzzlePos = 0x3b0;
		constexpr const static size_t gun_yaw = 0x3c8;
		constexpr const static size_t gun_pitch = 0x3d0;
		constexpr const static size_t sightRange = 0x3d8;

		// Functions
		constexpr const static size_t IsAuthed = 0x2b67f90;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x182c410;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x18094b0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x2f3a0b0;
		constexpr const static size_t Load_vtableoff = 0x9d8;
	}

	// obf name: ::%c2915d7432159b715f661c6b169ebce29d777358
#define ItemManager_Static_ClassName "%65bc52b5372eff06f7c158d244b920ecf40f8237/%c2915d7432159b715f661c6b169ebce29d777358"
#define ItemManager_Static_ClassNameShort "%c2915d7432159b715f661c6b169ebce29d777358"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x30;
		constexpr const static size_t itemDictionary = 0x190;
		constexpr const static size_t itemDictionaryByName = 0x38;
	}

	// obf name: ::%924ccd434da61415ab2d605578e2fb036c43011e
#define ConVar_Server_Static_ClassName "%6792f8d64ccb10f4fd5b4bc6f848f9c7959ca86a/%924ccd434da61415ab2d605578e2fb036c43011e"
#define ConVar_Server_Static_ClassNameShort "%924ccd434da61415ab2d605578e2fb036c43011e"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x307bde0;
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

#define MapView_Static_ClassName "MapView/%8807bc728d7277e6389994a67e622aebfe9b77a0"
#define MapView_Static_ClassNameShort "%8807bc728d7277e6389994a67e622aebfe9b77a0"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x1af5ae0;
	}

	// obf name: ::%7654b451290593f3c7966e400f8630ad7e9d9987
#define GamePhysics_ClassName "%7654b451290593f3c7966e400f8630ad7e9d9987"
#define GamePhysics_ClassNameShort "%7654b451290593f3c7966e400f8630ad7e9d9987"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x1673d00;
		constexpr const static size_t LineOfSightInternal = 0x1669b60;
		constexpr const static size_t Verify = 0x1678740;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x4a082b0;
		constexpr const static size_t Line = 0x49f14f0;
	}

	// obf name: ::%09f29716ace3b6b29532112bf9f26c46a1ce0098
#define RaycastHitEx_ClassName "%09f29716ace3b6b29532112bf9f26c46a1ce0098"
#define RaycastHitEx_ClassNameShort "%09f29716ace3b6b29532112bf9f26c46a1ce0098"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x2e86c60;
	}

	// obf name: ::%c98f1af2b54302a8acb19e3bbb1b836c4da69285
#define OnParentDestroyingEx_ClassName "%c98f1af2b54302a8acb19e3bbb1b836c4da69285"
#define OnParentDestroyingEx_ClassNameShort "%c98f1af2b54302a8acb19e3bbb1b836c4da69285"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x38559b0;
	}

	// obf name: ::%290cb7bfab4161f9c550e512d559afa183a31942
#define ConsoleNetwork_ClassName "%290cb7bfab4161f9c550e512d559afa183a31942"
#define ConsoleNetwork_ClassNameShort "%290cb7bfab4161f9c550e512d559afa183a31942"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x247b6a0;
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

	// obf name: ::%3e43db3aeb0f87b98a0eb9fb08ffed767ee46aa4
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%3e43db3aeb0f87b98a0eb9fb08ffed767ee46aa4"
#define SmokeGrenade_Static_ClassNameShort "%3e43db3aeb0f87b98a0eb9fb08ffed767ee46aa4"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x8;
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

	// obf name: ::%d990cb5cdbe703357021ceabbc204db91e0facec
#define ConVar_Client_Static_ClassName "%3e0f0732f464e10dcfc84de4fc3736fee2d99b22/%d990cb5cdbe703357021ceabbc204db91e0facec"
#define ConVar_Client_Static_ClassNameShort "%d990cb5cdbe703357021ceabbc204db91e0facec"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x208;
		constexpr const static size_t camspeed = 0x508;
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

	// obf name: ::%860fc736c25656ac0145d1f7c2bb150891f7c834
#define EncryptedValue_ClassName "%860fc736c25656ac0145d1f7c2bb150891f7c834<System/Int32>"
#define EncryptedValue_ClassNameShort "%860fc736c25656ac0145d1f7c2bb150891f7c834"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%53ccaf261f5f7ee82ce25a422024993702add5bb
#define HiddenValue_ClassName "%53ccaf261f5f7ee82ce25a422024993702add5bb<BaseNetworkable/%0d8d967d2de9ebb0eb2aeb66547c7a38711b9f2b>"
#define HiddenValue_ClassNameShort "%53ccaf261f5f7ee82ce25a422024993702add5bb"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x46191f0;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x4b16f80;
	}

	// obf name: ::%84dbf1cbaabd0f99e68a6bb309381bf4e1284ad7
#define ProtoBuf_ProjectileShoot_ClassName "%84dbf1cbaabd0f99e68a6bb309381bf4e1284ad7"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%84dbf1cbaabd0f99e68a6bb309381bf4e1284ad7"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%b79eaaa20a16a16963c03c3a880177b4369073ea
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%84dbf1cbaabd0f99e68a6bb309381bf4e1284ad7/%b79eaaa20a16a16963c03c3a880177b4369073ea"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%b79eaaa20a16a16963c03c3a880177b4369073ea"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x18;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x1c;
		constexpr const static size_t seed = 0x14;
	}

	// obf name: ::%9267d8e13b4df291ce4eda4db5c2cfd08c55df05
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%9267d8e13b4df291ce4eda4db5c2cfd08c55df05"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%9267d8e13b4df291ce4eda4db5c2cfd08c55df05"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x21;
		constexpr const static size_t projectileID = 0x1c;
		constexpr const static size_t curPosition = 0x24;
		constexpr const static size_t curVelocity = 0x10;
		constexpr const static size_t travelTime = 0x30;

		// Functions
		constexpr const static size_t Dispose = 0x7b57c40;
	}

	// obf name: ::%a880ae88a10eeded1dd5252375ccd8719adb055f
#define ProtoBuf_PlayerProjectileAttack_ClassName "%a880ae88a10eeded1dd5252375ccd8719adb055f"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%a880ae88a10eeded1dd5252375ccd8719adb055f"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x28;
		constexpr const static size_t hitDistance = 0x24;
		constexpr const static size_t travelTime = 0x10;
	}

	// obf name: ::%fa6d9cef20b3b491a327e714638dcd6465702efb
#define ProtoBuf_PlayerAttack_ClassName "%fa6d9cef20b3b491a327e714638dcd6465702efb"
#define ProtoBuf_PlayerAttack_ClassNameShort "%fa6d9cef20b3b491a327e714638dcd6465702efb"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%e4e7abc4b41c3783dd87cea9cfa928a89454d6cc
#define ProtoBuf_Attack_ClassName "%e4e7abc4b41c3783dd87cea9cfa928a89454d6cc"
#define ProtoBuf_Attack_ClassNameShort "%e4e7abc4b41c3783dd87cea9cfa928a89454d6cc"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x30;
		constexpr const static size_t pointEnd = 0x70;
		constexpr const static size_t hitID = 0x50;
		constexpr const static size_t hitBone = 0x58;
		constexpr const static size_t hitNormalLocal = 0x5c;
		constexpr const static size_t hitPositionLocal = 0x1c;
		constexpr const static size_t hitNormalWorld = 0x10;
		constexpr const static size_t hitPositionWorld = 0x40;
		constexpr const static size_t hitPartID = 0x4c;
		constexpr const static size_t hitMaterialID = 0x28;
		constexpr const static size_t srcParentID = 0x68;
		constexpr const static size_t dstParentID = 0x80;
	}
}