#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67e6d09b;
		constexpr const static size_t gc_handles = 0xbf772c0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbcc8778;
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
		constexpr const static size_t ctor = 0x9ee3190;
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
		constexpr const static size_t ctor = 0x9efb1b0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f3bd40;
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
		constexpr const static size_t ctor = 0x9f1e540;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9f1e790;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9eebdd0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9eebb00;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f508e0;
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
		constexpr const static size_t children = 0x38;
	}

	// obf name: ::%4ef89cefc33d3b41f2f1f56753c6da28335814a4
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%4ef89cefc33d3b41f2f1f56753c6da28335814a4"
#define BaseNetworkable_Static_ClassNameShort "%4ef89cefc33d3b41f2f1f56753c6da28335814a4"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x18;
	}

	// obf name: ::%263acdf31df72fb705179839814b4785c2f00f90
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%263acdf31df72fb705179839814b4785c2f00f90"
#define BaseNetworkable_EntityRealm_ClassNameShort "%263acdf31df72fb705179839814b4785c2f00f90"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x43558a0;
	}

	// obf name: ::%05373166ecb074f78fecc6426aedcb71ac1f92ef
#define System_ListDictionary_ClassName "%05373166ecb074f78fecc6426aedcb71ac1f92ef<%c53e3af5ee62941e17745171a3c87dde1f230c9f,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%05373166ecb074f78fecc6426aedcb71ac1f92ef"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x6379c70;
		constexpr const static size_t TryGetValue_methodinfo = 0xbc91c00;
	}

	// obf name: ::%132c539df82bb88439e7cab4a05526a50dccb828
#define System_BufferList_ClassName "%132c539df82bb88439e7cab4a05526a50dccb828<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%132c539df82bb88439e7cab4a05526a50dccb828"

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
		constexpr const static size_t Instance = 0x8;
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
		constexpr const static size_t positionLerp = 0x160;

		// Functions
		constexpr const static size_t ServerRPC = 0x4b73330;
		constexpr const static size_t FindBone = 0x4b69140;
		constexpr const static size_t GetWorldVelocity = 0x4b86650;
		constexpr const static size_t GetParentVelocity = 0x4b85290;
	}

	// obf name: ::%c6be868279df30236e5c89d2edf3a774766abaf6
#define PositionLerp_ClassName "%c6be868279df30236e5c89d2edf3a774766abaf6"
#define PositionLerp_ClassNameShort "%c6be868279df30236e5c89d2edf3a774766abaf6"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x38;
	}

	// obf name: ::%635db9d81863e56fa0c11ab6d17110a94e37e644
#define Interpolator_ClassName "%635db9d81863e56fa0c11ab6d17110a94e37e644<%8c6464e80762bff68d97984e01a179312a5cb174>"
#define Interpolator_ClassNameShort "%635db9d81863e56fa0c11ab6d17110a94e37e644"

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
		constexpr const static size_t ItemModWearable = 0x160;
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
		constexpr const static size_t SpectatorNotifyTick = 0x1d3d5f0;
		constexpr const static size_t StartAttackCooldown = 0x1d3f210;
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
		constexpr const static size_t LaunchProjectile = 0x2b74070;
		constexpr const static size_t LaunchProjectileClientSide = 0x2b72b90;
		constexpr const static size_t ScaleRepeatDelay = 0x2b791f0;
		constexpr const static size_t GetAimCone = 0x2b779b0;
		constexpr const static size_t GetAimCone_vtableoff = 0x37f8;
		constexpr const static size_t UpdateAmmoDisplay = 0x2b76380;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3798;
	}

	// obf name: ::%978ea2706b61b5d6e54e0e3151338096d115908d
#define BaseProjectile_Static_ClassName "BaseProjectile/%978ea2706b61b5d6e54e0e3151338096d115908d"
#define BaseProjectile_Static_ClassNameShort "%978ea2706b61b5d6e54e0e3151338096d115908d"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x48;

		// Functions
		constexpr const static size_t cctor = 0x2ba6eb0;
	}

	// obf name: ::%f6c24832a07099764ab29c27075ec9a449fc23c2
#define HitTest_ClassName "%f6c24832a07099764ab29c27075ec9a449fc23c2"
#define HitTest_ClassNameShort "%f6c24832a07099764ab29c27075ec9a449fc23c2"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xc0;
		constexpr const static size_t AttackRay = 0x40;
		constexpr const static size_t RayHit = 0x68;
		constexpr const static size_t damageProperties = 0x20;
		constexpr const static size_t gameObject = 0x38;
		constexpr const static size_t collider = 0x60;
		constexpr const static size_t ignoredTypes = 0x18;
		constexpr const static size_t HitTransform = 0x98;
		constexpr const static size_t HitPart = 0xc8;
		constexpr const static size_t HitMaterial = 0x30;
		constexpr const static size_t DidHit = 0xc4;
		constexpr const static size_t MaxDistance = 0x10;
		constexpr const static size_t HitNormal = 0xa0;
		constexpr const static size_t HitPoint = 0xac;
		constexpr const static size_t HitEntity = 0x28;
		constexpr const static size_t ignoreEntity = 0xb8;
	}

	// obf name: ::%007e2d52301f050715371b6f971d64bb33a73a37
