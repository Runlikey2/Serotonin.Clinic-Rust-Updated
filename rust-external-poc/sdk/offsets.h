#pragma once

#include <cstdint>

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67a52e93;
		constexpr const static size_t gc_handles = 0xe7e2ad0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xe4d3340;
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
		constexpr const static size_t ctor = 0xc04c310;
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
		constexpr const static size_t ctor = 0xc063ed0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc0a4870;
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
		constexpr const static size_t ctor = 0xc086eb0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xc087100;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc054aa0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xc0547d0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xc0b8f20;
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
		constexpr const static size_t net = 0x50;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%5aa639284d3b92617a9b160ecc78cc0213f1e48b
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%5aa639284d3b92617a9b160ecc78cc0213f1e48b"
#define BaseNetworkable_Static_ClassNameShort "%5aa639284d3b92617a9b160ecc78cc0213f1e48b"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x8;
	}

	// obf name: ::%6fede4f2a08b797ee718c875bc7fa14fe4618fd5
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%6fede4f2a08b797ee718c875bc7fa14fe4618fd5"
#define BaseNetworkable_EntityRealm_ClassNameShort "%6fede4f2a08b797ee718c875bc7fa14fe4618fd5"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x3ebc710;
	}

	// obf name: ::%60b7d8b78a4a272551039c382646c79f42499af4
#define System_ListDictionary_ClassName "%60b7d8b78a4a272551039c382646c79f42499af4<%45daa6ec828445692b7f4a04c99732fb3066a783,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%60b7d8b78a4a272551039c382646c79f42499af4"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x8611430;
		constexpr const static size_t TryGetValue_methodinfo = 0xe554f10;
	}

	// obf name: ::%85e14fe3722b3497212033e5388e3bea5c6bb2fd
#define System_BufferList_ClassName "%85e14fe3722b3497212033e5388e3bea5c6bb2fd<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%85e14fe3722b3497212033e5388e3bea5c6bb2fd"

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
		constexpr const static size_t positionLerp = 0x110;

		// Functions
		constexpr const static size_t FindBone = 0x4bb1d30;
		constexpr const static size_t GetWorldVelocity = 0x4be9e30;
		constexpr const static size_t GetParentVelocity = 0x4bd6f80;
	}

	// obf name: ::%8c4df95ea07c367c5cd7272a3cecd132a29e3d53
#define PositionLerp_ClassName "%8c4df95ea07c367c5cd7272a3cecd132a29e3d53"
#define PositionLerp_ClassNameShort "%8c4df95ea07c367c5cd7272a3cecd132a29e3d53"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x40;
	}

	// obf name: ::%02b580f78115eda1cb8d903d402e31adaf9dd7e3
#define Interpolator_ClassName "%02b580f78115eda1cb8d903d402e31adaf9dd7e3<%31212ae3da8c7bc93785abe4581d021258bf88b2>"
#define Interpolator_ClassNameShort "%02b580f78115eda1cb8d903d402e31adaf9dd7e3"

	namespace Interpolator {
		constexpr const static size_t List = 0x30;
	}

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1a0;
		constexpr const static size_t lifestate = 0x214;
		constexpr const static size_t markAttackerHostile = 0x21a;
		constexpr const static size_t _health = 0x21c;
		constexpr const static size_t _maxHealth = 0x220;
		constexpr const static size_t lastNotifyFrame = 0x22c;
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
		constexpr const static size_t deployDelay = 0x220;
		constexpr const static size_t repeatDelay = 0x224;
		constexpr const static size_t animationDelay = 0x228;
		constexpr const static size_t noHeadshots = 0x276;
		constexpr const static size_t nextAttackTime = 0x278;
		constexpr const static size_t timeSinceDeploy = 0x290;
	}

	namespace BaseProjectile {

		// Offsets
		constexpr const static size_t projectileVelocityScale = 0x2c4;
		constexpr const static size_t automatic = 0x2c8;
		constexpr const static size_t reloadTime = 0x300;
		constexpr const static size_t primaryMagazine = 0x308;
		constexpr const static size_t fractionalReload = 0x310;
		constexpr const static size_t aimSway = 0x324;
		constexpr const static size_t aimSwaySpeed = 0x328;
		constexpr const static size_t recoil = 0x330;
		constexpr const static size_t aimconeCurve = 0x338;
		constexpr const static size_t aimCone = 0x340;
		constexpr const static size_t cachedModHash = 0x394;
		constexpr const static size_t sightAimConeScale = 0x398;
		constexpr const static size_t sightAimConeOffset = 0x39c;
		constexpr const static size_t hipAimConeScale = 0x3a0;
		constexpr const static size_t hipAimConeOffset = 0x3a4;

		// Functions
		constexpr const static size_t LaunchProjectile = 0x26723b0;
		constexpr const static size_t LaunchProjectileClientSide = 0x2685d20;
		constexpr const static size_t ScaleRepeatDelay = 0x2676650;
		constexpr const static size_t GetAimCone = 0x265f0c0;
		constexpr const static size_t GetAimCone_vtableoff = 0x36e8;
		constexpr const static size_t UpdateAmmoDisplay = 0x26631c0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3748;
	}

	// obf name: ::%5e2096067ee77eed6978bf804f59a8c8ea8ee989
