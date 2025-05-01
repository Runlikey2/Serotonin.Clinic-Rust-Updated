#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x6813903c;
		constexpr const static size_t gc_handles = 0xc0b2960;
		constexpr const static size_t il2cpp_resolve_icall = 0x68e0d0;
		constexpr const static size_t il2cpp_array_new = 0x68e0f0;
		constexpr const static size_t il2cpp_assembly_get_image = 0x1540d0;
		constexpr const static size_t il2cpp_class_from_name = 0x68e260;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x68e570;
		constexpr const static size_t il2cpp_class_get_type = 0x68e610;
		constexpr const static size_t il2cpp_domain_get = 0x68eb70;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x68eb90;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x68f250;
		constexpr const static size_t il2cpp_gchandle_new = 0x68f200;
		constexpr const static size_t il2cpp_gchandle_free = 0x68f2f0;
		constexpr const static size_t il2cpp_method_get_name = 0x3f70;
		constexpr const static size_t il2cpp_object_new = 0x68f9b0;
		constexpr const static size_t il2cpp_type_get_object = 0x6901a0;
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
		constexpr const static size_t ctor = 0x9fe42a0;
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
		constexpr const static size_t ctor = 0x9ffc560;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa03dc20;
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
		constexpr const static size_t ctor = 0xa01f9f0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xa01fc40;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9fed0c0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9fecdf0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xa052920;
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
		constexpr const static size_t net = 0x48;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x38;
	}

	// obf name: ::%65fd8385b58d3b337e9e2af74e97c3dfb41b199e
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%65fd8385b58d3b337e9e2af74e97c3dfb41b199e"
#define BaseNetworkable_Static_ClassNameShort "%65fd8385b58d3b337e9e2af74e97c3dfb41b199e"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x20;
	}

	// obf name: ::%dce60c1b4bd154e9d2186c265c9e85ad89d86a03
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%dce60c1b4bd154e9d2186c265c9e85ad89d86a03"
#define BaseNetworkable_EntityRealm_ClassNameShort "%dce60c1b4bd154e9d2186c265c9e85ad89d86a03"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x4b25420;
	}

	// obf name: ::%9e3e4f29b25b4d8be2e2a4ec90334c8cd01a4272
#define System_ListDictionary_ClassName "%9e3e4f29b25b4d8be2e2a4ec90334c8cd01a4272<%3ea8042507042e4407ca4edd8353a23295862541,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%9e3e4f29b25b4d8be2e2a4ec90334c8cd01a4272"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x6ce0240;
		constexpr const static size_t TryGetValue_methodinfo = 0xbdf6ba0;
	}

	// obf name: ::%d4e93b0ac6acaf7909c743618f4879791b1ce04c
#define System_BufferList_ClassName "%d4e93b0ac6acaf7909c743618f4879791b1ce04c<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%d4e93b0ac6acaf7909c743618f4879791b1ce04c"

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
		constexpr const static size_t Instance = 0x28;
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
		constexpr const static size_t triggers = 0x150;
		constexpr const static size_t positionLerp = 0x128;

		// Functions
		constexpr const static size_t ServerRPC = 0x3e13f90;
		constexpr const static size_t FindBone = 0x3e02250;
		constexpr const static size_t GetWorldVelocity = 0x3e28fe0;
		constexpr const static size_t GetParentVelocity = 0x3e03130;
	}

	// obf name: ::%1822b16f11fc5b606134722b6ce559acb03465a1
#define PositionLerp_ClassName "%1822b16f11fc5b606134722b6ce559acb03465a1"
#define PositionLerp_ClassNameShort "%1822b16f11fc5b606134722b6ce559acb03465a1"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x38;
	}

	// obf name: ::%60f2b10565abb007d026069d83292b2d237a55fd
#define Interpolator_ClassName "%60f2b10565abb007d026069d83292b2d237a55fd<%27880c9851cc8007d44de32e978f59edd56be892>"
#define Interpolator_ClassNameShort "%60f2b10565abb007d026069d83292b2d237a55fd"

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
		constexpr const static size_t SpectatorNotifyTick = 0x45caed0;
		constexpr const static size_t StartAttackCooldown = 0x45c57c0;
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
		constexpr const static size_t LaunchProjectile = 0x21d7de0;
		constexpr const static size_t LaunchProjectileClientSide = 0x21bfc00;
		constexpr const static size_t ScaleRepeatDelay = 0x21d1640;
		constexpr const static size_t GetAimCone = 0x21e05d0;
		constexpr const static size_t GetAimCone_vtableoff = 0x3b58;
		constexpr const static size_t UpdateAmmoDisplay = 0x21e2240;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3b88;
	}

	// obf name: ::%e11ab171274d11178877de7cd6c43ed4dd3b4031
