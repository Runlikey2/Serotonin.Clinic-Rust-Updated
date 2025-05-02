#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x6813ebbb;
		constexpr const static size_t gc_handles = 0xc072db0;
		constexpr const static size_t il2cpp_resolve_icall = 0x691840;
		constexpr const static size_t il2cpp_array_new = 0x691860;
		constexpr const static size_t il2cpp_assembly_get_image = 0x34140;
		constexpr const static size_t il2cpp_class_from_name = 0x6919d0;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x691ce0;
		constexpr const static size_t il2cpp_class_get_type = 0x691d80;
		constexpr const static size_t il2cpp_domain_get = 0x6922e0;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x692300;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x6929c0;
		constexpr const static size_t il2cpp_gchandle_new = 0x692970;
		constexpr const static size_t il2cpp_gchandle_free = 0x692a60;
		constexpr const static size_t il2cpp_method_get_name = 0x61a0;
		constexpr const static size_t il2cpp_object_new = 0x693120;
		constexpr const static size_t il2cpp_type_get_object = 0x693910;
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
		constexpr const static size_t ctor = 0x9fb42e0;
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
		constexpr const static size_t ctor = 0x9fcc640;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa00daf0;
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
		constexpr const static size_t ctor = 0x9fef9e0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9fefc30;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9fbd330;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9fbd060;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xa022750;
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
		constexpr const static size_t LoadFromMemory_Internal = 0x1cb490;
		constexpr const static size_t LoadFromFile_Internal = 0x1ca710;
		constexpr const static size_t LoadAsset_Internal = 0x1cc0c0;
		constexpr const static size_t Unload = 0x1cd090;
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

	namespace Application {

		// Functions
		constexpr const static size_t Quit = 0x5d790;
	}

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x70;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%3dde4c1b460a5a83d5a3924bafd85566172813c6
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%3dde4c1b460a5a83d5a3924bafd85566172813c6"
#define BaseNetworkable_Static_ClassNameShort "%3dde4c1b460a5a83d5a3924bafd85566172813c6"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x28;
	}

	// obf name: ::%b889d9989156bd6dec53676e05b3586d12037c6e
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%b889d9989156bd6dec53676e05b3586d12037c6e"
#define BaseNetworkable_EntityRealm_ClassNameShort "%b889d9989156bd6dec53676e05b3586d12037c6e"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x3d3bd10;
	}

	// obf name: ::%aa402fccbccb610b39ae532314d1c8cfdfaa2888
#define System_ListDictionary_ClassName "%aa402fccbccb610b39ae532314d1c8cfdfaa2888<%1ac728b593d833bb4bae3f1d7ede3e7000a6a93f,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%aa402fccbccb610b39ae532314d1c8cfdfaa2888"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x6e3ba40;
		constexpr const static size_t TryGetValue_methodinfo = 0xbddc588;
	}

	// obf name: ::%52ff42d951b8fbf7df131b85da56d0892a5d0204
#define System_BufferList_ClassName "%52ff42d951b8fbf7df131b85da56d0892a5d0204<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%52ff42d951b8fbf7df131b85da56d0892a5d0204"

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
		constexpr const static size_t triggers = 0x128;
		constexpr const static size_t positionLerp = 0x158;

		// Functions
		constexpr const static size_t ServerRPC = 0x47069c0;
		constexpr const static size_t FindBone = 0x4709e50;
		constexpr const static size_t GetWorldVelocity = 0x4758610;
		constexpr const static size_t GetParentVelocity = 0x4724150;
	}

	// obf name: ::%350afeddbd89ad3c58c7e504fc63fac40b1a9e0c
#define PositionLerp_ClassName "%350afeddbd89ad3c58c7e504fc63fac40b1a9e0c"
#define PositionLerp_ClassNameShort "%350afeddbd89ad3c58c7e504fc63fac40b1a9e0c"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x20;
	}

	// obf name: ::%082e5d2df335cfbdb24f52e9a6cf2c2959ef3e51
#define Interpolator_ClassName "%082e5d2df335cfbdb24f52e9a6cf2c2959ef3e51<%9aeaea3db99bcb40526c9afa774543e871079644>"
#define Interpolator_ClassNameShort "%082e5d2df335cfbdb24f52e9a6cf2c2959ef3e51"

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
		constexpr const static size_t ItemModWearable = 0x130;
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
		constexpr const static size_t SpectatorNotifyTick = 0x1f43bd0;
		constexpr const static size_t StartAttackCooldown = 0x1f43af0;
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
		constexpr const static size_t LaunchProjectile = 0xe180e0;
		constexpr const static size_t LaunchProjectileClientSide = 0xdfba00;
		constexpr const static size_t ScaleRepeatDelay = 0xe011c0;
		constexpr const static size_t GetAimCone = 0xe10d30;
		constexpr const static size_t GetAimCone_vtableoff = 0x3b48;
		constexpr const static size_t UpdateAmmoDisplay = 0xe19920;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3c68;
	}

	// obf name: ::%d12e0afc7e709e73c13c330806fb9dabfa45ced3
