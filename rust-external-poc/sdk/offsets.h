#pragma once

#include <cstdint>

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x678a45f8;
		constexpr const static size_t gc_handles = 0xe209f60;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xdf1d5e8;
	}

	namespace Object {

		// Offsets
		constexpr const static size_t m_CachedPtr = 0x10;

		// Functions
		constexpr const static size_t Destroy = 0x104530;
		constexpr const static size_t DestroyImmediate = 0x1046c0;
		constexpr const static size_t DontDestroyOnLoad = 0x104e40;
		constexpr const static size_t FindObjectFromInstanceID = 0x106cb0;
		constexpr const static size_t GetName = 0x1065f0;
		constexpr const static size_t get_hideFlags = 0x104f80;
		constexpr const static size_t set_hideFlags = 0x1050b0;
	}

	namespace GameObject {

		// Functions
		constexpr const static size_t Internal_AddComponentWithType = 0xfbd90;
		constexpr const static size_t GetComponent = 0xf9800;
		constexpr const static size_t GetComponentCount = 0x6a690;
		constexpr const static size_t GetComponentInChildren = 0xfa950;
		constexpr const static size_t GetComponentInParent = 0xfacd0;
		constexpr const static size_t GetComponentsInternal = 0xfb060;
		constexpr const static size_t Internal_CreateGameObject = 0xff3e0;
		constexpr const static size_t get_layer = 0x773a0;
		constexpr const static size_t get_tag = 0xfcf30;
		constexpr const static size_t get_transform = 0xfc3a0;
	}

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7ca0;
		constexpr const static size_t get_transform = 0xf7900;
	}

	namespace Transform {

		// Functions
		constexpr const static size_t GetChild = 0x115840;
		constexpr const static size_t GetParent = 0x111fc0;
		constexpr const static size_t GetRoot = 0x114060;
		constexpr const static size_t InverseTransformDirection_Injected = 0x1131e0;
		constexpr const static size_t InverseTransformPoint_Injected = 0x113d90;
		constexpr const static size_t InverseTransformVector_Injected = 0x113780;
		constexpr const static size_t SetLocalPositionAndRotation_Injected = 0x1126b0;
		constexpr const static size_t SetPositionAndRotation_Injected = 0x112570;
		constexpr const static size_t TransformDirection_Injected = 0x112f10;
		constexpr const static size_t TransformPoint_Injected = 0x113ac0;
		constexpr const static size_t TransformVector_Injected = 0x1134b0;
		constexpr const static size_t get_childCount = 0x77650;
		constexpr const static size_t get_eulerAngles = 0x77650;
		constexpr const static size_t get_localPosition_Injected = 0x111340;
		constexpr const static size_t get_localRotation_Injected = 0x111ac0;
		constexpr const static size_t get_localScale_Injected = 0x111d40;
		constexpr const static size_t get_lossyScale_Injected = 0x114f70;
		constexpr const static size_t get_position_Injected = 0x1110c0;
		constexpr const static size_t get_rotation_Injected = 0x111840;
		constexpr const static size_t set_localPosition_Injected = 0x111480;
		constexpr const static size_t set_localRotation_Injected = 0x111c00;
		constexpr const static size_t set_localScale_Injected = 0x111e80;
		constexpr const static size_t set_position_Injected = 0x111200;
		constexpr const static size_t set_rotation_Injected = 0x111980;
	}

	namespace Time {

		// Functions
		constexpr const static size_t get_deltaTime = 0x10fab0;
		constexpr const static size_t get_fixedDeltaTime = 0x10fb70;
		constexpr const static size_t get_fixedTime = 0x10fac0;
		constexpr const static size_t get_frameCount = 0x10fe50;
		constexpr const static size_t get_realtimeSinceStartup = 0x10fe70;
		constexpr const static size_t get_smoothDeltaTime = 0x10fc50;
		constexpr const static size_t get_time = 0x10fa40;
	}

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7550;
	}

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0xbb53d40;
		constexpr const static size_t SetFloatImpl = 0x9c130;
		constexpr const static size_t SetTextureImpl = 0x9c420;
	}

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

	namespace Mesh {

		// Functions
		constexpr const static size_t Internal_Create = 0xcbb20;
		constexpr const static size_t MarkDynamicImpl = 0xd6d80;
		constexpr const static size_t ClearImpl = 0xd6850;
		constexpr const static size_t set_subMeshCount = 0xd59c0;
		constexpr const static size_t SetVertexBufferParamsFromPtr = 0xcc590;
		constexpr const static size_t SetIndexBufferParams = 0xcc010;
		constexpr const static size_t InternalSetVertexBufferData = 0xcc890;
		constexpr const static size_t InternalSetIndexBufferData = 0xcc280;
		constexpr const static size_t SetAllSubMeshesAtOnceFromNativeArray = 0xd6460;
		constexpr const static size_t UploadMeshDataImpl = 0xd7030;
	}

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda6a0;
		constexpr const static size_t GetNativeTexturePtr = 0xdabc0;
	}

	namespace Texture2D {
		constexpr const static size_t ctor = 0xbb6b340;
		constexpr const static size_t Internal_CreateImpl = 0xdc2c0;
		constexpr const static size_t GetRawImageDataSize = 0xde2a0;
		constexpr const static size_t GetWritableImageData = 0xde150;
		constexpr const static size_t ApplyImpl = 0xdc6a0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xbbabbb0;
		constexpr const static size_t Clear = 0x12f920;
		constexpr const static size_t ClearRenderTarget_Injected = 0x1323f0;
		constexpr const static size_t SetViewport_Injected = 0x1313c0;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x137290;
		constexpr const static size_t EnableScissorRect_Injected = 0x131530;
		constexpr const static size_t DisableScissorRect = 0x1316a0;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x1306a0;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f9b0;
	}

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0xbb8e420;
		constexpr const static size_t get_count = 0x7c950;
		constexpr const static size_t Release = 0xbb8e670;
		constexpr const static size_t InternalSetNativeData = 0xbb9f0;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xbb5c120;
		constexpr const static size_t get_count = 0x7c950;
		constexpr const static size_t Dispose = 0xbb5be80;
		constexpr const static size_t InternalSetNativeData = 0xbb9f0;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xbbc0150;
		constexpr const static size_t get_type = 0x23aa40;
		constexpr const static size_t PopEvent = 0x23b780;
		constexpr const static size_t Internal_Use = 0x23b380;
	}

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89dd0;
	}

	namespace Matrix4x4 {

		// Functions
		constexpr const static size_t Ortho_Injected = 0xef340;
	}

	namespace AssetBundle {

		// Functions
		constexpr const static size_t LoadFromFile_Internal = 0x1cadc0;
		constexpr const static size_t LoadAsset_Internal = 0x1cc770;
	}

	namespace Screen {

		// Functions
		constexpr const static size_t get_width = 0x818d0;
		constexpr const static size_t get_height = 0x818e0;
	}

	namespace Input {

		// Functions
		constexpr const static size_t get_mousePosition_Injected = 0x2220b0;
		constexpr const static size_t get_mouseScrollDelta_Injected = 0x2221b0;
		constexpr const static size_t GetMouseButtonDown = 0x221350;
		constexpr const static size_t GetMouseButtonUp = 0x221420;
		constexpr const static size_t GetMouseButton = 0x221250;
		constexpr const static size_t GetKeyDownInt = 0x221180;
		constexpr const static size_t GetKeyUpInt = 0x2210b0;
		constexpr const static size_t GetKeyInt = 0x220fa0;
	}

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x48;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x50;
	}

	// obf name: ::%01d58e881f9dedda133d0cb2050a04c437383f0e
	#define BaseNetworkable_Static_ClassName "BaseNetworkable/%01d58e881f9dedda133d0cb2050a04c437383f0e"
	#define BaseNetworkable_Static_ClassNameShort "%01d58e881f9dedda133d0cb2050a04c437383f0e"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x18;
	}

	// obf name: ::%cea3d28b8c8ada5251ddb3da675cbf419f91e00b
	#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%cea3d28b8c8ada5251ddb3da675cbf419f91e00b"
	#define BaseNetworkable_EntityRealm_ClassNameShort "%cea3d28b8c8ada5251ddb3da675cbf419f91e00b"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x4686fb0;
	}

	// obf name: ::%39ebd2fc3096d2eff838cea906434fb5414a09f9
	#define System_ListDictionary_ClassName "%39ebd2fc3096d2eff838cea906434fb5414a09f9<%8f41c997c010d2b9d440f7553e087011f84c89c6,BaseNetworkable>"
	#define System_ListDictionary_ClassNameShort "%39ebd2fc3096d2eff838cea906434fb5414a09f9"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x82525a0;
		constexpr const static size_t TryGetValue_methodinfo = 0xdf6d7c0;
	}

	// obf name: ::%e2de0e13bfc51301d4aa861047403e7459c140a5
	#define System_BufferList_ClassName "%e2de0e13bfc51301d4aa861047403e7459c140a5<BaseNetworkable>"
	#define System_BufferList_ClassNameShort "%e2de0e13bfc51301d4aa861047403e7459c140a5"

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
		constexpr const static size_t positionLerp = 0x130;

		// Functions
		constexpr const static size_t FindBone = 0x4251a60;
		constexpr const static size_t GetWorldVelocity = 0x424f050;
		constexpr const static size_t GetParentVelocity = 0x42568c0;
	}

	// obf name: ::%7cc30344a5210ea94eef333e2864e5ab300372ec
	#define PositionLerp_ClassName "%7cc30344a5210ea94eef333e2864e5ab300372ec"
	#define PositionLerp_ClassNameShort "%7cc30344a5210ea94eef333e2864e5ab300372ec"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x28;
	}

	// obf name: ::%e0105a68fcf9878131e49e21c95bd3b9a0652789
	#define Interpolator_ClassName "%e0105a68fcf9878131e49e21c95bd3b9a0652789<%2cba14270887c56244f43ab9a5f165a357d95c71>"
	#define Interpolator_ClassNameShort "%e0105a68fcf9878131e49e21c95bd3b9a0652789"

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
		constexpr const static size_t displayName = 0x30;
		constexpr const static size_t iconSprite = 0x40;
		constexpr const static size_t category = 0x48;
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
		constexpr const static size_t reloadTime = 0x2f8;
		constexpr const static size_t primaryMagazine = 0x300;
		constexpr const static size_t fractionalReload = 0x308;
		constexpr const static size_t aimSway = 0x31c;
		constexpr const static size_t aimSwaySpeed = 0x320;
		constexpr const static size_t recoil = 0x328;
		constexpr const static size_t aimconeCurve = 0x330;
		constexpr const static size_t aimCone = 0x338;
		constexpr const static size_t cachedModHash = 0x38c;
		constexpr const static size_t sightAimConeScale = 0x390;
		constexpr const static size_t sightAimConeOffset = 0x394;
		constexpr const static size_t hipAimConeScale = 0x398;
		constexpr const static size_t hipAimConeOffset = 0x39c;

		// Functions
		constexpr const static size_t LaunchProjectile = 0x3060fc0;
		constexpr const static size_t LaunchProjectileClientSide = 0x303d030;
		constexpr const static size_t ScaleRepeatDelay = 0x304c960;
		constexpr const static size_t GetAimCone = 0x303a350;
		constexpr const static size_t GetAimCone_vtableoff = 0x36b8;
		constexpr const static size_t UpdateAmmoDisplay = 0x3036db0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3668;
	}

	// obf name: ::%bd37337c13f7b8ece52ef90c4b25d157f1479f5f
	#define BaseProjectile_Static_ClassName "BaseProjectile/%bd37337c13f7b8ece52ef90c4b25d157f1479f5f"
	#define BaseProjectile_Static_ClassNameShort "%bd37337c13f7b8ece52ef90c4b25d157f1479f5f"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x0;

		// Functions
		constexpr const static size_t cctor = 0x30d5340;
	}

	// obf name: ::%d222e03def5436e986577686f2554034b848080d
	#define HitTest_ClassName "%d222e03def5436e986577686f2554034b848080d"
	#define HitTest_ClassNameShort "%d222e03def5436e986577686f2554034b848080d"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xd4;
		constexpr const static size_t AttackRay = 0xb8;
		constexpr const static size_t RayHit = 0x18;
		constexpr const static size_t damageProperties = 0x60;
		constexpr const static size_t gameObject = 0x48;
		constexpr const static size_t collider = 0x58;
		constexpr const static size_t ignoredTypes = 0x90;
		constexpr const static size_t HitTransform = 0x10;
		constexpr const static size_t HitPart = 0x78;
		constexpr const static size_t HitMaterial = 0xa0;
		constexpr const static size_t DidHit = 0xac;
		constexpr const static size_t MaxDistance = 0x74;
		constexpr const static size_t HitNormal = 0x68;
		constexpr const static size_t HitPoint = 0x80;
		constexpr const static size_t ignoreEntity = 0x50;
		constexpr const static size_t HitEntity = 0xb0;
	}

	// obf name: ::%a57a294cf6b2f69592a5f10cef17864d02ebcaa4
	#define GameTrace_ClassName "%a57a294cf6b2f69592a5f10cef17864d02ebcaa4"
	#define GameTrace_ClassNameShort "%a57a294cf6b2f69592a5f10cef17864d02ebcaa4"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x5e60810;
	}

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2b8;
		constexpr const static size_t maxDistance = 0x2d0;
		constexpr const static size_t gathering = 0x308;

		// Functions
		constexpr const static size_t ProcessAttack = 0x28b1d00;
		constexpr const static size_t DoThrow = 0x28af370;
	}

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t strikeRecoil = 0x3e0;
		constexpr const static size_t _didSparkThisFrame = 0x3e8;
	}

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x3f0;
	}

	// obf name: ::%b36d4e6abaad6a95f19de505bf00a208580cb8d4
	#define ItemContainer_ClassName "%b36d4e6abaad6a95f19de505bf00a208580cb8d4"
	#define ItemContainer_ClassNameShort "%b36d4e6abaad6a95f19de505bf00a208580cb8d4"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x40;
		constexpr const static size_t itemList = 0x18;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x33d0080;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x28;
		constexpr const static size_t containerBelt = 0x38;
		constexpr const static size_t containerMain = 0x58;

		// Functions
		constexpr const static size_t Initialize = 0x5e79130;
		constexpr const static size_t FindItemsByItemID = 0x5e7ce00;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x2ada570;
		constexpr const static size_t get_rotation = 0x2ae6790;
		constexpr const static size_t HeadForward = 0x2af96a0;
	}

	// obf name: ::%85f41814b76fe764dad2e5c6ee1db8ab378b958c
	#define PlayerEyes_Static_ClassName "PlayerEyes/%85f41814b76fe764dad2e5c6ee1db8ab378b958c"
	#define PlayerEyes_Static_ClassNameShort "%85f41814b76fe764dad2e5c6ee1db8ab378b958c"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x160;
	}

	// obf name: ::%8217068a15d3ca84e8c93c6392908ab41afc5f24
	#define PlayerBelt_ClassName "%8217068a15d3ca84e8c93c6392908ab41afc5f24"
	#define PlayerBelt_ClassNameShort "%8217068a15d3ca84e8c93c6392908ab41afc5f24"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x2a04f40;
		constexpr const static size_t GetActiveItem = 0x2a0dcf0;
	}

	// obf name: ::%82d5a6bf96440fc74654a724bdfcbab851deec9f
	#define LocalPlayer_ClassName "%82d5a6bf96440fc74654a724bdfcbab851deec9f"
	#define LocalPlayer_ClassNameShort "%82d5a6bf96440fc74654a724bdfcbab851deec9f"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x333b220;
		constexpr const static size_t MoveItem = 0x33485d0;
		constexpr const static size_t get_Entity = 0x33374a0;
	}

	// obf name: ::%f0b97e8ff74ef0aba28b86084f4a865e1d2abad9
	#define LocalPlayer_Static_ClassName "%82d5a6bf96440fc74654a724bdfcbab851deec9f/%f0b97e8ff74ef0aba28b86084f4a865e1d2abad9"
	#define LocalPlayer_Static_ClassNameShort "%f0b97e8ff74ef0aba28b86084f4a865e1d2abad9"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x270;
	}

	// obf name: ::%7c16c6a3a9b830c749927d2e6706c7ad85e357c3
	#define BasePlayer_Static_ClassName "BasePlayer/%7c16c6a3a9b830c749927d2e6706c7ad85e357c3"
	#define BasePlayer_Static_ClassNameShort "%7c16c6a3a9b830c749927d2e6706c7ad85e357c3"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1040;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x3e0;
		constexpr const static size_t input = 0x4d8;
		constexpr const static size_t movement = 0x630;
		constexpr const static size_t currentTeam = 0x3f8;
		constexpr const static size_t clActiveItem = 0x438;
		constexpr const static size_t modelState = 0x3c0;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x568;
		constexpr const static size_t playerRigidbody = 0x3a8;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t inventory = 0x270;
		constexpr const static size_t _displayName = 0x2a8;
		constexpr const static size_t _lookingAt = 0x2a0;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x500;
		constexpr const static size_t mounted = 0x478;
		constexpr const static size_t Belt = 0x3d8;
		constexpr const static size_t _lookingAtEntity = 0x428;

		// Functions
		constexpr const static size_t ChatMessage = 0x2482e20;
		constexpr const static size_t IsOnGround = 0x2313f20;
		constexpr const static size_t GetHeldItemID = 0x2323eb0;
		constexpr const static size_t GetSpeed = 0x2324750;
		constexpr const static size_t CanBuild = 0x236df50;
		constexpr const static size_t SendClientTick = 0x23e1170;
		constexpr const static size_t ClientInput = 0x2424420;
		constexpr const static size_t ClientInput_vtableoff = 0x36e8;
		constexpr const static size_t MaxHealth = 0x2494d40;
		constexpr const static size_t MaxHealth_vtableoff = 0xbc8;
	}

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
	}

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t gravityMultiplierSwimming = 0x90;
		constexpr const static size_t capsule = 0xa8;
		constexpr const static size_t ladder = 0xb8;
		constexpr const static size_t groundTime = 0xc8;
		constexpr const static size_t modify = 0x188;

		// Functions
		constexpr const static size_t ClientInput = 0x13a0c80;
		constexpr const static size_t ClientInput_vtableoff = 0x298;
		constexpr const static size_t DoFixedUpdate = 0x1387cf0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x348;
	}

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x330;
		constexpr const static size_t cachedProtectedMinutes = 0x338;
	}

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x190;
		constexpr const static size_t item = 0x198;
	}

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x348;
	}

	namespace ProjectileWeaponMod {

		// Offsets
		constexpr const static size_t projectileVelocity = 0x1b0;
		constexpr const static size_t recoil = 0x1ec;
	}

	// obf name: ::%f8e936eab4808009d316a98635e19464a0b6f1d6
	#define ConsoleSystem_ClassName "%f8e936eab4808009d316a98635e19464a0b6f1d6"
	#define ConsoleSystem_ClassNameShort "%f8e936eab4808009d316a98635e19464a0b6f1d6"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x765c920;
	}

	// obf name: ::%f7b1eb504ea1818d31c5abf57417c1a48ff5f8a8
	#define ConsoleSystem_Option_ClassName "%f8e936eab4808009d316a98635e19464a0b6f1d6/%f7b1eb504ea1818d31c5abf57417c1a48ff5f8a8"
	#define ConsoleSystem_Option_ClassNameShort "%f7b1eb504ea1818d31c5abf57417c1a48ff5f8a8"

	namespace ConsoleSystem_Option {

		// Offsets
	}

	// obf name: ::%1e66109f1997acdbec3a6984dea1361926b05ad6
	#define ConsoleSystem_Command_ClassName "%f8e936eab4808009d316a98635e19464a0b6f1d6/%1e66109f1997acdbec3a6984dea1361926b05ad6"
	#define ConsoleSystem_Command_ClassNameShort "%1e66109f1997acdbec3a6984dea1361926b05ad6"

	namespace ConsoleSystem_Command {

		// Offsets
		constexpr const static size_t AllowRunFromServer = 0x0;
	}

	// obf name: ::%f5e00913446b56690bb3f9df0129662d97b5582c
	#define ConsoleSystem_Arg_ClassName "%f8e936eab4808009d316a98635e19464a0b6f1d6/%f5e00913446b56690bb3f9df0129662d97b5582c"
	#define ConsoleSystem_Arg_ClassNameShort "%f5e00913446b56690bb3f9df0129662d97b5582c"

	// obf name: ::%ede5322bb63750b1a34820ca29fe1e84f03aacd7
	#define Facepunch_Network_SteamNetworking_ClassName "%ede5322bb63750b1a34820ca29fe1e84f03aacd7"
	#define Facepunch_Network_SteamNetworking_ClassNameShort "%ede5322bb63750b1a34820ca29fe1e84f03aacd7"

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
		constexpr const static size_t mainCamera = 0x88;
		constexpr const static size_t mainCameraTransform = 0x80;

		// Functions
		constexpr const static size_t Update = 0x5d2f110;
		constexpr const static size_t Trace = 0x5d233c0;
	}

	// obf name: ::%52d7e2c1a7c805267678635327fc48ca5723f0ab
	#define PlayerTick_ClassName "%52d7e2c1a7c805267678635327fc48ca5723f0ab"
	#define PlayerTick_ClassNameShort "%52d7e2c1a7c805267678635327fc48ca5723f0ab"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x40;
		constexpr const static size_t modelState = 0x20;
		constexpr const static size_t activeItem = 0x58;
		constexpr const static size_t parentID = 0x50;
		constexpr const static size_t position = 0x10;
		constexpr const static size_t eyePos = 0x2c;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0xa1c6c10;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x288;
	}

	// obf name: ::%7b01febdef56e3956fa935a85c6b0a8de8b2ea2d
	#define InputMessage_ClassName "%7b01febdef56e3956fa935a85c6b0a8de8b2ea2d"
	#define InputMessage_ClassNameShort "%7b01febdef56e3956fa935a85c6b0a8de8b2ea2d"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x2c;
		constexpr const static size_t aimAngles = 0x10;
		constexpr const static size_t mouseDelta = 0x1c;
	}

	// obf name: ::%487bfd8f31567ce17b73da14e635bc646f1d5023
	#define InputState_ClassName "%487bfd8f31567ce17b73da14e635bc646f1d5023"
	#define InputState_ClassNameShort "%487bfd8f31567ce17b73da14e635bc646f1d5023"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x20;
		constexpr const static size_t previous = 0x10;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%62ebb4c40f8c1022297030b3f1967297743eb4c5
	#define ModelState_ClassName "%62ebb4c40f8c1022297030b3f1967297743eb4c5"
	#define ModelState_ClassNameShort "%62ebb4c40f8c1022297030b3f1967297743eb4c5"

	namespace ModelState {

		// Offsets
		constexpr const static size_t waterLevel = 0x38;
		constexpr const static size_t flags = 0x60;
		constexpr const static size_t lookDir = 0x10;
	}

	// obf name: ::%21a741e74b2bae5526a3e602942f776320255c71
	#define Item_ClassName "%21a741e74b2bae5526a3e602942f776320255c71"
	#define Item_ClassNameShort "%21a741e74b2bae5526a3e602942f776320255c71"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x98;
		constexpr const static size_t uid = 0xb0;
		constexpr const static size_t parent = 0xa0;
		constexpr const static size_t contents = 0xc8;
		constexpr const static size_t worldEnt = 0x28;
		constexpr const static size_t heldEntity = 0x48;
	}

	// obf name: ::%d3fa143b8f061c8ddaec345ae5873c7b5ac431f0
	#define WaterLevel_ClassName "%d3fa143b8f061c8ddaec345ae5873c7b5ac431f0"
	#define WaterLevel_ClassNameShort "%d3fa143b8f061c8ddaec345ae5873c7b5ac431f0"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x1c64420;
		constexpr const static size_t GetWaterLevel = 0x1c69320;
	}

	// obf name: ::%9fe4f3cea64de769e9f875d24c0fd6161ca7a28b
	#define ConVar_Graphics_Static_ClassName "%34bf2fe1aa6dfd16086339a7ac440d4337a192ba/%9fe4f3cea64de769e9f875d24c0fd6161ca7a28b"
	#define ConVar_Graphics_Static_ClassNameShort "%9fe4f3cea64de769e9f875d24c0fd6161ca7a28b"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0xb8;

		// Functions
		constexpr const static size_t _fov_getter = 0x6447aa0;
		constexpr const static size_t _fov_setter = 0x6466c80;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x240;
		constexpr const static size_t currentBobber = 0x248;
		constexpr const static size_t clientStrainAmountNormalised = 0x2b0;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x2c0a1b0;
		constexpr const static size_t EvaluateFishingPosition = 0x2c1e6e0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x248;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x1db8880;
	}

	// obf name: ::%72e14cc08c080feec275e4130bf39a928ca79c15
	#define GameManager_ClassName "%72e14cc08c080feec275e4130bf39a928ca79c15"
	#define GameManager_ClassNameShort "%72e14cc08c080feec275e4130bf39a928ca79c15"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x17afce0;
	}

	// obf name: ::%96c7c0177f36e9351ee89c70d265ef80bcd97351
	#define GameManager_Static_ClassName "%72e14cc08c080feec275e4130bf39a928ca79c15/%96c7c0177f36e9351ee89c70d265ef80bcd97351"
	#define GameManager_Static_ClassNameShort "%96c7c0177f36e9351ee89c70d265ef80bcd97351"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x38;
	}

	// obf name: ::%e8fb9376f41fbeae79a1442bff7c5a778477ef19
	#define PrefabPoolCollection_ClassName "%e8fb9376f41fbeae79a1442bff7c5a778477ef19"
	#define PrefabPoolCollection_ClassNameShort "%e8fb9376f41fbeae79a1442bff7c5a778477ef19"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%a2ff610b6ee557c9b3f5aaff3fc22ab90b3df516
	#define PrefabPool_ClassName "%a2ff610b6ee557c9b3f5aaff3fc22ab90b3df516"
	#define PrefabPool_ClassNameShort "%a2ff610b6ee557c9b3f5aaff3fc22ab90b3df516"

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
	}

	namespace Projectile {

		// Offsets
		constexpr const static size_t initialVelocity = 0x20;
		constexpr const static size_t drag = 0x2c;
		constexpr const static size_t gravityModifier = 0x30;
		constexpr const static size_t thickness = 0x34;
		constexpr const static size_t initialDistance = 0x38;
		constexpr const static size_t swimScale = 0xbc;
		constexpr const static size_t swimSpeed = 0xc8;
		constexpr const static size_t owner = 0x1a8;
		constexpr const static size_t sourceProjectilePrefab = 0xe0;
		constexpr const static size_t mod = 0xd8;
		constexpr const static size_t hitTest = 0x1a0;
		constexpr const static size_t launchTime = 0x144;
		constexpr const static size_t currentVelocity = 0x124;
		constexpr const static size_t currentPosition = 0x130;
		constexpr const static size_t maxDistance = 0x108;
		constexpr const static size_t traveledDistance = 0x13c;
		constexpr const static size_t traveledTime = 0x140;
		constexpr const static size_t previousTraveledTime = 0x16c;
		constexpr const static size_t sentPosition = 0x148;
		constexpr const static size_t previousPosition = 0x154;
		constexpr const static size_t previousVelocity = 0x160;
		constexpr const static size_t integrity = 0x104;

		// Functions
		constexpr const static size_t CalculateEffectScale = 0x5028cf0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x318;
		constexpr const static size_t SetEffectScale = 0x503f6d0;
		constexpr const static size_t UpdateVelocity = 0x5030f20;
		constexpr const static size_t Retire = 0x503d5d0;
		constexpr const static size_t DoHit = 0x5036980;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%f9d7e2b47637ffcb8b502c6d4ce2b3f3d04f162a
	#define CraftingQueue_Static_ClassName "CraftingQueue/%f9d7e2b47637ffcb8b502c6d4ce2b3f3d04f162a"
	#define CraftingQueue_Static_ClassNameShort "%f9d7e2b47637ffcb8b502c6d4ce2b3f3d04f162a"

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
		constexpr const static size_t OnDeploy = 0x3bb4950;
	}

	// obf name: ::%e546a12201236b26c509634705a46105068f1445
	#define PunchEntry_ClassName "HeldEntity/%e546a12201236b26c509634705a46105068f1445"
	#define PunchEntry_ClassNameShort "%e546a12201236b26c509634705a46105068f1445"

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
		constexpr const static size_t model = 0x88;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x24a8ca0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2d8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x5675b80;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t _Terrain = 0x168;
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x5d0;
		constexpr const static size_t HeightMap = 0x758;
		constexpr const static size_t SplatMap = 0x4b8;
		constexpr const static size_t TopologyMap = 0x668;
		constexpr const static size_t Texturing = 0x4e8;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x875f0000;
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
		constexpr const static size_t shoreVectors = 0x90;
	}

	// obf name: ::%5466683f8a56467600f80bfb7f1cd6db86d7fedb
	#define World_Static_ClassName "%bd8df15db46a2e7c2c5dd63effa7a0e0ba4209d2/%5466683f8a56467600f80bfb7f1cd6db86d7fedb"
	#define World_Static_ClassNameShort "%5466683f8a56467600f80bfb7f1cd6db86d7fedb"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x128;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x57b3150;
	}

	// obf name: ::%0667d3880c11d36fab9b70f809f1aaf60d675a35
	#define ItemIcon_Static_ClassName "ItemIcon/%0667d3880c11d36fab9b70f809f1aaf60d675a35"
	#define ItemIcon_Static_ClassNameShort "%0667d3880c11d36fab9b70f809f1aaf60d675a35"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x38;
	}

	// obf name: ::%d30ab508eecc71309d3e11261c2fc9e100e72478
	#define Effect_ClassName "%d30ab508eecc71309d3e11261c2fc9e100e72478"
	#define Effect_ClassNameShort "%d30ab508eecc71309d3e11261c2fc9e100e72478"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x90;
		constexpr const static size_t worldPos = 0x70;
	}

	// obf name: ::%bec6eba0e20ec255ef11e4a1aecb27fdeefc8b22
	#define EffectNetwork_ClassName "%bec6eba0e20ec255ef11e4a1aecb27fdeefc8b22"
	#define EffectNetwork_ClassNameShort "%bec6eba0e20ec255ef11e4a1aecb27fdeefc8b22"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%111d5a58305d53f411780455e5cde524859ce18a
	#define EffectNetwork_Static_ClassName "%bec6eba0e20ec255ef11e4a1aecb27fdeefc8b22/%111d5a58305d53f411780455e5cde524859ce18a"
	#define EffectNetwork_Static_ClassNameShort "%111d5a58305d53f411780455e5cde524859ce18a"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x30;

		// Functions
		constexpr const static size_t cctor = 0xe081a0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2a8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x15143a0;
		constexpr const static size_t HasUpgradePrivilege = 0x151c010;
		constexpr const static size_t CanAffordUpgrade = 0x153f740;
	}

	// obf name: ::%943cdcc3f2c23c43f88a48fb284642f707e63602
	#define GameObjectEx_ClassName "%943cdcc3f2c23c43f88a48fb284642f707e63602"
	#define GameObjectEx_ClassNameShort "%943cdcc3f2c23c43f88a48fb284642f707e63602"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x3e484a0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x537adb0;
	}

	// obf name: ::%b3215da8f906b09bc481770856270f0abbeff416
	#define BaseScreenShake_Static_ClassName "BaseScreenShake/%b3215da8f906b09bc481770856270f0abbeff416"
	#define BaseScreenShake_Static_ClassNameShort "%b3215da8f906b09bc481770856270f0abbeff416"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x10;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x40;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%6c0f257e9877c3bd131c4c60818dc5ad4fe059a3
	#define StringPool_ClassName "%6c0f257e9877c3bd131c4c60818dc5ad4fe059a3"
	#define StringPool_ClassNameShort "%6c0f257e9877c3bd131c4c60818dc5ad4fe059a3"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x168;

		// Functions
		constexpr const static size_t Get = 0x12bddc0;
	}

	// obf name: ::%4be8f51af0308287e1d4076f8a0cc30911e76396
	#define Network_Networkable_ClassName "%4be8f51af0308287e1d4076f8a0cc30911e76396"
	#define Network_Networkable_ClassNameShort "%4be8f51af0308287e1d4076f8a0cc30911e76396"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x40;
	}

	// obf name: ::%654bf02fe830c4e2bf7c1a2f254ecd92b327955b
	#define Network_Net_ClassName "%654bf02fe830c4e2bf7c1a2f254ecd92b327955b"
	#define Network_Net_ClassNameShort "%654bf02fe830c4e2bf7c1a2f254ecd92b327955b"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x28;
	}

	// obf name: ::%13911f76998b286850667a74454265a19178f2c3
	#define Network_Client_ClassName "%13911f76998b286850667a74454265a19178f2c3"
	#define Network_Client_ClassNameShort "%13911f76998b286850667a74454265a19178f2c3"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0x100;
		constexpr const static size_t ConnectedAddress = 0xd8;
	}

	// obf name: ::%7338261beaac1edb4fcbd5b574aeadee96a53d91
	#define Network_BaseNetwork_ClassName "%7338261beaac1edb4fcbd5b574aeadee96a53d91"
	#define Network_BaseNetwork_ClassNameShort "%7338261beaac1edb4fcbd5b574aeadee96a53d91"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x77339b0;
	}

	// obf name: ::%8a9c3e015c3479d3148897f580992423a9998623
	#define Network_SendInfo_ClassName "%8a9c3e015c3479d3148897f580992423a9998623"
	#define Network_SendInfo_ClassNameShort "%8a9c3e015c3479d3148897f580992423a9998623"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%a9f6f901eccef80af63f9e8d0c2319ef8d09cf12
	#define Network_Message_ClassName "%a9f6f901eccef80af63f9e8d0c2319ef8d09cf12"
	#define Network_Message_ClassNameShort "%a9f6f901eccef80af63f9e8d0c2319ef8d09cf12"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%615b92a7f581d092e25dd824ede1bacfe3441008
	#define Network_NetRead_ClassName "%615b92a7f581d092e25dd824ede1bacfe3441008"
	#define Network_NetRead_ClassNameShort "%615b92a7f581d092e25dd824ede1bacfe3441008"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x38;
	}

	// obf name: ::%3f21604a3173916fb87583934ddc6928ca60eac4
	#define Network_NetWrite_ClassName "%3f21604a3173916fb87583934ddc6928ca60eac4"
	#define Network_NetWrite_ClassNameShort "%3f21604a3173916fb87583934ddc6928ca60eac4"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x48;

		// Functions
		constexpr const static size_t UInt8 = 0x7704ba0;
		constexpr const static size_t UInt32 = 0x7708dd0;
		constexpr const static size_t UInt64 = 0x770a010;
		constexpr const static size_t String = 0x770a250;
		constexpr const static size_t Send = 0x7706050;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x32e03d0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x2fba2f0;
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
		constexpr const static size_t get_Instance = 0xb68650;
	}

	// obf name: ::%d2fdae7a9022ef1d5b874673433a744a03e1b1a8
	#define TOD_Sky_Static_ClassName "TOD_Sky/%d2fdae7a9022ef1d5b874673433a744a03e1b1a8"
	#define TOD_Sky_Static_ClassNameShort "%d2fdae7a9022ef1d5b874673433a744a03e1b1a8"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x18;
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
		constexpr const static size_t Get = 0x4dff500;
	}

	// obf name: ::Phrase
	#define Translate_Phrase_ClassName "%bc23a8be777a4902218e23797e8f8f78b1433451/Phrase"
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
		constexpr const static size_t InstanceList = 0x20;
	}

	// obf name: ::%e0d9851657b67a8155b8c8cc65137073516e0ecf
	#define ListHashSet_ClassName "%e0d9851657b67a8155b8c8cc65137073516e0ecf<UIChat>"
	#define ListHashSet_ClassNameShort "%e0d9851657b67a8155b8c8cc65137073516e0ecf"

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

	// obf name: ::%f9570f096043c7b47846b78b63abf8a5ce0424ca
	#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%f9570f096043c7b47846b78b63abf8a5ce0424ca"
	#define CameraUpdateHook_Static_ClassNameShort "%f9570f096043c7b47846b78b63abf8a5ce0424ca"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0xe0;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x4e36270;
	}

	// obf name: ::%6d053ce50d29c1ebb057cbd170cba2a4d65e7218
	#define AimConeUtil_ClassName "%6d053ce50d29c1ebb057cbd170cba2a4d65e7218"
	#define AimConeUtil_ClassNameShort "%6d053ce50d29c1ebb057cbd170cba2a4d65e7218"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x5d6d410;
	}

	// obf name: ::%4fa60e03741fb9c4a3c81380c0ba7760453ed8d7
	#define Buttons_ConButton_ClassName "%b2867ea6bea8e69a96e177a333607a59e2ca8dba/%4fa60e03741fb9c4a3c81380c0ba7760453ed8d7"
	#define Buttons_ConButton_ClassNameShort "%4fa60e03741fb9c4a3c81380c0ba7760453ed8d7"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%e302232f99c3fb86d520a9659bbc845279882bbb
	#define Buttons_Static_ClassName "%b2867ea6bea8e69a96e177a333607a59e2ca8dba/%e302232f99c3fb86d520a9659bbc845279882bbb"
	#define Buttons_Static_ClassNameShort "%e302232f99c3fb86d520a9659bbc845279882bbb"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x9c8;
		constexpr const static size_t Attack = 0xcf0;
		constexpr const static size_t Attack2 = 0x250;
		constexpr const static size_t Forward = 0x510;
		constexpr const static size_t Backward = 0xd18;
		constexpr const static size_t Right = 0x740;
		constexpr const static size_t Left = 0x408;
		constexpr const static size_t Sprint = 0x5a8;

		// Functions
		constexpr const static size_t Pets_setter = 0x6446900;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2a0;
		constexpr const static size_t position = 0x1d0;
		constexpr const static size_t newVelocity = 0x1f4;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x50;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t canWieldItems = 0x260;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x8;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3d8;
		constexpr const static size_t wasAiming = 0x3e8;
	}

	// obf name: ::%51a1156a9060802a64803046be2d17ab49140b34
	#define ConVar_Admin_Static_ClassName "%0173900462f44a91c2db6e573ff9c52f8ebeeb1a/%51a1156a9060802a64803046be2d17ab49140b34"
	#define ConVar_Admin_Static_ClassNameShort "%51a1156a9060802a64803046be2d17ab49140b34"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0xfc;

		// Functions
		constexpr const static size_t admintime_getter = 0x645ef30;
		constexpr const static size_t admintime_setter = 0x64634a0;
	}

	// obf name: ::%c0c95bddc9f11bbf22661bf4117a1c471c300e99
	#define ConVar_Player_Static_ClassName "%a83e1ff42bb253fd23125e5e2f5d314c2aa8e493/%c0c95bddc9f11bbf22661bf4117a1c471c300e99"
	#define ConVar_Player_Static_ClassNameShort "%c0c95bddc9f11bbf22661bf4117a1c471c300e99"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x130;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x645a2d0;
		constexpr const static size_t clientTickRate_setter = 0x643de80;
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
		constexpr const static size_t IsAuthed = 0x3ab6410;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x2b780a0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x2b499a0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x4685470;
		constexpr const static size_t Load_vtableoff = 0x988;
	}

	// obf name: ::%1d9795f1ef88dbecb3a3b142b56f8f5bfbc0e8b8
	#define ItemManager_Static_ClassName "%751888a04f35b479d9ec9fcd65d7161c292a1bb7/%1d9795f1ef88dbecb3a3b142b56f8f5bfbc0e8b8"
	#define ItemManager_Static_ClassNameShort "%1d9795f1ef88dbecb3a3b142b56f8f5bfbc0e8b8"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x208;
		constexpr const static size_t itemDictionary = 0x50;
		constexpr const static size_t itemDictionaryByName = 0x1e0;
	}
}
