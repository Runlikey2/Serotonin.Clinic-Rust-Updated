#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67f3b808;
		constexpr const static size_t gc_handles = 0xbf95f20;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbc882d0;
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
		constexpr const static size_t ctor = 0x9ef5180;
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
		constexpr const static size_t ctor = 0x9f0d0c0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f4dee0;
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
		constexpr const static size_t ctor = 0x9f30380;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9f305d0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9efdf30;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9efdc90;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f629d0;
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
		constexpr const static size_t net = 0x48;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x50;
	}

	// obf name: ::%464007d9ce8f5055fa45fd9463c34f0f604fc07a
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%464007d9ce8f5055fa45fd9463c34f0f604fc07a"
#define BaseNetworkable_Static_ClassNameShort "%464007d9ce8f5055fa45fd9463c34f0f604fc07a"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x18;
	}

	// obf name: ::%1e5db99504592b80bd3e42f8e0a7381505ee12e5
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%1e5db99504592b80bd3e42f8e0a7381505ee12e5"
#define BaseNetworkable_EntityRealm_ClassNameShort "%1e5db99504592b80bd3e42f8e0a7381505ee12e5"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x3398f90;
	}

	// obf name: ::%dab9e8ddf38b55cfdcfa13e28c26b2ae38b9a9e2
#define System_ListDictionary_ClassName "%dab9e8ddf38b55cfdcfa13e28c26b2ae38b9a9e2<%a7bd537c84f5bd0c0e0bc5e95f86899cdba6812a,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%dab9e8ddf38b55cfdcfa13e28c26b2ae38b9a9e2"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x6ced040;
		constexpr const static size_t TryGetValue_methodinfo = 0xbcc4808;
	}

	// obf name: ::%eb72fa9e47bf13370515873c266ea0d10f1655a8
#define System_BufferList_ClassName "%eb72fa9e47bf13370515873c266ea0d10f1655a8<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%eb72fa9e47bf13370515873c266ea0d10f1655a8"

	namespace System_BufferList {

		// Offsets
		constexpr const static size_t count = 0x10;
		constexpr const static size_t buffer = 0x18;
	}

	// obf name: ::SingletonComponent`1
#define SingletonComponent_ClassName "SingletonComponent<MainCamera>"
#define SingletonComponent_ClassNameShort "SingletonComponent`1"

	namespace SingletonComponent {

		// Offsets
		constexpr const static size_t Instance = 0x40;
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
		constexpr const static size_t triggers = 0x88;
		constexpr const static size_t positionLerp = 0x110;

		// Functions
		constexpr const static size_t ServerRPC = 0x2710540;
		constexpr const static size_t FindBone = 0x26f84e0;
		constexpr const static size_t GetWorldVelocity = 0x26f0ea0;
		constexpr const static size_t GetParentVelocity = 0x2737150;
	}

	// obf name: ::%d63b47e999f3542dcf16c1aac77ef11cf4c01e16
#define PositionLerp_ClassName "%d63b47e999f3542dcf16c1aac77ef11cf4c01e16"
#define PositionLerp_ClassNameShort "%d63b47e999f3542dcf16c1aac77ef11cf4c01e16"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x38;
	}

	// obf name: ::%74ed8d4d653d01dc1cc6797043be1b9610ebb71b
#define Interpolator_ClassName "%74ed8d4d653d01dc1cc6797043be1b9610ebb71b<%a717aa4c61b9d30ae253af4e7a1914d04aec2300>"
#define Interpolator_ClassNameShort "%74ed8d4d653d01dc1cc6797043be1b9610ebb71b"

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1c0;
		constexpr const static size_t lifestate = 0x234;
		constexpr const static size_t markAttackerHostile = 0x23a;
		constexpr const static size_t _health = 0x23c;
		constexpr const static size_t _maxHealth = 0x240;
		constexpr const static size_t lastNotifyFrame = 0x24c;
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
		constexpr const static size_t ItemModWearable = 0x140;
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
		constexpr const static size_t SpectatorNotifyTick = 0x25b3d20;
		constexpr const static size_t StartAttackCooldown = 0x25b0150;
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
		constexpr const static size_t LaunchProjectile = 0x3fb9220;
		constexpr const static size_t LaunchProjectileClientSide = 0x3f8ed20;
		constexpr const static size_t ScaleRepeatDelay = 0x3fb7030;
		constexpr const static size_t GetAimCone = 0x3f9bc60;
		constexpr const static size_t GetAimCone_vtableoff = 0x39e8;
		constexpr const static size_t UpdateAmmoDisplay = 0x3fb2e80;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3c88;
	}

	// obf name: ::%0898049202312b9d8bcceb9ad0043a64476cf5c4
#define BaseProjectile_Static_ClassName "BaseProjectile/%0898049202312b9d8bcceb9ad0043a64476cf5c4"
#define BaseProjectile_Static_ClassNameShort "%0898049202312b9d8bcceb9ad0043a64476cf5c4"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x38;

		// Functions
		constexpr const static size_t cctor = 0x3fbbe20;
	}

	// obf name: ::%b48ef079c665be6a1efa81d825de2571575a5d27
