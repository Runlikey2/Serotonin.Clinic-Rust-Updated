#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67cb0a88;
		constexpr const static size_t gc_handles = 0xbf28460;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbcb2860;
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
		constexpr const static size_t ctor = 0x9ea1a20;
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
		constexpr const static size_t ctor = 0x9eb9730;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9efa4c0;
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
		constexpr const static size_t ctor = 0x9edc830;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9edca80;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9eaa2d0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9eaa000;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f0f1b0;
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

	// obf name: ::%b6b1ce70b9a86754d79a7749d4a5163163923881
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%b6b1ce70b9a86754d79a7749d4a5163163923881"
#define BaseNetworkable_Static_ClassNameShort "%b6b1ce70b9a86754d79a7749d4a5163163923881"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x30;
	}

	// obf name: ::%ca4e8af30145f01317fb33502030868eed2c9f1d
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%ca4e8af30145f01317fb33502030868eed2c9f1d"
#define BaseNetworkable_EntityRealm_ClassNameShort "%ca4e8af30145f01317fb33502030868eed2c9f1d"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x1605ae0;
	}

	// obf name: ::%a3b2607b0d7747b457fd7d6aec80cf71b626dd83
#define System_ListDictionary_ClassName "%a3b2607b0d7747b457fd7d6aec80cf71b626dd83<%98c93c517c8042acc705e8faa16ca2adc1b44232,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%a3b2607b0d7747b457fd7d6aec80cf71b626dd83"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x6b174a0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbc59140;
	}

	// obf name: ::%2989909bf8adf181456efbf34933aea1d76041ae
#define System_BufferList_ClassName "%2989909bf8adf181456efbf34933aea1d76041ae<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%2989909bf8adf181456efbf34933aea1d76041ae"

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
		constexpr const static size_t triggers = 0x98;
		constexpr const static size_t positionLerp = 0xe0;

		// Functions
		constexpr const static size_t ServerRPC = 0x157c990;
		constexpr const static size_t FindBone = 0x1552980;
		constexpr const static size_t GetWorldVelocity = 0x156d270;
		constexpr const static size_t GetParentVelocity = 0x156f0e0;
	}

	// obf name: ::%04546ffedeed3d9e5f48d488ff850af4c95e5f1c
#define PositionLerp_ClassName "%04546ffedeed3d9e5f48d488ff850af4c95e5f1c"
#define PositionLerp_ClassNameShort "%04546ffedeed3d9e5f48d488ff850af4c95e5f1c"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x20;
	}

	// obf name: ::%c295f435c041b08f0bd77d9d7780a30030fe09f8
#define Interpolator_ClassName "%c295f435c041b08f0bd77d9d7780a30030fe09f8<%b778a8737566dbf3c919618ca066ae23812d446d>"
#define Interpolator_ClassNameShort "%c295f435c041b08f0bd77d9d7780a30030fe09f8"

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
		constexpr const static size_t SpectatorNotifyTick = 0x3e84af0;
		constexpr const static size_t StartAttackCooldown = 0x3e878f0;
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
		constexpr const static size_t LaunchProjectile = 0x1c7f670;
		constexpr const static size_t LaunchProjectileClientSide = 0x1c99070;
		constexpr const static size_t ScaleRepeatDelay = 0x1c74590;
		constexpr const static size_t GetAimCone = 0x1c71910;
		constexpr const static size_t GetAimCone_vtableoff = 0x3748;
		constexpr const static size_t UpdateAmmoDisplay = 0x1c9ab70;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3bf8;
	}

	// obf name: ::%dcf67c3f3e02a3a10d1f450e280ea32cf4c3ca5e
#define BaseProjectile_Static_ClassName "BaseProjectile/%dcf67c3f3e02a3a10d1f450e280ea32cf4c3ca5e"
#define BaseProjectile_Static_ClassNameShort "%dcf67c3f3e02a3a10d1f450e280ea32cf4c3ca5e"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x38;

		// Functions
		constexpr const static size_t cctor = 0x1cb1ce0;
	}

	// obf name: ::%4dbaca0440fd742869a45de04ad8fd47524e3e8b
#define HitTest_ClassName "%4dbaca0440fd742869a45de04ad8fd47524e3e8b"
#define HitTest_ClassNameShort "%4dbaca0440fd742869a45de04ad8fd47524e3e8b"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x30;
		constexpr const static size_t AttackRay = 0xa0;
		constexpr const static size_t RayHit = 0x68;
		constexpr const static size_t damageProperties = 0xd0;
		constexpr const static size_t gameObject = 0x20;
		constexpr const static size_t collider = 0xb8;
		constexpr const static size_t ignoredTypes = 0xc8;
		constexpr const static size_t HitTransform = 0x28;
		constexpr const static size_t HitPart = 0x64;
		constexpr const static size_t HitMaterial = 0x40;
		constexpr const static size_t DidHit = 0xc0;
		constexpr const static size_t MaxDistance = 0x48;
		constexpr const static size_t HitNormal = 0x34;
		constexpr const static size_t HitPoint = 0x4c;
		constexpr const static size_t ignoreEntity = 0x10;
		constexpr const static size_t HitEntity = 0x98;
	}

	// obf name: ::%30acc215d19592201e0ba5b43071b9f5a48495e0