#define HitTest_ClassName "%e11ab171274d11178877de7cd6c43ed4dd3b4031"
#define HitTest_ClassNameShort "%e11ab171274d11178877de7cd6c43ed4dd3b4031"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xc4;
		constexpr const static size_t AttackRay = 0x9c;
		constexpr const static size_t RayHit = 0x58;
		constexpr const static size_t damageProperties = 0xb8;
		constexpr const static size_t gameObject = 0x90;
		constexpr const static size_t collider = 0x10;
		constexpr const static size_t ignoredTypes = 0x88;
		constexpr const static size_t HitTransform = 0xd0;
		constexpr const static size_t HitPart = 0x3c;
		constexpr const static size_t HitMaterial = 0x50;
		constexpr const static size_t DidHit = 0xc0;
		constexpr const static size_t MaxDistance = 0x18;
		constexpr const static size_t HitNormal = 0x1c;
		constexpr const static size_t HitPoint = 0x44;
		constexpr const static size_t ignoreEntity = 0x30;
		constexpr const static size_t HitEntity = 0xc8;
	}

	// obf name: ::%ed5df8957cd7a9c2ce7ee38318026aa6574c054f
#define GameTrace_ClassName "%ed5df8957cd7a9c2ce7ee38318026aa6574c054f"
#define GameTrace_ClassNameShort "%ed5df8957cd7a9c2ce7ee38318026aa6574c054f"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x233be30;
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
		constexpr const static size_t ProcessAttack = 0x3d001c0;
		constexpr const static size_t DoThrow = 0x3cf4d90;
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
		constexpr const static size_t GetStringBonusScale = 0xde7ba0;
	}

	// obf name: ::%a5f9b7338501eff90d28746fabe962d4c0ed60c8
#define ItemContainer_ClassName "%a5f9b7338501eff90d28746fabe962d4c0ed60c8"
#define ItemContainer_ClassNameShort "%a5f9b7338501eff90d28746fabe962d4c0ed60c8"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x60;
		constexpr const static size_t itemList = 0x30;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x4a229b0;
		constexpr const static size_t GetSlot = 0x4a34790;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t containerWear = 0x60;
		constexpr const static size_t containerBelt = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0xf48610;
		constexpr const static size_t FindItemsByItemID = 0xf57120;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x43c7e30;
		constexpr const static size_t get_rotation = 0x43d3f50;
		constexpr const static size_t set_rotation = 0x43bda50;
		constexpr const static size_t HeadForward = 0x43dd860;
	}

	// obf name: ::%754272a84b22e01e296893bcbaef9c1573840e83
#define PlayerEyes_Static_ClassName "PlayerEyes/%754272a84b22e01e296893bcbaef9c1573840e83"
#define PlayerEyes_Static_ClassNameShort "%754272a84b22e01e296893bcbaef9c1573840e83"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x198;
	}

	// obf name: ::%dbd2caf6d9270648c640a98cfa9d222f9fe8c142
#define PlayerBelt_ClassName "%dbd2caf6d9270648c640a98cfa9d222f9fe8c142"
#define PlayerBelt_ClassNameShort "%dbd2caf6d9270648c640a98cfa9d222f9fe8c142"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x1a7a8c0;
		constexpr const static size_t GetActiveItem = 0x1a7c490;
	}

	// obf name: ::%632ff662ed18d63526db801133e3a93467811fa7
#define LocalPlayer_ClassName "%632ff662ed18d63526db801133e3a93467811fa7"
#define LocalPlayer_ClassNameShort "%632ff662ed18d63526db801133e3a93467811fa7"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x3d149a0;
		constexpr const static size_t MoveItem = 0x3d0aea0;
		constexpr const static size_t get_Entity = 0x3d0a3c0;
	}

	// obf name: ::%f1a509dc5c2d1b32f098559e9cfa1f30d9ee0053
#define LocalPlayer_Static_ClassName "%632ff662ed18d63526db801133e3a93467811fa7/%f1a509dc5c2d1b32f098559e9cfa1f30d9ee0053"
#define LocalPlayer_Static_ClassNameShort "%f1a509dc5c2d1b32f098559e9cfa1f30d9ee0053"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x1c0;
	}

	// obf name: ::%3b001eacd74f154e0551ff630be835c180b674f6