#define HitTest_ClassName "%b48ef079c665be6a1efa81d825de2571575a5d27"
#define HitTest_ClassNameShort "%b48ef079c665be6a1efa81d825de2571575a5d27"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xd0;
		constexpr const static size_t AttackRay = 0x48;
		constexpr const static size_t RayHit = 0x90;
		constexpr const static size_t damageProperties = 0x68;
		constexpr const static size_t gameObject = 0x38;
		constexpr const static size_t collider = 0x30;
		constexpr const static size_t ignoredTypes = 0xc0;
		constexpr const static size_t HitTransform = 0x20;
		constexpr const static size_t HitPart = 0x88;
		constexpr const static size_t HitMaterial = 0x28;
		constexpr const static size_t DidHit = 0x40;
		constexpr const static size_t MaxDistance = 0x44;
		constexpr const static size_t HitNormal = 0x10;
		constexpr const static size_t HitPoint = 0x70;
		constexpr const static size_t HitEntity = 0x80;
		constexpr const static size_t ignoreEntity = 0xc8;
	}

	// obf name: ::%e8a2f7a55c5edf2a924774b8b85fab50c3d0ef8e
#define GameTrace_ClassName "%e8a2f7a55c5edf2a924774b8b85fab50c3d0ef8e"
#define GameTrace_ClassNameShort "%e8a2f7a55c5edf2a924774b8b85fab50c3d0ef8e"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x23d6560;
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
		constexpr const static size_t ProcessAttack = 0x2c21540;
		constexpr const static size_t DoThrow = 0x2c1ac40;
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
		constexpr const static size_t GetStringBonusScale = 0x326df10;
	}

	// obf name: ::%c13abf15db2359ad9289cc9dd6180ce2726acb1f
#define ItemContainer_ClassName "%c13abf15db2359ad9289cc9dd6180ce2726acb1f"
#define ItemContainer_ClassNameShort "%c13abf15db2359ad9289cc9dd6180ce2726acb1f"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x70;
		constexpr const static size_t itemList = 0x38;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x3158310;
		constexpr const static size_t GetSlot = 0x3162d70;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x28;
		constexpr const static size_t containerMain = 0x30;
		constexpr const static size_t containerBelt = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x1a7fa00;
		constexpr const static size_t FindItemsByItemID = 0x1a8f5a0;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x20cd1c0;
		constexpr const static size_t get_rotation = 0x20b28b0;
		constexpr const static size_t set_rotation = 0x20cdff0;
		constexpr const static size_t HeadForward = 0x20cbe70;
	}

	// obf name: ::%d8dd0fcdda67c6858b99f06fa569636bd5d2c5b6
#define PlayerEyes_Static_ClassName "PlayerEyes/%d8dd0fcdda67c6858b99f06fa569636bd5d2c5b6"
#define PlayerEyes_Static_ClassNameShort "%d8dd0fcdda67c6858b99f06fa569636bd5d2c5b6"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xd4;
	}

	// obf name: ::%4a50a711cd19d7b76f9a021b8bc02672c76ce763
#define PlayerBelt_ClassName "%4a50a711cd19d7b76f9a021b8bc02672c76ce763"
#define PlayerBelt_ClassNameShort "%4a50a711cd19d7b76f9a021b8bc02672c76ce763"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x2e42360;
		constexpr const static size_t GetActiveItem = 0x2e3ad90;
	}

	// obf name: ::%61c342addd05f1b8625eb31e357b0a5791ece256
#define LocalPlayer_ClassName "%61c342addd05f1b8625eb31e357b0a5791ece256"
#define LocalPlayer_ClassNameShort "%61c342addd05f1b8625eb31e357b0a5791ece256"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x4b36df0;
		constexpr const static size_t MoveItem = 0x4b35cf0;
		constexpr const static size_t get_Entity = 0x4b48e30;
	}

	// obf name: ::%9a0d78910c33158fa634b82734789922c5b87b74
#define LocalPlayer_Static_ClassName "%61c342addd05f1b8625eb31e357b0a5791ece256/%9a0d78910c33158fa634b82734789922c5b87b74"
#define LocalPlayer_Static_ClassNameShort "%9a0d78910c33158fa634b82734789922c5b87b74"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x8;
	}

	// obf name: ::%642adcceb7b35f64a04693310957786e3b63d13d