#define BaseProjectile_Static_ClassName "BaseProjectile/%5e2096067ee77eed6978bf804f59a8c8ea8ee989"
#define BaseProjectile_Static_ClassNameShort "%5e2096067ee77eed6978bf804f59a8c8ea8ee989"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x10;

		// Functions
		constexpr const static size_t cctor = 0x268e1f0;
	}

	// obf name: ::%e4361657e6a28f6d9d101da7b599b7716d6e9ec3
#define HitTest_ClassName "%e4361657e6a28f6d9d101da7b599b7716d6e9ec3"
#define HitTest_ClassNameShort "%e4361657e6a28f6d9d101da7b599b7716d6e9ec3"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x48;
		constexpr const static size_t AttackRay = 0x1c;
		constexpr const static size_t RayHit = 0x64;
		constexpr const static size_t damageProperties = 0xb0;
		constexpr const static size_t gameObject = 0xa8;
		constexpr const static size_t collider = 0xa0;
		constexpr const static size_t ignoredTypes = 0x40;
		constexpr const static size_t HitTransform = 0x90;
		constexpr const static size_t HitPart = 0x58;
		constexpr const static size_t HitMaterial = 0x10;
		constexpr const static size_t DidHit = 0xd4;
		constexpr const static size_t MaxDistance = 0x60;
		constexpr const static size_t HitNormal = 0x34;
		constexpr const static size_t HitPoint = 0xb8;
		constexpr const static size_t HitEntity = 0x50;
		constexpr const static size_t ignoreEntity = 0xc8;
	}

	// obf name: ::%880c0e9f7e1abb7ad1a61dcf4886ac326399a07e
#define GameTrace_ClassName "%880c0e9f7e1abb7ad1a61dcf4886ac326399a07e"
#define GameTrace_ClassNameShort "%880c0e9f7e1abb7ad1a61dcf4886ac326399a07e"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x1696cb0;
	}

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2b8;
		constexpr const static size_t maxDistance = 0x2d0;
		constexpr const static size_t gathering = 0x308;

		// Functions
		constexpr const static size_t ProcessAttack = 0x2ba08a0;
		constexpr const static size_t DoThrow = 0x2ba8420;
	}

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t strikeRecoil = 0x3e8;
		constexpr const static size_t _didSparkThisFrame = 0x3f0;
	}

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x3f8;
	}

	// obf name: ::%e3effaec568bfcaef22579a3f008c555232d5f46
#define ItemContainer_ClassName "%e3effaec568bfcaef22579a3f008c555232d5f46"
#define ItemContainer_ClassNameShort "%e3effaec568bfcaef22579a3f008c555232d5f46"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x78;
		constexpr const static size_t itemList = 0x10;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x5f14070;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerBelt = 0x38;
		constexpr const static size_t containerWear = 0x58;
		constexpr const static size_t containerMain = 0x78;

		// Functions
		constexpr const static size_t Initialize = 0x51845b0;
		constexpr const static size_t FindItemsByItemID = 0x5185480;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x1989890;
		constexpr const static size_t get_rotation = 0x1966de0;
		constexpr const static size_t HeadForward = 0x1986c20;
	}

	// obf name: ::%ad80712455c3b1628008d2d9bf1f9559322617d0
#define PlayerEyes_Static_ClassName "PlayerEyes/%ad80712455c3b1628008d2d9bf1f9559322617d0"
#define PlayerEyes_Static_ClassNameShort "%ad80712455c3b1628008d2d9bf1f9559322617d0"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x184;
	}

	// obf name: ::%deeeabc159335cfe2bbf3e282f184843bf0e0dbc
#define PlayerBelt_ClassName "%deeeabc159335cfe2bbf3e282f184843bf0e0dbc"
#define PlayerBelt_ClassNameShort "%deeeabc159335cfe2bbf3e282f184843bf0e0dbc"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x17275a0;
		constexpr const static size_t GetActiveItem = 0x172a850;
	}

	// obf name: ::%15425671aa7c1b5b70e7a0562b1545a7b4b0a569
#define LocalPlayer_ClassName "%15425671aa7c1b5b70e7a0562b1545a7b4b0a569"
#define LocalPlayer_ClassNameShort "%15425671aa7c1b5b70e7a0562b1545a7b4b0a569"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x55bb640;
		constexpr const static size_t MoveItem = 0x55d59b0;
		constexpr const static size_t get_Entity = 0x55dff40;
	}

	// obf name: ::%3088d1cea487f85e5886a9a24a9787c603b46024