#define BasePlayer_Static_ClassName "BasePlayer/%3b001eacd74f154e0551ff630be835c180b674f6"
#define BasePlayer_Static_ClassNameShort "%3b001eacd74f154e0551ff630be835c180b674f6"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x3d0;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x280;
		constexpr const static size_t input = 0x580;
		constexpr const static size_t movement = 0x440;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x298;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x2a8;
		constexpr const static size_t playerRigidbody = 0x498;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x560;
		constexpr const static size_t inventory = 0x588;
		constexpr const static size_t _displayName = 0x578;
		constexpr const static size_t _lookingAt = 0x5c8;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x2e8;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x2b0;
		constexpr const static size_t _lookingAtEntity = 0x258;
		constexpr const static size_t currentGesture = 0x650;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x34f0a50;
		constexpr const static size_t Menu_AssistPlayer = 0x33d9970;
		constexpr const static size_t OnViewModeChanged = 0x35320d0;
		constexpr const static size_t ChatMessage = 0x34e60f0;
		constexpr const static size_t IsOnGround = 0x33ccca0;
		constexpr const static size_t GetSpeed = 0x3523770;
		constexpr const static size_t SendProjectileUpdate = 0x33d14f0;
		constexpr const static size_t SendProjectileAttack = 0x35564f0;
		constexpr const static size_t CanBuild = 0x34255f0;
		constexpr const static size_t GetMounted = 0x33cd950;
		constexpr const static size_t GetHeldEntity = 0x3441540;
		constexpr const static size_t get_inventory = 0x3525110;
		constexpr const static size_t get_eyes = 0x3434ad0;
		constexpr const static size_t SendClientTick = 0x34f8950;
		constexpr const static size_t ClientInput = 0x355da10;
		constexpr const static size_t ClientInput_vtableoff = 0x3968;
		constexpr const static size_t MaxHealth = 0x34cb210;
		constexpr const static size_t MaxHealth_vtableoff = 0x2488;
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
		constexpr const static size_t BlockJump = 0x13af420;
		constexpr const static size_t BlockSprint = 0x1397380;
		constexpr const static size_t GroundCheck = 0x1385d80;
		constexpr const static size_t ClientInput = 0x1383d50;
		constexpr const static size_t ClientInput_vtableoff = 0x378;
		constexpr const static size_t DoFixedUpdate = 0x13b8400;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x408;
		constexpr const static size_t FrameUpdate = 0x13841e0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x3968;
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

	// obf name: ::%7019106404c94b7114962d657fffadc8ad5e50a5
#define ConsoleSystem_ClassName "%7019106404c94b7114962d657fffadc8ad5e50a5"
#define ConsoleSystem_ClassNameShort "%7019106404c94b7114962d657fffadc8ad5e50a5"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5c44f40;
	}

#define ConsoleSystem_Option_ClassName "%7019106404c94b7114962d657fffadc8ad5e50a5/%69ed051f44a0dfda080f29e7b4e13a80f978f696"
#define ConsoleSystem_Option_ClassNameShort "%69ed051f44a0dfda080f29e7b4e13a80f978f696"

#define ConsoleSystem_Command_ClassName "%7019106404c94b7114962d657fffadc8ad5e50a5/%cf4bae37fb094c5d7b885ac4020c193470c6ab30"
#define ConsoleSystem_Command_ClassNameShort "%cf4bae37fb094c5d7b885ac4020c193470c6ab30"

	// obf name: ::%af4ca86a5e08c17f819b012dde42b1c100417d1a
#define ConsoleSystem_Index_Static_ClassName "%7019106404c94b7114962d657fffadc8ad5e50a5/%9e660d01a732161a31d45d12495f7446812acc86.%af4ca86a5e08c17f819b012dde42b1c100417d1a"
#define ConsoleSystem_Index_Static_ClassNameShort "%af4ca86a5e08c17f819b012dde42b1c100417d1a"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x70;
	}

	// obf name: ::%a3d2dc53615df67f01e7b5aa98f791b065f3219e
#define ConsoleSystem_Arg_ClassName "%7019106404c94b7114962d657fffadc8ad5e50a5/%a3d2dc53615df67f01e7b5aa98f791b065f3219e"
#define ConsoleSystem_Arg_ClassNameShort "%a3d2dc53615df67f01e7b5aa98f791b065f3219e"

// obf name: ::%ac819fe819d5070974f461a6d19712d890d48c96
#define Facepunch_Network_SteamNetworking_ClassName "%ac819fe819d5070974f461a6d19712d890d48c96"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%ac819fe819d5070974f461a6d19712d890d48c96"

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
		constexpr const static size_t mainCamera = 0x38;
		constexpr const static size_t mainCameraTransform = 0xc0;

		// Functions
		constexpr const static size_t Update = 0x479c910;
		constexpr const static size_t Trace = 0x47a6230;
	}

	// obf name: ::%333c0c673fbd4c1c923b0342e3a60455804e4d31
#define PlayerTick_ClassName "%333c0c673fbd4c1c923b0342e3a60455804e4d31"
#define PlayerTick_ClassNameShort "%333c0c673fbd4c1c923b0342e3a60455804e4d31"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x30;
		constexpr const static size_t activeItem = 0x50;
		constexpr const static size_t parentID = 0x20;
		constexpr const static size_t position = 0x38;
		constexpr const static size_t eyePos = 0x44;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x0;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x0;
	}

	// obf name: ::%3451d8d2483b8567d7d1895f8682d4a0c993f1c4
#define InputMessage_ClassName "%3451d8d2483b8567d7d1895f8682d4a0c993f1c4"
#define InputMessage_ClassNameShort "%3451d8d2483b8567d7d1895f8682d4a0c993f1c4"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x14;
		constexpr const static size_t aimAngles = 0x18;
		constexpr const static size_t mouseDelta = 0x28;
	}

	// obf name: ::%f45c870911065d5b894339985f185ee1ed437f02
#define InputState_ClassName "%f45c870911065d5b894339985f185ee1ed437f02"
#define InputState_ClassNameShort "%f45c870911065d5b894339985f185ee1ed437f02"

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

	// obf name: ::%dec309e2037376af70e1ea7620b5e5da95dd461d