#define GameTrace_ClassName "%007e2d52301f050715371b6f971d64bb33a73a37"
#define GameTrace_ClassNameShort "%007e2d52301f050715371b6f971d64bb33a73a37"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x38f9ff0;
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
		constexpr const static size_t ProcessAttack = 0x44a6930;
		constexpr const static size_t DoThrow = 0x44a4a30;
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
		constexpr const static size_t GetStringBonusScale = 0x32b0fb0;
	}

	// obf name: ::%21199dda0c0d5ff441112ee06b6ca86fc92c8638
#define ItemContainer_ClassName "%21199dda0c0d5ff441112ee06b6ca86fc92c8638"
#define ItemContainer_ClassNameShort "%21199dda0c0d5ff441112ee06b6ca86fc92c8638"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x18;
		constexpr const static size_t itemList = 0x20;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x28622a0;
		constexpr const static size_t GetSlot = 0x284c590;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x38;
		constexpr const static size_t containerWear = 0x58;
		constexpr const static size_t containerBelt = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x3638030;
		constexpr const static size_t FindItemsByItemID = 0x3635420;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x13e9440;
		constexpr const static size_t get_rotation = 0x13d6d90;
		constexpr const static size_t set_rotation = 0x13d4930;
		constexpr const static size_t HeadForward = 0x13d4140;
	}

	// obf name: ::%0ae94f3391e1a11aecda01de7117a51fd765c47b
#define PlayerEyes_Static_ClassName "PlayerEyes/%0ae94f3391e1a11aecda01de7117a51fd765c47b"
#define PlayerEyes_Static_ClassNameShort "%0ae94f3391e1a11aecda01de7117a51fd765c47b"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xac;
	}

	// obf name: ::%fa4ab24e3a9f25917ec3f6155621a6941dd54dff
#define PlayerBelt_ClassName "%fa4ab24e3a9f25917ec3f6155621a6941dd54dff"
#define PlayerBelt_ClassNameShort "%fa4ab24e3a9f25917ec3f6155621a6941dd54dff"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x1184620;
		constexpr const static size_t GetActiveItem = 0x1186ba0;
	}

	// obf name: ::%bd0ecff5719006b80a938dfc6b40ec1be433aea5
#define LocalPlayer_ClassName "%bd0ecff5719006b80a938dfc6b40ec1be433aea5"
#define LocalPlayer_ClassNameShort "%bd0ecff5719006b80a938dfc6b40ec1be433aea5"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x4524fb0;
		constexpr const static size_t MoveItem = 0x452c6f0;
		constexpr const static size_t get_Entity = 0x4526740;
	}

	// obf name: ::%998cebc9789886bddbf941a410da36624eaf1bf1
#define LocalPlayer_Static_ClassName "%bd0ecff5719006b80a938dfc6b40ec1be433aea5/%998cebc9789886bddbf941a410da36624eaf1bf1"
#define LocalPlayer_Static_ClassNameShort "%998cebc9789886bddbf941a410da36624eaf1bf1"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x310;
	}

	// obf name: ::%67433e6eec81eff532186ce24cdbdb69996315c1
#define BasePlayer_Static_ClassName "BasePlayer/%67433e6eec81eff532186ce24cdbdb69996315c1"
#define BasePlayer_Static_ClassNameShort "%67433e6eec81eff532186ce24cdbdb69996315c1"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xf10;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x4c8;
		constexpr const static size_t input = 0x298;
		constexpr const static size_t movement = 0x318;
		constexpr const static size_t currentTeam = 0x410;
		constexpr const static size_t clActiveItem = 0x440;
		constexpr const static size_t modelState = 0x418;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x258;
		constexpr const static size_t playerRigidbody = 0x4b0;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t UserIDString = 0x250;
		constexpr const static size_t inventory = 0x2e8;
		constexpr const static size_t _displayName = 0x300;
		constexpr const static size_t _lookingAt = 0x630;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x2c0;
		constexpr const static size_t mounted = 0x480;
		constexpr const static size_t Belt = 0x548;
		constexpr const static size_t _lookingAtEntity = 0x290;
		constexpr const static size_t currentGesture = 0x2a0;
		constexpr const static size_t weaponMoveSpeedScale = 0x610;
		constexpr const static size_t clothingBlocksAiming = 0x614;
		constexpr const static size_t clothingMoveSpeedReduction = 0x618;
		constexpr const static size_t clothingWaterSpeedBonus = 0x61c;
		constexpr const static size_t equippingBlocked = 0x624;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x1d980f0;
		constexpr const static size_t Menu_AssistPlayer = 0x1db8cb0;
		constexpr const static size_t OnViewModeChanged = 0x1e38060;
		constexpr const static size_t ChatMessage = 0x1e87470;
		constexpr const static size_t IsOnGround = 0x1d52150;
		constexpr const static size_t GetSpeed = 0x1e4c7a0;
		constexpr const static size_t SendProjectileUpdate = 0x1d54ca0;
		constexpr const static size_t SendProjectileAttack = 0x1dd56b0;
		constexpr const static size_t CanBuild = 0x1d8ab40;
		constexpr const static size_t GetMounted = 0x1e96d50;
		constexpr const static size_t GetHeldEntity = 0x1deb1b0;
		constexpr const static size_t get_inventory = 0x1d62740;
		constexpr const static size_t get_eyes = 0x1e2c3e0;
		constexpr const static size_t SendClientTick = 0x1d5bed0;
		constexpr const static size_t ClientInput = 0x1dd8880;
		constexpr const static size_t ClientInput_vtableoff = 0x3608;
		constexpr const static size_t MaxHealth = 0x1e88930;
		constexpr const static size_t MaxHealth_vtableoff = 0x2248;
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
		constexpr const static size_t BlockJump = 0x2717b50;
		constexpr const static size_t BlockSprint = 0x2707c90;
		constexpr const static size_t GroundCheck = 0x272a210;
		constexpr const static size_t ClientInput = 0x2737c20;
		constexpr const static size_t ClientInput_vtableoff = 0x328;
		constexpr const static size_t DoFixedUpdate = 0x272dac0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x1b8;
		constexpr const static size_t FrameUpdate = 0x272a690;
		constexpr const static size_t FrameUpdate_vtableoff = 0x3c8;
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

	// obf name: ::%60b0e9dcaf2bda340b54d771d74b011ffec914c6