#define HitTest_ClassName "%d12e0afc7e709e73c13c330806fb9dabfa45ced3"
#define HitTest_ClassNameShort "%d12e0afc7e709e73c13c330806fb9dabfa45ced3"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x88;
		constexpr const static size_t AttackRay = 0x28;
		constexpr const static size_t RayHit = 0x98;
		constexpr const static size_t damageProperties = 0x18;
		constexpr const static size_t gameObject = 0x20;
		constexpr const static size_t collider = 0xc8;
		constexpr const static size_t ignoredTypes = 0x68;
		constexpr const static size_t HitTransform = 0x60;
		constexpr const static size_t HitPart = 0x54;
		constexpr const static size_t HitMaterial = 0x70;
		constexpr const static size_t DidHit = 0x10;
		constexpr const static size_t MaxDistance = 0x4c;
		constexpr const static size_t HitNormal = 0x40;
		constexpr const static size_t HitPoint = 0x8c;
		constexpr const static size_t HitEntity = 0x58;
		constexpr const static size_t ignoreEntity = 0x80;
	}

	// obf name: ::%3aec29ae4513a0adfebec9a0c0fb283747dffc9f
#define GameTrace_ClassName "%3aec29ae4513a0adfebec9a0c0fb283747dffc9f"
#define GameTrace_ClassNameShort "%3aec29ae4513a0adfebec9a0c0fb283747dffc9f"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x30cb9b0;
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
		constexpr const static size_t ProcessAttack = 0x3321510;
		constexpr const static size_t DoThrow = 0x3326a70;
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
		constexpr const static size_t GetStringBonusScale = 0x3b18fa0;
	}

	// obf name: ::%9923a9bb0de29cde6e59163e14b55e3e9dbe7552
#define ItemContainer_ClassName "%9923a9bb0de29cde6e59163e14b55e3e9dbe7552"
#define ItemContainer_ClassNameShort "%9923a9bb0de29cde6e59163e14b55e3e9dbe7552"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x60;
		constexpr const static size_t itemList = 0x38;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x33a0db0;
		constexpr const static size_t GetSlot = 0x339d840;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x30;
		constexpr const static size_t containerBelt = 0x58;
		constexpr const static size_t containerWear = 0x60;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x4b0db00;
		constexpr const static size_t FindItemsByItemID = 0x4b196b0;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x3eed350;
		constexpr const static size_t get_rotation = 0x3efa3f0;
		constexpr const static size_t set_rotation = 0x3eff0f0;
		constexpr const static size_t HeadForward = 0x3eef560;
	}

	// obf name: ::%360778a2403bdef1fb18d547812502f5f4c93697
#define PlayerEyes_Static_ClassName "PlayerEyes/%360778a2403bdef1fb18d547812502f5f4c93697"
#define PlayerEyes_Static_ClassNameShort "%360778a2403bdef1fb18d547812502f5f4c93697"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x114;
	}

	// obf name: ::%53159726c751e9c8b825bb65bad820dc965c5583
#define PlayerBelt_ClassName "%53159726c751e9c8b825bb65bad820dc965c5583"
#define PlayerBelt_ClassNameShort "%53159726c751e9c8b825bb65bad820dc965c5583"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x1cc0900;
		constexpr const static size_t GetActiveItem = 0x1cc45a0;
	}

	// obf name: ::%11c427a521711c111ce384c19720fe030d189b0b
#define LocalPlayer_ClassName "%11c427a521711c111ce384c19720fe030d189b0b"
#define LocalPlayer_ClassNameShort "%11c427a521711c111ce384c19720fe030d189b0b"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x4066ec0;
		constexpr const static size_t MoveItem = 0x4061e90;
		constexpr const static size_t get_Entity = 0x405e080;
	}

	// obf name: ::%525dd29e1a74aeadd6eba4eba3b8831467d0f649
#define LocalPlayer_Static_ClassName "%11c427a521711c111ce384c19720fe030d189b0b/%525dd29e1a74aeadd6eba4eba3b8831467d0f649"
#define LocalPlayer_Static_ClassNameShort "%525dd29e1a74aeadd6eba4eba3b8831467d0f649"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x2b0;
	}

	// obf name: ::%201a1252b6dec3a14e0fa6d2ebc8bfc8291da7eb