#define LocalPlayer_Static_ClassName "%15425671aa7c1b5b70e7a0562b1545a7b4b0a569/%3088d1cea487f85e5886a9a24a9787c603b46024"
#define LocalPlayer_Static_ClassNameShort "%3088d1cea487f85e5886a9a24a9787c603b46024"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0xb8;
	}

	// obf name: ::%76c4fa96d15e21e547a9fa6d7de6885ded7070f6
#define BasePlayer_Static_ClassName "BasePlayer/%76c4fa96d15e21e547a9fa6d7de6885ded7070f6"
#define BasePlayer_Static_ClassNameShort "%76c4fa96d15e21e547a9fa6d7de6885ded7070f6"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xb80;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x2a8;
		constexpr const static size_t input = 0x448;
		constexpr const static size_t movement = 0x280;
		constexpr const static size_t currentTeam = 0x400;
		constexpr const static size_t clActiveItem = 0x430;
		constexpr const static size_t modelState = 0x318;
		constexpr const static size_t playerFlags = 0x530;
		constexpr const static size_t eyes = 0x378;
		constexpr const static size_t playerRigidbody = 0x248;
		constexpr const static size_t userID = 0x578;
		constexpr const static size_t inventory = 0x3c8;
		constexpr const static size_t _displayName = 0x2d8;
		constexpr const static size_t _lookingAt = 0x3e8;
		constexpr const static size_t lastSentTickTime = 0x4ec;
		constexpr const static size_t lastSentTick = 0x278;
		constexpr const static size_t mounted = 0x470;
		constexpr const static size_t Belt = 0x260;
		constexpr const static size_t _lookingAtEntity = 0x268;

		// Functions
		constexpr const static size_t ChatMessage = 0x5a15850;
		constexpr const static size_t IsOnGround = 0x5967eb0;
		constexpr const static size_t GetHeldItemID = 0x5972840;
		constexpr const static size_t GetSpeed = 0x5a93910;
		constexpr const static size_t SendProjectileUpdate = 0x59ae3f0;
		constexpr const static size_t SendProjectileAttack = 0x5972920;
		constexpr const static size_t CanBuild = 0x5abd050;
		constexpr const static size_t SendClientTick = 0x5a10ab0;
		constexpr const static size_t ClientInput = 0x59b7970;
		constexpr const static size_t ClientInput_vtableoff = 0x3568;
		constexpr const static size_t MaxHealth = 0x596c5f0;
		constexpr const static size_t MaxHealth_vtableoff = 0x29b8;
	}

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
	}

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t gravityMultiplierSwimming = 0x0;
		constexpr const static size_t capsule = 0xd8;
		constexpr const static size_t ladder = 0xe8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t ClientInput = 0x27009b0;
		constexpr const static size_t ClientInput_vtableoff = 0x418;
		constexpr const static size_t DoFixedUpdate = 0x26f68d0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x478;
	}

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x338;
		constexpr const static size_t cachedProtectedMinutes = 0x340;
	}

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x190;
		constexpr const static size_t item = 0x198;
	}

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x350;
	}

	namespace ProjectileWeaponMod {

		// Offsets
		constexpr const static size_t repeatDelay = 0x1a4;
		constexpr const static size_t projectileVelocity = 0x1b0;
		constexpr const static size_t projectileDamage = 0x1bc;
		constexpr const static size_t projectileDistance = 0x1c8;
		constexpr const static size_t aimsway = 0x1d4;
		constexpr const static size_t aimswaySpeed = 0x1e0;
		constexpr const static size_t recoil = 0x1ec;
		constexpr const static size_t sightAimCone = 0x1f8;
		constexpr const static size_t hipAimCone = 0x204;
	}

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%9391f65439ff962885840c14ffabcf3d27cce9f7
#define ConsoleSystem_ClassName "%9391f65439ff962885840c14ffabcf3d27cce9f7"
#define ConsoleSystem_ClassNameShort "%9391f65439ff962885840c14ffabcf3d27cce9f7"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x79b86d0;
	}

	// obf name: ::%34040420811d08c0040e2a5c51cb98d2636e9aef
#define ConsoleSystem_Option_ClassName "%9391f65439ff962885840c14ffabcf3d27cce9f7/%34040420811d08c0040e2a5c51cb98d2636e9aef"
#define ConsoleSystem_Option_ClassNameShort "%34040420811d08c0040e2a5c51cb98d2636e9aef"

	namespace ConsoleSystem_Option {

		// Offsets
	}

	// obf name: ::%d013f3e71aa824a968c2fddad479cc5fc9da3cc4