#define ModelState_ClassName "%dec309e2037376af70e1ea7620b5e5da95dd461d"
#define ModelState_ClassNameShort "%dec309e2037376af70e1ea7620b5e5da95dd461d"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x1c;
		constexpr const static size_t waterLevel = 0x5c;
		constexpr const static size_t lookDir = 0x24;
	}

	// obf name: ::%f33a3c36579378c84586ecabcbd4b9c39afc7477
#define Item_ClassName "%f33a3c36579378c84586ecabcbd4b9c39afc7477"
#define Item_ClassNameShort "%f33a3c36579378c84586ecabcbd4b9c39afc7477"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x58;
		constexpr const static size_t uid = 0xb8;
		constexpr const static size_t _maxCondition = 0x38;
		constexpr const static size_t _condition = 0x60;
		constexpr const static size_t amount = 0x14;
		constexpr const static size_t position = 0x54;
		constexpr const static size_t parent = 0x48;
		constexpr const static size_t contents = 0x78;
		constexpr const static size_t heldEntity = 0x90;
		constexpr const static size_t worldEnt = 0xc8;

		// Functions
		constexpr const static size_t get_iconSprite = 0x101ba40;
	}

	// obf name: ::%23ee23a05cee85102d614baaa06e2594bb14613f
#define WaterLevel_ClassName "%23ee23a05cee85102d614baaa06e2594bb14613f"
#define WaterLevel_ClassNameShort "%23ee23a05cee85102d614baaa06e2594bb14613f"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x42111f0;
		constexpr const static size_t GetWaterLevel = 0x41ff060;
	}

	// obf name: ::%06c6a7c459b5ec4147e35ab20d8f8fcbb5810105
#define ConVar_Graphics_Static_ClassName "%7faaccd0047b06bc7b4fbdcb0e172edd1a84abd5/%06c6a7c459b5ec4147e35ab20d8f8fcbb5810105"
#define ConVar_Graphics_Static_ClassNameShort "%06c6a7c459b5ec4147e35ab20d8f8fcbb5810105"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x544;

		// Functions
		constexpr const static size_t _fov_getter = 0x3f270c0;
		constexpr const static size_t _fov_setter = 0x3ef9870;
		constexpr const static size_t viewmodelcamera_getter = 0x3f0da50;
		constexpr const static size_t viewmodelcamera_setter = 0x3f2d170;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2e0;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x2f52b40;
		constexpr const static size_t EvaluateFishingPosition = 0x2f66b90;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x28f2de0;
	}

	// obf name: ::%1d4997bb07aa9fc252ba9c9fd9704f17a27092b8
#define GameManager_ClassName "%1d4997bb07aa9fc252ba9c9fd9704f17a27092b8"
#define GameManager_ClassNameShort "%1d4997bb07aa9fc252ba9c9fd9704f17a27092b8"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x2462020;
	}

	// obf name: ::%fe18ca01a0310edb48e2b6037ad71b6c13111a5c
#define GameManager_Static_ClassName "%1d4997bb07aa9fc252ba9c9fd9704f17a27092b8/%fe18ca01a0310edb48e2b6037ad71b6c13111a5c"
#define GameManager_Static_ClassNameShort "%fe18ca01a0310edb48e2b6037ad71b6c13111a5c"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x38;
	}

	// obf name: ::%209d13596cf09e5875ebf550d9a25313e68f506b
#define PrefabPoolCollection_ClassName "%209d13596cf09e5875ebf550d9a25313e68f506b"
#define PrefabPoolCollection_ClassNameShort "%209d13596cf09e5875ebf550d9a25313e68f506b"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%affd71cb401b414c258c4f9047887a759bd5956b
#define PrefabPool_ClassName "%affd71cb401b414c258c4f9047887a759bd5956b"
#define PrefabPool_ClassNameShort "%affd71cb401b414c258c4f9047887a759bd5956b"

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x30;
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
		constexpr const static size_t owner = 0x118;
		constexpr const static size_t sourceProjectilePrefab = 0x1d8;
		constexpr const static size_t mod = 0x108;
		constexpr const static size_t hitTest = 0x1c8;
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
		constexpr const static size_t CalculateEffectScale = 0x1542340;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x398;
		constexpr const static size_t SetEffectScale = 0x153bb70;
		constexpr const static size_t UpdateVelocity = 0x153ec80;
		constexpr const static size_t Retire = 0x153fe50;
		constexpr const static size_t DoHit = 0x15476f0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%2fa162964abd5294195dc56fbc2f4ddd6ea2f8be
#define CraftingQueue_Static_ClassName "CraftingQueue/%2fa162964abd5294195dc56fbc2f4ddd6ea2f8be"
#define CraftingQueue_Static_ClassNameShort "%2fa162964abd5294195dc56fbc2f4ddd6ea2f8be"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x30;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%9e7450f568e302ebd8a92ba56f48bfa181ef41ca
#define Planner_Static_ClassName "Planner/%9e7450f568e302ebd8a92ba56f48bfa181ef41ca"
#define Planner_Static_ClassNameShort "%9e7450f568e302ebd8a92ba56f48bfa181ef41ca"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0xe8;
	}

	// obf name: ::%eb7e94cf25f2089ca09b3b5d0eaf7e909ba34d72