#define BasePlayer_Static_ClassName "BasePlayer/%201a1252b6dec3a14e0fa6d2ebc8bfc8291da7eb"
#define BasePlayer_Static_ClassNameShort "%201a1252b6dec3a14e0fa6d2ebc8bfc8291da7eb"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1280;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x260;
		constexpr const static size_t input = 0x498;
		constexpr const static size_t movement = 0x4e8;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x280;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x400;
		constexpr const static size_t playerRigidbody = 0x330;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x2c8;
		constexpr const static size_t inventory = 0x288;
		constexpr const static size_t _displayName = 0x440;
		constexpr const static size_t _lookingAt = 0x4d0;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x5b0;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x620;
		constexpr const static size_t _lookingAtEntity = 0x2a0;
		constexpr const static size_t currentGesture = 0x2f8;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x22fb900;
		constexpr const static size_t Menu_AssistPlayer = 0x23641d0;
		constexpr const static size_t OnViewModeChanged = 0x231a480;
		constexpr const static size_t ChatMessage = 0x23414e0;
		constexpr const static size_t IsOnGround = 0x2236530;
		constexpr const static size_t GetSpeed = 0x2376af0;
		constexpr const static size_t SendProjectileUpdate = 0x22c26e0;
		constexpr const static size_t CanBuild = 0x2323f70;
		constexpr const static size_t GetMounted = 0x2358a50;
		constexpr const static size_t GetHeldEntity = 0x22f3f00;
		constexpr const static size_t get_inventory = 0x22e6060;
		constexpr const static size_t get_eyes = 0x23a2b40;
		constexpr const static size_t SendClientTick = 0x22ef790;
		constexpr const static size_t ClientInput = 0x22314b0;
		constexpr const static size_t ClientInput_vtableoff = 0x34d8;
		constexpr const static size_t MaxHealth = 0x2258740;
		constexpr const static size_t MaxHealth_vtableoff = 0x2878;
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
		constexpr const static size_t BlockJump = 0x4247130;
		constexpr const static size_t BlockSprint = 0x4270730;
		constexpr const static size_t GroundCheck = 0x42425f0;
		constexpr const static size_t ClientInput = 0x42636a0;
		constexpr const static size_t ClientInput_vtableoff = 0x188;
		constexpr const static size_t DoFixedUpdate = 0x423e2b0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x358;
		constexpr const static size_t FrameUpdate = 0x4257e50;
		constexpr const static size_t FrameUpdate_vtableoff = 0x398;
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

	// obf name: ::%289301f00e14e8d4036b025dbce759e9f4d7355b
#define ConsoleSystem_ClassName "%289301f00e14e8d4036b025dbce759e9f4d7355b"
#define ConsoleSystem_ClassNameShort "%289301f00e14e8d4036b025dbce759e9f4d7355b"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5be9d30;
	}

#define ConsoleSystem_Option_ClassName "%289301f00e14e8d4036b025dbce759e9f4d7355b/%1f6846094f3866edd7705f21a03705555c6f9dbf"
#define ConsoleSystem_Option_ClassNameShort "%1f6846094f3866edd7705f21a03705555c6f9dbf"

#define ConsoleSystem_Command_ClassName "%289301f00e14e8d4036b025dbce759e9f4d7355b/%0a3c4da1ef3388805d63723e486d1f54d75179bd"
#define ConsoleSystem_Command_ClassNameShort "%0a3c4da1ef3388805d63723e486d1f54d75179bd"

	// obf name: ::%f2368ddc4c32b43a53b9bdfc1eae00cf46b2e68b
#define ConsoleSystem_Index_Static_ClassName "%289301f00e14e8d4036b025dbce759e9f4d7355b/%222c185babada561751954e0d60a2861488cb386.%f2368ddc4c32b43a53b9bdfc1eae00cf46b2e68b"
#define ConsoleSystem_Index_Static_ClassNameShort "%f2368ddc4c32b43a53b9bdfc1eae00cf46b2e68b"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x80;
	}

	// obf name: ::%98767749170448e7942aa6e49e593b5bb4400dcf
#define ConsoleSystem_Arg_ClassName "%289301f00e14e8d4036b025dbce759e9f4d7355b/%98767749170448e7942aa6e49e593b5bb4400dcf"
#define ConsoleSystem_Arg_ClassNameShort "%98767749170448e7942aa6e49e593b5bb4400dcf"

// obf name: ::%010a229ec83f97b8351705e29d36b04392a6f041
#define Facepunch_Network_SteamNetworking_ClassName "%010a229ec83f97b8351705e29d36b04392a6f041"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%010a229ec83f97b8351705e29d36b04392a6f041"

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
		constexpr const static size_t mainCamera = 0x28;
		constexpr const static size_t mainCameraTransform = 0x88;

		// Functions
		constexpr const static size_t Update = 0x30ac940;
		constexpr const static size_t Trace = 0x30b0290;
	}

	// obf name: ::%25bac965b139111ba9630deed2d3d1ea03b2d419
#define PlayerTick_ClassName "%25bac965b139111ba9630deed2d3d1ea03b2d419"
#define PlayerTick_ClassNameShort "%25bac965b139111ba9630deed2d3d1ea03b2d419"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x28;
		constexpr const static size_t modelState = 0x38;
		constexpr const static size_t activeItem = 0x10;
		constexpr const static size_t parentID = 0x48;
		constexpr const static size_t position = 0x50;
		constexpr const static size_t eyePos = 0x18;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x0;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x0;
	}

	// obf name: ::%cb474040452f5084e6fa3570a28eeb3bbbaa4a37
#define InputMessage_ClassName "%cb474040452f5084e6fa3570a28eeb3bbbaa4a37"
#define InputMessage_ClassNameShort "%cb474040452f5084e6fa3570a28eeb3bbbaa4a37"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x14;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%c728a2a80c23b754592ff5834c042e026bddc394
#define InputState_ClassName "%c728a2a80c23b754592ff5834c042e026bddc394"
#define InputState_ClassNameShort "%c728a2a80c23b754592ff5834c042e026bddc394"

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

	// obf name: ::%93bdd327666af429db8f9ddc6e70d63ccd881439
#define ModelState_ClassName "%93bdd327666af429db8f9ddc6e70d63ccd881439"
#define ModelState_ClassNameShort "%93bdd327666af429db8f9ddc6e70d63ccd881439"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x38;
		constexpr const static size_t waterLevel = 0x30;
		constexpr const static size_t lookDir = 0x48;
	}

	// obf name: ::%e9e0f0256a53799c2e9c460470e347d5518c177a