#define BasePlayer_Static_ClassName "BasePlayer/%642adcceb7b35f64a04693310957786e3b63d13d"
#define BasePlayer_Static_ClassNameShort "%642adcceb7b35f64a04693310957786e3b63d13d"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1000;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x580;
		constexpr const static size_t input = 0x470;
		constexpr const static size_t movement = 0x280;
		constexpr const static size_t currentTeam = 0x428;
		constexpr const static size_t clActiveItem = 0x458;
		constexpr const static size_t modelState = 0x2f0;
		constexpr const static size_t playerFlags = 0x550;
		constexpr const static size_t eyes = 0x2f8;
		constexpr const static size_t playerRigidbody = 0x330;
		constexpr const static size_t userID = 0x598;
		constexpr const static size_t UserIDString = 0x5b8;
		constexpr const static size_t inventory = 0x340;
		constexpr const static size_t _displayName = 0x268;
		constexpr const static size_t _lookingAt = 0x300;
		constexpr const static size_t lastSentTickTime = 0x50c;
		constexpr const static size_t lastSentTick = 0x4e0;
		constexpr const static size_t mounted = 0x498;
		constexpr const static size_t Belt = 0x5c0;
		constexpr const static size_t _lookingAtEntity = 0x308;
		constexpr const static size_t currentGesture = 0x558;
		constexpr const static size_t weaponMoveSpeedScale = 0x628;
		constexpr const static size_t clothingBlocksAiming = 0x62c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x630;
		constexpr const static size_t clothingWaterSpeedBonus = 0x634;
		constexpr const static size_t equippingBlocked = 0x63c;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x115cd10;
		constexpr const static size_t Menu_AssistPlayer = 0x100e130;
		constexpr const static size_t OnViewModeChanged = 0x10e7d90;
		constexpr const static size_t ChatMessage = 0x111ff90;
		constexpr const static size_t IsOnGround = 0xffd9b0;
		constexpr const static size_t GetSpeed = 0x115f3c0;
		constexpr const static size_t SendProjectileUpdate = 0x10aa520;
		constexpr const static size_t SendProjectileAttack = 0x10a04b0;
		constexpr const static size_t CanBuild = 0x1084c10;
		constexpr const static size_t GetMounted = 0x10a3340;
		constexpr const static size_t GetHeldEntity = 0x1098a40;
		constexpr const static size_t get_inventory = 0x1079200;
		constexpr const static size_t get_eyes = 0x11631b0;
		constexpr const static size_t SendClientTick = 0x1069880;
		constexpr const static size_t ClientInput = 0x1029130;
		constexpr const static size_t ClientInput_vtableoff = 0x3478;
		constexpr const static size_t MaxHealth = 0x1151fa0;
		constexpr const static size_t MaxHealth_vtableoff = 0x15b8;
	}

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xd8;
		constexpr const static size_t ladder = 0xe8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x2f07080;
		constexpr const static size_t BlockSprint = 0x2f21c00;
		constexpr const static size_t GroundCheck = 0x2ee89c0;
		constexpr const static size_t ClientInput = 0x2efc050;
		constexpr const static size_t ClientInput_vtableoff = 0x3b8;
		constexpr const static size_t DoFixedUpdate = 0x2eea0d0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x388;
		constexpr const static size_t FrameUpdate = 0x2efd1f0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x2f8;
	}

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x358;
		constexpr const static size_t cachedProtectedMinutes = 0x360;
	}

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x370;
		constexpr const static size_t hackSeconds = 0x380;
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

	// obf name: ::%d3d45418e4e454e8b373342c867df73c398d7134
#define ConsoleSystem_ClassName "%d3d45418e4e454e8b373342c867df73c398d7134"
#define ConsoleSystem_ClassNameShort "%d3d45418e4e454e8b373342c867df73c398d7134"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5ab5660;
	}

#define ConsoleSystem_Option_ClassName "%d3d45418e4e454e8b373342c867df73c398d7134/%fe0bd0f91d0ea4fc919d238af243011559d43722"
#define ConsoleSystem_Option_ClassNameShort "%fe0bd0f91d0ea4fc919d238af243011559d43722"

#define ConsoleSystem_Command_ClassName "%d3d45418e4e454e8b373342c867df73c398d7134/%dee2485280b0aec62580453e6ec508c50083bd78"
#define ConsoleSystem_Command_ClassNameShort "%dee2485280b0aec62580453e6ec508c50083bd78"

	// obf name: ::%634c919e66b1121ccf7b671223eee85ea8322054
#define ConsoleSystem_Index_Static_ClassName "%d3d45418e4e454e8b373342c867df73c398d7134/%1ff8d58cebf483698fe7eda223c483e2f6a2754a.%634c919e66b1121ccf7b671223eee85ea8322054"
#define ConsoleSystem_Index_Static_ClassNameShort "%634c919e66b1121ccf7b671223eee85ea8322054"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x38;
	}

	// obf name: ::%540c5720ac876654315337c8c7b748a3c7eb21cf
#define ConsoleSystem_Arg_ClassName "%d3d45418e4e454e8b373342c867df73c398d7134/%540c5720ac876654315337c8c7b748a3c7eb21cf"
#define ConsoleSystem_Arg_ClassNameShort "%540c5720ac876654315337c8c7b748a3c7eb21cf"

// obf name: ::%5cb6f2063154f8ebb3d91c0e6f15959ef08d1e48
#define Facepunch_Network_SteamNetworking_ClassName "%5cb6f2063154f8ebb3d91c0e6f15959ef08d1e48"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%5cb6f2063154f8ebb3d91c0e6f15959ef08d1e48"

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x2a8;
	}

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x40;
		constexpr const static size_t mainCameraTransform = 0x48;

		// Functions
		constexpr const static size_t Update = 0x478b430;
		constexpr const static size_t Trace = 0x4792590;
	}

	// obf name: ::%e25092b9ff7ffdeed484d28f7b199c615f6de399
#define PlayerTick_ClassName "%e25092b9ff7ffdeed484d28f7b199c615f6de399"
#define PlayerTick_ClassNameShort "%e25092b9ff7ffdeed484d28f7b199c615f6de399"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x50;
		constexpr const static size_t modelState = 0x40;
		constexpr const static size_t activeItem = 0x28;
		constexpr const static size_t parentID = 0x48;
		constexpr const static size_t position = 0x14;
		constexpr const static size_t eyePos = 0x30;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x8b7e580;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x2f8;
	}

	// obf name: ::%f1ca0a9117e8a9375a4a1598786f3a4a711ec6e3