#define Planner_Guide_ClassName "Planner/%eb7e94cf25f2089ca09b3b5d0eaf7e909ba34d72"
#define Planner_Guide_ClassNameShort "%eb7e94cf25f2089ca09b3b5d0eaf7e909ba34d72"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x80;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x258;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x170;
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
		constexpr const static size_t OnDeploy = 0x44b1e20;
	}

	// obf name: ::%d09b75626e7cdc9e1446681f841f58fdcddd9630
#define PunchEntry_ClassName "HeldEntity/%d09b75626e7cdc9e1446681f841f58fdcddd9630"
#define PunchEntry_ClassNameShort "%d09b75626e7cdc9e1446681f841f58fdcddd9630"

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
		constexpr const static size_t ironSights = 0x90;
		constexpr const static size_t model = 0x88;
		constexpr const static size_t lower = 0xd8;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x2cae530;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x4b903d0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%498454c9afde0ee39a2ad46e0ef001e5e12b147a
#define WaterSystem_Static_ClassName "WaterSystem/%498454c9afde0ee39a2ad46e0ef001e5e12b147a"
#define WaterSystem_Static_ClassNameShort "%498454c9afde0ee39a2ad46e0ef001e5e12b147a"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x70;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0xee1870;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0xe8;
		constexpr const static size_t HeightMap = 0x708;
		constexpr const static size_t SplatMap = 0xd8;
		constexpr const static size_t TopologyMap = 0x588;
		constexpr const static size_t Texturing = 0x4c8;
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

	// obf name: ::%78396d87789cd4a6bda98e93847a5065115e5202
#define World_Static_ClassName "%b73a771581159056f57ca5bb10f9622aec0c52e6/%78396d87789cd4a6bda98e93847a5065115e5202"
#define World_Static_ClassNameShort "%78396d87789cd4a6bda98e93847a5065115e5202"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x248;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x43f5850;
	}

	// obf name: ::%f35fe6f074a5193a2554b97564a45f05b7d2c491
#define ItemIcon_Static_ClassName "ItemIcon/%f35fe6f074a5193a2554b97564a45f05b7d2c491"
#define ItemIcon_Static_ClassNameShort "%f35fe6f074a5193a2554b97564a45f05b7d2c491"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%58a2305b292aae8bf4d21344965c4458205c0e07
#define Effect_ClassName "%58a2305b292aae8bf4d21344965c4458205c0e07"
#define Effect_ClassNameShort "%58a2305b292aae8bf4d21344965c4458205c0e07"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x80;
		constexpr const static size_t worldPos = 0x60;
	}

	// obf name: ::%9ac40d59a2e955cfedb58d3f72cf350b6a187ec2
#define EffectNetwork_ClassName "%9ac40d59a2e955cfedb58d3f72cf350b6a187ec2"
#define EffectNetwork_ClassNameShort "%9ac40d59a2e955cfedb58d3f72cf350b6a187ec2"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%1da30992394d1d771b5ed0aa0654369cbc3f1b47
#define EffectNetwork_Static_ClassName "%9ac40d59a2e955cfedb58d3f72cf350b6a187ec2/%1da30992394d1d771b5ed0aa0654369cbc3f1b47"
#define EffectNetwork_Static_ClassNameShort "%1da30992394d1d771b5ed0aa0654369cbc3f1b47"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x48;

		// Functions
		constexpr const static size_t cctor = 0x1293b20;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x11814f0;
		constexpr const static size_t HasUpgradePrivilege = 0x11950f0;
		constexpr const static size_t CanAffordUpgrade = 0x11a8be0;
	}

	// obf name: ::%90ae89dc5348c38315029f37737cc564d83fcc8f
#define GameObjectEx_ClassName "%90ae89dc5348c38315029f37737cc564d83fcc8f"
#define GameObjectEx_ClassNameShort "%90ae89dc5348c38315029f37737cc564d83fcc8f"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x39cc590;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x32fe480;
	}

	// obf name: ::%2a66ee53a128612d90c3a38cb30ea01ef2b04e9a
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%2a66ee53a128612d90c3a38cb30ea01ef2b04e9a"
#define BaseScreenShake_Static_ClassNameShort "%2a66ee53a128612d90c3a38cb30ea01ef2b04e9a"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xa0;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x38;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%d0ae1c989ee43b223d35bec5db9811e848e00c56
#define StringPool_ClassName "%d0ae1c989ee43b223d35bec5db9811e848e00c56"
#define StringPool_ClassNameShort "%d0ae1c989ee43b223d35bec5db9811e848e00c56"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xc0;

		// Functions
		constexpr const static size_t Get = 0x32ee5c0;
	}

	// obf name: ::%ba8b4504984b14a913906b30c2b2b38c187403a4