#define ConsoleSystem_Command_ClassName "%9391f65439ff962885840c14ffabcf3d27cce9f7/%d013f3e71aa824a968c2fddad479cc5fc9da3cc4"
#define ConsoleSystem_Command_ClassNameShort "%d013f3e71aa824a968c2fddad479cc5fc9da3cc4"

	namespace ConsoleSystem_Command {

		// Offsets
		constexpr const static size_t AllowRunFromServer = 0x0;
	}

	// obf name: ::%e268649fb3f260ab0d1057b8789047bf98fb9197
#define ConsoleSystem_Arg_ClassName "%9391f65439ff962885840c14ffabcf3d27cce9f7/%e268649fb3f260ab0d1057b8789047bf98fb9197"
#define ConsoleSystem_Arg_ClassNameShort "%e268649fb3f260ab0d1057b8789047bf98fb9197"

// obf name: ::%6cd42fed64e0b35135a2409b0a775db11e9b668d
#define Facepunch_Network_SteamNetworking_ClassName "%6cd42fed64e0b35135a2409b0a775db11e9b668d"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%6cd42fed64e0b35135a2409b0a775db11e9b668d"

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x278;
		constexpr const static size_t _playerName = 0x268;
	}

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x248;
		constexpr const static size_t _playerName = 0x230;
	}

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x98;
		constexpr const static size_t mainCameraTransform = 0x58;

		// Functions
		constexpr const static size_t Update = 0x37ffab0;
		constexpr const static size_t Trace = 0x37fec90;
	}

	// obf name: ::%c9af2b40cf6e0de3a6ad2fd873d0e2e57f052c5c
#define PlayerTick_ClassName "%c9af2b40cf6e0de3a6ad2fd873d0e2e57f052c5c"
#define PlayerTick_ClassNameShort "%c9af2b40cf6e0de3a6ad2fd873d0e2e57f052c5c"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x20;
		constexpr const static size_t modelState = 0x18;
		constexpr const static size_t activeItem = 0x30;
		constexpr const static size_t parentID = 0x10;
		constexpr const static size_t position = 0x48;
		constexpr const static size_t eyePos = 0x3c;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0xad95420;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x3c8;
	}

	// obf name: ::%e2492c58ecb2abe17f1fb1f2869dfa2ff47a262c
#define InputMessage_ClassName "%e2492c58ecb2abe17f1fb1f2869dfa2ff47a262c"
#define InputMessage_ClassNameShort "%e2492c58ecb2abe17f1fb1f2869dfa2ff47a262c"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x2c;
		constexpr const static size_t aimAngles = 0x10;
		constexpr const static size_t mouseDelta = 0x1c;
	}

	// obf name: ::%6e14a0b5d72e42fb037030df7a04b75a2de56f80
#define InputState_ClassName "%6e14a0b5d72e42fb037030df7a04b75a2de56f80"
#define InputState_ClassNameShort "%6e14a0b5d72e42fb037030df7a04b75a2de56f80"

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

	// obf name: ::%08d141bc24440e7defafeb042a1e5b97f4d73766
#define ModelState_ClassName "%08d141bc24440e7defafeb042a1e5b97f4d73766"
#define ModelState_ClassNameShort "%08d141bc24440e7defafeb042a1e5b97f4d73766"

	namespace ModelState {

		// Offsets
		constexpr const static size_t waterLevel = 0x60;
		constexpr const static size_t flags = 0x58;
		constexpr const static size_t lookDir = 0x34;
	}

	// obf name: ::%a45ee81444da955b14ced7be88fdbe4fb18f38e4
#define Item_ClassName "%a45ee81444da955b14ced7be88fdbe4fb18f38e4"
#define Item_ClassNameShort "%a45ee81444da955b14ced7be88fdbe4fb18f38e4"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x50;
		constexpr const static size_t uid = 0x88;
		constexpr const static size_t _condition = 0x2c;
		constexpr const static size_t _maxCondition = 0x80;
		constexpr const static size_t position = 0x48;
		constexpr const static size_t amount = 0x84;
		constexpr const static size_t contents = 0x10;
		constexpr const static size_t parent = 0x38;
		constexpr const static size_t heldEntity = 0x70;
		constexpr const static size_t worldEnt = 0xb8;
	}

	// obf name: ::%1669c25c81928678cc7326dc2221bb0d0051ccec
#define WaterLevel_ClassName "%1669c25c81928678cc7326dc2221bb0d0051ccec"
#define WaterLevel_ClassNameShort "%1669c25c81928678cc7326dc2221bb0d0051ccec"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x3c6cf50;
		constexpr const static size_t GetWaterLevel = 0x3c7c0c0;
	}

	// obf name: ::%6f744ae0a0a052bd81344bd916587ef77f7668c3