#define Item_ClassName "%e9e0f0256a53799c2e9c460470e347d5518c177a"
#define Item_ClassNameShort "%e9e0f0256a53799c2e9c460470e347d5518c177a"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0xa0;
		constexpr const static size_t uid = 0x78;
		constexpr const static size_t _maxCondition = 0x10;
		constexpr const static size_t _condition = 0x60;
		constexpr const static size_t position = 0x14;
		constexpr const static size_t amount = 0x3c;
		constexpr const static size_t contents = 0x18;
		constexpr const static size_t parent = 0x98;
		constexpr const static size_t heldEntity = 0x48;
		constexpr const static size_t worldEnt = 0x88;

		// Functions
		constexpr const static size_t get_iconSprite = 0x1705160;
	}

	// obf name: ::%4cef59016533189e1686e676ec1e8497f01689c7
#define WaterLevel_ClassName "%4cef59016533189e1686e676ec1e8497f01689c7"
#define WaterLevel_ClassNameShort "%4cef59016533189e1686e676ec1e8497f01689c7"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x4220370;
		constexpr const static size_t GetWaterLevel = 0x4228470;
	}

	// obf name: ::%eeb08afd9dff55b5d4f004aa29b6e6591a08e559
#define ConVar_Graphics_Static_ClassName "%f73bc53d0d00cd40642da88cc91b68b20762a1e1/%eeb08afd9dff55b5d4f004aa29b6e6591a08e559"
#define ConVar_Graphics_Static_ClassNameShort "%eeb08afd9dff55b5d4f004aa29b6e6591a08e559"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x13c;

		// Functions
		constexpr const static size_t _fov_getter = 0x3187b90;
		constexpr const static size_t _fov_setter = 0x3151ce0;
		constexpr const static size_t viewmodelcamera_getter = 0x317fa60;
		constexpr const static size_t viewmodelcamera_setter = 0x31565c0;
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
		constexpr const static size_t UpdateLineRenderer = 0x1332ae0;
		constexpr const static size_t EvaluateFishingPosition = 0x133b530;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x1636a60;
	}

	// obf name: ::%8d287aaf7e673990b91a01b02545fbe99ff841fb
#define GameManager_ClassName "%8d287aaf7e673990b91a01b02545fbe99ff841fb"
#define GameManager_ClassNameShort "%8d287aaf7e673990b91a01b02545fbe99ff841fb"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x44f2e10;
	}

	// obf name: ::%52cc2f707a184c8345b4c0fcc4f793c2dc3b69c5
#define GameManager_Static_ClassName "%8d287aaf7e673990b91a01b02545fbe99ff841fb/%52cc2f707a184c8345b4c0fcc4f793c2dc3b69c5"
#define GameManager_Static_ClassNameShort "%52cc2f707a184c8345b4c0fcc4f793c2dc3b69c5"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x38;
	}

	// obf name: ::%141e308008d492d1cd57cbe4ede76cf2adff4ab4
#define PrefabPoolCollection_ClassName "%141e308008d492d1cd57cbe4ede76cf2adff4ab4"
#define PrefabPoolCollection_ClassNameShort "%141e308008d492d1cd57cbe4ede76cf2adff4ab4"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%37a31aa39fdffe8830889f27637082e2f27a0a98
#define PrefabPool_ClassName "%37a31aa39fdffe8830889f27637082e2f27a0a98"
#define PrefabPool_ClassNameShort "%37a31aa39fdffe8830889f27637082e2f27a0a98"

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
		constexpr const static size_t initialDistance = 0x3c;
		constexpr const static size_t swimScale = 0xe8;
		constexpr const static size_t swimSpeed = 0xf4;
		constexpr const static size_t owner = 0x1c8;
		constexpr const static size_t sourceProjectilePrefab = 0x100;
		constexpr const static size_t mod = 0x110;
		constexpr const static size_t hitTest = 0x118;
		constexpr const static size_t launchTime = 0x16c;
		constexpr const static size_t currentVelocity = 0x14c;
		constexpr const static size_t currentPosition = 0x158;
		constexpr const static size_t maxDistance = 0x130;
		constexpr const static size_t traveledDistance = 0x164;
		constexpr const static size_t traveledTime = 0x168;
		constexpr const static size_t previousTraveledTime = 0x194;
		constexpr const static size_t sentPosition = 0x170;
		constexpr const static size_t previousPosition = 0x17c;
		constexpr const static size_t previousVelocity = 0x188;
		constexpr const static size_t integrity = 0x12c;

		// Functions
		constexpr const static size_t CalculateEffectScale = 0x28c73d0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x378;
		constexpr const static size_t SetEffectScale = 0x28c0e20;
		constexpr const static size_t UpdateVelocity = 0x28b5290;
		constexpr const static size_t Retire = 0x28bef70;
		constexpr const static size_t DoHit = 0x28c68e0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%4ba36a6957a5c14ecaa77a7496b5bbfac8b0a260