#define ConsoleSystem_ClassName "%60b0e9dcaf2bda340b54d771d74b011ffec914c6"
#define ConsoleSystem_ClassNameShort "%60b0e9dcaf2bda340b54d771d74b011ffec914c6"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5a6baf0;
	}

#define ConsoleSystem_Option_ClassName "%60b0e9dcaf2bda340b54d771d74b011ffec914c6/%9fd97c6329d7f2fec3f65f14aa155ca6c609473a"
#define ConsoleSystem_Option_ClassNameShort "%9fd97c6329d7f2fec3f65f14aa155ca6c609473a"

#define ConsoleSystem_Command_ClassName "%60b0e9dcaf2bda340b54d771d74b011ffec914c6/%ce53760425a24b1412f3287ee489a2571798aae5"
#define ConsoleSystem_Command_ClassNameShort "%ce53760425a24b1412f3287ee489a2571798aae5"

	// obf name: ::%52c21c22c593d3487c1c5b163ac44bb3b821a48d
#define ConsoleSystem_Index_Static_ClassName "%60b0e9dcaf2bda340b54d771d74b011ffec914c6/%a27e222c47ce184ca466a4b72b9d69ac0610008e.%52c21c22c593d3487c1c5b163ac44bb3b821a48d"
#define ConsoleSystem_Index_Static_ClassNameShort "%52c21c22c593d3487c1c5b163ac44bb3b821a48d"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0xb8;
	}

	// obf name: ::%331dc41e3be612868f386e07f4ce0987345e121c
#define ConsoleSystem_Arg_ClassName "%60b0e9dcaf2bda340b54d771d74b011ffec914c6/%331dc41e3be612868f386e07f4ce0987345e121c"
#define ConsoleSystem_Arg_ClassNameShort "%331dc41e3be612868f386e07f4ce0987345e121c"

// obf name: ::%18f84c197a250dc15851cd2c95f52296f81724d2
#define Facepunch_Network_SteamNetworking_ClassName "%18f84c197a250dc15851cd2c95f52296f81724d2"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%18f84c197a250dc15851cd2c95f52296f81724d2"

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
		constexpr const static size_t mainCamera = 0x48;
		constexpr const static size_t mainCameraTransform = 0x80;

		// Functions
		constexpr const static size_t Update = 0x200b520;
		constexpr const static size_t Trace = 0x20128d0;
	}

	// obf name: ::%7f0af5882e479c8987ab5dd6d54d7e9ceab15f12
#define PlayerTick_ClassName "%7f0af5882e479c8987ab5dd6d54d7e9ceab15f12"
#define PlayerTick_ClassNameShort "%7f0af5882e479c8987ab5dd6d54d7e9ceab15f12"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x50;
		constexpr const static size_t modelState = 0x30;
		constexpr const static size_t activeItem = 0x18;
		constexpr const static size_t parentID = 0x48;
		constexpr const static size_t position = 0x3c;
		constexpr const static size_t eyePos = 0x24;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7acd6c0;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x3f8;
	}

	// obf name: ::%e5b1b0405ad892400b7a61bff6a9d36567029361
#define InputMessage_ClassName "%e5b1b0405ad892400b7a61bff6a9d36567029361"
#define InputMessage_ClassNameShort "%e5b1b0405ad892400b7a61bff6a9d36567029361"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x20;
		constexpr const static size_t aimAngles = 0x14;
		constexpr const static size_t mouseDelta = 0x24;
	}

	// obf name: ::%ddc69d4a23bfe049ee51909d1f45915c54e4d1ad
#define InputState_ClassName "%ddc69d4a23bfe049ee51909d1f45915c54e4d1ad"
#define InputState_ClassNameShort "%ddc69d4a23bfe049ee51909d1f45915c54e4d1ad"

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

	// obf name: ::%a274ef9f3ef9b2d68ec463aa6e973029fb870efd