#define ConVar_Graphics_Static_ClassName "%b49a9ae9c2ee05d7c22eb3efc8ead6b4874b571e/%6f744ae0a0a052bd81344bd916587ef77f7668c3"
#define ConVar_Graphics_Static_ClassNameShort "%6f744ae0a0a052bd81344bd916587ef77f7668c3"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x378;

		// Functions
		constexpr const static size_t _fov_getter = 0x6866260;
		constexpr const static size_t _fov_setter = 0x687e450;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x240;
		constexpr const static size_t currentBobber = 0x248;
		constexpr const static size_t clientStrainAmountNormalised = 0x2b0;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x2078950;
		constexpr const static size_t EvaluateFishingPosition = 0x208f2e0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x248;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2c79ef0;
	}

	// obf name: ::%5c766f70e3b3c86d653310c728e2d198c0ddb42c
#define GameManager_ClassName "%5c766f70e3b3c86d653310c728e2d198c0ddb42c"
#define GameManager_ClassNameShort "%5c766f70e3b3c86d653310c728e2d198c0ddb42c"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x18;

		// Functions
		constexpr const static size_t CreatePrefab = 0x3e73630;
	}

	// obf name: ::%f60bf2c59c67cd7e7a50bcaf0dc0df498ce5b334
#define GameManager_Static_ClassName "%5c766f70e3b3c86d653310c728e2d198c0ddb42c/%f60bf2c59c67cd7e7a50bcaf0dc0df498ce5b334"
#define GameManager_Static_ClassNameShort "%f60bf2c59c67cd7e7a50bcaf0dc0df498ce5b334"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x10;
	}

	// obf name: ::%ab28c40a205308c2a33d1aa9081e3c8c3c65489a
#define PrefabPoolCollection_ClassName "%ab28c40a205308c2a33d1aa9081e3c8c3c65489a"
#define PrefabPoolCollection_ClassNameShort "%ab28c40a205308c2a33d1aa9081e3c8c3c65489a"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%c4c2143ce13c7cbb5532db816903f5d5af500821
#define PrefabPool_ClassName "%c4c2143ce13c7cbb5532db816903f5d5af500821"
#define PrefabPool_ClassNameShort "%c4c2143ce13c7cbb5532db816903f5d5af500821"

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x20;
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
		constexpr const static size_t sourceProjectilePrefab = 0x108;
		constexpr const static size_t mod = 0x1b8;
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
		constexpr const static size_t CalculateEffectScale = 0x12d67a0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2b8;
		constexpr const static size_t SetEffectScale = 0x12df920;
		constexpr const static size_t UpdateVelocity = 0x12ea0a0;
		constexpr const static size_t Retire = 0x12f07c0;
		constexpr const static size_t DoHit = 0x12f9b30;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%724ca31143d40f782c60243448dab7b9a2ed6b6a
#define CraftingQueue_Static_ClassName "CraftingQueue/%724ca31143d40f782c60243448dab7b9a2ed6b6a"
#define CraftingQueue_Static_ClassNameShort "%724ca31143d40f782c60243448dab7b9a2ed6b6a"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x0;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t currentConstruction = 0x250;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t _punches = 0x1b0;
		constexpr const static size_t viewModel = 0x208;

		// Functions
		constexpr const static size_t OnDeploy = 0xf1c830;
	}

	// obf name: ::%d91d81679a531ad0bcb020a2b3ad4a83db03cd56
#define PunchEntry_ClassName "HeldEntity/%d91d81679a531ad0bcb020a2b3ad4a83db03cd56"
#define PunchEntry_ClassNameShort "%d91d81679a531ad0bcb020a2b3ad4a83db03cd56"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x10;
		constexpr const static size_t startTime = 0x2c;
		constexpr const static size_t amountAdded = 0x14;
		constexpr const static size_t amount = 0x20;
	}

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t model = 0xb8;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x1D9D7E0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2d8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x1bb6120;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x58;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t _Terrain = 0x3f0;
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x650;
		constexpr const static size_t HeightMap = 0x6f0;
		constexpr const static size_t SplatMap = 0x3e8;
		constexpr const static size_t TopologyMap = 0x4c8;
		constexpr const static size_t Texturing = 0xa0;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x3C8E0C0;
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
		constexpr const static size_t shoreMapSize = 0x84;
		constexpr const static size_t terrainSize = 0x80;
		constexpr const static size_t shoreDistanceScale = 0x88;
		constexpr const static size_t shoreVectors = 0x60;
	}

	// obf name: ::%7bedb5d62dbc03bbeb7477998513a670ace81203
#define World_Static_ClassName "%513c9289154a704acf4803999f3639af39564ab8/%7bedb5d62dbc03bbeb7477998513a670ace81203"
#define World_Static_ClassNameShort "%7bedb5d62dbc03bbeb7477998513a670ace81203"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x1e0;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x3ee9e50;
	}

	// obf name: ::%1f4cbc21918314dbb5f46fdb4673c32cc24ef4af