#define CraftingQueue_Static_ClassName "CraftingQueue/%4ba36a6957a5c14ecaa77a7496b5bbfac8b0a260"
#define CraftingQueue_Static_ClassNameShort "%4ba36a6957a5c14ecaa77a7496b5bbfac8b0a260"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x40;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%d46d33d7bddb9ae0ac6b92a6f999fe26168e9e82
#define Planner_Static_ClassName "Planner/%d46d33d7bddb9ae0ac6b92a6f999fe26168e9e82"
#define Planner_Static_ClassNameShort "%d46d33d7bddb9ae0ac6b92a6f999fe26168e9e82"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x68;
	}

	// obf name: ::%40536876426630d674bb4fac182b6c6bb2cb9c27
#define Planner_Guide_ClassName "Planner/%40536876426630d674bb4fac182b6c6bb2cb9c27"
#define Planner_Guide_ClassNameShort "%40536876426630d674bb4fac182b6c6bb2cb9c27"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0xa0;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x260;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x178;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2e8;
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
		constexpr const static size_t OnDeploy = 0x1e90040;
	}

	// obf name: ::%10f09b2404adeb855079942ba29a98fdeb6c728d
#define PunchEntry_ClassName "HeldEntity/%10f09b2404adeb855079942ba29a98fdeb6c728d"
#define PunchEntry_ClassNameShort "%10f09b2404adeb855079942ba29a98fdeb6c728d"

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
		constexpr const static size_t ironsightsOverride = 0x68;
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
		constexpr const static size_t model = 0xb0;
		constexpr const static size_t lower = 0xd0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x39f1540;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x279cb80;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	// obf name: ::%53f658e10b464c69c95b863d291514d5af1e91c6
#define WaterSystem_Static_ClassName "WaterSystem/%53f658e10b464c69c95b863d291514d5af1e91c6"
#define WaterSystem_Static_ClassNameShort "%53f658e10b464c69c95b863d291514d5af1e91c6"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x1f8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x20b42a0;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x638;
		constexpr const static size_t HeightMap = 0xf0;
		constexpr const static size_t SplatMap = 0x168;
		constexpr const static size_t TopologyMap = 0x5f0;
		constexpr const static size_t Texturing = 0x3c0;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x0;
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

	// obf name: ::%51e8d0e048b3f114af80c36ccaf77f21d9440f8f
#define World_Static_ClassName "%1a58cfd28272b89f11242033ec617055059d9764/%51e8d0e048b3f114af80c36ccaf77f21d9440f8f"
#define World_Static_ClassNameShort "%51e8d0e048b3f114af80c36ccaf77f21d9440f8f"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x260;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0xd8af60;
	}

	// obf name: ::%98e93b7acadafdd2e033b6898ce07362585d18af
#define ItemIcon_Static_ClassName "ItemIcon/%98e93b7acadafdd2e033b6898ce07362585d18af"
#define ItemIcon_Static_ClassNameShort "%98e93b7acadafdd2e033b6898ce07362585d18af"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%690a63b4c35d6b201f2fad9983ce7b9b1226aca1
#define Effect_ClassName "%690a63b4c35d6b201f2fad9983ce7b9b1226aca1"
#define Effect_ClassNameShort "%690a63b4c35d6b201f2fad9983ce7b9b1226aca1"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x58;
		constexpr const static size_t worldPos = 0x98;
	}

	// obf name: ::%f02f770ebf1637ccfff5b3037f51a930ee87b77c
#define EffectNetwork_ClassName "%f02f770ebf1637ccfff5b3037f51a930ee87b77c"
#define EffectNetwork_ClassNameShort "%f02f770ebf1637ccfff5b3037f51a930ee87b77c"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%336463c808595d9123d44c589b4a01e8b185a001
#define EffectNetwork_Static_ClassName "%f02f770ebf1637ccfff5b3037f51a930ee87b77c/%336463c808595d9123d44c589b4a01e8b185a001"
#define EffectNetwork_Static_ClassNameShort "%336463c808595d9123d44c589b4a01e8b185a001"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x8;

		// Functions
		constexpr const static size_t cctor = 0x1f17800;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x18efb90;
		constexpr const static size_t HasUpgradePrivilege = 0x18c4ce0;
		constexpr const static size_t CanAffordUpgrade = 0x18d3db0;
	}

	// obf name: ::%0728f12758e889897850783d370d1b3a59fe4b3b
#define GameObjectEx_ClassName "%0728f12758e889897850783d370d1b3a59fe4b3b"
#define GameObjectEx_ClassNameShort "%0728f12758e889897850783d370d1b3a59fe4b3b"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x4669d20;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x10fb9c0;
	}

	// obf name: ::%5354f8bb6dd9643e777335e803ef82cf11f9a221
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%5354f8bb6dd9643e777335e803ef82cf11f9a221"
#define BaseScreenShake_Static_ClassNameShort "%5354f8bb6dd9643e777335e803ef82cf11f9a221"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xa0;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%e3ea8adb84de1964e3cd294d1fd06c223072e401
#define StringPool_ClassName "%e3ea8adb84de1964e3cd294d1fd06c223072e401"
#define StringPool_ClassNameShort "%e3ea8adb84de1964e3cd294d1fd06c223072e401"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x48;

		// Functions
		constexpr const static size_t Get = 0x144c5d0;
	}

	// obf name: ::%3071c78437183452adfae31997e7160742211eb7