#define ModelState_ClassName "%a274ef9f3ef9b2d68ec463aa6e973029fb870efd"
#define ModelState_ClassNameShort "%a274ef9f3ef9b2d68ec463aa6e973029fb870efd"

	namespace ModelState {

		// Offsets
		constexpr const static size_t waterLevel = 0x70;
		constexpr const static size_t lookDir = 0x40;
	}

	// obf name: ::%661a8ae4668805a4411aa6b53e947b45ff01cbf0
#define Item_ClassName "%661a8ae4668805a4411aa6b53e947b45ff01cbf0"
#define Item_ClassNameShort "%661a8ae4668805a4411aa6b53e947b45ff01cbf0"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x38;
		constexpr const static size_t uid = 0x80;
		constexpr const static size_t _maxCondition = 0x74;
		constexpr const static size_t _condition = 0xb8;
		constexpr const static size_t position = 0x30;
		constexpr const static size_t amount = 0x44;
		constexpr const static size_t contents = 0x20;
		constexpr const static size_t parent = 0x68;
		constexpr const static size_t heldEntity = 0x98;
		constexpr const static size_t worldEnt = 0xc0;

		// Functions
		constexpr const static size_t get_iconSprite = 0x3bad750;
	}

	// obf name: ::%f416f009af33b3b2014b5f5d56bb5cfe40063046
#define WaterLevel_ClassName "%f416f009af33b3b2014b5f5d56bb5cfe40063046"
#define WaterLevel_ClassNameShort "%f416f009af33b3b2014b5f5d56bb5cfe40063046"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x41f31c0;
		constexpr const static size_t GetWaterLevel = 0x42142b0;
	}

	// obf name: ::%c2ca9c9abb4fb4e8d6dd8a3a2443f9f656e75b82
#define ConVar_Graphics_Static_ClassName "%bf6448ff2b851a5f07db5c506176fb760ff29a87/%c2ca9c9abb4fb4e8d6dd8a3a2443f9f656e75b82"
#define ConVar_Graphics_Static_ClassNameShort "%c2ca9c9abb4fb4e8d6dd8a3a2443f9f656e75b82"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x70;

		// Functions
		constexpr const static size_t _fov_getter = 0x40690f0;
		constexpr const static size_t _fov_setter = 0x404b600;
		constexpr const static size_t viewmodelcamera_getter = 0x4071e30;
		constexpr const static size_t viewmodelcamera_setter = 0x405b420;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2c8;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x39bcbd0;
		constexpr const static size_t EvaluateFishingPosition = 0x39dc3b0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x258;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2e366c0;
	}

	// obf name: ::%5f4b719957c4a7b8c686611a50d81dd07629731e
#define GameManager_ClassName "%5f4b719957c4a7b8c686611a50d81dd07629731e"
#define GameManager_ClassNameShort "%5f4b719957c4a7b8c686611a50d81dd07629731e"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x18;

		// Functions
		constexpr const static size_t CreatePrefab = 0x1aaa590;
	}

	// obf name: ::%d12307a90295313eef93202893b8698441561629
#define GameManager_Static_ClassName "%5f4b719957c4a7b8c686611a50d81dd07629731e/%d12307a90295313eef93202893b8698441561629"
#define GameManager_Static_ClassNameShort "%d12307a90295313eef93202893b8698441561629"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x18;
	}

	// obf name: ::%b03bb550fed9c5900bce93c3334449acf4c2d8f4
#define PrefabPoolCollection_ClassName "%b03bb550fed9c5900bce93c3334449acf4c2d8f4"
#define PrefabPoolCollection_ClassNameShort "%b03bb550fed9c5900bce93c3334449acf4c2d8f4"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%c5993c680b55abdd4146baca98eefc43da68f9e1
#define PrefabPool_ClassName "%c5993c680b55abdd4146baca98eefc43da68f9e1"
#define PrefabPool_ClassNameShort "%c5993c680b55abdd4146baca98eefc43da68f9e1"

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
		constexpr const static size_t owner = 0x1c0;
		constexpr const static size_t sourceProjectilePrefab = 0x108;
		constexpr const static size_t mod = 0xf8;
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
		constexpr const static size_t CalculateEffectScale = 0x2651480;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x318;
		constexpr const static size_t SetEffectScale = 0x2656d20;
		constexpr const static size_t UpdateVelocity = 0x2657380;
		constexpr const static size_t Retire = 0x2662dd0;
		constexpr const static size_t DoHit = 0x266add0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%e896f0d98373f83fbb46c72e62d4e6fcb8e3254a
#define CraftingQueue_Static_ClassName "CraftingQueue/%e896f0d98373f83fbb46c72e62d4e6fcb8e3254a"
#define CraftingQueue_Static_ClassNameShort "%e896f0d98373f83fbb46c72e62d4e6fcb8e3254a"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x69;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%9218f60f7c1e4f7567d5126fe1457962ef61efed
#define Planner_Static_ClassName "Planner/%9218f60f7c1e4f7567d5126fe1457962ef61efed"
#define Planner_Static_ClassNameShort "%9218f60f7c1e4f7567d5126fe1457962ef61efed"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x88;
	}

	// obf name: ::%b6cf9c1073689193a2b1afa972c6a722c6f16c4d