#define ItemIcon_Static_ClassName "ItemIcon/%1f4cbc21918314dbb5f46fdb4673c32cc24ef4af"
#define ItemIcon_Static_ClassNameShort "%1f4cbc21918314dbb5f46fdb4673c32cc24ef4af"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%c6cdb03378e6cd4a596d3c244b95375ae95a28cc
#define Effect_ClassName "%c6cdb03378e6cd4a596d3c244b95375ae95a28cc"
#define Effect_ClassNameShort "%c6cdb03378e6cd4a596d3c244b95375ae95a28cc"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x60;
		constexpr const static size_t worldPos = 0x90;
	}

	// obf name: ::%ec7e6724ab389e909c3f3e474517293f80618b0e
#define EffectNetwork_ClassName "%ec7e6724ab389e909c3f3e474517293f80618b0e"
#define EffectNetwork_ClassNameShort "%ec7e6724ab389e909c3f3e474517293f80618b0e"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%1e16f54a88effe215d35de1598a255ee4c0d51fb
#define EffectNetwork_Static_ClassName "%ec7e6724ab389e909c3f3e474517293f80618b0e/%1e16f54a88effe215d35de1598a255ee4c0d51fb"
#define EffectNetwork_Static_ClassNameShort "%1e16f54a88effe215d35de1598a255ee4c0d51fb"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x48;

		// Functions
		constexpr const static size_t cctor = 0x666a3b0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2a8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x36ac790;
		constexpr const static size_t HasUpgradePrivilege = 0x36a5a60;
		constexpr const static size_t CanAffordUpgrade = 0x36a8540;
	}

	// obf name: ::%4f6154ac97cf84db56fc0997d4cbc1b4df286065
#define GameObjectEx_ClassName "%4f6154ac97cf84db56fc0997d4cbc1b4df286065"
#define GameObjectEx_ClassNameShort "%4f6154ac97cf84db56fc0997d4cbc1b4df286065"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x5fe2e70;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x6156f60;
	}

	// obf name: ::%c0d7b340997d1a2172db479708c50977e9318135
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%c0d7b340997d1a2172db479708c50977e9318135"
#define BaseScreenShake_Static_ClassNameShort "%c0d7b340997d1a2172db479708c50977e9318135"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xe8;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%fb3022c1203ecd3cd3806f0ea35f613d7a3a3e15
#define StringPool_ClassName "%fb3022c1203ecd3cd3806f0ea35f613d7a3a3e15"
#define StringPool_ClassNameShort "%fb3022c1203ecd3cd3806f0ea35f613d7a3a3e15"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x128;

		// Functions
		constexpr const static size_t Get = 0x591b640;
	}

	// obf name: ::%97b454905a6946770ace8ac0632efa8860d13c21
#define Network_Networkable_ClassName "%97b454905a6946770ace8ac0632efa8860d13c21"
#define Network_Networkable_ClassNameShort "%97b454905a6946770ace8ac0632efa8860d13c21"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x28;
	}

	// obf name: ::%11f35f0c4c3764bb7fd83a5adda6e837851537e6
#define Network_Net_ClassName "%11f35f0c4c3764bb7fd83a5adda6e837851537e6"
#define Network_Net_ClassNameShort "%11f35f0c4c3764bb7fd83a5adda6e837851537e6"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x38;
	}

	// obf name: ::%2a19995b6a3526fe4e4628163941e0a4e3cbc076
#define Network_Client_ClassName "%2a19995b6a3526fe4e4628163941e0a4e3cbc076"
#define Network_Client_ClassNameShort "%2a19995b6a3526fe4e4628163941e0a4e3cbc076"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0xd0;
		constexpr const static size_t ConnectedAddress = 0x110;
	}

	// obf name: ::%8a337503c34b8ee3d009aa6fb898c6acfad8843a
#define Network_BaseNetwork_ClassName "%8a337503c34b8ee3d009aa6fb898c6acfad8843a"
#define Network_BaseNetwork_ClassNameShort "%8a337503c34b8ee3d009aa6fb898c6acfad8843a"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x7a353e0;
	}

	// obf name: ::%55011bcc59ef37ee0578592b151624ac69ef0ae5
#define Network_SendInfo_ClassName "%55011bcc59ef37ee0578592b151624ac69ef0ae5"
#define Network_SendInfo_ClassNameShort "%55011bcc59ef37ee0578592b151624ac69ef0ae5"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%9b0ad1d71ee1c5a848cd63056ec1926f67305546
#define Network_Message_ClassName "%9b0ad1d71ee1c5a848cd63056ec1926f67305546"
#define Network_Message_ClassNameShort "%9b0ad1d71ee1c5a848cd63056ec1926f67305546"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%302f15505bd75bdd0c9991fbefe62bce7504bc4b
#define Network_NetRead_ClassName "%302f15505bd75bdd0c9991fbefe62bce7504bc4b"
#define Network_NetRead_ClassNameShort "%302f15505bd75bdd0c9991fbefe62bce7504bc4b"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x40;
	}

	// obf name: ::%5d5d07632ec7b70ba1515d51b78675b260ba3693