#define GameTrace_ClassName "%30acc215d19592201e0ba5b43071b9f5a48495e0"
#define GameTrace_ClassNameShort "%30acc215d19592201e0ba5b43071b9f5a48495e0"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x19d2860;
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
		constexpr const static size_t ProcessAttack = 0x2580370;
		constexpr const static size_t DoThrow = 0x2582ca0;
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
		constexpr const static size_t GetStringBonusScale = 0x2803fb0;
	}

	// obf name: ::%b2573ee3edee38a3c1a8763b6a077096806d98a4
#define ItemContainer_ClassName "%b2573ee3edee38a3c1a8763b6a077096806d98a4"
#define ItemContainer_ClassNameShort "%b2573ee3edee38a3c1a8763b6a077096806d98a4"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x38;
		constexpr const static size_t itemList = 0x48;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x39d2810;
		constexpr const static size_t GetSlot = 0x39cea90;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t containerWear = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x35ea3b0;
		constexpr const static size_t FindItemsByItemID = 0x35e0530;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x4125780;
		constexpr const static size_t get_rotation = 0x4110a70;
		constexpr const static size_t set_rotation = 0x412a590;
		constexpr const static size_t HeadForward = 0x41214c0;
	}

	// obf name: ::%a7716ec7493f72d51622ebe2e1fa7eac46f9d123
#define PlayerEyes_Static_ClassName "PlayerEyes/%a7716ec7493f72d51622ebe2e1fa7eac46f9d123"
#define PlayerEyes_Static_ClassNameShort "%a7716ec7493f72d51622ebe2e1fa7eac46f9d123"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xdc;
	}

	// obf name: ::%276f3519395cf7724c64cdf263c7d64f4c369600
#define PlayerBelt_ClassName "%276f3519395cf7724c64cdf263c7d64f4c369600"
#define PlayerBelt_ClassNameShort "%276f3519395cf7724c64cdf263c7d64f4c369600"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x1f47ba0;
		constexpr const static size_t GetActiveItem = 0x1f44d70;
	}

	// obf name: ::%942fdccf4b5515bf61527c13c984c61f599682d3
#define LocalPlayer_ClassName "%942fdccf4b5515bf61527c13c984c61f599682d3"
#define LocalPlayer_ClassNameShort "%942fdccf4b5515bf61527c13c984c61f599682d3"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x22c9960;
		constexpr const static size_t MoveItem = 0x22c1340;
		constexpr const static size_t get_Entity = 0x22b95b0;
	}

	// obf name: ::%f32b644e1edde9ac01ff2bd989cbed899c210ec4
#define LocalPlayer_Static_ClassName "%942fdccf4b5515bf61527c13c984c61f599682d3/%f32b644e1edde9ac01ff2bd989cbed899c210ec4"
#define LocalPlayer_Static_ClassNameShort "%f32b644e1edde9ac01ff2bd989cbed899c210ec4"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x1d0;
	}

	// obf name: ::%6d7864b7b3b9a785b11deff0bf0ff723cf637069
#define BasePlayer_Static_ClassName "BasePlayer/%6d7864b7b3b9a785b11deff0bf0ff723cf637069"
#define BasePlayer_Static_ClassNameShort "%6d7864b7b3b9a785b11deff0bf0ff723cf637069"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1230;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x4c8;
		constexpr const static size_t input = 0x3a8;
		constexpr const static size_t movement = 0x318;
		constexpr const static size_t currentTeam = 0x410;
		constexpr const static size_t clActiveItem = 0x440;
		constexpr const static size_t modelState = 0x4d8;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x328;
		constexpr const static size_t playerRigidbody = 0x2f8;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t UserIDString = 0x630;
		constexpr const static size_t inventory = 0x590;
		constexpr const static size_t _displayName = 0x458;
		constexpr const static size_t _lookingAt = 0x388;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x258;
		constexpr const static size_t mounted = 0x480;
		constexpr const static size_t Belt = 0x298;
		constexpr const static size_t _lookingAtEntity = 0x290;
		constexpr const static size_t currentGesture = 0x5a0;
		constexpr const static size_t weaponMoveSpeedScale = 0x610;
		constexpr const static size_t clothingBlocksAiming = 0x614;
		constexpr const static size_t clothingMoveSpeedReduction = 0x618;
		constexpr const static size_t clothingWaterSpeedBonus = 0x61c;
		constexpr const static size_t equippingBlocked = 0x624;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x37950c0;
		constexpr const static size_t Menu_AssistPlayer = 0x365f890;
		constexpr const static size_t OnViewModeChanged = 0x3687ad0;
		constexpr const static size_t ChatMessage = 0x37a09e0;
		constexpr const static size_t IsOnGround = 0x36571e0;
		constexpr const static size_t GetHeldItemID = 0x36b9640;
		constexpr const static size_t GetSpeed = 0x36c5f60;
		constexpr const static size_t SendProjectileUpdate = 0x376b0a0;
		constexpr const static size_t SendProjectileAttack = 0x36930c0;
		constexpr const static size_t CanBuild = 0x37b18c0;
		constexpr const static size_t GetMounted = 0x367d530;
		constexpr const static size_t GetHeldEntity = 0x37c77a0;
		constexpr const static size_t get_inventory = 0x3660cb0;
		constexpr const static size_t get_eyes = 0x37c74b0;
		constexpr const static size_t SendClientTick = 0x37d0840;
		constexpr const static size_t ClientInput = 0x37a1130;
		constexpr const static size_t ClientInput_vtableoff = 0x38d8;
		constexpr const static size_t MaxHealth = 0x372cad0;
		constexpr const static size_t MaxHealth_vtableoff = 0x1e58;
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
		constexpr const static size_t BlockJump = 0x29f6540;
		constexpr const static size_t BlockSprint = 0x29de840;
		constexpr const static size_t GroundCheck = 0x29fc170;
		constexpr const static size_t ClientInput = 0x29eb9b0;
		constexpr const static size_t ClientInput_vtableoff = 0x498;
		constexpr const static size_t DoFixedUpdate = 0x2a0db60;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x398;
		constexpr const static size_t FrameUpdate = 0x29f1a70;
		constexpr const static size_t FrameUpdate_vtableoff = 0x3a8;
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

	// obf name: ::%b17c1a3eb43b2bfec617305dfa44df2a8095806b