#define Planner_Guide_ClassName "Planner/%b6cf9c1073689193a2b1afa972c6a722c6f16c4d"
#define Planner_Guide_ClassNameShort "%b6cf9c1073689193a2b1afa972c6a722c6f16c4d"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x58;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x278;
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
		constexpr const static size_t OnDeploy = 0x345c280;
	}

	// obf name: ::%62f4ccc95025f48e7717e5c93601cf5080a1f172
#define PunchEntry_ClassName "HeldEntity/%62f4ccc95025f48e7717e5c93601cf5080a1f172"
#define PunchEntry_ClassNameShort "%62f4ccc95025f48e7717e5c93601cf5080a1f172"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t startTime = 0x10;
		constexpr const static size_t duration = 0x20;
		constexpr const static size_t amountAdded = 0x14;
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
		constexpr const static size_t model = 0x90;
		constexpr const static size_t lower = 0xd8;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x2545430;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x21f89a0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%55e5e9e18474216c0ec31f4ffdd77b8570aa5909
#define WaterSystem_Static_ClassName "WaterSystem/%55e5e9e18474216c0ec31f4ffdd77b8570aa5909"
#define WaterSystem_Static_ClassNameShort "%55e5e9e18474216c0ec31f4ffdd77b8570aa5909"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x40;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x3c814d0;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x670;
		constexpr const static size_t HeightMap = 0x148;
		constexpr const static size_t SplatMap = 0x6c8;
		constexpr const static size_t TopologyMap = 0x458;
		constexpr const static size_t Texturing = 0x6c0;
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

	// obf name: ::%355aaa2a67fed64c00bea84beb8329b4b95ab082
#define World_Static_ClassName "%1a98d9e1094ea499ae44ce4807aed3f8b56d0f2f/%355aaa2a67fed64c00bea84beb8329b4b95ab082"
#define World_Static_ClassNameShort "%355aaa2a67fed64c00bea84beb8329b4b95ab082"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x1b0;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x46a4fb0;
	}

	// obf name: ::%bc11ecafbbaa59de42fefbfee83b5850f7ba245d
#define ItemIcon_Static_ClassName "ItemIcon/%bc11ecafbbaa59de42fefbfee83b5850f7ba245d"
#define ItemIcon_Static_ClassNameShort "%bc11ecafbbaa59de42fefbfee83b5850f7ba245d"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%4fd55f76f2f85d71d37982297ff0dea6a212f2dd
#define Effect_ClassName "%4fd55f76f2f85d71d37982297ff0dea6a212f2dd"
#define Effect_ClassNameShort "%4fd55f76f2f85d71d37982297ff0dea6a212f2dd"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0xa0;
		constexpr const static size_t worldPos = 0xa8;
	}

	// obf name: ::%665b7db8468ed23b95b3d83df915d41b776b2ec7
#define EffectNetwork_ClassName "%665b7db8468ed23b95b3d83df915d41b776b2ec7"
#define EffectNetwork_ClassNameShort "%665b7db8468ed23b95b3d83df915d41b776b2ec7"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%c89d9e2c3727ebdfa7f5f10a971a5b5969b0a221
#define EffectNetwork_Static_ClassName "%665b7db8468ed23b95b3d83df915d41b776b2ec7/%c89d9e2c3727ebdfa7f5f10a971a5b5969b0a221"
#define EffectNetwork_Static_ClassNameShort "%c89d9e2c3727ebdfa7f5f10a971a5b5969b0a221"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x30;

		// Functions
		constexpr const static size_t cctor = 0x2d33010;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2b8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x2ebb8d0;
		constexpr const static size_t HasUpgradePrivilege = 0x2ebe9a0;
		constexpr const static size_t CanAffordUpgrade = 0x2eeef60;
	}

	// obf name: ::%d6f538962c2d861465d0e4af2b9c9fd7e108116c
#define GameObjectEx_ClassName "%d6f538962c2d861465d0e4af2b9c9fd7e108116c"
#define GameObjectEx_ClassNameShort "%d6f538962c2d861465d0e4af2b9c9fd7e108116c"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x11dd150;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x23be2d0;
	}

	// obf name: ::%4a2ad80574658e65ac2964fbef595f9091805de5
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%4a2ad80574658e65ac2964fbef595f9091805de5"
#define BaseScreenShake_Static_ClassNameShort "%4a2ad80574658e65ac2964fbef595f9091805de5"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x78;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x30;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%9d1653e77f068228befea40aceaeaddf670fdc2a
#define StringPool_ClassName "%9d1653e77f068228befea40aceaeaddf670fdc2a"
#define StringPool_ClassNameShort "%9d1653e77f068228befea40aceaeaddf670fdc2a"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x0;

		// Functions
		constexpr const static size_t Get = 0x1579be0;
	}

	// obf name: ::%63e700c4134a1f3387160c2c004ca7fe7558362e
#define Network_Networkable_ClassName "%63e700c4134a1f3387160c2c004ca7fe7558362e"
#define Network_Networkable_ClassNameShort "%63e700c4134a1f3387160c2c004ca7fe7558362e"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x20;
	}

	// obf name: ::%447628f47926f8e17445520fc338b11eb3cb9fd5