#define Network_NetWrite_ClassName "%5d5d07632ec7b70ba1515d51b78675b260ba3693"
#define Network_NetWrite_ClassNameShort "%5d5d07632ec7b70ba1515d51b78675b260ba3693"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x28;

		// Functions
		constexpr const static size_t UInt8 = 0x7a833b0;
		constexpr const static size_t UInt32 = 0x7a87c80;
		constexpr const static size_t UInt64 = 0x7a86c70;
		constexpr const static size_t String = 0x7a8a0e0;
		constexpr const static size_t Send = 0x7a89730;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x31680f0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x5947d30;
	}

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x270;
		constexpr const static size_t State = 0x280;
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
		constexpr const static size_t Atmosphere = 0x50;
		constexpr const static size_t Day = 0x58;
		constexpr const static size_t Night = 0x60;
		constexpr const static size_t Stars = 0x78;
		constexpr const static size_t Clouds = 0x80;
		constexpr const static size_t Ambient = 0x98;

		// Functions
		constexpr const static size_t get_Instance = 0x99b950;
	}

	// obf name: ::%228781723615f457cb430435b4ac1b61f9b9b06e
#define TOD_Sky_Static_ClassName "TOD_Sky/%228781723615f457cb430435b4ac1b61f9b9b06e"
#define TOD_Sky_Static_ClassNameShort "%228781723615f457cb430435b4ac1b61f9b9b06e"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0xa8;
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
		constexpr const static size_t Get = 0x5089c70;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%ebbc579aebd80405b576833a8f88ac39a6d363f8/Phrase"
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
		constexpr const static size_t InstanceList = 0x8;
	}

	// obf name: ::%d5e2c147bd0be321c63bef22b0dfb4e6ba686c45
#define ListHashSet_ClassName "%d5e2c147bd0be321c63bef22b0dfb4e6ba686c45<UIChat>"
#define ListHashSet_ClassNameShort "%d5e2c147bd0be321c63bef22b0dfb4e6ba686c45"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
	}

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x238;
	}

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x364;
	}

	// obf name: ::%ebd1ad52ff723cb70dd956109d9ed784ff509a71
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%ebd1ad52ff723cb70dd956109d9ed784ff509a71"
#define CameraUpdateHook_Static_ClassNameShort "%ebd1ad52ff723cb70dd956109d9ed784ff509a71"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x98;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x63cded0;
	}

	// obf name: ::%eeae02e6d3de4ab049521d2c34b6a82f59b49a47
#define AimConeUtil_ClassName "%eeae02e6d3de4ab049521d2c34b6a82f59b49a47"
#define AimConeUtil_ClassNameShort "%eeae02e6d3de4ab049521d2c34b6a82f59b49a47"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x5643170;
	}

	// obf name: ::%d2f895959813eee1645585944d1d937164bfa9f2
#define Buttons_ConButton_ClassName "%507f4cbd9bbb45c14251f2a16d9e68467700bf0e/%d2f895959813eee1645585944d1d937164bfa9f2"
#define Buttons_ConButton_ClassNameShort "%d2f895959813eee1645585944d1d937164bfa9f2"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%4e5704d57fa589e47c46fcb757260c1df6caa867
#define Buttons_Static_ClassName "%507f4cbd9bbb45c14251f2a16d9e68467700bf0e/%4e5704d57fa589e47c46fcb757260c1df6caa867"
#define Buttons_Static_ClassNameShort "%4e5704d57fa589e47c46fcb757260c1df6caa867"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x9f8;
		constexpr const static size_t Attack = 0x4e0;
		constexpr const static size_t Attack2 = 0x638;
		constexpr const static size_t Forward = 0xc30;
		constexpr const static size_t Backward = 0x438;
		constexpr const static size_t Right = 0x198;
		constexpr const static size_t Left = 0x2c0;
		constexpr const static size_t Sprint = 0xac8;

		// Functions
		constexpr const static size_t Pets_setter = 0x68725f0;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x1d0;
		constexpr const static size_t position = 0x1d8;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x50;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t canWieldItems = 0x264;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x38;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3e0;
		constexpr const static size_t wasAiming = 0x3f0;
	}

	// obf name: ::%969d3cf015bb19c8f17dad12e0dda7b0886f29d3