#define ConsoleSystem_ClassName "%b17c1a3eb43b2bfec617305dfa44df2a8095806b"
#define ConsoleSystem_ClassNameShort "%b17c1a3eb43b2bfec617305dfa44df2a8095806b"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5a58ba0;
	}

#define ConsoleSystem_Option_ClassName "%b17c1a3eb43b2bfec617305dfa44df2a8095806b/%771aa147f1349e7fce4929759b7a88623d38f6cc"
#define ConsoleSystem_Option_ClassNameShort "%771aa147f1349e7fce4929759b7a88623d38f6cc"

#define ConsoleSystem_Command_ClassName "%b17c1a3eb43b2bfec617305dfa44df2a8095806b/%3af5ee95c767883bd1159bcd8c5341b464d343cb"
#define ConsoleSystem_Command_ClassNameShort "%3af5ee95c767883bd1159bcd8c5341b464d343cb"

	// obf name: ::%ba5530182471395236644f112962a870ef3dd1dc
#define ConsoleSystem_Index_Static_ClassName "%b17c1a3eb43b2bfec617305dfa44df2a8095806b/%f7c67fdb0980bbae58eaf4e5858d2f0c32e9f729.%ba5530182471395236644f112962a870ef3dd1dc"
#define ConsoleSystem_Index_Static_ClassNameShort "%ba5530182471395236644f112962a870ef3dd1dc"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0xb0;
	}

	// obf name: ::%ed6e24abc5332cb2696616dd3781ec9fd1b4f324
#define ConsoleSystem_Arg_ClassName "%b17c1a3eb43b2bfec617305dfa44df2a8095806b/%ed6e24abc5332cb2696616dd3781ec9fd1b4f324"
#define ConsoleSystem_Arg_ClassNameShort "%ed6e24abc5332cb2696616dd3781ec9fd1b4f324"

// obf name: ::%1c500aa6fe3a85afea4d8203ebdf4e4b73b42d84
#define Facepunch_Network_SteamNetworking_ClassName "%1c500aa6fe3a85afea4d8203ebdf4e4b73b42d84"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%1c500aa6fe3a85afea4d8203ebdf4e4b73b42d84"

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
		constexpr const static size_t mainCamera = 0xa0;
		constexpr const static size_t mainCameraTransform = 0x80;

		// Functions
		constexpr const static size_t Update = 0x4167d20;
		constexpr const static size_t Trace = 0x415ca00;
	}

	// obf name: ::%7f73cd6305d11a6417a0be9f669cdc3f92b88d6e
#define PlayerTick_ClassName "%7f73cd6305d11a6417a0be9f669cdc3f92b88d6e"
#define PlayerTick_ClassNameShort "%7f73cd6305d11a6417a0be9f669cdc3f92b88d6e"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x50;
		constexpr const static size_t activeItem = 0x48;
		constexpr const static size_t parentID = 0x30;
		constexpr const static size_t position = 0x38;
		constexpr const static size_t eyePos = 0x20;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x8116510;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x238;
	}

	// obf name: ::%7107836920ecd030060e15fb278356833c43447d
#define InputMessage_ClassName "%7107836920ecd030060e15fb278356833c43447d"
#define InputMessage_ClassNameShort "%7107836920ecd030060e15fb278356833c43447d"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x1c;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%0e8870c1865b784ace0d3749b47f0f7c67699cbd
#define InputState_ClassName "%0e8870c1865b784ace0d3749b47f0f7c67699cbd"
#define InputState_ClassNameShort "%0e8870c1865b784ace0d3749b47f0f7c67699cbd"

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

	// obf name: ::%b39b59b909c72eb173456595f4c5041c4b9715c5