#define Network_Networkable_ClassName "%3071c78437183452adfae31997e7160742211eb7"
#define Network_Networkable_ClassNameShort "%3071c78437183452adfae31997e7160742211eb7"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x50;
	}

	// obf name: ::%d986cc289e5c9dffab4a91c16280e045d5467a7e
#define Network_Net_ClassName "%d986cc289e5c9dffab4a91c16280e045d5467a7e"
#define Network_Net_ClassNameShort "%d986cc289e5c9dffab4a91c16280e045d5467a7e"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x10;
	}

	// obf name: ::%0119785ac01898c272ddaef4bccc1514e2597e24
#define Network_Client_ClassName "%0119785ac01898c272ddaef4bccc1514e2597e24"
#define Network_Client_ClassNameShort "%0119785ac01898c272ddaef4bccc1514e2597e24"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0x100;
		constexpr const static size_t ConnectedPort = 0xd8;
		constexpr const static size_t ServerName = 0xe8;
		constexpr const static size_t ConnectedAddress = 0xf8;
	}

	// obf name: ::%bc780644fdbd4701f7909fa33ff008f08eb95051
#define Network_BaseNetwork_ClassName "%bc780644fdbd4701f7909fa33ff008f08eb95051"
#define Network_BaseNetwork_ClassNameShort "%bc780644fdbd4701f7909fa33ff008f08eb95051"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5c79220;
	}

	// obf name: ::%334460e3d894e55e68d1e77a66c994a61c70567a
#define Network_SendInfo_ClassName "%334460e3d894e55e68d1e77a66c994a61c70567a"
#define Network_SendInfo_ClassNameShort "%334460e3d894e55e68d1e77a66c994a61c70567a"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%06c7321ab26c607c8101d9308f2759d0ca1d5884
#define Network_Message_ClassName "%06c7321ab26c607c8101d9308f2759d0ca1d5884"
#define Network_Message_ClassNameShort "%06c7321ab26c607c8101d9308f2759d0ca1d5884"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%2a7429bcd86b0158fc54397aba4c044e177b660c
#define Network_NetRead_ClassName "%2a7429bcd86b0158fc54397aba4c044e177b660c"
#define Network_NetRead_ClassNameShort "%2a7429bcd86b0158fc54397aba4c044e177b660c"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x0;
	}

	// obf name: ::%8618d0b8f3408d6a5b3347276d2a54972764fc68
#define Network_NetWrite_ClassName "%8618d0b8f3408d6a5b3347276d2a54972764fc68"
#define Network_NetWrite_ClassNameShort "%8618d0b8f3408d6a5b3347276d2a54972764fc68"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x0;

		// Functions
		constexpr const static size_t UInt8 = 0x30F850;
		constexpr const static size_t UInt32 = 0x30F920;
		constexpr const static size_t UInt64 = 0x30F780;
		constexpr const static size_t String = 0x5c8ce10;
		constexpr const static size_t Send = 0x5c8f4f0;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x2fe1a30;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x2cd2ac0;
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
		constexpr const static size_t get_Instance = 0xbbec50;
	}

	// obf name: ::%4a24643b58967c02624a8c28f507a3109d971726
#define TOD_Sky_Static_ClassName "TOD_Sky/%4a24643b58967c02624a8c28f507a3109d971726"
#define TOD_Sky_Static_ClassNameShort "%4a24643b58967c02624a8c28f507a3109d971726"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x30;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xa1d920;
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
		constexpr const static size_t Get = 0x27ca690;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%b21524e02d11b2c37e11a9185b17765f89d6603a/Phrase"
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
		constexpr const static size_t InstanceList = 0x18;
	}

	// obf name: ::%89cb56649782ef14f349c93bbe4b51ee61551f47
#define ListHashSet_ClassName "%89cb56649782ef14f349c93bbe4b51ee61551f47<UIChat>"
#define ListHashSet_ClassNameShort "%89cb56649782ef14f349c93bbe4b51ee61551f47"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x10;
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

	// obf name: ::%1cc2c68fc244317dce1128d681fa39d0ae42c0a4
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%1cc2c68fc244317dce1128d681fa39d0ae42c0a4"
#define CameraUpdateHook_Static_ClassNameShort "%1cc2c68fc244317dce1128d681fa39d0ae42c0a4"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0xe8;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x3a02170;
	}

	// obf name: ::%c478f7a92322825a2f23d1ddcee8428c0c70e387
#define AimConeUtil_ClassName "%c478f7a92322825a2f23d1ddcee8428c0c70e387"
#define AimConeUtil_ClassNameShort "%c478f7a92322825a2f23d1ddcee8428c0c70e387"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x1160730;
	}

	// obf name: ::%b0ffa30a0aa36cd0b0e3d73cb822f3723ac5c1de