#define InputMessage_ClassName "%f1ca0a9117e8a9375a4a1598786f3a4a711ec6e3"
#define InputMessage_ClassNameShort "%f1ca0a9117e8a9375a4a1598786f3a4a711ec6e3"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x20;
		constexpr const static size_t aimAngles = 0x10;
		constexpr const static size_t mouseDelta = 0x28;
	}

	// obf name: ::%3005ee3de9b010897eda2044f74636a91b64ea89
#define InputState_ClassName "%3005ee3de9b010897eda2044f74636a91b64ea89"
#define InputState_ClassNameShort "%3005ee3de9b010897eda2044f74636a91b64ea89"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x20;
		constexpr const static size_t previous = 0x18;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%fac33c7e0ef25e68cc8589bd7cdc766a74fa8394
#define ModelState_ClassName "%fac33c7e0ef25e68cc8589bd7cdc766a74fa8394"
#define ModelState_ClassNameShort "%fac33c7e0ef25e68cc8589bd7cdc766a74fa8394"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x60;
		constexpr const static size_t waterLevel = 0x5c;
		constexpr const static size_t lookDir = 0x4c;
	}

	// obf name: ::%f237393b98bdd18d789504eb4a40a794a1c731eb
#define Item_ClassName "%f237393b98bdd18d789504eb4a40a794a1c731eb"
#define Item_ClassNameShort "%f237393b98bdd18d789504eb4a40a794a1c731eb"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0xb8;
		constexpr const static size_t uid = 0x58;
		constexpr const static size_t _condition = 0x50;
		constexpr const static size_t _maxCondition = 0xa4;
		constexpr const static size_t amount = 0x4c;
		constexpr const static size_t position = 0x78;
		constexpr const static size_t contents = 0x30;
		constexpr const static size_t parent = 0x68;
		constexpr const static size_t heldEntity = 0x38;
		constexpr const static size_t worldEnt = 0x88;

		// Functions
		constexpr const static size_t get_iconSprite = 0x33fae90;
	}

	// obf name: ::%30b4c7f919e0d431d7bdcfe7b0ad1227587202ab
#define WaterLevel_ClassName "%30b4c7f919e0d431d7bdcfe7b0ad1227587202ab"
#define WaterLevel_ClassNameShort "%30b4c7f919e0d431d7bdcfe7b0ad1227587202ab"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x3948540;
		constexpr const static size_t GetWaterLevel = 0x395b330;
	}

	// obf name: ::%41b63f3d46288d4372c5702146d965318e059af4
#define ConVar_Graphics_Static_ClassName "%11c9aad83d0c7a4df6781590c4eb5a56d7b6d3ee/%41b63f3d46288d4372c5702146d965318e059af4"
#define ConVar_Graphics_Static_ClassNameShort "%41b63f3d46288d4372c5702146d965318e059af4"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x370;

		// Functions
		constexpr const static size_t _fov_getter = 0x3ccc2a0;
		constexpr const static size_t _fov_setter = 0x3ccec50;
		constexpr const static size_t viewmodelcamera_getter = 0x3d02cd0;
		constexpr const static size_t viewmodelcamera_setter = 0x3ce9240;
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
		constexpr const static size_t UpdateLineRenderer = 0x1fd23f0;
		constexpr const static size_t EvaluateFishingPosition = 0x1fdeb40;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x40696c0;
	}

	// obf name: ::%eaf5fdaffe4ed53029a9fc438efaa683020d1aaf
#define GameManager_ClassName "%eaf5fdaffe4ed53029a9fc438efaa683020d1aaf"
#define GameManager_ClassNameShort "%eaf5fdaffe4ed53029a9fc438efaa683020d1aaf"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x18;

		// Functions
		constexpr const static size_t CreatePrefab = 0x18930d0;
	}

	// obf name: ::%191f5187313bb825f7331b33c50cd29cd31fd039
#define GameManager_Static_ClassName "%eaf5fdaffe4ed53029a9fc438efaa683020d1aaf/%191f5187313bb825f7331b33c50cd29cd31fd039"
#define GameManager_Static_ClassNameShort "%191f5187313bb825f7331b33c50cd29cd31fd039"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x38;
	}

	// obf name: ::%38d2a0c4ac8953d5dacbf00c38ec9f68f607f704
#define PrefabPoolCollection_ClassName "%38d2a0c4ac8953d5dacbf00c38ec9f68f607f704"
#define PrefabPoolCollection_ClassNameShort "%38d2a0c4ac8953d5dacbf00c38ec9f68f607f704"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%2f4fa84d1e6896a99a0330b463aeacc05e8f923a
#define PrefabPool_ClassName "%2f4fa84d1e6896a99a0330b463aeacc05e8f923a"
#define PrefabPool_ClassNameShort "%2f4fa84d1e6896a99a0330b463aeacc05e8f923a"

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x18;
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
		constexpr const static size_t owner = 0x108;
		constexpr const static size_t sourceProjectilePrefab = 0xf0;
		constexpr const static size_t mod = 0x1c0;
		constexpr const static size_t hitTest = 0xf8;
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
		constexpr const static size_t CalculateEffectScale = 0x149a620;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2b8;
		constexpr const static size_t SetEffectScale = 0x14b90f0;
		constexpr const static size_t UpdateVelocity = 0x14a8f60;
		constexpr const static size_t Retire = 0x14a0280;
		constexpr const static size_t DoHit = 0x14a7950;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%11731ebb898fcb0168349598964cc990b9758137