#define ModelState_ClassName "%b39b59b909c72eb173456595f4c5041c4b9715c5"
#define ModelState_ClassNameShort "%b39b59b909c72eb173456595f4c5041c4b9715c5"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x6c;
		constexpr const static size_t waterLevel = 0x68;
		constexpr const static size_t lookDir = 0x44;
	}

	// obf name: ::%8da6de94f48146e39d98c8178c404f9a26f44510
#define Item_ClassName "%8da6de94f48146e39d98c8178c404f9a26f44510"
#define Item_ClassNameShort "%8da6de94f48146e39d98c8178c404f9a26f44510"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x48;
		constexpr const static size_t uid = 0x80;
		constexpr const static size_t _maxCondition = 0x60;
		constexpr const static size_t _condition = 0xc4;
		constexpr const static size_t amount = 0x20;
		constexpr const static size_t position = 0xb8;
		constexpr const static size_t contents = 0x50;
		constexpr const static size_t parent = 0x88;
		constexpr const static size_t worldEnt = 0x10;
		constexpr const static size_t heldEntity = 0xa8;

		// Functions
		constexpr const static size_t get_iconSprite = 0x3e1f100;
	}

	// obf name: ::%e2470076646e19852777392e23eea073a08b13d4
#define WaterLevel_ClassName "%e2470076646e19852777392e23eea073a08b13d4"
#define WaterLevel_ClassNameShort "%e2470076646e19852777392e23eea073a08b13d4"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x46663d0;
		constexpr const static size_t GetWaterLevel = 0xf9010000;
	}

	// obf name: ::%6166b8d2555f4d790b46c34a357d86764b14716c
#define ConVar_Graphics_Static_ClassName "%303797e7b70b560d43cace85af1454eee4443dbc/%6166b8d2555f4d790b46c34a357d86764b14716c"
#define ConVar_Graphics_Static_ClassNameShort "%6166b8d2555f4d790b46c34a357d86764b14716c"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x460;

		// Functions
		constexpr const static size_t _fov_getter = 0x205ff70;
		constexpr const static size_t _fov_setter = 0x20372c0;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2d0;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x4236ba0;
		constexpr const static size_t EvaluateFishingPosition = 0x423aa40;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x258;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x1382fd0;
	}

	// obf name: ::%92afcdcf5c3c8e786cf16f5e83049e3d26df2d41
#define GameManager_ClassName "%92afcdcf5c3c8e786cf16f5e83049e3d26df2d41"
#define GameManager_ClassNameShort "%92afcdcf5c3c8e786cf16f5e83049e3d26df2d41"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x18;

		// Functions
		constexpr const static size_t CreatePrefab = 0x42ad220;
	}

	// obf name: ::%63bb05f90b1d3fbfc110b59af1589ca04f320503
#define GameManager_Static_ClassName "%92afcdcf5c3c8e786cf16f5e83049e3d26df2d41/%63bb05f90b1d3fbfc110b59af1589ca04f320503"
#define GameManager_Static_ClassNameShort "%63bb05f90b1d3fbfc110b59af1589ca04f320503"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x28;
	}

	// obf name: ::%dc21046bef7efb1a225987f25d75b7466a69fc78
#define PrefabPoolCollection_ClassName "%dc21046bef7efb1a225987f25d75b7466a69fc78"
#define PrefabPoolCollection_ClassNameShort "%dc21046bef7efb1a225987f25d75b7466a69fc78"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%efdc23ef8dea7189a57f690ee925ffa8dc3ed020
#define PrefabPool_ClassName "%efdc23ef8dea7189a57f690ee925ffa8dc3ed020"
#define PrefabPool_ClassNameShort "%efdc23ef8dea7189a57f690ee925ffa8dc3ed020"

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
		constexpr const static size_t owner = 0xf8;
		constexpr const static size_t sourceProjectilePrefab = 0x1b8;
		constexpr const static size_t mod = 0xf0;
		constexpr const static size_t hitTest = 0x100;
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
		constexpr const static size_t CalculateEffectScale = 0x19b1300;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x388;
		constexpr const static size_t SetEffectScale = 0x19bbae0;
		constexpr const static size_t UpdateVelocity = 0x19b7be0;
		constexpr const static size_t Retire = 0x19b17f0;
		constexpr const static size_t DoHit = 0x19993f0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%ebd62b73392fa4585f420485211ef47c1457d79c
#define CraftingQueue_Static_ClassName "CraftingQueue/%ebd62b73392fa4585f420485211ef47c1457d79c"
#define CraftingQueue_Static_ClassNameShort "%ebd62b73392fa4585f420485211ef47c1457d79c"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x19;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%6a78f6cb628538d4eebb0fae5fc346504c02b900
#define Planner_Static_ClassName "Planner/%6a78f6cb628538d4eebb0fae5fc346504c02b900"
#define Planner_Static_ClassNameShort "%6a78f6cb628538d4eebb0fae5fc346504c02b900"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x110;
	}

	// obf name: ::%23f828be7fe3d786de8a6a4ab971afe4f001406a