#define Network_Networkable_ClassName "%ba8b4504984b14a913906b30c2b2b38c187403a4"
#define Network_Networkable_ClassNameShort "%ba8b4504984b14a913906b30c2b2b38c187403a4"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x28;
	}

	// obf name: ::%f64a2041fe9017169a2864ec768bd9b46d152041
#define Network_Net_ClassName "%f64a2041fe9017169a2864ec768bd9b46d152041"
#define Network_Net_ClassNameShort "%f64a2041fe9017169a2864ec768bd9b46d152041"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x20;
	}

	// obf name: ::%cacbf4d498e9a4a63fc183f0135efc3d246278ec
#define Network_Client_ClassName "%cacbf4d498e9a4a63fc183f0135efc3d246278ec"
#define Network_Client_ClassNameShort "%cacbf4d498e9a4a63fc183f0135efc3d246278ec"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xe8;
		constexpr const static size_t ConnectedPort = 0x104;
		constexpr const static size_t ServerName = 0xf0;
		constexpr const static size_t ConnectedAddress = 0x108;
	}

	// obf name: ::%095c823c4990560a1cffe0f7f41c81a40c0fd57c
#define Network_BaseNetwork_ClassName "%095c823c4990560a1cffe0f7f41c81a40c0fd57c"
#define Network_BaseNetwork_ClassNameShort "%095c823c4990560a1cffe0f7f41c81a40c0fd57c"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5d00740;
	}

	// obf name: ::%60299d2613757b1cfb819de3e40214fff7419c3a
#define Network_SendInfo_ClassName "%60299d2613757b1cfb819de3e40214fff7419c3a"
#define Network_SendInfo_ClassNameShort "%60299d2613757b1cfb819de3e40214fff7419c3a"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%788229c58ec729e3df8337c4dfe1a1756b5bca73
#define Network_Message_ClassName "%788229c58ec729e3df8337c4dfe1a1756b5bca73"
#define Network_Message_ClassNameShort "%788229c58ec729e3df8337c4dfe1a1756b5bca73"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%3ebe697e2c40ceb1b72e0c2c6c9294f460f9ddb4
#define Network_NetWrite_ClassName "%3ebe697e2c40ceb1b72e0c2c6c9294f460f9ddb4"
#define Network_NetWrite_ClassNameShort "%3ebe697e2c40ceb1b72e0c2c6c9294f460f9ddb4"

	namespace Network_NetWrite {

		// Functions
		constexpr const static size_t UInt8 = 0x30BAE0;
		constexpr const static size_t UInt32 = 0x30B940;
		constexpr const static size_t UInt64 = 0x30BBB0;

		constexpr const static size_t String = 0x5d13a00;
		constexpr const static size_t Send = 0x5d0dbe0;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x2363cc0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0xed4e30;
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
		constexpr const static size_t get_Instance = 0x80c420;
	}

	// obf name: ::%c253dedc625d60ff02855b94279a811adf4f86af
#define TOD_Sky_Static_ClassName "TOD_Sky/%c253dedc625d60ff02855b94279a811adf4f86af"
#define TOD_Sky_Static_ClassNameShort "%c253dedc625d60ff02855b94279a811adf4f86af"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x80;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xcd7570;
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
		constexpr const static size_t Get = 0x1943190;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%b57560e9a78d2ac95aca778b4100b7907a72cba7/Phrase"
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

	// obf name: ::%6b6d6e59fbd2f6f068beb0759c0d1cb60707d7a5
#define ListHashSet_ClassName "%6b6d6e59fbd2f6f068beb0759c0d1cb60707d7a5<UIChat>"
#define ListHashSet_ClassNameShort "%6b6d6e59fbd2f6f068beb0759c0d1cb60707d7a5"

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

	// obf name: ::%b6e1890df1f1653005244f690f9a1749336d7993
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%b6e1890df1f1653005244f690f9a1749336d7993"
#define CameraUpdateHook_Static_ClassNameShort "%b6e1890df1f1653005244f690f9a1749336d7993"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x50;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x1645f80;
	}

	// obf name: ::%3c9afdfeea8cc274bcb73db3b77642ed30748d11
#define AimConeUtil_ClassName "%3c9afdfeea8cc274bcb73db3b77642ed30748d11"
#define AimConeUtil_ClassNameShort "%3c9afdfeea8cc274bcb73db3b77642ed30748d11"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x3cd6e20;
	}

	// obf name: ::%b769c916edc15a279561a69c91923771aa2e41eb