#define Buttons_ConButton_ClassName "%96d8e116bd00f47684f0e85f47288a2e89feec7a/%b0ffa30a0aa36cd0b0e3d73cb822f3723ac5c1de"
#define Buttons_ConButton_ClassNameShort "%b0ffa30a0aa36cd0b0e3d73cb822f3723ac5c1de"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%a5900594f32c05bcc52991e5f7eb726da469c50d
#define Buttons_Static_ClassName "%96d8e116bd00f47684f0e85f47288a2e89feec7a/%a5900594f32c05bcc52991e5f7eb726da469c50d"
#define Buttons_Static_ClassNameShort "%a5900594f32c05bcc52991e5f7eb726da469c50d"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xdb0;
		constexpr const static size_t Attack = 0x8c0;
		constexpr const static size_t Attack2 = 0x698;
		constexpr const static size_t Forward = 0x448;
		constexpr const static size_t Backward = 0xd88;
		constexpr const static size_t Right = 0x5c0;
		constexpr const static size_t Left = 0xb30;
		constexpr const static size_t Sprint = 0x9f8;

		// Functions
		constexpr const static size_t Pets_setter = 0x3178610;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2e0;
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
		constexpr const static size_t Instance = 0x10;
		constexpr const static size_t timeCounter = 0x2c;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%49596181ba13fa7fd0b7134a6e4195c5e6a296af
#define ConVar_Admin_Static_ClassName "%6a4d91b8c34d5dd4bf13e31d85e818e94e106ada/%49596181ba13fa7fd0b7134a6e4195c5e6a296af"
#define ConVar_Admin_Static_ClassNameShort "%49596181ba13fa7fd0b7134a6e4195c5e6a296af"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x13c;

		// Functions
		constexpr const static size_t admintime_getter = 0x3159b40;
		constexpr const static size_t admintime_setter = 0x316abf0;
	}

	// obf name: ::%e0b310f1cf99450fd11df64f1d7a05374ba8c84a
#define ConVar_Player_Static_ClassName "%332d2ae7abac3efdf70ec1e7133bb53e592e26b2/%e0b310f1cf99450fd11df64f1d7a05374ba8c84a"
#define ConVar_Player_Static_ClassNameShort "%e0b310f1cf99450fd11df64f1d7a05374ba8c84a"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x14;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x317e300;
		constexpr const static size_t clientTickRate_setter = 0x316ea60;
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
		constexpr const static size_t lastYaw = 0x3a8;
		constexpr const static size_t muzzlePos = 0x3c8;
		constexpr const static size_t gun_yaw = 0x3e0;
		constexpr const static size_t gun_pitch = 0x3e8;
		constexpr const static size_t sightRange = 0x3f0;

		// Functions
		constexpr const static size_t IsAuthed = 0x3e41610;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x4c10840;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x4bfc1d0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x3d39c10;
		constexpr const static size_t Load_vtableoff = 0x8e8;
	}

	// obf name: ::%460f8b10aae04c2193c3ea2b7d7d3b7938c99dfb
#define ItemManager_Static_ClassName "%56742a1d7c3d9d354da94cd64a491410daa44fb7/%460f8b10aae04c2193c3ea2b7d7d3b7938c99dfb"
#define ItemManager_Static_ClassNameShort "%460f8b10aae04c2193c3ea2b7d7d3b7938c99dfb"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x1a8;
		constexpr const static size_t itemDictionary = 0xb0;
		constexpr const static size_t itemDictionaryByName = 0x1f8;
	}

	// obf name: ::%2338bb210ed2177d1664aa54cac8cf56517fed46
#define ConVar_Server_Static_ClassName "%e8c8ef16218d1cb360da23ad0c4271dea02442dc/%2338bb210ed2177d1664aa54cac8cf56517fed46"
#define ConVar_Server_Static_ClassNameShort "%2338bb210ed2177d1664aa54cac8cf56517fed46"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x4808e00;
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

#define MapView_Static_ClassName "MapView/%e92402d55c2581ba3c5ca2d2b537bff80af759a0"
#define MapView_Static_ClassNameShort "%e92402d55c2581ba3c5ca2d2b537bff80af759a0"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x288e9b0;
	}

	// obf name: ::%8a21996b79e69686da0b16374699ddb561bda571
#define GamePhysics_ClassName "%8a21996b79e69686da0b16374699ddb561bda571"
#define GamePhysics_ClassNameShort "%8a21996b79e69686da0b16374699ddb561bda571"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x263fa90;
		constexpr const static size_t LineOfSightInternal = 0x2637530;
		constexpr const static size_t Verify = 0x2658740;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x35d5650;
		constexpr const static size_t Line = 0x35c5f00;
	}

	// obf name: ::%ef1e19419ca10b4885b593169bebb579956ac279
#define RaycastHitEx_ClassName "%ef1e19419ca10b4885b593169bebb579956ac279"
#define RaycastHitEx_ClassNameShort "%ef1e19419ca10b4885b593169bebb579956ac279"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x192a150;
	}

	// obf name: ::%1f34feffc2e8e65b034b68beb92f9bbd6ba7eb32
#define OnParentDestroyingEx_ClassName "%1f34feffc2e8e65b034b68beb92f9bbd6ba7eb32"
#define OnParentDestroyingEx_ClassNameShort "%1f34feffc2e8e65b034b68beb92f9bbd6ba7eb32"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x25e6390;
	}

	// obf name: ::%93c5ccd08c78c0877b09523f32a5bb0518732460