#define Planner_Guide_ClassName "Planner/%23f828be7fe3d786de8a6a4ab971afe4f001406a"
#define Planner_Guide_ClassNameShort "%23f828be7fe3d786de8a6a4ab971afe4f001406a"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x10;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x260;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x118;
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
		constexpr const static size_t OnDeploy = 0xfbf370;
	}

	// obf name: ::%b70079b7b9c9572f129afb05ffafbf4552c7a164
#define PunchEntry_ClassName "HeldEntity/%b70079b7b9c9572f129afb05ffafbf4552c7a164"
#define PunchEntry_ClassNameShort "%b70079b7b9c9572f129afb05ffafbf4552c7a164"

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
		constexpr const static size_t ironSights = 0xe0;
		constexpr const static size_t model = 0xa0;
		constexpr const static size_t lower = 0xa8;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x43810c0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x19da430;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%197059231de17327e98533f9d2140a82c825cd6c
#define WaterSystem_Static_ClassName "WaterSystem/%197059231de17327e98533f9d2140a82c825cd6c"
#define WaterSystem_Static_ClassNameShort "%197059231de17327e98533f9d2140a82c825cd6c"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0xb0;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x3d1be40;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x3c8;
		constexpr const static size_t HeightMap = 0x4e8;
		constexpr const static size_t SplatMap = 0x390;
		constexpr const static size_t TopologyMap = 0x4f8;
		constexpr const static size_t Texturing = 0x0;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0xf9010000;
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
		constexpr const static size_t shoreVectors = 0x60;
	}

	// obf name: ::%5b9303442a885f382b8a5d58ac8d9c4f5780e90d
#define World_Static_ClassName "%57f38e54b29e322526bb61049889397fe390992d/%5b9303442a885f382b8a5d58ac8d9c4f5780e90d"
#define World_Static_ClassNameShort "%5b9303442a885f382b8a5d58ac8d9c4f5780e90d"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x190;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x382f310;
	}

	// obf name: ::%dfbc2a954af049a099949c79213da2b98d9b1dfc
#define ItemIcon_Static_ClassName "ItemIcon/%dfbc2a954af049a099949c79213da2b98d9b1dfc"
#define ItemIcon_Static_ClassNameShort "%dfbc2a954af049a099949c79213da2b98d9b1dfc"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x8;
	}

	// obf name: ::%39e989cd0f8f8093601162d498f1221c5f0c6458
#define Effect_ClassName "%39e989cd0f8f8093601162d498f1221c5f0c6458"
#define Effect_ClassNameShort "%39e989cd0f8f8093601162d498f1221c5f0c6458"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x80;
		constexpr const static size_t worldPos = 0x70;
	}

	// obf name: ::%415242ee4ec8bed0e6c53d48938492a968dae653
#define EffectNetwork_ClassName "%415242ee4ec8bed0e6c53d48938492a968dae653"
#define EffectNetwork_ClassNameShort "%415242ee4ec8bed0e6c53d48938492a968dae653"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%a85074ec11d71349ac79c2edcef1d404ebe4e77e
#define EffectNetwork_Static_ClassName "%415242ee4ec8bed0e6c53d48938492a968dae653/%a85074ec11d71349ac79c2edcef1d404ebe4e77e"
#define EffectNetwork_Static_ClassNameShort "%a85074ec11d71349ac79c2edcef1d404ebe4e77e"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x18;

		// Functions
		constexpr const static size_t cctor = 0x3e05eb0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2b8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x168f5f0;
		constexpr const static size_t HasUpgradePrivilege = 0x1671420;
		constexpr const static size_t CanAffordUpgrade = 0x16916d0;
	}

	// obf name: ::%7cd53391fc3a203e59f464e904ddadc0cde45d8d
#define GameObjectEx_ClassName "%7cd53391fc3a203e59f464e904ddadc0cde45d8d"
#define GameObjectEx_ClassNameShort "%7cd53391fc3a203e59f464e904ddadc0cde45d8d"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0xf8e9e0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x1f86e90;
	}

	// obf name: ::%dad562bf9cbccfa385127a5192ca892f601691d0
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%dad562bf9cbccfa385127a5192ca892f601691d0"
#define BaseScreenShake_Static_ClassNameShort "%dad562bf9cbccfa385127a5192ca892f601691d0"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xb0;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x30;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%9dc2d6219d1ee82c56b6462de45b35ebba863142
#define StringPool_ClassName "%9dc2d6219d1ee82c56b6462de45b35ebba863142"
#define StringPool_ClassNameShort "%9dc2d6219d1ee82c56b6462de45b35ebba863142"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xf0;

		// Functions
		constexpr const static size_t Get = 0x2e6f350;
	}

	// obf name: ::%d587afb26b9430b509b45e55e48f2eed11cc4904
#define Network_Networkable_ClassName "%d587afb26b9430b509b45e55e48f2eed11cc4904"
#define Network_Networkable_ClassNameShort "%d587afb26b9430b509b45e55e48f2eed11cc4904"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x30;
	}

	// obf name: ::%18f7df3f4b1fea0110fe964347d8436b187eab14