#define Network_Net_ClassName "%447628f47926f8e17445520fc338b11eb3cb9fd5"
#define Network_Net_ClassNameShort "%447628f47926f8e17445520fc338b11eb3cb9fd5"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x48;
	}

	// obf name: ::%44d5ee8f485754788a7f92cad2c109c3b1808e81
#define Network_Client_ClassName "%44d5ee8f485754788a7f92cad2c109c3b1808e81"
#define Network_Client_ClassNameShort "%44d5ee8f485754788a7f92cad2c109c3b1808e81"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0x108;
		constexpr const static size_t ConnectedPort = 0xfc;
		constexpr const static size_t ConnectedAddress = 0x118;
		constexpr const static size_t ServerName = 0x120;
	}

	// obf name: ::%71f41beeb8f92b0247f17870892ef8ab3e56a455
#define Network_BaseNetwork_ClassName "%71f41beeb8f92b0247f17870892ef8ab3e56a455"
#define Network_BaseNetwork_ClassNameShort "%71f41beeb8f92b0247f17870892ef8ab3e56a455"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5b0f110;
	}

	// obf name: ::%930af61fd9ce4db1a6156b3442e4d83c3cf08d46
#define Network_SendInfo_ClassName "%930af61fd9ce4db1a6156b3442e4d83c3cf08d46"
#define Network_SendInfo_ClassNameShort "%930af61fd9ce4db1a6156b3442e4d83c3cf08d46"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%1ecd1a5072f2c61696a5d80d5600f5bbac528d77
#define Network_Message_ClassName "%1ecd1a5072f2c61696a5d80d5600f5bbac528d77"
#define Network_Message_ClassNameShort "%1ecd1a5072f2c61696a5d80d5600f5bbac528d77"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%f1ba8291110956588ff228b31ee36d9a0fcb2fb2
#define Network_NetRead_ClassName "%f1ba8291110956588ff228b31ee36d9a0fcb2fb2"
#define Network_NetRead_ClassNameShort "%f1ba8291110956588ff228b31ee36d9a0fcb2fb2"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x48;
	}

	// obf name: ::%9383ffcc763e89965bb12f7c137175f6416de2ce
#define Network_NetWrite_ClassName "%9383ffcc763e89965bb12f7c137175f6416de2ce"
#define Network_NetWrite_ClassNameShort "%9383ffcc763e89965bb12f7c137175f6416de2ce"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x28;

		// Functions
		constexpr const static size_t UInt8 = 0x5b3f7c0;
		constexpr const static size_t UInt32 = 0x5b40d20;
		constexpr const static size_t UInt64 = 0x5b408b0;
		constexpr const static size_t String = 0x5b3e5e0;
		constexpr const static size_t Send = 0x5b411e0;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x1748e60;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x29a1290;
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
		constexpr const static size_t get_Instance = 0x92f4f0;
	}

	// obf name: ::%4e3ca9aee767d3e5d4698bfe69d217183b58ec04
#define TOD_Sky_Static_ClassName "TOD_Sky/%4e3ca9aee767d3e5d4698bfe69d217183b58ec04"
#define TOD_Sky_Static_ClassNameShort "%4e3ca9aee767d3e5d4698bfe69d217183b58ec04"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x18;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xd0b8c0;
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
		constexpr const static size_t Get = 0x220f870;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%4ebd4220c8b903d8da46f6fa5a1bd3773bb09ca0/Phrase"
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

	// obf name: ::%9aa3ef21a8bcfb9232239614067822677a7dc641
#define ListHashSet_ClassName "%9aa3ef21a8bcfb9232239614067822677a7dc641<UIChat>"
#define ListHashSet_ClassNameShort "%9aa3ef21a8bcfb9232239614067822677a7dc641"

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

	// obf name: ::%e09da66dfd30035d3c8fb8142897ed79fa69ac04
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%e09da66dfd30035d3c8fb8142897ed79fa69ac04"
#define CameraUpdateHook_Static_ClassNameShort "%e09da66dfd30035d3c8fb8142897ed79fa69ac04"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x68;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x15d2cb0;
	}

	// obf name: ::%849ee6f60a776d3588bcca1cd66544354055f08b
#define AimConeUtil_ClassName "%849ee6f60a776d3588bcca1cd66544354055f08b"
#define AimConeUtil_ClassNameShort "%849ee6f60a776d3588bcca1cd66544354055f08b"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x3d78590;
	}

	// obf name: ::%514e067127a698305c1640530647e1b32c26a72f