#define CraftingQueue_Static_ClassName "CraftingQueue/%11731ebb898fcb0168349598964cc990b9758137"
#define CraftingQueue_Static_ClassNameShort "%11731ebb898fcb0168349598964cc990b9758137"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x9;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%6f4ba228e206a0dcba056668776bc4829415121b
#define Planner_Static_ClassName "Planner/%6f4ba228e206a0dcba056668776bc4829415121b"
#define Planner_Static_ClassNameShort "%6f4ba228e206a0dcba056668776bc4829415121b"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0xe8;
	}

	// obf name: ::%f2f8cf724d92d938a9347613c23fef17f6a529d3
#define Planner_Guide_ClassName "Planner/%f2f8cf724d92d938a9347613c23fef17f6a529d3"
#define Planner_Guide_ClassNameShort "%f2f8cf724d92d938a9347613c23fef17f6a529d3"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x68;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x258;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x120;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x298;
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
		constexpr const static size_t OnDeploy = 0x2087390;
	}

	// obf name: ::%01b9cf78a931c6abb7925341ab561092ef8ddd5b
#define PunchEntry_ClassName "HeldEntity/%01b9cf78a931c6abb7925341ab561092ef8ddd5b"
#define PunchEntry_ClassNameShort "%01b9cf78a931c6abb7925341ab561092ef8ddd5b"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x10;
		constexpr const static size_t startTime = 0x14;
		constexpr const static size_t amountAdded = 0x18;
		constexpr const static size_t amount = 0x24;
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
		constexpr const static size_t ironSights = 0x98;
		constexpr const static size_t model = 0xc0;
		constexpr const static size_t lower = 0xa0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x4a9d1f0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x1eba0b0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%9853dcc92ee10c1c313095e7656612b09852c26b
#define WaterSystem_Static_ClassName "WaterSystem/%9853dcc92ee10c1c313095e7656612b09852c26b"
#define WaterSystem_Static_ClassNameShort "%9853dcc92ee10c1c313095e7656612b09852c26b"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x10;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x3f1cf20;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x758;
		constexpr const static size_t HeightMap = 0x448;
		constexpr const static size_t SplatMap = 0x738;
		constexpr const static size_t TopologyMap = 0xe8;
		constexpr const static size_t Texturing = 0x6f8;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x4AB8CA0;
	}

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x70;
	}

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x70;
	}

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0xa8;
	}

	// obf name: ::%fb6ef8d7128856153c3879672b5f300bb72c398d
#define World_Static_ClassName "%109fb4cf000249981e382c09adebdd94a31c84d4/%fb6ef8d7128856153c3879672b5f300bb72c398d"
#define World_Static_ClassNameShort "%fb6ef8d7128856153c3879672b5f300bb72c398d"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x5c;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x133a7e0;
	}

	// obf name: ::%55ab940506b86cd907a17ac1e89dadc0fc1b4dc9
#define ItemIcon_Static_ClassName "ItemIcon/%55ab940506b86cd907a17ac1e89dadc0fc1b4dc9"
#define ItemIcon_Static_ClassNameShort "%55ab940506b86cd907a17ac1e89dadc0fc1b4dc9"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x20;
	}

	// obf name: ::%83929534fec93a3036e7019320d63193ae1c7f08
#define Effect_ClassName "%83929534fec93a3036e7019320d63193ae1c7f08"
#define Effect_ClassNameShort "%83929534fec93a3036e7019320d63193ae1c7f08"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0xa8;
		constexpr const static size_t worldPos = 0x7c;
	}

	// obf name: ::%056a04e9aeab1ff0f700d658cc0b6dd990f75642
#define EffectNetwork_ClassName "%056a04e9aeab1ff0f700d658cc0b6dd990f75642"
#define EffectNetwork_ClassNameShort "%056a04e9aeab1ff0f700d658cc0b6dd990f75642"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%00f43f3dd8c5d952ce643dfdebc76c20fb13580f
#define EffectNetwork_Static_ClassName "%056a04e9aeab1ff0f700d658cc0b6dd990f75642/%00f43f3dd8c5d952ce643dfdebc76c20fb13580f"
#define EffectNetwork_Static_ClassNameShort "%00f43f3dd8c5d952ce643dfdebc76c20fb13580f"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x10;

		// Functions
		constexpr const static size_t cctor = 0x448a5e0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x4719590;
		constexpr const static size_t HasUpgradePrivilege = 0x471f260;
		constexpr const static size_t CanAffordUpgrade = 0x47221d0;
	}

	// obf name: ::%613d6ccbe83013ec0370185fb827a9f23197f7c5
#define GameObjectEx_ClassName "%613d6ccbe83013ec0370185fb827a9f23197f7c5"
#define GameObjectEx_ClassNameShort "%613d6ccbe83013ec0370185fb827a9f23197f7c5"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x1a0b7c0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x41e6920;
	}

	// obf name: ::%8c2e36cbdc067580a52aed42d140990a4b2d046a
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%8c2e36cbdc067580a52aed42d140990a4b2d046a"
#define BaseScreenShake_Static_ClassNameShort "%8c2e36cbdc067580a52aed42d140990a4b2d046a"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x28;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%21e49d91f92d8a5e379cbd81d435cd83d465c0a2
#define StringPool_ClassName "%21e49d91f92d8a5e379cbd81d435cd83d465c0a2"
#define StringPool_ClassNameShort "%21e49d91f92d8a5e379cbd81d435cd83d465c0a2"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x18;

		// Functions
		constexpr const static size_t Get = 0x2879910;
	}

	// obf name: ::%1092329dc3944f1cd5d7e69eedf9f4a7456e7cd5