#define Buttons_ConButton_ClassName "%b52d2540b6bbace07edf8f311fddfd44fb6563e4/%b769c916edc15a279561a69c91923771aa2e41eb"
#define Buttons_ConButton_ClassNameShort "%b769c916edc15a279561a69c91923771aa2e41eb"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%cf40b68e94a6ac3ee4d7b68e53f6eda86d91aab4
#define Buttons_Static_ClassName "%b52d2540b6bbace07edf8f311fddfd44fb6563e4/%cf40b68e94a6ac3ee4d7b68e53f6eda86d91aab4"
#define Buttons_Static_ClassNameShort "%cf40b68e94a6ac3ee4d7b68e53f6eda86d91aab4"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x4c0;
		constexpr const static size_t Attack = 0x710;
		constexpr const static size_t Attack2 = 0x318;
		constexpr const static size_t Forward = 0x330;
		constexpr const static size_t Backward = 0x3b0;
		constexpr const static size_t Right = 0x368;
		constexpr const static size_t Left = 0x48;
		constexpr const static size_t Sprint = 0xd70;

		// Functions
		constexpr const static size_t Pets_setter = 0x3efdd90;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x260;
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
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%d9ae49d34c4cf75e1520f030e84ebe9b88dba1a5
#define ConVar_Admin_Static_ClassName "%ca9562d835a23a570b11a8d0858260212ec07d54/%d9ae49d34c4cf75e1520f030e84ebe9b88dba1a5"
#define ConVar_Admin_Static_ClassNameShort "%d9ae49d34c4cf75e1520f030e84ebe9b88dba1a5"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x178;

		// Functions
		constexpr const static size_t admintime_getter = 0x3efb770;
		constexpr const static size_t admintime_setter = 0x3f1a060;
	}

	// obf name: ::%e998ca98b45b69e01de1b3e98cb1f8eb288807f9
#define ConVar_Player_Static_ClassName "%227c0668fe6888bda351f66614b547be6a3eeee8/%e998ca98b45b69e01de1b3e98cb1f8eb288807f9"
#define ConVar_Player_Static_ClassNameShort "%e998ca98b45b69e01de1b3e98cb1f8eb288807f9"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x88;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x3f2e1a0;
		constexpr const static size_t clientTickRate_setter = 0x3f28ee0;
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
		constexpr const static size_t authorizedPlayers = 0x340;
		constexpr const static size_t lastYaw = 0x3a8;
		constexpr const static size_t muzzlePos = 0x3c8;
		constexpr const static size_t gun_yaw = 0x3e0;
		constexpr const static size_t gun_pitch = 0x3e8;
		constexpr const static size_t sightRange = 0x3f0;

		// Functions
		constexpr const static size_t IsAuthed = 0x2f23d90;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x1903450;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x18f1d10;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x4b1b3d0;
		constexpr const static size_t Load_vtableoff = 0x498;
	}

	// obf name: ::%305dfc0b2ff1081d784fcd81b014e1ece0474b0f
#define ItemManager_Static_ClassName "%aedf31fbec191a46622585cc946aa1a13047cbb2/%305dfc0b2ff1081d784fcd81b014e1ece0474b0f"
#define ItemManager_Static_ClassNameShort "%305dfc0b2ff1081d784fcd81b014e1ece0474b0f"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xc8;
		constexpr const static size_t itemDictionary = 0xd0;
		constexpr const static size_t itemDictionaryByName = 0x180;
	}

	// obf name: ::%76657d8959f8bfc62d45dca5ec2ed97222712d31
#define ConVar_Server_Static_ClassName "%abb29dbdf73e49ded5bc1b0ef390abb6580182b7/%76657d8959f8bfc62d45dca5ec2ed97222712d31"
#define ConVar_Server_Static_ClassNameShort "%76657d8959f8bfc62d45dca5ec2ed97222712d31"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x1738160;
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

#define MapView_Static_ClassName "MapView/%62918db5c8ac36d14ef3254645585b7a66c9e6e3"
#define MapView_Static_ClassNameShort "%62918db5c8ac36d14ef3254645585b7a66c9e6e3"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x22f3d90;
	}

	// obf name: ::%1adc65ff5a8683b0c1d27fc4e39fd87fc4fabb19
#define GamePhysics_ClassName "%1adc65ff5a8683b0c1d27fc4e39fd87fc4fabb19"
#define GamePhysics_ClassNameShort "%1adc65ff5a8683b0c1d27fc4e39fd87fc4fabb19"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0xd649b0;
		constexpr const static size_t LineOfSightInternal = 0xd707b0;
		constexpr const static size_t Verify = 0xd6d330;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x1704820;
		constexpr const static size_t Line = 0x1705f00;
	}

	// obf name: ::%6488171fd3830a63081193abf111e39ec1a1a675
#define RaycastHitEx_ClassName "%6488171fd3830a63081193abf111e39ec1a1a675"
#define RaycastHitEx_ClassNameShort "%6488171fd3830a63081193abf111e39ec1a1a675"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x1e93d10;
	}

	// obf name: ::%68536fb68e5c387c78922c80005931ff49255d75
#define OnParentDestroyingEx_ClassName "%68536fb68e5c387c78922c80005931ff49255d75"
#define OnParentDestroyingEx_ClassNameShort "%68536fb68e5c387c78922c80005931ff49255d75"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x38b72d0;
	}

	// obf name: ::%a49ada2aae65a76405416b66d2416329392cb8fe