#define ConsoleNetwork_ClassName "%93c5ccd08c78c0877b09523f32a5bb0518732460"
#define ConsoleNetwork_ClassNameShort "%93c5ccd08c78c0877b09523f32a5bb0518732460"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x2201000;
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

	// obf name: ::%d7d8fd010726b42459f3a3b8a5a17d0b8d83f417
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%d7d8fd010726b42459f3a3b8a5a17d0b8d83f417"
#define SmokeGrenade_Static_ClassNameShort "%d7d8fd010726b42459f3a3b8a5a17d0b8d83f417"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x0;
	}

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x250;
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

	// obf name: ::%cf86c456b1732b8d2932a00ddfb7c0b564626b1d
#define ConVar_Client_Static_ClassName "%93293b73229872de6719c030bf34babe200604e0/%cf86c456b1732b8d2932a00ddfb7c0b564626b1d"
#define ConVar_Client_Static_ClassNameShort "%cf86c456b1732b8d2932a00ddfb7c0b564626b1d"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x4ec;
		constexpr const static size_t camspeed = 0x4a0;
	}

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x388;
		constexpr const static size_t Flag_TargetMode = 0x3c4;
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

	// obf name: ::%9e9ba4849e6b70d7aae07b6f2609f246e099690b
#define Facepunch_Network_Raknet_Client_ClassName "%9e9ba4849e6b70d7aae07b6f2609f246e099690b"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%9e9ba4849e6b70d7aae07b6f2609f246e099690b"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5d0e910;
		constexpr const static size_t IsConnected_vtableoff = 0x2f8;
	}

	// obf name: ::%fd5b45fc960700ee1738bd26f57f2fbbe26e3ce4
#define EncryptedValue_ClassName "%fd5b45fc960700ee1738bd26f57f2fbbe26e3ce4<System/Int32>"
#define EncryptedValue_ClassNameShort "%fd5b45fc960700ee1738bd26f57f2fbbe26e3ce4"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%60755257e750e0ad59d241cd7568559af993b88c
#define HiddenValue_ClassName "%60755257e750e0ad59d241cd7568559af993b88c<BaseNetworkable/%b889d9989156bd6dec53676e05b3586d12037c6e>"
#define HiddenValue_ClassNameShort "%60755257e750e0ad59d241cd7568559af993b88c"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x1714540;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x2f12f80;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
	}

	// obf name: ::%bbab482b379160c82be885c057d9f39ec88f9f84
#define ProtoBuf_ProjectileShoot_ClassName "%bbab482b379160c82be885c057d9f39ec88f9f84"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%bbab482b379160c82be885c057d9f39ec88f9f84"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%86b82d93d5b3ebb57b30d20ee41d56874c39109f
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%bbab482b379160c82be885c057d9f39ec88f9f84/%86b82d93d5b3ebb57b30d20ee41d56874c39109f"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%86b82d93d5b3ebb57b30d20ee41d56874c39109f"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t startPos = 0x2c;
		constexpr const static size_t startVel = 0x14;
		constexpr const static size_t seed = 0x20;
	}

	// obf name: ::%b45ef00bc51243a8a735838996723f3b9b3f7857
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%b45ef00bc51243a8a735838996723f3b9b3f7857"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%b45ef00bc51243a8a735838996723f3b9b3f7857"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x2c;
		constexpr const static size_t curPosition = 0x10;
		constexpr const static size_t curVelocity = 0x1c;
		constexpr const static size_t travelTime = 0x30;
		constexpr const static size_t ShouldPool = 0x34;

		// Functions
		constexpr const static size_t Dispose = 0x852c9c0;
	}

	// obf name: ::%14f9ed683c07eca8cd4780b81e62fa2f101fb42a
#define ProtoBuf_PlayerProjectileAttack_ClassName "%14f9ed683c07eca8cd4780b81e62fa2f101fb42a"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%14f9ed683c07eca8cd4780b81e62fa2f101fb42a"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x28;
		constexpr const static size_t hitDistance = 0x24;
		constexpr const static size_t travelTime = 0x34;
	}

	// obf name: ::%f1d0a83a886d567d051eb771d61eac2aa20a5f50
#define ProtoBuf_PlayerAttack_ClassName "%f1d0a83a886d567d051eb771d61eac2aa20a5f50"
#define ProtoBuf_PlayerAttack_ClassNameShort "%f1d0a83a886d567d051eb771d61eac2aa20a5f50"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%0b91628fc04cdb34a62682de30db0501c272b876
#define ProtoBuf_Attack_ClassName "%0b91628fc04cdb34a62682de30db0501c272b876"
#define ProtoBuf_Attack_ClassNameShort "%0b91628fc04cdb34a62682de30db0501c272b876"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x74;
		constexpr const static size_t pointEnd = 0x68;
		constexpr const static size_t hitID = 0x30;
		constexpr const static size_t hitBone = 0x4c;
		constexpr const static size_t hitNormalLocal = 0x1c;
		constexpr const static size_t hitPositionLocal = 0x38;
		constexpr const static size_t hitNormalWorld = 0x10;
		constexpr const static size_t hitPositionWorld = 0x50;
		constexpr const static size_t hitPartID = 0x44;
		constexpr const static size_t hitMaterialID = 0x48;
		constexpr const static size_t srcParentID = 0x60;
		constexpr const static size_t dstParentID = 0x80;
	}
}