#define Network_Networkable_ClassName "%1092329dc3944f1cd5d7e69eedf9f4a7456e7cd5"
#define Network_Networkable_ClassNameShort "%1092329dc3944f1cd5d7e69eedf9f4a7456e7cd5"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x48;
	}

	// obf name: ::%fd254b96a8367ef432f7030a7d84e4bd93d85068
#define Network_Net_ClassName "%fd254b96a8367ef432f7030a7d84e4bd93d85068"
#define Network_Net_ClassNameShort "%fd254b96a8367ef432f7030a7d84e4bd93d85068"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0xa0;
	}

	// obf name: ::%e315968c017ddef4faf046a90f2626849c413da9
#define Network_Client_ClassName "%e315968c017ddef4faf046a90f2626849c413da9"
#define Network_Client_ClassNameShort "%e315968c017ddef4faf046a90f2626849c413da9"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xe8;
		constexpr const static size_t ConnectedPort = 0x118;
		constexpr const static size_t ServerName = 0x100;
		constexpr const static size_t ConnectedAddress = 0x108;
	}

	// obf name: ::%a3c8fb1e55f927c3212cd3bc3b19a25bffa785bd
#define Network_BaseNetwork_ClassName "%a3c8fb1e55f927c3212cd3bc3b19a25bffa785bd"
#define Network_BaseNetwork_ClassNameShort "%a3c8fb1e55f927c3212cd3bc3b19a25bffa785bd"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5b948e0;
	}

	// obf name: ::%15b986eda18744679c40ac876a32388a0e43bb4e
#define Network_SendInfo_ClassName "%15b986eda18744679c40ac876a32388a0e43bb4e"
#define Network_SendInfo_ClassNameShort "%15b986eda18744679c40ac876a32388a0e43bb4e"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%381b7e6923aa649b36c47fe027d45ce7f6e28fa4
#define Network_Message_ClassName "%381b7e6923aa649b36c47fe027d45ce7f6e28fa4"
#define Network_Message_ClassNameShort "%381b7e6923aa649b36c47fe027d45ce7f6e28fa4"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%1b29cb593ee8b4fd71defdb9f3fa4f03d0af1125
#define Network_NetRead_ClassName "%1b29cb593ee8b4fd71defdb9f3fa4f03d0af1125"
#define Network_NetRead_ClassNameShort "%1b29cb593ee8b4fd71defdb9f3fa4f03d0af1125"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x50;
	}

	// obf name: ::%365c77f4fb94200f7caa17a2771e5aaba98ec2e2
#define Network_NetWrite_ClassName "%365c77f4fb94200f7caa17a2771e5aaba98ec2e2"
#define Network_NetWrite_ClassNameShort "%365c77f4fb94200f7caa17a2771e5aaba98ec2e2"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x40;

		// Functions
		constexpr const static size_t UInt8 = 0x5b63fa0;
		constexpr const static size_t UInt32 = 0x5b5cb50;
		constexpr const static size_t UInt64 = 0x5b62c00;
		constexpr const static size_t String = 0x5b5c440;
		constexpr const static size_t Send = 0x5b612e0;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x479c300;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x19e1670;
	}

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x2a0;
		constexpr const static size_t State = 0x2b0;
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
		constexpr const static size_t get_Instance = 0x9cb8b0;
	}

	// obf name: ::%af20a3f2c0b38813942801a45e8be83928cd5366
#define TOD_Sky_Static_ClassName "TOD_Sky/%af20a3f2c0b38813942801a45e8be83928cd5366"
#define TOD_Sky_Static_ClassNameShort "%af20a3f2c0b38813942801a45e8be83928cd5366"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0xc0;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xc34840;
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
		constexpr const static size_t Get = 0x47e65c0;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%63b19fbad89cbaded16f6cf4ab36c66908bdcbfc/Phrase"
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
		constexpr const static size_t InstanceList = 0x10;
	}

	// obf name: ::%de953825316c0169de27c88258d5c5251088283f
#define ListHashSet_ClassName "%de953825316c0169de27c88258d5c5251088283f<UIChat>"
#define ListHashSet_ClassNameShort "%de953825316c0169de27c88258d5c5251088283f"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
	}

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x258;
		constexpr const static size_t weakspots = 0x3d8;
	}

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%f631bcb5ff211892920c1726c13d7005f244df13
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%f631bcb5ff211892920c1726c13d7005f244df13"
#define CameraUpdateHook_Static_ClassNameShort "%f631bcb5ff211892920c1726c13d7005f244df13"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x90;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x2e77f10;
	}

	// obf name: ::%da866c816a940f293fc0c522ce825b281d799d0c
#define AimConeUtil_ClassName "%da866c816a940f293fc0c522ce825b281d799d0c"
#define AimConeUtil_ClassNameShort "%da866c816a940f293fc0c522ce825b281d799d0c"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x124c5c0;
	}

	// obf name: ::%df52c4e5bf717d99c1c9aa336650e2a4883e7c4e