#define Buttons_ConButton_ClassName "%6fbf41d66dc7fdeb0ea0c5347c6b5c0099aa8f12/%514e067127a698305c1640530647e1b32c26a72f"
#define Buttons_ConButton_ClassNameShort "%514e067127a698305c1640530647e1b32c26a72f"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%b86a5942b1089303c1bc7a28d31d885023e5d8d4
#define Buttons_Static_ClassName "%6fbf41d66dc7fdeb0ea0c5347c6b5c0099aa8f12/%b86a5942b1089303c1bc7a28d31d885023e5d8d4"
#define Buttons_Static_ClassNameShort "%b86a5942b1089303c1bc7a28d31d885023e5d8d4"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x100;
		constexpr const static size_t Attack = 0x770;
		constexpr const static size_t Attack2 = 0x840;
		constexpr const static size_t Forward = 0x348;
		constexpr const static size_t Backward = 0xa78;
		constexpr const static size_t Right = 0x470;
		constexpr const static size_t Left = 0xd40;
		constexpr const static size_t Sprint = 0x298;

		// Functions
		constexpr const static size_t Pets_setter = 0x4060a10;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3b8;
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
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t timeCounter = 0x2c;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%0fc00fee6a0ef102bad72623f297af48abe41ba2
#define ConVar_Admin_Static_ClassName "%e113430f5ec64ceb782710b7a32be601dcfbf825/%0fc00fee6a0ef102bad72623f297af48abe41ba2"
#define ConVar_Admin_Static_ClassNameShort "%0fc00fee6a0ef102bad72623f297af48abe41ba2"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x110;

		// Functions
		constexpr const static size_t admintime_getter = 0x40499b0;
		constexpr const static size_t admintime_setter = 0x403bdd0;
	}

	// obf name: ::%3393082ec8a348cbb8d7806a6adc25129c6f51a5
#define ConVar_Player_Static_ClassName "%b648081c13d3aaf2996dba2b82ab7a0ef79e6a88/%3393082ec8a348cbb8d7806a6adc25129c6f51a5"
#define ConVar_Player_Static_ClassNameShort "%3393082ec8a348cbb8d7806a6adc25129c6f51a5"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x178;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x403d750;
		constexpr const static size_t clientTickRate_setter = 0x403beb0;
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
		constexpr const static size_t authorizedPlayers = 0x318;
		constexpr const static size_t lastYaw = 0x390;
		constexpr const static size_t muzzlePos = 0x3b0;
		constexpr const static size_t gun_yaw = 0x3c8;
		constexpr const static size_t gun_pitch = 0x3d0;
		constexpr const static size_t sightRange = 0x3d8;

		// Functions
		constexpr const static size_t IsAuthed = 0x243b1a0;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x258e370;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x25638f0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x43532e0;
		constexpr const static size_t Load_vtableoff = 0x938;
	}

	// obf name: ::%c7712fbcbacd2b379ea5c7d219db96f8c46cd723
#define ItemManager_Static_ClassName "%b0724be0d857a909d90f9d407b9aeacad67c099d/%c7712fbcbacd2b379ea5c7d219db96f8c46cd723"
#define ItemManager_Static_ClassNameShort "%c7712fbcbacd2b379ea5c7d219db96f8c46cd723"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x18;
		constexpr const static size_t itemDictionary = 0x1b0;
		constexpr const static size_t itemDictionaryByName = 0xe8;
	}

	// obf name: ::%fdfc22418cc4d9efc8d66065874e7f66f5800e3e
#define ConVar_Server_Static_ClassName "%9efc079cfdc5a7d2ba27479e83e38d2d5167724e/%fdfc22418cc4d9efc8d66065874e7f66f5800e3e"
#define ConVar_Server_Static_ClassNameShort "%fdfc22418cc4d9efc8d66065874e7f66f5800e3e"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x18687d0;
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

#define MapView_Static_ClassName "MapView/%42b82f70fbb63179388f29650324ab1ffd0be251"
#define MapView_Static_ClassNameShort "%42b82f70fbb63179388f29650324ab1ffd0be251"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x45be060;
	}

	// obf name: ::%e6862cd1e72ef55f2c53dabd3a62209ef17011f8
#define GamePhysics_ClassName "%e6862cd1e72ef55f2c53dabd3a62209ef17011f8"
#define GamePhysics_ClassNameShort "%e6862cd1e72ef55f2c53dabd3a62209ef17011f8"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x3d07cc0;
		constexpr const static size_t LineOfSightInternal = 0x3d20880;
		constexpr const static size_t Verify = 0x3d0fed0;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x2500ba0;
		constexpr const static size_t Line = 0x2500a00;
	}

	// obf name: ::%146cdba3e64c0c7af59a3b5cbe16be1175db3d5d
#define RaycastHitEx_ClassName "%146cdba3e64c0c7af59a3b5cbe16be1175db3d5d"
#define RaycastHitEx_ClassNameShort "%146cdba3e64c0c7af59a3b5cbe16be1175db3d5d"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x189adb0;
	}

	// obf name: ::%7b5d5cff2ee5b7715ddc07441b36b5a9470674c5
#define OnParentDestroyingEx_ClassName "%7b5d5cff2ee5b7715ddc07441b36b5a9470674c5"
#define OnParentDestroyingEx_ClassNameShort "%7b5d5cff2ee5b7715ddc07441b36b5a9470674c5"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x48ffaf0;
	}

	// obf name: ::%8e2bc42a77c0eb920bf9bddea4c1284534d0cbd4