#define Network_Net_ClassName "%18f7df3f4b1fea0110fe964347d8436b187eab14"
#define Network_Net_ClassNameShort "%18f7df3f4b1fea0110fe964347d8436b187eab14"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x20;
	}

	// obf name: ::%f36fa593630b4d7eb9d7207c48770c8466984c7f
#define Network_Client_ClassName "%f36fa593630b4d7eb9d7207c48770c8466984c7f"
#define Network_Client_ClassNameShort "%f36fa593630b4d7eb9d7207c48770c8466984c7f"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0xf0;
		constexpr const static size_t ConnectedAddress = 0x108;
		constexpr const static size_t ServerName = 0x120;
	}

	// obf name: ::%55088abdd4cd3105388016fed104370f86aded80
#define Network_BaseNetwork_ClassName "%55088abdd4cd3105388016fed104370f86aded80"
#define Network_BaseNetwork_ClassNameShort "%55088abdd4cd3105388016fed104370f86aded80"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5b17de0;
	}

	// obf name: ::%6566cf01781e7ee905b599b5e1b7dd31f3b01401
#define Network_SendInfo_ClassName "%6566cf01781e7ee905b599b5e1b7dd31f3b01401"
#define Network_SendInfo_ClassNameShort "%6566cf01781e7ee905b599b5e1b7dd31f3b01401"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%f4f4f4ee4c77ddaad79484aab749e64e543ef53b
#define Network_Message_ClassName "%f4f4f4ee4c77ddaad79484aab749e64e543ef53b"
#define Network_Message_ClassNameShort "%f4f4f4ee4c77ddaad79484aab749e64e543ef53b"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%d7db0253355656ba0d865defe811520c2fa68e14
#define Network_NetRead_ClassName "%d7db0253355656ba0d865defe811520c2fa68e14"
#define Network_NetRead_ClassNameShort "%d7db0253355656ba0d865defe811520c2fa68e14"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x30;
	}

	// obf name: ::%941cfc5644ffb2c7135667165a225588cbbfff1b
#define Network_NetWrite_ClassName "%941cfc5644ffb2c7135667165a225588cbbfff1b"
#define Network_NetWrite_ClassNameShort "%941cfc5644ffb2c7135667165a225588cbbfff1b"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x40;

		// Functions
		constexpr const static size_t UInt8 = 0x5ae5870;
		constexpr const static size_t UInt32 = 0x5ae6930;
		constexpr const static size_t UInt64 = 0x5ae43f0;
		constexpr const static size_t String = 0x5aecae0;
		constexpr const static size_t Send = 0x5ae8d60;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x357c2a0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x4425360;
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
		constexpr const static size_t get_Instance = 0xc06ee0;
	}

	// obf name: ::%51a781f5e4fb3a7cedafe1fc3e8d322e2be8bb8f
#define TOD_Sky_Static_ClassName "TOD_Sky/%51a781f5e4fb3a7cedafe1fc3e8d322e2be8bb8f"
#define TOD_Sky_Static_ClassNameShort "%51a781f5e4fb3a7cedafe1fc3e8d322e2be8bb8f"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x28;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x8eb4e0;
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
		constexpr const static size_t Get = 0xda8840;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%af43bb7029433f258019dcbae6005831f51d1a87/Phrase"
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
		constexpr const static size_t InstanceList = 0x48;
	}

	// obf name: ::%ae6a36f29df7eef9e3a03d0dc1bca17af148b4ff
#define ListHashSet_ClassName "%ae6a36f29df7eef9e3a03d0dc1bca17af148b4ff<UIChat>"
#define ListHashSet_ClassNameShort "%ae6a36f29df7eef9e3a03d0dc1bca17af148b4ff"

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

	// obf name: ::%ea82609cb43c55484d3855bc6896fd74982e90f3
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%ea82609cb43c55484d3855bc6896fd74982e90f3"
#define CameraUpdateHook_Static_ClassNameShort "%ea82609cb43c55484d3855bc6896fd74982e90f3"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x58;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x147af40;
	}

	// obf name: ::%f87ffbc1f08aad1b49ac1dc3191e461b7830c68d
#define AimConeUtil_ClassName "%f87ffbc1f08aad1b49ac1dc3191e461b7830c68d"
#define AimConeUtil_ClassNameShort "%f87ffbc1f08aad1b49ac1dc3191e461b7830c68d"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x38a4c60;
	}

	// obf name: ::%07a5d76419c2fbcd5b7eed21e5bce72d53fdd8ea