#define Buttons_ConButton_ClassName "%b25ab2db40b46fb613c3dbedb5242b8491ff64cc/%df52c4e5bf717d99c1c9aa336650e2a4883e7c4e"
#define Buttons_ConButton_ClassNameShort "%df52c4e5bf717d99c1c9aa336650e2a4883e7c4e"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%016c28ae1db2e5c7053985cf82549ce6ef138f5a
#define Buttons_Static_ClassName "%b25ab2db40b46fb613c3dbedb5242b8491ff64cc/%016c28ae1db2e5c7053985cf82549ce6ef138f5a"
#define Buttons_Static_ClassNameShort "%016c28ae1db2e5c7053985cf82549ce6ef138f5a"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x4e0;
		constexpr const static size_t Attack = 0x418;
		constexpr const static size_t Attack2 = 0x78;
		constexpr const static size_t Forward = 0xd80;
		constexpr const static size_t Backward = 0x858;
		constexpr const static size_t Right = 0x468;
		constexpr const static size_t Left = 0xb60;
		constexpr const static size_t Sprint = 0x450;

		// Functions
		constexpr const static size_t Pets_setter = 0x3cdabb0;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3c8;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x50;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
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

	// obf name: ::%6c4490e20f712601be97f7e0e0f6467b24169334
#define ConVar_Admin_Static_ClassName "%d272d0f0c7726f4297c4eaf7486779f06c4f370d/%6c4490e20f712601be97f7e0e0f6467b24169334"
#define ConVar_Admin_Static_ClassNameShort "%6c4490e20f712601be97f7e0e0f6467b24169334"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0xc8;

		// Functions
		constexpr const static size_t admintime_getter = 0x3d09ba0;
		constexpr const static size_t admintime_setter = 0x3ce4740;
	}

	// obf name: ::%eb283615251e16871c464ed89c94771a5273d0c4
#define ConVar_Player_Static_ClassName "%175cf2eddd1a2a3dbc9231b5a77873cfeb776198/%eb283615251e16871c464ed89c94771a5273d0c4"
#define ConVar_Player_Static_ClassNameShort "%eb283615251e16871c464ed89c94771a5273d0c4"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x18c;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x3d05580;
		constexpr const static size_t clientTickRate_setter = 0x3ce1c30;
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
		constexpr const static size_t authorizedPlayers = 0x348;
		constexpr const static size_t lastYaw = 0x3a0;
		constexpr const static size_t muzzlePos = 0x3c0;
		constexpr const static size_t gun_yaw = 0x3d8;
		constexpr const static size_t gun_pitch = 0x3e0;
		constexpr const static size_t sightRange = 0x3e8;

		// Functions
		constexpr const static size_t IsAuthed = 0x34a9c00;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x3794850;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x3787200;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x3395870;
		constexpr const static size_t Load_vtableoff = 0x768;
	}

	// obf name: ::%aa48bcebb92db6d6c4bff8854148cd70739aefa9
#define ItemManager_Static_ClassName "%8dfeb298ac5a252040c3bc494a800abc925527b8/%aa48bcebb92db6d6c4bff8854148cd70739aefa9"
#define ItemManager_Static_ClassNameShort "%aa48bcebb92db6d6c4bff8854148cd70739aefa9"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xe0;
		constexpr const static size_t itemDictionary = 0xd0;
		constexpr const static size_t itemDictionaryByName = 0xa0;
	}

	// obf name: ::%a2c5ca2ce2b2153ce1ceea1c51ddc32c007a19f0
#define ConVar_Server_Static_ClassName "%c79562bb141c809282b9f43ea1b7bc04adc1c36b/%a2c5ca2ce2b2153ce1ceea1c51ddc32c007a19f0"
#define ConVar_Server_Static_ClassNameShort "%a2c5ca2ce2b2153ce1ceea1c51ddc32c007a19f0"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x4938910;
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

#define MapView_Static_ClassName "MapView/%65bc6961cb9d2060046c77ff8325956b1b22e11e"
#define MapView_Static_ClassNameShort "%65bc6961cb9d2060046c77ff8325956b1b22e11e"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0xd688b0;
	}

	// obf name: ::%0b39fd49699a3fd4e78aca5232db4eb59caa20da
#define GamePhysics_ClassName "%0b39fd49699a3fd4e78aca5232db4eb59caa20da"
#define GamePhysics_ClassNameShort "%0b39fd49699a3fd4e78aca5232db4eb59caa20da"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x27e2500;
		constexpr const static size_t LineOfSightInternal = 0x27e3040;
		constexpr const static size_t Verify = 0x27e6c00;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x3473250;
		constexpr const static size_t Line = 0x348c3c0;
	}

	// obf name: ::%b304d1a3ee4fdbf9c52099724c4232e5a8a98372
#define RaycastHitEx_ClassName "%b304d1a3ee4fdbf9c52099724c4232e5a8a98372"
#define RaycastHitEx_ClassNameShort "%b304d1a3ee4fdbf9c52099724c4232e5a8a98372"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x26bcd00;
	}

	// obf name: ::%8b0f051517957b11ab9304979f12adb39017a47f
#define OnParentDestroyingEx_ClassName "%8b0f051517957b11ab9304979f12adb39017a47f"
#define OnParentDestroyingEx_ClassNameShort "%8b0f051517957b11ab9304979f12adb39017a47f"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x408b610;
	}

	// obf name: ::%c26617a214bc9fb9a09a6cab0acd2007eebfa7b5