#define ConVar_Admin_Static_ClassName "%e8c8b62859c1bb7636ea89a373fa73d11fa51977/%969d3cf015bb19c8f17dad12e0dda7b0886f29d3"
#define ConVar_Admin_Static_ClassNameShort "%969d3cf015bb19c8f17dad12e0dda7b0886f29d3"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x5c;

		// Functions
		constexpr const static size_t admintime_getter = 0x68552c0;
		constexpr const static size_t admintime_setter = 0x68784d0;
	}

	// obf name: ::%ab637564872b139f83479fb8c993281481cb2e3e
#define ConVar_Player_Static_ClassName "%ae4992b3e5e2d39ca9a1f46b03dc575f59d1a442/%ab637564872b139f83479fb8c993281481cb2e3e"
#define ConVar_Player_Static_ClassNameShort "%ab637564872b139f83479fb8c993281481cb2e3e"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x198;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x6872aa0;
		constexpr const static size_t clientTickRate_setter = 0x6859950;
	}

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x200;
		constexpr const static size_t hasAuth = 0x201;
		constexpr const static size_t hasGuestAuth = 0x202;
	}

	namespace AutoTurret {

		// Functions
		constexpr const static size_t IsAuthed = 0x62a7360;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x35577e0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x3564670;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x3eb6820;
		constexpr const static size_t Load_vtableoff = 0x718;
	}

	// obf name: ::%8656e88e8644d176bd853b189ea19881ff7b9056
#define ItemManager_Static_ClassName "%5bc098c280f28d01bd6e687fbc62fce84376c49d/%8656e88e8644d176bd853b189ea19881ff7b9056"
#define ItemManager_Static_ClassNameShort "%8656e88e8644d176bd853b189ea19881ff7b9056"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x78;
		constexpr const static size_t itemDictionary = 0xc8;
		constexpr const static size_t itemDictionaryByName = 0x1a8;
	}


	// obf name: ::%61accf52bd7f367b7d14fb064772c86600cef434
#define ProtoBuf_ProjectileShoot_ClassName "%61accf52bd7f367b7d14fb064772c86600cef434"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%61accf52bd7f367b7d14fb064772c86600cef434"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%0410a820240d2cfeb88842ff6f616dc021fcef83
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%61accf52bd7f367b7d14fb064772c86600cef434/%0410a820240d2cfeb88842ff6f616dc021fcef83"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%0410a820240d2cfeb88842ff6f616dc021fcef83"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x1c;
		constexpr const static size_t seed = 0x34;
	}

	// obf name: ::%37bea751c4741c2cfa4d3be16b9010d78df4d477
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%37bea751c4741c2cfa4d3be16b9010d78df4d477"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%37bea751c4741c2cfa4d3be16b9010d78df4d477"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x34;
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t curPosition = 0x20;
		constexpr const static size_t curVelocity = 0x10;
		constexpr const static size_t travelTime = 0x1c;

		// Functions
		constexpr const static size_t Dispose = 0xa9127a0;
	}

	// obf name: ::%a514b5e4e8f0c5d7a4a03b61ba86cd81d3ab39ad
#define ProtoBuf_PlayerProjectileAttack_ClassName "%a514b5e4e8f0c5d7a4a03b61ba86cd81d3ab39ad"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%a514b5e4e8f0c5d7a4a03b61ba86cd81d3ab39ad"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x28;
		constexpr const static size_t hitVelocity = 0x18;
		constexpr const static size_t hitDistance = 0x10;
		constexpr const static size_t travelTime = 0x30;
	}

	// obf name: ::%4fc4125b1d5ac9feee874820ec5336b9b9563d85
#define ProtoBuf_PlayerAttack_ClassName "%4fc4125b1d5ac9feee874820ec5336b9b9563d85"
#define ProtoBuf_PlayerAttack_ClassNameShort "%4fc4125b1d5ac9feee874820ec5336b9b9563d85"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x10;
	}

	// obf name: ::%5113b026ec3d9aaf407f072dd487d24695e3f7e4
#define ProtoBuf_Attack_ClassName "%5113b026ec3d9aaf407f072dd487d24695e3f7e4"
#define ProtoBuf_Attack_ClassNameShort "%5113b026ec3d9aaf407f072dd487d24695e3f7e4"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x68;
		constexpr const static size_t pointEnd = 0x30;
		constexpr const static size_t hitID = 0x88;
		constexpr const static size_t hitBone = 0x74;
		constexpr const static size_t hitNormalLocal = 0x58;
		constexpr const static size_t hitPositionLocal = 0x14;
		constexpr const static size_t hitNormalWorld = 0x24;
		constexpr const static size_t hitPositionWorld = 0x78;
		constexpr const static size_t hitPartID = 0x20;
		constexpr const static size_t hitMaterialID = 0x10;
		constexpr const static size_t srcParentID = 0x50;
		constexpr const static size_t dstParentID = 0x40;
	}
}