#define Buttons_ConButton_ClassName "%7d1ac177dd77b6960c043dd9fe5d064a1493ecd4/%07a5d76419c2fbcd5b7eed21e5bce72d53fdd8ea"
#define Buttons_ConButton_ClassNameShort "%07a5d76419c2fbcd5b7eed21e5bce72d53fdd8ea"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%f626f8873f1027c7f205163b23b9c745362fa327
#define Buttons_Static_ClassName "%7d1ac177dd77b6960c043dd9fe5d064a1493ecd4/%f626f8873f1027c7f205163b23b9c745362fa327"
#define Buttons_Static_ClassNameShort "%f626f8873f1027c7f205163b23b9c745362fa327"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xd08;
		constexpr const static size_t Attack = 0xd28;
		constexpr const static size_t Attack2 = 0xba8;
		constexpr const static size_t Forward = 0xc50;
		constexpr const static size_t Backward = 0x148;
		constexpr const static size_t Right = 0xd20;
		constexpr const static size_t Left = 0xe80;
		constexpr const static size_t Sprint = 0xe68;

		// Functions
		constexpr const static size_t Pets_setter = 0x2061d70;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3b8;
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
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%264b08b727ff1f7a69dab7248af85442ac0dd478
#define ConVar_Admin_Static_ClassName "%441cf46320b6f6c92e1211a876753a8a281deabf/%264b08b727ff1f7a69dab7248af85442ac0dd478"
#define ConVar_Admin_Static_ClassNameShort "%264b08b727ff1f7a69dab7248af85442ac0dd478"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x98;

		// Functions
		constexpr const static size_t admintime_getter = 0x2066cb0;
		constexpr const static size_t admintime_setter = 0x202e100;
	}

	// obf name: ::%9a5d5dfea2dc5c94a8a3de562540bd8ed7a5721b
#define ConVar_Player_Static_ClassName "%82a0cff3db14cc82ca0bc74e51b078a016d0a772/%9a5d5dfea2dc5c94a8a3de562540bd8ed7a5721b"
#define ConVar_Player_Static_ClassNameShort "%9a5d5dfea2dc5c94a8a3de562540bd8ed7a5721b"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x174;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x2035560;
		constexpr const static size_t clientTickRate_setter = 0x203ed70;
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
		constexpr const static size_t authorizedPlayers = 0x380;
		constexpr const static size_t lastYaw = 0x390;
		constexpr const static size_t muzzlePos = 0x3b0;
		constexpr const static size_t gun_yaw = 0x3c8;
		constexpr const static size_t gun_pitch = 0x3d0;
		constexpr const static size_t sightRange = 0x3d8;

		// Functions
		constexpr const static size_t IsAuthed = 0x1ceec50;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x12cf0f0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x12e5ff0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x15fc940;
		constexpr const static size_t Load_vtableoff = 0x4e8;
	}

	// obf name: ::%56ea7bb6efd796c16bbaf035ade7ef1efb242370
#define ItemManager_Static_ClassName "%858716ce5398ebeb89443b076897655b9cae6b37/%56ea7bb6efd796c16bbaf035ade7ef1efb242370"
#define ItemManager_Static_ClassNameShort "%56ea7bb6efd796c16bbaf035ade7ef1efb242370"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x158;
		constexpr const static size_t itemDictionary = 0x120;
		constexpr const static size_t itemDictionaryByName = 0x50;
	}

	// obf name: ::%4f5b021d0c91fb50833c0ddc795f83f1e70ce976
#define ConVar_Server_Static_ClassName "%bb5b4e3aae1213b3edc1db4aa71cc077712cbf28/%4f5b021d0c91fb50833c0ddc795f83f1e70ce976"
#define ConVar_Server_Static_ClassNameShort "%4f5b021d0c91fb50833c0ddc795f83f1e70ce976"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x4745040;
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

#define MapView_Static_ClassName "MapView/%6506838305ceb860ff94a98e0c60b7435a61de42"
#define MapView_Static_ClassNameShort "%6506838305ceb860ff94a98e0c60b7435a61de42"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x3f83850;
	}

	// obf name: ::%93c4e1ffc8640e30784bbde8fd83fea3da3734b3
#define GamePhysics_ClassName "%93c4e1ffc8640e30784bbde8fd83fea3da3734b3"
#define GamePhysics_ClassNameShort "%93c4e1ffc8640e30784bbde8fd83fea3da3734b3"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x16b2910;
		constexpr const static size_t LineOfSightInternal = 0x169cf60;
		constexpr const static size_t Verify = 0x16acef0;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x3986c60;
		constexpr const static size_t Line = 0x3980480;
	}

	// obf name: ::%34adc60f419812f1dde8d67dbc9c191bb543d18e
#define RaycastHitEx_ClassName "%34adc60f419812f1dde8d67dbc9c191bb543d18e"
#define RaycastHitEx_ClassNameShort "%34adc60f419812f1dde8d67dbc9c191bb543d18e"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x3d06b00;
	}

	// obf name: ::%7639f7f8a849b5627ff79d4e2101f04954a6ff1f
#define OnParentDestroyingEx_ClassName "%7639f7f8a849b5627ff79d4e2101f04954a6ff1f"
#define OnParentDestroyingEx_ClassNameShort "%7639f7f8a849b5627ff79d4e2101f04954a6ff1f"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x3442a50;
	}

	// obf name: ::%eb9b60df7b64d136f4b06abf145246041d74a51b