#define ConsoleNetwork_ClassName "%8e2bc42a77c0eb920bf9bddea4c1284534d0cbd4"
#define ConsoleNetwork_ClassNameShort "%8e2bc42a77c0eb920bf9bddea4c1284534d0cbd4"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x446d1b0;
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

	// obf name: ::%16153ee9f50b9c5eaa2ea5224085265e5d2d46f9
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%16153ee9f50b9c5eaa2ea5224085265e5d2d46f9"
#define SmokeGrenade_Static_ClassNameShort "%16153ee9f50b9c5eaa2ea5224085265e5d2d46f9"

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
		constexpr const static size_t maxSpeed = 0x498;
	}

	// obf name: ::%b042d66a558f17a8c79a86ada84cb52a0925a045
#define ConVar_Client_Static_ClassName "%07a6f67de6177e8336fc920d19708e05f075b1cf/%b042d66a558f17a8c79a86ada84cb52a0925a045"
#define ConVar_Client_Static_ClassNameShort "%b042d66a558f17a8c79a86ada84cb52a0925a045"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x1c;
		constexpr const static size_t camspeed = 0xf0;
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

	// obf name: ::%39cfa1886f4770aed5f75484977efef072eb7b3d
#define Facepunch_Network_Raknet_Client_ClassName "%39cfa1886f4770aed5f75484977efef072eb7b3d"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%39cfa1886f4770aed5f75484977efef072eb7b3d"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5ba0bd0;
		constexpr const static size_t IsConnected_vtableoff = 0x3d8;
	}

	// obf name: ::%f8e37fb344a077cbb27d5ff83ac5a6155ece521e
#define EncryptedValue_ClassName "%f8e37fb344a077cbb27d5ff83ac5a6155ece521e<System/Int32>"
#define EncryptedValue_ClassNameShort "%f8e37fb344a077cbb27d5ff83ac5a6155ece521e"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%c12fa065714be3fe3fda33cef94b62fad905dc2c
#define HiddenValue_ClassName "%c12fa065714be3fe3fda33cef94b62fad905dc2c<BaseNetworkable/%263acdf31df72fb705179839814b4785c2f00f90>"
#define HiddenValue_ClassNameShort "%c12fa065714be3fe3fda33cef94b62fad905dc2c"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x3274200;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x3078710;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x48;
	}

	// obf name: ::%9dca210bb168648130436776bdc2d90559e043c6
#define ProtoBuf_ProjectileShoot_ClassName "%9dca210bb168648130436776bdc2d90559e043c6"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%9dca210bb168648130436776bdc2d90559e043c6"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%a8390e87765eb82803dae833311177afb2e4b71e
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%9dca210bb168648130436776bdc2d90559e043c6/%a8390e87765eb82803dae833311177afb2e4b71e"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%a8390e87765eb82803dae833311177afb2e4b71e"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t startPos = 0x18;
		constexpr const static size_t startVel = 0x2c;
		constexpr const static size_t seed = 0x14;
	}

	// obf name: ::%12039d3cfc995dcd284ad18502f49905bc3effaa
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%12039d3cfc995dcd284ad18502f49905bc3effaa"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%12039d3cfc995dcd284ad18502f49905bc3effaa"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x34;
		constexpr const static size_t curPosition = 0x18;
		constexpr const static size_t curVelocity = 0x24;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t ShouldPool = 0x14;

		// Functions
		constexpr const static size_t Dispose = 0x838de10;
	}

	// obf name: ::%5e595191136f3d7a1b1952ab931eff55f94de118
#define ProtoBuf_PlayerProjectileAttack_ClassName "%5e595191136f3d7a1b1952ab931eff55f94de118"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%5e595191136f3d7a1b1952ab931eff55f94de118"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x28;
		constexpr const static size_t hitVelocity = 0x10;
		constexpr const static size_t hitDistance = 0x30;
		constexpr const static size_t travelTime = 0x20;
	}

	// obf name: ::%1ce5343aabdd3c2d2fcc211e3c6d3c05bcc9a6b1
#define ProtoBuf_PlayerAttack_ClassName "%1ce5343aabdd3c2d2fcc211e3c6d3c05bcc9a6b1"
#define ProtoBuf_PlayerAttack_ClassNameShort "%1ce5343aabdd3c2d2fcc211e3c6d3c05bcc9a6b1"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%7f5c10ba1ac06273c31e4b6fb44ccdcc08e9211a
#define ProtoBuf_Attack_ClassName "%7f5c10ba1ac06273c31e4b6fb44ccdcc08e9211a"
#define ProtoBuf_Attack_ClassNameShort "%7f5c10ba1ac06273c31e4b6fb44ccdcc08e9211a"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x2c;
		constexpr const static size_t pointEnd = 0x80;
		constexpr const static size_t hitID = 0x78;
		constexpr const static size_t hitBone = 0x10;
		constexpr const static size_t hitNormalLocal = 0x68;
		constexpr const static size_t hitPositionLocal = 0x20;
		constexpr const static size_t hitNormalWorld = 0x40;
		constexpr const static size_t hitPositionWorld = 0x58;
		constexpr const static size_t hitPartID = 0x14;
		constexpr const static size_t hitMaterialID = 0x38;
		constexpr const static size_t srcParentID = 0x18;
		constexpr const static size_t dstParentID = 0x50;
	}
}