#define ConsoleNetwork_ClassName "%c26617a214bc9fb9a09a6cab0acd2007eebfa7b5"
#define ConsoleNetwork_ClassNameShort "%c26617a214bc9fb9a09a6cab0acd2007eebfa7b5"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x27babc0;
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
		constexpr const static size_t inventorySlots = 0x298;
	}

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2d0;
	}

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%8c8f53c0ddb5c2992d84bfd485579bc5ece28a9d
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%8c8f53c0ddb5c2992d84bfd485579bc5ece28a9d"
#define SmokeGrenade_Static_ClassNameShort "%8c8f53c0ddb5c2992d84bfd485579bc5ece28a9d"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x20;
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
		constexpr const static size_t maxSpeed = 0x4a8;
	}

	// obf name: ::%ac9d0697aefda18cb433cada1aa02e140522280a
#define ConVar_Client_Static_ClassName "%e99a6c3a1cd4590adcc2939a0f01df32927095d7/%ac9d0697aefda18cb433cada1aa02e140522280a"
#define ConVar_Client_Static_ClassNameShort "%ac9d0697aefda18cb433cada1aa02e140522280a"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x3b8;
		constexpr const static size_t camspeed = 0x18c;
	}

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x380;
		constexpr const static size_t Flag_TargetMode = 0x3bc;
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

	// obf name: ::%6dee35d6d79880eae32a1a193666f5403217a88a
#define Facepunch_Network_Raknet_Client_ClassName "%6dee35d6d79880eae32a1a193666f5403217a88a"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%6dee35d6d79880eae32a1a193666f5403217a88a"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5be6f20;
		constexpr const static size_t IsConnected_vtableoff = 0x318;
	}

	// obf name: ::%53a585c2bba7e80ee32f2180062ad32cf228662a
#define EncryptedValue_ClassName "%53a585c2bba7e80ee32f2180062ad32cf228662a<System/Int32>"
#define EncryptedValue_ClassNameShort "%53a585c2bba7e80ee32f2180062ad32cf228662a"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%97c0799592d8b8cfbf1b87b1b106450351bd451b
#define HiddenValue_ClassName "%97c0799592d8b8cfbf1b87b1b106450351bd451b<BaseNetworkable/%1e5db99504592b80bd3e42f8e0a7381505ee12e5>"
#define HiddenValue_ClassNameShort "%97c0799592d8b8cfbf1b87b1b106450351bd451b"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x253dbc0;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x243ee60;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x30;
	}

	// obf name: ::%68437624dfad986ae301ff1fa1dfa251e6b994a2
#define ProtoBuf_ProjectileShoot_ClassName "%68437624dfad986ae301ff1fa1dfa251e6b994a2"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%68437624dfad986ae301ff1fa1dfa251e6b994a2"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x10;
	}

	// obf name: ::%ce771b5f567514cb6fe3d767c3ff336558715a1b
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%68437624dfad986ae301ff1fa1dfa251e6b994a2/%ce771b5f567514cb6fe3d767c3ff336558715a1b"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%ce771b5f567514cb6fe3d767c3ff336558715a1b"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t startPos = 0x10;
		constexpr const static size_t startVel = 0x24;
		constexpr const static size_t seed = 0x1c;
	}

	// obf name: ::%26a122260c9093618c9508d4957975c941be21a4
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%26a122260c9093618c9508d4957975c941be21a4"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%26a122260c9093618c9508d4957975c941be21a4"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x18;
		constexpr const static size_t curPosition = 0x20;
		constexpr const static size_t curVelocity = 0x2c;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t ShouldPool = 0x1c;

		// Functions
		constexpr const static size_t Dispose = 0x88e0ee0;
	}

	// obf name: ::%dd314520896b0b7b2acfdc51e311f4d2e7cc63ed
#define ProtoBuf_PlayerProjectileAttack_ClassName "%dd314520896b0b7b2acfdc51e311f4d2e7cc63ed"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%dd314520896b0b7b2acfdc51e311f4d2e7cc63ed"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x28;
		constexpr const static size_t hitDistance = 0x20;
		constexpr const static size_t travelTime = 0x14;
	}

	// obf name: ::%52d66eb426ff7c4dacf209e44749c5141102844d
#define ProtoBuf_PlayerAttack_ClassName "%52d66eb426ff7c4dacf209e44749c5141102844d"
#define ProtoBuf_PlayerAttack_ClassNameShort "%52d66eb426ff7c4dacf209e44749c5141102844d"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%8af088c842a9b468d17d9a7c462ad646f839f2e3
#define ProtoBuf_Attack_ClassName "%8af088c842a9b468d17d9a7c462ad646f839f2e3"
#define ProtoBuf_Attack_ClassNameShort "%8af088c842a9b468d17d9a7c462ad646f839f2e3"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x78;
		constexpr const static size_t pointEnd = 0x48;
		constexpr const static size_t hitID = 0x88;
		constexpr const static size_t hitBone = 0x30;
		constexpr const static size_t hitNormalLocal = 0x60;
		constexpr const static size_t hitPositionLocal = 0x54;
		constexpr const static size_t hitNormalWorld = 0x24;
		constexpr const static size_t hitPositionWorld = 0x6c;
		constexpr const static size_t hitPartID = 0x34;
		constexpr const static size_t hitMaterialID = 0x20;
		constexpr const static size_t srcParentID = 0x40;
		constexpr const static size_t dstParentID = 0x18;
	}
}