#define ConsoleNetwork_ClassName "%a49ada2aae65a76405416b66d2416329392cb8fe"
#define ConsoleNetwork_ClassNameShort "%a49ada2aae65a76405416b66d2416329392cb8fe"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x209bb70;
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

	// obf name: ::%83a83ef8ed1ae580fbe180ae35efcd4e9e81cec6
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%83a83ef8ed1ae580fbe180ae35efcd4e9e81cec6"
#define SmokeGrenade_Static_ClassNameShort "%83a83ef8ed1ae580fbe180ae35efcd4e9e81cec6"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x20;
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

	// obf name: ::%3f5c14b41c6ab390f35e3fe6bfe548af01158d3f
#define ConVar_Client_Static_ClassName "%464272fce45a2c64df7394e7c193b5ee0a3d3973/%3f5c14b41c6ab390f35e3fe6bfe548af01158d3f"
#define ConVar_Client_Static_ClassNameShort "%3f5c14b41c6ab390f35e3fe6bfe548af01158d3f"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x6d8;
		constexpr const static size_t camspeed = 0x80c;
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

	// obf name: ::%3fac1b1e9c6bdd46d11e2addaa90e11b6bcc6a60
#define Facepunch_Network_Raknet_Client_ClassName "%3fac1b1e9c6bdd46d11e2addaa90e11b6bcc6a60"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%3fac1b1e9c6bdd46d11e2addaa90e11b6bcc6a60"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5d64000;
		constexpr const static size_t IsConnected_vtableoff = 0x1a8;
	}

	// obf name: ::%ebcbeb3107cf5b4befa92958b05e2f8e5416f416
#define EncryptedValue_ClassName "%ebcbeb3107cf5b4befa92958b05e2f8e5416f416<System/Int32>"
#define EncryptedValue_ClassNameShort "%ebcbeb3107cf5b4befa92958b05e2f8e5416f416"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%a2879d160cb3846b6e9e66719fda79663f01f397
#define HiddenValue_ClassName "%a2879d160cb3846b6e9e66719fda79663f01f397<BaseNetworkable/%dce60c1b4bd154e9d2186c265c9e85ad89d86a03>"
#define HiddenValue_ClassNameShort "%a2879d160cb3846b6e9e66719fda79663f01f397"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x49c7ed0;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x3614410;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
	}

	// obf name: ::%683c1210965058df566680e3ef43b3f3e3d6e1da
#define ProtoBuf_ProjectileShoot_ClassName "%683c1210965058df566680e3ef43b3f3e3d6e1da"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%683c1210965058df566680e3ef43b3f3e3d6e1da"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%7c710750432825408265d90c20899e99d02069ec
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%683c1210965058df566680e3ef43b3f3e3d6e1da/%7c710750432825408265d90c20899e99d02069ec"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%7c710750432825408265d90c20899e99d02069ec"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t startPos = 0x10;
		constexpr const static size_t startVel = 0x1c;
		constexpr const static size_t seed = 0x2c;
	}

	// obf name: ::%c0e2f4a40f3fa466207f5e3732d2185340e69f39
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%c0e2f4a40f3fa466207f5e3732d2185340e69f39"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%c0e2f4a40f3fa466207f5e3732d2185340e69f39"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t curPosition = 0x18;
		constexpr const static size_t curVelocity = 0x24;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t ShouldPool = 0x34;

		// Functions
		constexpr const static size_t Dispose = 0x85bdbd0;
	}

	// obf name: ::%293afef177a10a5bb7d944ee48459a1f26078f7f
#define ProtoBuf_PlayerProjectileAttack_ClassName "%293afef177a10a5bb7d944ee48459a1f26078f7f"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%293afef177a10a5bb7d944ee48459a1f26078f7f"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x24;
		constexpr const static size_t hitDistance = 0x14;
		constexpr const static size_t travelTime = 0x30;
		constexpr const static size_t playerAttack = 0x18;
	}

	// obf name: ::%39464114c3aa20535d95b15422a86827ec947476
#define ProtoBuf_PlayerAttack_ClassName "%39464114c3aa20535d95b15422a86827ec947476"
#define ProtoBuf_PlayerAttack_ClassNameShort "%39464114c3aa20535d95b15422a86827ec947476"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x10;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%2f193972432a3740f0c0633561120301bdd071d6
#define ProtoBuf_Attack_ClassName "%2f193972432a3740f0c0633561120301bdd071d6"
#define ProtoBuf_Attack_ClassNameShort "%2f193972432a3740f0c0633561120301bdd071d6"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x2c;
		constexpr const static size_t pointEnd = 0x3c;
		constexpr const static size_t hitID = 0x80;
		constexpr const static size_t hitBone = 0x38;
		constexpr const static size_t hitNormalLocal = 0x50;
		constexpr const static size_t hitPositionLocal = 0x20;
		constexpr const static size_t hitNormalWorld = 0x5c;
		constexpr const static size_t hitPositionWorld = 0x70;
		constexpr const static size_t hitPartID = 0x7c;
		constexpr const static size_t hitMaterialID = 0x6c;
		constexpr const static size_t srcParentID = 0x18;
		constexpr const static size_t dstParentID = 0x48;
	}
}