#define ConsoleNetwork_ClassName "%eb9b60df7b64d136f4b06abf145246041d74a51b"
#define ConsoleNetwork_ClassNameShort "%eb9b60df7b64d136f4b06abf145246041d74a51b"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x1dcfce0;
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

	// obf name: ::%ff91dad6db2d2386049abd3c1c0c32f0549f9919
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%ff91dad6db2d2386049abd3c1c0c32f0549f9919"
#define SmokeGrenade_Static_ClassNameShort "%ff91dad6db2d2386049abd3c1c0c32f0549f9919"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x0;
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

	// obf name: ::%2cb545eb3dad2916665ced61eb102dd7ff060b00
#define ConVar_Client_Static_ClassName "%d1c95404ee561ebb80b99acb4c71ca51c915a252/%2cb545eb3dad2916665ced61eb102dd7ff060b00"
#define ConVar_Client_Static_ClassNameShort "%2cb545eb3dad2916665ced61eb102dd7ff060b00"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0xa4;
		constexpr const static size_t camspeed = 0x528;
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

	// obf name: ::%782d470195f8bff8e57ed56c178bfaca4555a5a6
#define Facepunch_Network_Raknet_Client_ClassName "%782d470195f8bff8e57ed56c178bfaca4555a5a6"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%782d470195f8bff8e57ed56c178bfaca4555a5a6"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5b79710;
		constexpr const static size_t IsConnected_vtableoff = 0x3c8;
	}

	// obf name: ::%09851f313113566d258d9c2dcc3188fd51e9b890
#define EncryptedValue_ClassName "%09851f313113566d258d9c2dcc3188fd51e9b890<System/Int32>"
#define EncryptedValue_ClassNameShort "%09851f313113566d258d9c2dcc3188fd51e9b890"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%2fc02e552bfbaecf45310b5b18bff560fac0fd91
#define HiddenValue_ClassName "%2fc02e552bfbaecf45310b5b18bff560fac0fd91<BaseNetworkable/%ca4e8af30145f01317fb33502030868eed2c9f1d>"
#define HiddenValue_ClassNameShort "%2fc02e552bfbaecf45310b5b18bff560fac0fd91"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x11b4ae0;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x489e660;
	}

	// obf name: ::%5aa75dd9a4195e5c93628e699037498a4a84db50
#define ProtoBuf_ProjectileShoot_ClassName "%5aa75dd9a4195e5c93628e699037498a4a84db50"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%5aa75dd9a4195e5c93628e699037498a4a84db50"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x20;
	}

	// obf name: ::%c1423a21a2548e3fd4a256031239e5a5a28eeeb3
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%5aa75dd9a4195e5c93628e699037498a4a84db50/%c1423a21a2548e3fd4a256031239e5a5a28eeeb3"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%c1423a21a2548e3fd4a256031239e5a5a28eeeb3"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t startPos = 0x18;
		constexpr const static size_t startVel = 0x2c;
		constexpr const static size_t seed = 0x28;
	}

	// obf name: ::%8dfc2030cbb7b94cd55257fd393c9cb0b5e13790
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%8dfc2030cbb7b94cd55257fd393c9cb0b5e13790"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%8dfc2030cbb7b94cd55257fd393c9cb0b5e13790"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x34;
		constexpr const static size_t curPosition = 0x24;
		constexpr const static size_t curVelocity = 0x14;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t ShouldPool = 0x20;

		// Functions
		constexpr const static size_t Dispose = 0x7d2dfc0;
	}

	// obf name: ::%1ccfdd8d6f2fbbc83c797e4b9ac1d58a64a65526
#define ProtoBuf_PlayerProjectileAttack_ClassName "%1ccfdd8d6f2fbbc83c797e4b9ac1d58a64a65526"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%1ccfdd8d6f2fbbc83c797e4b9ac1d58a64a65526"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x14;
		constexpr const static size_t hitDistance = 0x2c;
		constexpr const static size_t travelTime = 0x28;
		constexpr const static size_t playerAttack = 0x20;
	}

	// obf name: ::%cec0a7c62d9f69576cdc5d21f67a9515196b8f5e
#define ProtoBuf_PlayerAttack_ClassName "%cec0a7c62d9f69576cdc5d21f67a9515196b8f5e"
#define ProtoBuf_PlayerAttack_ClassNameShort "%cec0a7c62d9f69576cdc5d21f67a9515196b8f5e"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%6b079c4ef82cd1c5a8d2089a44fad497ee1ff455
#define ProtoBuf_Attack_ClassName "%6b079c4ef82cd1c5a8d2089a44fad497ee1ff455"
#define ProtoBuf_Attack_ClassNameShort "%6b079c4ef82cd1c5a8d2089a44fad497ee1ff455"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x34;
		constexpr const static size_t pointEnd = 0x40;
		constexpr const static size_t hitID = 0x78;
		constexpr const static size_t hitBone = 0x50;
		constexpr const static size_t hitNormalLocal = 0x60;
		constexpr const static size_t hitPositionLocal = 0x28;
		constexpr const static size_t hitNormalWorld = 0x14;
		constexpr const static size_t hitPositionWorld = 0x6c;
		constexpr const static size_t hitPartID = 0x54;
		constexpr const static size_t hitMaterialID = 0x4c;
		constexpr const static size_t srcParentID = 0x20;
		constexpr const static size_t dstParentID = 0x58;
	}
}