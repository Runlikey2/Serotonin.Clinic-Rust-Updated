#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x68415d3e;
		constexpr const static size_t gc_handles = 0xc1a9dc0;
		constexpr const static size_t il2cpp_resolve_icall = 0x6a0880;
		constexpr const static size_t il2cpp_array_new = 0x6a08a0;
		constexpr const static size_t il2cpp_assembly_get_image = 0x123e90;
		constexpr const static size_t il2cpp_class_from_name = 0x6a0a10;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x6a0d20;
		constexpr const static size_t il2cpp_class_get_type = 0x6a0dc0;
		constexpr const static size_t il2cpp_domain_get = 0x6a1320;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x6a1340;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x6a1a00;
		constexpr const static size_t il2cpp_gchandle_new = 0x6a19b0;
		constexpr const static size_t il2cpp_gchandle_free = 0x6a1aa0;
		constexpr const static size_t il2cpp_method_get_name = 0x2eb0;
		constexpr const static size_t il2cpp_object_new = 0x6a2160;
		constexpr const static size_t il2cpp_type_get_object = 0x6a2950;
	}

#define Object_TypeDefinitionIndex 14832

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

#define GameObject_TypeDefinitionIndex 14807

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

#define Component_TypeDefinitionIndex 14800

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7b70;
		constexpr const static size_t get_transform = 0xf77d0;
	}

#define Behaviour_TypeDefinitionIndex 14794

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa1de0;
	}

#define Transform_TypeDefinitionIndex 14866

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

#define Camera_TypeDefinitionIndex 14614

	namespace Camera {

		// Functions
		constexpr const static size_t WorldToScreenPoint_Injected = 0x6f800;
	}

#define Time_TypeDefinitionIndex 14854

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

#define Material_TypeDefinitionIndex 14666

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7490;
	}

#define MaterialPropertyBlock_TypeDefinitionIndex 14662

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0xa0a9c20;
		constexpr const static size_t SetFloatImpl = 0x9bed0;
		constexpr const static size_t SetTextureImpl = 0x9c1c0;
	}

#define Shader_TypeDefinitionIndex 14665

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

#define Mesh_TypeDefinitionIndex 14716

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

#define Texture_TypeDefinitionIndex 14719

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda5e0;
		constexpr const static size_t GetNativeTexturePtr = 0xdab00;
	}

#define Texture2D_TypeDefinitionIndex 14721

	namespace Texture2D {
		constexpr const static size_t ctor = 0xa0c2680;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

#define CommandBuffer_TypeDefinitionIndex 15159

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa104210;
		constexpr const static size_t Clear = 0x12f580;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132050;
		constexpr const static size_t SetViewport_Injected = 0x131020;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x136ef0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131190;
		constexpr const static size_t DisableScissorRect = 0x131300;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x130300;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f610;
	}

#define ComputeBuffer_TypeDefinitionIndex 14845

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa0e5f10;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xa0e6160;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define GraphicsBuffer_TypeDefinitionIndex 14670

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa0b2cb0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xa0b2a10;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define Event_TypeDefinitionIndex 19785

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xa118db0;
		constexpr const static size_t get_type = 0x23a320;
		constexpr const static size_t PopEvent = 0x23b060;
		constexpr const static size_t Internal_Use = 0x23ac60;
	}

#define Graphics_TypeDefinitionIndex 14647

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89bb0;
	}

#define Matrix4x4_TypeDefinitionIndex 14745

	namespace Matrix4x4 {

		// Functions
		constexpr const static size_t Ortho_Injected = 0xef280;
	}

#define AssetBundle_TypeDefinitionIndex -1

	namespace AssetBundle {

		// Functions
		constexpr const static size_t LoadFromMemory_Internal = 0x1cb490;
		constexpr const static size_t LoadFromFile_Internal = 0x1ca710;
		constexpr const static size_t LoadAsset_Internal = 0x1cc0c0;
		constexpr const static size_t Unload = 0x1cd090;
	}

#define Screen_TypeDefinitionIndex 14644

	namespace Screen {

		// Functions
		constexpr const static size_t get_width = 0x81630;
		constexpr const static size_t get_height = 0x81640;
	}

#define Input_TypeDefinitionIndex -1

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

#define Application_TypeDefinitionIndex 14597

	namespace Application {

		// Functions
		constexpr const static size_t Quit = 0x5d790;
	}

#define BaseNetworkable_TypeDefinitionIndex 4093

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x50;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%a3d2349ac20c798169f5377c3df002f905f9026e
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%a3d2349ac20c798169f5377c3df002f905f9026e"
#define BaseNetworkable_Static_ClassNameShort "%a3d2349ac20c798169f5377c3df002f905f9026e"
#define BaseNetworkable_Static_TypeDefinitionIndex 4092

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x20;
	}

	// obf name: ::%05d61f4e75e008dae914c201451527b585dec36c
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%05d61f4e75e008dae914c201451527b585dec36c"
#define BaseNetworkable_EntityRealm_ClassNameShort "%05d61f4e75e008dae914c201451527b585dec36c"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 4090

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x2ab4b70;
	}

	// obf name: ::%93068e7c455d0b84f0b012bf3e20baa92825009f
#define System_ListDictionary_ClassName "%93068e7c455d0b84f0b012bf3e20baa92825009f<%8c1314ee68c9a9cfbada018f5c57bfae2c4d3a18,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%93068e7c455d0b84f0b012bf3e20baa92825009f"
#define System_ListDictionary_TypeDefinitionIndex -1

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x6684730;
		constexpr const static size_t TryGetValue_methodinfo = 0xbed9700;
	}

	// obf name: ::%d8a5f1fd9cae4d6d682812d43779aafa14f0d1ce
#define System_BufferList_ClassName "%d8a5f1fd9cae4d6d682812d43779aafa14f0d1ce<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%d8a5f1fd9cae4d6d682812d43779aafa14f0d1ce"
#define System_BufferList_TypeDefinitionIndex -1

	namespace System_BufferList {

		// Offsets
		constexpr const static size_t count = 0x18;
		constexpr const static size_t buffer = 0x10;
	}

	// obf name: ::SingletonComponent`1
#define SingletonComponent_ClassName "SingletonComponent<MainCamera>"
#define SingletonComponent_ClassNameShort "SingletonComponent`1"
#define SingletonComponent_TypeDefinitionIndex -1

	namespace SingletonComponent {

		// Offsets
		constexpr const static size_t Instance = 0x10;
	}

#define Model_TypeDefinitionIndex 3542

	namespace Model {

		// Offsets
		constexpr const static size_t rootBone = 0x28;
		constexpr const static size_t headBone = 0x30;
		constexpr const static size_t boneTransforms = 0x50;
	}

#define BaseEntity_TypeDefinitionIndex 2060

	namespace BaseEntity {

		// Offsets
		constexpr const static size_t bounds = 0xa0;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t flags = 0xd0;
		constexpr const static size_t triggers = 0x160;
		constexpr const static size_t positionLerp = 0x120;

		// Functions
		constexpr const static size_t ServerRPC = 0x1430690;
		constexpr const static size_t FindBone = 0x13ebb00;
		constexpr const static size_t GetWorldVelocity = 0x13e5280;
		constexpr const static size_t GetParentVelocity = 0x1413b10;
	}

	// obf name: ::%ada20a31e58b17e6393e7aa1e83f54948743f06f
#define PositionLerp_ClassName "%ada20a31e58b17e6393e7aa1e83f54948743f06f"
#define PositionLerp_ClassNameShort "%ada20a31e58b17e6393e7aa1e83f54948743f06f"
#define PositionLerp_TypeDefinitionIndex 2030

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x30;
	}

	// obf name: ::%f87bf564e8aa65336e6182c248ed7820eab2e7d6
#define Interpolator_ClassName "%f87bf564e8aa65336e6182c248ed7820eab2e7d6<%41d2a12007caffcb07e754c437a64180a29ae091>"
#define Interpolator_ClassNameShort "%f87bf564e8aa65336e6182c248ed7820eab2e7d6"
#define Interpolator_TypeDefinitionIndex -1

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

#define BaseCombatEntity_TypeDefinitionIndex 3335

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1c0;
		constexpr const static size_t lifestate = 0x234;
		constexpr const static size_t markAttackerHostile = 0x23a;
		constexpr const static size_t _health = 0x23c;
		constexpr const static size_t _maxHealth = 0x240;
		constexpr const static size_t lastNotifyFrame = 0x24c;
	}

#define SkeletonProperties_TypeDefinitionIndex 1960

	namespace SkeletonProperties {

		// Offsets
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 1958

	namespace SkeletonProperties_BoneProperty {

		// Offsets
		constexpr const static size_t name = 0x18;
		constexpr const static size_t area = 0x20;
	}

#define ItemDefinition_TypeDefinitionIndex 4885

	namespace ItemDefinition {

		// Offsets
		constexpr const static size_t itemid = 0x20;
		constexpr const static size_t shortname = 0x28;
		constexpr const static size_t displayName = 0x38;
		constexpr const static size_t iconSprite = 0x48;
		constexpr const static size_t category = 0x50;
		constexpr const static size_t stackable = 0x68;
		constexpr const static size_t rarity = 0x80;
		constexpr const static size_t ItemModWearable = 0x168;
	}

#define RecoilProperties_TypeDefinitionIndex 5406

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

#define BaseProjectile_Magazine_TypeDefinitionIndex 2987

	namespace BaseProjectile_Magazine {

		// Offsets
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
		constexpr const static size_t ammoType = 0x20;
	}

#define AttackEntity_TypeDefinitionIndex 3479

	namespace AttackEntity {

		// Offsets
		constexpr const static size_t deployDelay = 0x230;
		constexpr const static size_t repeatDelay = 0x234;
		constexpr const static size_t animationDelay = 0x238;
		constexpr const static size_t noHeadshots = 0x286;
		constexpr const static size_t nextAttackTime = 0x288;
		constexpr const static size_t timeSinceDeploy = 0x2a0;

		// Functions
		constexpr const static size_t SpectatorNotifyTick = 0x2535770;
		constexpr const static size_t StartAttackCooldown = 0x2531240;
	}

#define BaseProjectile_TypeDefinitionIndex 2991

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
		constexpr const static size_t LaunchProjectile = 0x1f233b0;
		constexpr const static size_t LaunchProjectileClientSide = 0x1f2b8f0;
		constexpr const static size_t ScaleRepeatDelay = 0x1f1dc80;
		constexpr const static size_t GetAimCone = 0x1f2a320;
		constexpr const static size_t GetAimCone_vtableoff = 0x3ef8;
		constexpr const static size_t UpdateAmmoDisplay = 0x1f0d900;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3b58;
	}

#define BaseLauncher_TypeDefinitionIndex 569

	namespace BaseLauncher {

		// Offsets
	}

#define SpinUpWeapon_TypeDefinitionIndex 4577

	namespace SpinUpWeapon {

		// Offsets
	}

	// obf name: ::%ff7810be41b554d542a2427adc11eb97cc9c7937
#define HitTest_ClassName "%ff7810be41b554d542a2427adc11eb97cc9c7937"
#define HitTest_ClassNameShort "%ff7810be41b554d542a2427adc11eb97cc9c7937"
#define HitTest_TypeDefinitionIndex 978

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x50;
		constexpr const static size_t AttackRay = 0x20;
		constexpr const static size_t RayHit = 0x84;
		constexpr const static size_t damageProperties = 0xb8;
		constexpr const static size_t gameObject = 0x70;
		constexpr const static size_t collider = 0x48;
		constexpr const static size_t ignoredTypes = 0x10;
		constexpr const static size_t HitTransform = 0xc8;
		constexpr const static size_t HitPart = 0x80;
		constexpr const static size_t HitMaterial = 0xd0;
		constexpr const static size_t DidHit = 0xd8;
		constexpr const static size_t MaxDistance = 0xc0;
		constexpr const static size_t HitPoint = 0x38;
		constexpr const static size_t HitNormal = 0x64;
		constexpr const static size_t HitEntity = 0x58;
		constexpr const static size_t ignoreEntity = 0x78;
	}

	// obf name: ::%b54929bd86658252a2e3ff9681d9adf483d7fc1f
#define GameTrace_ClassName "%b54929bd86658252a2e3ff9681d9adf483d7fc1f"
#define GameTrace_ClassNameShort "%b54929bd86658252a2e3ff9681d9adf483d7fc1f"
#define GameTrace_TypeDefinitionIndex 583

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x3960020;
	}

#define BaseMelee_TypeDefinitionIndex 5673

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2c8;
		constexpr const static size_t maxDistance = 0x2e0;
		constexpr const static size_t attackRadius = 0x2e4;
		constexpr const static size_t blockSprintOnAttack = 0x2e9;
		constexpr const static size_t gathering = 0x318;
		constexpr const static size_t canThrowAsProjectile = 0x321;

		// Functions
		constexpr const static size_t ProcessAttack = 0x3bc6330;
		constexpr const static size_t DoThrow = 0x3bc22c0;
	}

#define FlintStrikeWeapon_TypeDefinitionIndex 543

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3f0;
		constexpr const static size_t strikeRecoil = 0x3f8;
		constexpr const static size_t _didSparkThisFrame = 0x400;
	}

#define CompoundBowWeapon_TypeDefinitionIndex 5710

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x408;
		constexpr const static size_t stringBonusVelocity = 0x414;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x3c10540;
	}

	// obf name: ::%024f97376edc3e126384998fb1eb14e880af5ba0
#define ItemContainer_ClassName "%024f97376edc3e126384998fb1eb14e880af5ba0"
#define ItemContainer_ClassNameShort "%024f97376edc3e126384998fb1eb14e880af5ba0"
#define ItemContainer_TypeDefinitionIndex 6120

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x68;
		constexpr const static size_t itemList = 0x50;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x419f040;
		constexpr const static size_t GetSlot = 0x418ea80;
	}

#define PlayerLoot_TypeDefinitionIndex 2062

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

#define PlayerInventory_TypeDefinitionIndex 4936

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x28;
		constexpr const static size_t containerBelt = 0x38;
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x3355150;
		constexpr const static size_t FindItemsByItemID = 0x3351e80;
	}

#define PlayerEyes_TypeDefinitionIndex 2557

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x1a5ec50;
		constexpr const static size_t get_rotation = 0x1a54c60;
		constexpr const static size_t set_rotation = 0x1a4cc30;
		constexpr const static size_t HeadForward = 0x1a3dd10;
	}

	// obf name: ::%f8d2aad23c33912bcfa980e20234fd7bd32b9810
#define PlayerEyes_Static_ClassName "PlayerEyes/%f8d2aad23c33912bcfa980e20234fd7bd32b9810"
#define PlayerEyes_Static_ClassNameShort "%f8d2aad23c33912bcfa980e20234fd7bd32b9810"
#define PlayerEyes_Static_TypeDefinitionIndex 2556

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x1dc;
	}

	// obf name: ::%a44be1f330ef234e3018aa8d32a1ebf95bada4e2
#define PlayerBelt_ClassName "%a44be1f330ef234e3018aa8d32a1ebf95bada4e2"
#define PlayerBelt_ClassNameShort "%a44be1f330ef234e3018aa8d32a1ebf95bada4e2"
#define PlayerBelt_TypeDefinitionIndex 5986

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x3eef130;
		constexpr const static size_t GetActiveItem = 0x3ef3560;
	}

	// obf name: ::%d2e3ad2966e780aba9f0f2f4daefd4c0d846db29
#define LocalPlayer_ClassName "%d2e3ad2966e780aba9f0f2f4daefd4c0d846db29"
#define LocalPlayer_ClassNameShort "%d2e3ad2966e780aba9f0f2f4daefd4c0d846db29"
#define LocalPlayer_TypeDefinitionIndex 3196

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x2136c90;
		constexpr const static size_t MoveItem = 0x212b1c0;
		constexpr const static size_t get_Entity = 0x212d650;
	}

	// obf name: ::%952d013b0e00aec0be11d2b5ffcb7e78c63190a0
#define LocalPlayer_Static_ClassName "%d2e3ad2966e780aba9f0f2f4daefd4c0d846db29/%952d013b0e00aec0be11d2b5ffcb7e78c63190a0"
#define LocalPlayer_Static_ClassNameShort "%952d013b0e00aec0be11d2b5ffcb7e78c63190a0"
#define LocalPlayer_Static_TypeDefinitionIndex 3195

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x200;
	}

	// obf name: ::%5e0f617fe474ceb847ba00bad4b630f540e3deb6
#define BasePlayer_Static_ClassName "BasePlayer/%5e0f617fe474ceb847ba00bad4b630f540e3deb6"
#define BasePlayer_Static_ClassNameShort "%5e0f617fe474ceb847ba00bad4b630f540e3deb6"
#define BasePlayer_Static_TypeDefinitionIndex 6090

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x640;
	}

#define BasePlayer_TypeDefinitionIndex 6091

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x3e0;
		constexpr const static size_t input = 0x4f8;
		constexpr const static size_t movement = 0x580;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x288;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x568;
		constexpr const static size_t playerRigidbody = 0x3a0;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x308;
		constexpr const static size_t inventory = 0x578;
		constexpr const static size_t _displayName = 0x598;
		constexpr const static size_t _lookingAt = 0x2d0;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x338;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x2e8;
		constexpr const static size_t _lookingAtEntity = 0x560;
		constexpr const static size_t currentGesture = 0x340;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x3fb6a20;
		constexpr const static size_t Menu_AssistPlayer = 0x3fea4a0;
		constexpr const static size_t OnViewModeChanged = 0x40608d0;
		constexpr const static size_t ChatMessage = 0x40a8090;
		constexpr const static size_t IsOnGround = 0x3faef10;
		constexpr const static size_t GetSpeed = 0x40e3920;
		constexpr const static size_t SendProjectileUpdate = 0x413d2b0;
		constexpr const static size_t SendProjectileAttack = 0x3fcaa20;
		constexpr const static size_t CanBuild = 0x4004760;
		constexpr const static size_t GetMounted = 0x404e0b0;
		constexpr const static size_t GetHeldEntity = 0x40faa70;
		constexpr const static size_t get_inventory = 0x4044800;
		constexpr const static size_t get_eyes = 0x40c0550;
		constexpr const static size_t SendClientTick = 0x0;
		constexpr const static size_t ClientInput = 0x3fcbda0;
		constexpr const static size_t ClientInput_vtableoff = 0x36d8;
		constexpr const static size_t MaxHealth = 0x3fdd880;
		constexpr const static size_t MaxHealth_vtableoff = 0x2bb8;
	}

#define ScientistNPC_TypeDefinitionIndex 5006

	namespace ScientistNPC {

		// Offsets
	}

#define TunnelDweller_TypeDefinitionIndex 4785

	namespace TunnelDweller {

		// Offsets
	}

#define UnderwaterDweller_TypeDefinitionIndex 1823

	namespace UnderwaterDweller {

		// Offsets
	}

#define ScarecrowNPC_TypeDefinitionIndex 2407

	namespace ScarecrowNPC {

		// Offsets
	}

#define GingerbreadNPC_TypeDefinitionIndex 2677

	namespace GingerbreadNPC {

		// Offsets
	}

#define BaseMovement_TypeDefinitionIndex 3137

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

#define PlayerWalkMovement_TypeDefinitionIndex 5003

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xf0;
		constexpr const static size_t ladder = 0xd8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x342c310;
		constexpr const static size_t BlockSprint = 0x3427950;
		constexpr const static size_t GroundCheck = 0x3424830;
		constexpr const static size_t ClientInput = 0x3407a20;
		constexpr const static size_t ClientInput_vtableoff = 0x438;
		constexpr const static size_t DoFixedUpdate = 0x34023f0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x338;
		constexpr const static size_t FrameUpdate = 0x3406720;
		constexpr const static size_t FrameUpdate_vtableoff = 0x358;
	}

#define BuildingPrivlidge_TypeDefinitionIndex 3427

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x360;
		constexpr const static size_t cachedProtectedMinutes = 0x368;
	}

#define WorldItem_TypeDefinitionIndex 954

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

#define HackableLockedCrate_TypeDefinitionIndex 611

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x378;
		constexpr const static size_t hackSeconds = 0x388;
	}

#define ProjectileWeaponMod_TypeDefinitionIndex 1584

	namespace ProjectileWeaponMod {

		// Offsets
		constexpr const static size_t repeatDelay = 0x1c0;
		constexpr const static size_t projectileVelocity = 0x1cc;
		constexpr const static size_t projectileDamage = 0x1d8;
		constexpr const static size_t projectileDistance = 0x1e4;
		constexpr const static size_t aimsway = 0x1f0;
		constexpr const static size_t aimswaySpeed = 0x1fc;
		constexpr const static size_t recoil = 0x208;
		constexpr const static size_t sightAimCone = 0x214;
		constexpr const static size_t hipAimCone = 0x220;
	}

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 1581

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%67fbc6a70b64d03fc1086f8c7ffa5894c2c7ea88
#define ConsoleSystem_ClassName "%67fbc6a70b64d03fc1086f8c7ffa5894c2c7ea88"
#define ConsoleSystem_ClassNameShort "%67fbc6a70b64d03fc1086f8c7ffa5894c2c7ea88"
#define ConsoleSystem_TypeDefinitionIndex 20553

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5d1edc0;
	}

#define ConsoleSystem_Option_ClassName "%67fbc6a70b64d03fc1086f8c7ffa5894c2c7ea88/%59c147bcabc757f3ede9ec6126417fb14b43672f"
#define ConsoleSystem_Option_ClassNameShort "%59c147bcabc757f3ede9ec6126417fb14b43672f"
#define ConsoleSystem_Command_ClassName "%67fbc6a70b64d03fc1086f8c7ffa5894c2c7ea88/%c4f8f514454cbbd3e8b90fdf8c94b825dfe5a978"
#define ConsoleSystem_Command_ClassNameShort "%c4f8f514454cbbd3e8b90fdf8c94b825dfe5a978"
	// obf name: ::%095f5c63f94873a77421c78847effe1e0e283884
#define ConsoleSystem_Index_Static_ClassName "%67fbc6a70b64d03fc1086f8c7ffa5894c2c7ea88/%3df3a71b04027c3a90aae43eee4b47201809b59d.%095f5c63f94873a77421c78847effe1e0e283884"
#define ConsoleSystem_Index_Static_ClassNameShort "%095f5c63f94873a77421c78847effe1e0e283884"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 20548

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x48;
	}

	// obf name: ::%aba2b470c846ff3a4fb25fb80baeacb0edcf7667
#define ConsoleSystem_Arg_ClassName "%67fbc6a70b64d03fc1086f8c7ffa5894c2c7ea88/%aba2b470c846ff3a4fb25fb80baeacb0edcf7667"
#define ConsoleSystem_Arg_ClassNameShort "%aba2b470c846ff3a4fb25fb80baeacb0edcf7667"
// obf name: ::%43c0aaaa46d5d7978d4fa10fe6e2a154a55eef04
#define Facepunch_Network_SteamNetworking_ClassName "%43c0aaaa46d5d7978d4fa10fe6e2a154a55eef04"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%43c0aaaa46d5d7978d4fa10fe6e2a154a55eef04"
#define LootableCorpse_TypeDefinitionIndex 3522

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x2a8;
	}

#define DroppedItemContainer_TypeDefinitionIndex 1256

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

#define MainCamera_TypeDefinitionIndex 210

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0xc0;
		constexpr const static size_t mainCameraTransform = 0xa0;

		// Functions
		constexpr const static size_t Update = 0x10cca90;
		constexpr const static size_t Trace = 0x10c72e0;
	}

#define CameraMan_TypeDefinitionIndex 5475

	namespace CameraMan {

		// Offsets
	}

	// obf name: ::%beea02b18044bee6868b819d4a95006418a40388
#define PlayerTick_ClassName "%beea02b18044bee6868b819d4a95006418a40388"
#define PlayerTick_ClassNameShort "%beea02b18044bee6868b819d4a95006418a40388"
#define PlayerTick_TypeDefinitionIndex 6727

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x28;
		constexpr const static size_t activeItem = 0x30;
		constexpr const static size_t parentID = 0x40;
		constexpr const static size_t position = 0x54;
		constexpr const static size_t eyePos = 0x48;
	}

	// obf name: ::%b8b84c8321452b6f3165c74d4052219e665b3105
#define InputMessage_ClassName "%b8b84c8321452b6f3165c74d4052219e665b3105"
#define InputMessage_ClassNameShort "%b8b84c8321452b6f3165c74d4052219e665b3105"
#define InputMessage_TypeDefinitionIndex 6635

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x1c;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%d7129758aac54893ba542d91562c0f5595007de1
#define InputState_ClassName "%d7129758aac54893ba542d91562c0f5595007de1"
#define InputState_ClassNameShort "%d7129758aac54893ba542d91562c0f5595007de1"
#define InputState_TypeDefinitionIndex 2256

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x18;
		constexpr const static size_t previous = 0x10;
	}

#define PlayerInput_TypeDefinitionIndex 1105

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%2a8ad2f2cb2e196b6ef8f84746b69856bbdfec8e
#define ModelState_ClassName "%2a8ad2f2cb2e196b6ef8f84746b69856bbdfec8e"
#define ModelState_ClassNameShort "%2a8ad2f2cb2e196b6ef8f84746b69856bbdfec8e"
#define ModelState_TypeDefinitionIndex 6555

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x4c;
		constexpr const static size_t waterLevel = 0x24;
		constexpr const static size_t lookDir = 0x64;
	}

	// obf name: ::%caf8331809e74039d5515c11eabfdbf6487a6bd0
#define Item_ClassName "%caf8331809e74039d5515c11eabfdbf6487a6bd0"
#define Item_ClassNameShort "%caf8331809e74039d5515c11eabfdbf6487a6bd0"
#define Item_TypeDefinitionIndex 669

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x68;
		constexpr const static size_t uid = 0x48;
		constexpr const static size_t _maxCondition = 0x28;
		constexpr const static size_t _condition = 0x60;
		constexpr const static size_t position = 0x80;
		constexpr const static size_t amount = 0xc8;
		constexpr const static size_t parent = 0x50;
		constexpr const static size_t contents = 0x90;
		constexpr const static size_t worldEnt = 0xb8;
		constexpr const static size_t heldEntity = 0xd0;

		// Functions
		constexpr const static size_t get_iconSprite = 0x43d12f0;
	}

	// obf name: ::%9b5a0fadb83a247dc776143a1c85b80ae19a3236
#define WaterLevel_ClassName "%9b5a0fadb83a247dc776143a1c85b80ae19a3236"
#define WaterLevel_ClassNameShort "%9b5a0fadb83a247dc776143a1c85b80ae19a3236"
#define WaterLevel_TypeDefinitionIndex 1411

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0xe17100;
		constexpr const static size_t GetWaterLevel = 0xe1a670;
	}

	// obf name: ::%134bf817170c198a2454bc997da6c1e066367ec2
#define ConVar_Graphics_Static_ClassName "%acb0c9308903f6c920ebdcbacbeb8b089afcd429/%134bf817170c198a2454bc997da6c1e066367ec2"
#define ConVar_Graphics_Static_ClassNameShort "%134bf817170c198a2454bc997da6c1e066367ec2"
#define ConVar_Graphics_Static_TypeDefinitionIndex 1146

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x2fc;

		// Functions
		constexpr const static size_t _fov_getter = 0x22859a0;
		constexpr const static size_t _fov_setter = 0x22a85a0;
	}

#define BaseFishingRod_TypeDefinitionIndex 2433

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
		constexpr const static size_t UpdateLineRenderer = 0x18b44e0;
		constexpr const static size_t EvaluateFishingPosition = 0x18ba8b0;
	}

#define FishingBobber_TypeDefinitionIndex 1632

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

#define GameManifest_TypeDefinitionIndex 284

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x1bd7650;
	}

	// obf name: ::%55f9de2de463725f8c98a43cff502f7077087d19
#define GameManager_ClassName "%55f9de2de463725f8c98a43cff502f7077087d19"
#define GameManager_ClassNameShort "%55f9de2de463725f8c98a43cff502f7077087d19"
#define GameManager_TypeDefinitionIndex 5583

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x28;

		// Functions
		constexpr const static size_t CreatePrefab = 0x3ad5340;
	}

	// obf name: ::%bcf24ee4b6a088faee52e249275ec7bac8f38ca5
#define GameManager_Static_ClassName "%55f9de2de463725f8c98a43cff502f7077087d19/%bcf24ee4b6a088faee52e249275ec7bac8f38ca5"
#define GameManager_Static_ClassNameShort "%bcf24ee4b6a088faee52e249275ec7bac8f38ca5"
#define GameManager_Static_TypeDefinitionIndex 5582

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x8;
	}

	// obf name: ::%36b225763cde4f7fe56df7cd7c90ac139f022d92
#define PrefabPoolCollection_ClassName "%36b225763cde4f7fe56df7cd7c90ac139f022d92"
#define PrefabPoolCollection_ClassNameShort "%36b225763cde4f7fe56df7cd7c90ac139f022d92"
#define PrefabPoolCollection_TypeDefinitionIndex 5224

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%e0a96f825f2db766257a64334d3ca96dff107af9
#define PrefabPool_ClassName "%e0a96f825f2db766257a64334d3ca96dff107af9"
#define PrefabPool_ClassNameShort "%e0a96f825f2db766257a64334d3ca96dff107af9"
#define PrefabPool_TypeDefinitionIndex 3075

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x28;
	}

#define ItemModProjectile_TypeDefinitionIndex 69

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

#define Projectile_TypeDefinitionIndex 1205

	namespace Projectile {

		// Offsets
		constexpr const static size_t initialVelocity = 0x20;
		constexpr const static size_t drag = 0x2c;
		constexpr const static size_t gravityModifier = 0x30;
		constexpr const static size_t thickness = 0x34;
		constexpr const static size_t initialDistance = 0x3c;
		constexpr const static size_t swimScale = 0xe8;
		constexpr const static size_t swimSpeed = 0xf4;
		constexpr const static size_t owner = 0x108;
		constexpr const static size_t sourceProjectilePrefab = 0x100;
		constexpr const static size_t mod = 0x1c8;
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
		constexpr const static size_t CalculateEffectScale = 0x4c3cf90;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2e8;
		constexpr const static size_t SetEffectScale = 0x4c50ea0;
		constexpr const static size_t UpdateVelocity = 0x4c4d3c0;
		constexpr const static size_t Retire = 0x4c560a0;
		constexpr const static size_t DoHit = 0x4c5fe60;
	}

#define CraftingQueue_TypeDefinitionIndex 295

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%5758a3c23c8469c4b50c1e8f3280264ab386d288
#define CraftingQueue_Static_ClassName "CraftingQueue/%5758a3c23c8469c4b50c1e8f3280264ab386d288"
#define CraftingQueue_Static_ClassNameShort "%5758a3c23c8469c4b50c1e8f3280264ab386d288"
#define CraftingQueue_Static_TypeDefinitionIndex 294

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x40;
	}

#define CraftingQueueIcon_TypeDefinitionIndex 3228

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%090860064b5704e976adac539a58ae032ba78072
#define Planner_Static_ClassName "Planner/%090860064b5704e976adac539a58ae032ba78072"
#define Planner_Static_ClassNameShort "%090860064b5704e976adac539a58ae032ba78072"
#define Planner_Static_TypeDefinitionIndex 5258

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x20;
	}

	// obf name: ::%d3f60941d9bb9bfef4a06593aea35a2d843b07d4
#define Planner_Guide_ClassName "Planner/%d3f60941d9bb9bfef4a06593aea35a2d843b07d4"
#define Planner_Guide_ClassNameShort "%d3f60941d9bb9bfef4a06593aea35a2d843b07d4"
#define Planner_Guide_TypeDefinitionIndex 5254

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x98;
	}

#define Planner_TypeDefinitionIndex 5259

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x260;
	}

#define Construction_TypeDefinitionIndex 5396

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x188;
	}

#define BuildingBlock_TypeDefinitionIndex 4991

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2a0;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 4596

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t ownerItemUID = 0x210;
		constexpr const static size_t _punches = 0x1c0;
		constexpr const static size_t viewModel = 0x218;

		// Functions
		constexpr const static size_t OnDeploy = 0x2fbbfc0;
	}

	// obf name: ::%162a882204d57b2eb2c1d32dcfb272aa3587176a
#define PunchEntry_ClassName "HeldEntity/%162a882204d57b2eb2c1d32dcfb272aa3587176a"
#define PunchEntry_ClassNameShort "%162a882204d57b2eb2c1d32dcfb272aa3587176a"
#define PunchEntry_TypeDefinitionIndex 4594

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x10;
		constexpr const static size_t startTime = 0x14;
		constexpr const static size_t amountAdded = 0x18;
		constexpr const static size_t amount = 0x24;
	}

#define IronSights_TypeDefinitionIndex 1334

	namespace IronSights {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t ironsightsOverride = 0x68;
	}

#define IronSightOverride_TypeDefinitionIndex 5981

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

#define BaseViewModel_TypeDefinitionIndex 753

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0xc8;
		constexpr const static size_t model = 0xa8;
		constexpr const static size_t lower = 0xe0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x4732af0;
	}

#define ViewModel_TypeDefinitionIndex 5310

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x383acb0;
	}

#define MedicalTool_TypeDefinitionIndex 5411

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

#define WaterBody_TypeDefinitionIndex 1774

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	// obf name: ::%d244709887d5158763fe303269ce512c28721a6e
#define WaterSystem_Static_ClassName "WaterSystem/%d244709887d5158763fe303269ce512c28721a6e"
#define WaterSystem_Static_ClassNameShort "%d244709887d5158763fe303269ce512c28721a6e"
#define WaterSystem_Static_TypeDefinitionIndex 5670

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x50;
	}

#define WaterSystem_TypeDefinitionIndex 5671

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x3b888b0;
	}

#define TerrainMeta_TypeDefinitionIndex 4746

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x778;
		constexpr const static size_t HeightMap = 0x550;
		constexpr const static size_t SplatMap = 0x128;
		constexpr const static size_t TopologyMap = 0x538;
		constexpr const static size_t Texturing = 0x6b8;
	}

#define TerrainCollision_TypeDefinitionIndex 5698

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x0;
	}

#define TerrainHeightMap_TypeDefinitionIndex 1812

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x70;
	}

#define TerrainSplatMap_TypeDefinitionIndex 5687

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x70;
	}

#define TerrainTexturing_TypeDefinitionIndex 4817

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0xa8;
	}

	// obf name: ::%d01906b4a425bd77256587a18863852460e83e80
#define World_Static_ClassName "%182a7e5066407cff86c262b1089a27697b1b454b/%d01906b4a425bd77256587a18863852460e83e80"
#define World_Static_ClassNameShort "%d01906b4a425bd77256587a18863852460e83e80"
#define World_Static_TypeDefinitionIndex 6126

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x20;
	}

#define ItemIcon_TypeDefinitionIndex 1451

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0xeacdd0;
	}

	// obf name: ::%9c0eca58127c2abf05183206f4638e700ea56166
#define ItemIcon_Static_ClassName "ItemIcon/%9c0eca58127c2abf05183206f4638e700ea56166"
#define ItemIcon_Static_ClassNameShort "%9c0eca58127c2abf05183206f4638e700ea56166"
#define ItemIcon_Static_TypeDefinitionIndex 1450

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x30;
	}

	// obf name: ::%5c5d368b1ae3cf11d9da755e49f14a412dd3dc0d
#define Effect_ClassName "%5c5d368b1ae3cf11d9da755e49f14a412dd3dc0d"
#define Effect_ClassNameShort "%5c5d368b1ae3cf11d9da755e49f14a412dd3dc0d"
#define Effect_TypeDefinitionIndex 5233

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x68;
		constexpr const static size_t worldPos = 0x58;
	}

	// obf name: ::%daeecbcfa9516a51982c29c44f03f779d441ee4d
#define EffectNetwork_ClassName "%daeecbcfa9516a51982c29c44f03f779d441ee4d"
#define EffectNetwork_ClassNameShort "%daeecbcfa9516a51982c29c44f03f779d441ee4d"
#define EffectNetwork_TypeDefinitionIndex 109

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%600bec7e6821971ff781b5b27b3cd09eaca100c5
#define EffectNetwork_Static_ClassName "%daeecbcfa9516a51982c29c44f03f779d441ee4d/%600bec7e6821971ff781b5b27b3cd09eaca100c5"
#define EffectNetwork_Static_ClassNameShort "%600bec7e6821971ff781b5b27b3cd09eaca100c5"
#define EffectNetwork_Static_TypeDefinitionIndex 108

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x4992710;
	}

#define BuildingBlock_TypeDefinitionIndex 4991

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2d8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x33d3420;
		constexpr const static size_t HasUpgradePrivilege = 0x33e6370;
		constexpr const static size_t CanAffordUpgrade = 0x33f06e0;
	}

	// obf name: ::%9a01e44362cdaa2d40598f13a2b371c8f72b915f
#define GameObjectEx_ClassName "%9a01e44362cdaa2d40598f13a2b371c8f72b915f"
#define GameObjectEx_ClassNameShort "%9a01e44362cdaa2d40598f13a2b371c8f72b915f"
#define GameObjectEx_TypeDefinitionIndex 566

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x3948740;
	}

#define UIDeathScreen_TypeDefinitionIndex 741

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x47078d0;
	}

	// obf name: ::%efa1b10515c1806292da55705f1dd18d71b2e9a7
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%efa1b10515c1806292da55705f1dd18d71b2e9a7"
#define BaseScreenShake_Static_ClassNameShort "%efa1b10515c1806292da55705f1dd18d71b2e9a7"
#define BaseScreenShake_Static_TypeDefinitionIndex 1965

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x48;
	}

#define FlashbangOverlay_TypeDefinitionIndex 1904

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x18;
		constexpr const static size_t flashLength = 0x50;
	}

	// obf name: ::%a9490898ce9d3b2b92f258830fe1abebab452130
#define StringPool_ClassName "%a9490898ce9d3b2b92f258830fe1abebab452130"
#define StringPool_ClassNameShort "%a9490898ce9d3b2b92f258830fe1abebab452130"
#define StringPool_TypeDefinitionIndex 2799

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xc0;

		// Functions
		constexpr const static size_t Get = 0x1ce78d0;
	}

	// obf name: ::%407f70394be980cfa5a60c49c6279a838369d230
#define Network_Networkable_ClassName "%407f70394be980cfa5a60c49c6279a838369d230"
#define Network_Networkable_ClassNameShort "%407f70394be980cfa5a60c49c6279a838369d230"
#define Network_Networkable_TypeDefinitionIndex 16726

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x18;
	}

	// obf name: ::%d5d4988bd7a04e207578be6a559cf82538c1e7b4
#define Network_Net_ClassName "%d5d4988bd7a04e207578be6a559cf82538c1e7b4"
#define Network_Net_ClassNameShort "%d5d4988bd7a04e207578be6a559cf82538c1e7b4"
#define Network_Net_TypeDefinitionIndex 7686

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x0;
	}

	// obf name: ::%f7720e43f9310fa22b6295e94f6191a41f93f8c1
#define Network_Client_ClassName "%f7720e43f9310fa22b6295e94f6191a41f93f8c1"
#define Network_Client_ClassNameShort "%f7720e43f9310fa22b6295e94f6191a41f93f8c1"
#define Network_Client_TypeDefinitionIndex 16715

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0x108;
		constexpr const static size_t ConnectedPort = 0xe8;
		constexpr const static size_t ServerName = 0xd8;
		constexpr const static size_t ConnectedAddress = 0xf8;
	}

	// obf name: ::%70d5aca1e7a231ba39750d3ef25a2dc96e96a085
#define Network_BaseNetwork_ClassName "%70d5aca1e7a231ba39750d3ef25a2dc96e96a085"
#define Network_BaseNetwork_ClassNameShort "%70d5aca1e7a231ba39750d3ef25a2dc96e96a085"
#define Network_BaseNetwork_TypeDefinitionIndex 16723

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5da84e0;
	}

	// obf name: ::%509ecd4e02f06dc2c8e0ca6b1142c8f88364437e
#define Network_SendInfo_ClassName "%509ecd4e02f06dc2c8e0ca6b1142c8f88364437e"
#define Network_SendInfo_ClassNameShort "%509ecd4e02f06dc2c8e0ca6b1142c8f88364437e"
#define Network_SendInfo_TypeDefinitionIndex 16716

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%3034fadf407c5e42c5656c3dc1d52a356f430e0d
#define Network_Message_ClassName "%3034fadf407c5e42c5656c3dc1d52a356f430e0d"
#define Network_Message_ClassNameShort "%3034fadf407c5e42c5656c3dc1d52a356f430e0d"
#define Network_Message_TypeDefinitionIndex 16733

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%f775008701defd1d4d20cf6e8218973ad3e30065
#define Network_NetRead_ClassName "%f775008701defd1d4d20cf6e8218973ad3e30065"
#define Network_NetRead_ClassNameShort "%f775008701defd1d4d20cf6e8218973ad3e30065"
#define Network_NetRead_TypeDefinitionIndex 16697

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t stream = 0x40;
	}

	// obf name: ::%20b1427d6053fbdccfb5ab94fddd9f0991b754b7
#define Network_NetWrite_ClassName "%20b1427d6053fbdccfb5ab94fddd9f0991b754b7"
#define Network_NetWrite_ClassNameShort "%20b1427d6053fbdccfb5ab94fddd9f0991b754b7"
#define Network_NetWrite_TypeDefinitionIndex 16725

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t stream = 0x50;

		// Functions
		constexpr const static size_t UInt8 = 0x312520;
		constexpr const static size_t UInt32 = 0x3126c0;
		constexpr const static size_t UInt64 = 0x312790;
		constexpr const static size_t String = 0x5dda9f0;
		constexpr const static size_t Send = 0x5dd9860;
	}

#define LootPanel_TypeDefinitionIndex 5935

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x3e47720;
	}

#define UIInventory_TypeDefinitionIndex 3648

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x26b0550;
	}

#define GrowableEntity_TypeDefinitionIndex 224

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x2a0;
		constexpr const static size_t State = 0x2b0;
	}

#define PlantProperties_TypeDefinitionIndex 382

	namespace PlantProperties {

		// Offsets
		constexpr const static size_t stages = 0x28;
	}

#define PlantProperties_Stage_TypeDefinitionIndex 381

	namespace PlantProperties_Stage {

		// Offsets
		constexpr const static size_t resources = 0xc;
	}

#define Text_TypeDefinitionIndex 18344

	namespace Text {

		// Offsets
		constexpr const static size_t m_Text = 0xd8;
	}

#define TOD_Sky_TypeDefinitionIndex 8383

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
		constexpr const static size_t get_Instance = 0xb105d0;
	}

	// obf name: ::%e59d5e6cebc5ba9df08e60fc5c5a537ab831db2c
#define TOD_Sky_Static_ClassName "TOD_Sky/%e59d5e6cebc5ba9df08e60fc5c5a537ab831db2c"
#define TOD_Sky_Static_ClassNameShort "%e59d5e6cebc5ba9df08e60fc5c5a537ab831db2c"
#define TOD_Sky_Static_TypeDefinitionIndex 8382

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x18;
	}

#define TOD_CycleParameters_TypeDefinitionIndex 7306

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x7ecfb0;
	}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 7437

	namespace TOD_AtmosphereParameters {

		// Offsets
		constexpr const static size_t RayleighMultiplier = 0x10;
	}

#define TOD_DayParameters_TypeDefinitionIndex 7018

	namespace TOD_DayParameters {

		// Offsets
		constexpr const static size_t SkyColor = 0x28;
	}

#define TOD_NightParameters_TypeDefinitionIndex 7148

	namespace TOD_NightParameters {

		// Offsets
		constexpr const static size_t MoonColor = 0x10;
		constexpr const static size_t CloudColor = 0x38;
		constexpr const static size_t AmbientColor = 0x48;
	}

#define TOD_StarParameters_TypeDefinitionIndex 8589

	namespace TOD_StarParameters {

		// Offsets
		constexpr const static size_t Size = 0x10;
		constexpr const static size_t Brightness = 0x14;
	}

#define TOD_CloudParameters_TypeDefinitionIndex 7223

	namespace TOD_CloudParameters {

		// Offsets
		constexpr const static size_t Brightness = 0x30;
	}

#define TOD_AmbientParameters_TypeDefinitionIndex 7353

	namespace TOD_AmbientParameters {

		// Offsets
		constexpr const static size_t Saturation = 0x14;
	}

#define UIHUD_TypeDefinitionIndex 2441

	namespace UIHUD {

		// Offsets
		constexpr const static size_t Hunger = 0x28;
	}

#define HudElement_TypeDefinitionIndex 4443

	namespace HudElement {

		// Offsets
		constexpr const static size_t lastValue = 0x30;
	}

#define UIBelt_TypeDefinitionIndex 5322

	namespace UIBelt {

		// Offsets
		constexpr const static size_t ItemIcons = 0x20;
	}

#define ItemModCompostable_TypeDefinitionIndex 5955

	namespace ItemModCompostable {

		// Offsets
		constexpr const static size_t MaxBaitStack = 0x28;
	}

	// obf name: ::ResourceRef`1
#define GameObjectRef_ClassName "ResourceRef<UnityEngine/GameObject>"
#define GameObjectRef_ClassNameShort "ResourceRef`1"
#define GameObjectRef_TypeDefinitionIndex -1

	namespace GameObjectRef {

		// Offsets
		constexpr const static size_t guid = 0x10;
	}

#define EnvironmentManager_TypeDefinitionIndex 5607

	namespace EnvironmentManager {

		// Functions
		constexpr const static size_t Get = 0x3b03b00;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%fc7363c476fae6a84148609d57490827a612bf9b/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex -1

	namespace Translate_Phrase {

		// Offsets
		constexpr const static size_t english = 0x18;
	}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 1456

	namespace ResourceDispenser_GatherPropertyEntry {

		// Offsets
		constexpr const static size_t gatherDamage = 0x10;
		constexpr const static size_t destroyFraction = 0x14;
		constexpr const static size_t conditionLost = 0x18;
	}

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 1457

	namespace ResourceDispenser_GatherProperties {

		// Offsets
		constexpr const static size_t Tree = 0x10;
		constexpr const static size_t Ore = 0x18;
		constexpr const static size_t Flesh = 0x20;
	}

#define UIChat_TypeDefinitionIndex 3462

	namespace UIChat {

		// Offsets
		constexpr const static size_t chatArea = 0x28;
	}

	// obf name: ::ListComponent`1
#define ListComponent_ClassName "ListComponent<UIChat>"
#define ListComponent_ClassNameShort "ListComponent`1"
#define ListComponent_TypeDefinitionIndex -1

	namespace ListComponent {

		// Offsets
		constexpr const static size_t InstanceList = 0x10;
	}

	// obf name: ::%b574c4ea45433e6910c01b8e6ce08ca3aa57009a
#define ListHashSet_ClassName "%b574c4ea45433e6910c01b8e6ce08ca3aa57009a<UIChat>"
#define ListHashSet_ClassNameShort "%b574c4ea45433e6910c01b8e6ce08ca3aa57009a"
#define ListHashSet_TypeDefinitionIndex -1

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x10;
	}

#define PatrolHelicopter_TypeDefinitionIndex 5993

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x258;
		constexpr const static size_t weakspots = 0x3d8;
	}

#define Chainsaw_TypeDefinitionIndex 3714

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%e132a00705fcb0c3b401b52621a01091d1924b30
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%e132a00705fcb0c3b401b52621a01091d1924b30"
#define CameraUpdateHook_Static_ClassNameShort "%e132a00705fcb0c3b401b52621a01091d1924b30"
#define CameraUpdateHook_Static_TypeDefinitionIndex 4826

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0xb8;
	}

#define SteamClientWrapper_TypeDefinitionIndex 3048

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x1fb2680;
	}

	// obf name: ::%65eedfaedf3a22adb04d044d4b29f3968e315887
#define AimConeUtil_ClassName "%65eedfaedf3a22adb04d044d4b29f3968e315887"
#define AimConeUtil_ClassNameShort "%65eedfaedf3a22adb04d044d4b29f3968e315887"
#define AimConeUtil_TypeDefinitionIndex 1298

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x4d755b0;
	}

	// obf name: ::%c8c00e2ee402db9c09a997baea0b718bab73eadb
#define Buttons_ConButton_ClassName "%ce3c9032d3b8fb0bf2dbbbf3b5e185dd1f6f94ec/%c8c00e2ee402db9c09a997baea0b718bab73eadb"
#define Buttons_ConButton_ClassNameShort "%c8c00e2ee402db9c09a997baea0b718bab73eadb"
#define Buttons_ConButton_TypeDefinitionIndex 4522

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%0b5de92c44373fd8cbcabc86122e5b72ace7836e
#define Buttons_Static_ClassName "%ce3c9032d3b8fb0bf2dbbbf3b5e185dd1f6f94ec/%0b5de92c44373fd8cbcabc86122e5b72ace7836e"
#define Buttons_Static_ClassNameShort "%0b5de92c44373fd8cbcabc86122e5b72ace7836e"
#define Buttons_Static_TypeDefinitionIndex 4523

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x100;
		constexpr const static size_t Attack = 0x3f8;
		constexpr const static size_t Attack2 = 0x998;
		constexpr const static size_t Forward = 0xdb8;
		constexpr const static size_t Backward = 0x358;
		constexpr const static size_t Right = 0xbd0;
		constexpr const static size_t Left = 0xe28;
		constexpr const static size_t Sprint = 0xb58;

		// Functions
		constexpr const static size_t Pets_setter = 0x2297b20;
	}

#define PlayerModel_TypeDefinitionIndex 5204

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x158;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

#define SkinnedMultiMesh_TypeDefinitionIndex 2414

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x58;
	}

#define BaseMountable_TypeDefinitionIndex 878

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
	}

#define ProgressBar_TypeDefinitionIndex 1990

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x20;
		constexpr const static size_t timeCounter = 0x24;
	}

#define BowWeapon_TypeDefinitionIndex 906

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

#define CrossbowWeapon_TypeDefinitionIndex 1839

	namespace CrossbowWeapon {

		// Offsets
	}

#define MiniCrossbow_TypeDefinitionIndex 1524

	namespace MiniCrossbow {

		// Offsets
	}

	// obf name: ::%852a81237b68fde7c233c935da52a6e0042d8d5b
#define ConVar_Admin_Static_ClassName "%962e38e9262427fd50f2583d54e8c7e5f287f5a6/%852a81237b68fde7c233c935da52a6e0042d8d5b"
#define ConVar_Admin_Static_ClassNameShort "%852a81237b68fde7c233c935da52a6e0042d8d5b"
#define ConVar_Admin_Static_TypeDefinitionIndex 4347

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x30;

		// Functions
		constexpr const static size_t admintime_getter = 0x22b3930;
		constexpr const static size_t admintime_setter = 0x22b2180;
	}

	// obf name: ::%b83d8428069d62d645d7091d53ed4ea76681e2a4
#define ConVar_Player_Static_ClassName "%2ae37a3eb16ed40ae7bec8e586aa131c90173a81/%b83d8428069d62d645d7091d53ed4ea76681e2a4"
#define ConVar_Player_Static_ClassNameShort "%b83d8428069d62d645d7091d53ed4ea76681e2a4"
#define ConVar_Player_Static_TypeDefinitionIndex 5545

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0xe0;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x22b72a0;
		constexpr const static size_t clientTickRate_setter = 0x229c820;
	}

#define ColliderInfo_TypeDefinitionIndex 5356

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

#define CodeLock_TypeDefinitionIndex 5294

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x210;
		constexpr const static size_t hasAuth = 0x211;
		constexpr const static size_t hasGuestAuth = 0x212;
	}

#define AutoTurret_TypeDefinitionIndex 6291

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x338;
		constexpr const static size_t lastYaw = 0x3b0;
		constexpr const static size_t muzzlePos = 0x3d0;
		constexpr const static size_t gun_yaw = 0x3e8;
		constexpr const static size_t gun_pitch = 0x3f0;
		constexpr const static size_t sightRange = 0x3f8;

		// Functions
		constexpr const static size_t IsAuthed = 0x43360d0;
	}

#define Client_TypeDefinitionIndex 686

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x459aae0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x455f8c0;
	}

#define BaseNetworkable_TypeDefinitionIndex 4093

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x2aab060;
		constexpr const static size_t Load_vtableoff = 0x588;
	}

	// obf name: ::%33491be46993adb84703f17d9fb77d1d52747d5f
#define ItemManager_Static_ClassName "%091a75079ec9179ea52d063341b930111a27ddbb/%33491be46993adb84703f17d9fb77d1d52747d5f"
#define ItemManager_Static_ClassNameShort "%33491be46993adb84703f17d9fb77d1d52747d5f"
#define ItemManager_Static_TypeDefinitionIndex 4782

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x208;
		constexpr const static size_t itemDictionary = 0x110;
		constexpr const static size_t itemDictionaryByName = 0x1b8;
	}

	// obf name: ::%08aa35e488186b530218aad452af5bbb2a0165d7
#define ConVar_Server_Static_ClassName "%e96decfedaa31ba5ab0f91323d2c7987f23c81e0/%08aa35e488186b530218aad452af5bbb2a0165d7"
#define ConVar_Server_Static_ClassNameShort "%08aa35e488186b530218aad452af5bbb2a0165d7"
#define ConVar_Server_Static_TypeDefinitionIndex 3001

	namespace ConVar_Server_Static {

		// Offsets
	}

#define ServerAdminUGCEntry_TypeDefinitionIndex 6202

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x426ac60;
	}

#define LoadingScreen_TypeDefinitionIndex 1313

	namespace LoadingScreen {

		// Offsets
		constexpr const static size_t panel = 0x20;
	}

#define MixerSnapshotManager_TypeDefinitionIndex 191

	namespace MixerSnapshotManager {

		// Offsets
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

#define MapView_Static_ClassName "MapView/%340fb293891317834b651fce8089ee14bf039e93"
#define MapView_Static_ClassNameShort "%340fb293891317834b651fce8089ee14bf039e93"
#define MapView_TypeDefinitionIndex 6176

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x4202820;
	}

	// obf name: ::%b2cb43f4d184efef9895d009ea7dc13edfddbb32
#define GamePhysics_ClassName "%b2cb43f4d184efef9895d009ea7dc13edfddbb32"
#define GamePhysics_ClassNameShort "%b2cb43f4d184efef9895d009ea7dc13edfddbb32"
#define GamePhysics_TypeDefinitionIndex 2899

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x1e4c1c0;
		constexpr const static size_t LineOfSightInternal = 0x1e30740;
		constexpr const static size_t Verify = 0x1e1b0b0;
	}

#define DDraw_TypeDefinitionIndex 5032

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x3470fc0;
		constexpr const static size_t Line = 0x3482010;
	}

	// obf name: ::%1ccadfbbe0403b76544b77375c0b4d7359c583e6
#define RaycastHitEx_ClassName "%1ccadfbbe0403b76544b77375c0b4d7359c583e6"
#define RaycastHitEx_ClassNameShort "%1ccadfbbe0403b76544b77375c0b4d7359c583e6"
#define RaycastHitEx_TypeDefinitionIndex 971

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x497c3e0;
	}

	// obf name: ::%6e08de1dacc944e60a53459434dc22365147c023
#define OnParentDestroyingEx_ClassName "%6e08de1dacc944e60a53459434dc22365147c023"
#define OnParentDestroyingEx_ClassNameShort "%6e08de1dacc944e60a53459434dc22365147c023"
#define OnParentDestroyingEx_TypeDefinitionIndex 4738

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x313f170;
	}

	// obf name: ::%f1d58d69c9ebef3bcc9f89e9b7e921a75e24b384
#define ConsoleNetwork_ClassName "%f1d58d69c9ebef3bcc9f89e9b7e921a75e24b384"
#define ConsoleNetwork_ClassNameShort "%f1d58d69c9ebef3bcc9f89e9b7e921a75e24b384"
#define ConsoleNetwork_TypeDefinitionIndex 894

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x48b8a40;
	}

#define ThrownWeapon_TypeDefinitionIndex 260

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2d0;
	}

#define MapInterface_TypeDefinitionIndex 5523

	namespace MapInterface {

		// Offsets
		constexpr const static size_t scrollRectZoom = 0x30;
	}

#define ScrollRectZoom_TypeDefinitionIndex 4510

	namespace ScrollRectZoom {

		// Offsets
		constexpr const static size_t zoom = 0x28;
	}

#define MapView_TypeDefinitionIndex 6176

	namespace MapView {

		// Offsets
		constexpr const static size_t scrollRect = 0x30;
	}

#define StorageContainer_TypeDefinitionIndex 75

	namespace StorageContainer {

		// Offsets
		constexpr const static size_t inventorySlots = 0x2a0;
	}

#define PlayerCorpse_TypeDefinitionIndex 5794

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2d0;
	}

#define TimedExplosive_TypeDefinitionIndex 782

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%16c2d273e96276403e2caeb4e19575bfde302ab0
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%16c2d273e96276403e2caeb4e19575bfde302ab0"
#define SmokeGrenade_Static_ClassNameShort "%16c2d273e96276403e2caeb4e19575bfde302ab0"
#define SmokeGrenade_Static_TypeDefinitionIndex 6292

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x18;
	}

#define SmokeGrenade_TypeDefinitionIndex 6293

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x250;
	}

#define GrenadeWeapon_TypeDefinitionIndex 5736

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2e8;
	}

#define ViewmodelLower_TypeDefinitionIndex 4402

	namespace ViewmodelLower {

		// Offsets
		constexpr const static size_t lowerOnSprint = 0x20;
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t shouldLower = 0x28;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	// obf name: ::%9e434f30698845716686fc295d66d8191ca58bed
#define ConVar_Client_Static_ClassName "%e2ca1005886521cbae5fc9f1389c08ec0f4ea0ed/%9e434f30698845716686fc295d66d8191ca58bed"
#define ConVar_Client_Static_ClassNameShort "%9e434f30698845716686fc295d66d8191ca58bed"
#define ConVar_Client_Static_TypeDefinitionIndex 5276

	namespace ConVar_Client_Static {

		// Offsets
		constexpr const static size_t camlerp = 0x570;
		constexpr const static size_t camspeed = 0x264;
	}

#define SamSite_TypeDefinitionIndex 499

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x390;
		constexpr const static size_t Flag_TargetMode = 0x3cc;
	}

#define ServerProjectile_TypeDefinitionIndex 4556

	namespace ServerProjectile {

		// Offsets
		constexpr const static size_t drag = 0x34;
		constexpr const static size_t gravityModifier = 0x38;
		constexpr const static size_t speed = 0x3c;
		constexpr const static size_t radius = 0x5c;
	}

#define UIFogOverlay_TypeDefinitionIndex 857

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t group = 0x20;
	}

#define FoliageGrid_TypeDefinitionIndex 1895

	namespace FoliageGrid {

		// Offsets
		constexpr const static size_t CellSize = 0x28;
	}

#define ItemModWearable_TypeDefinitionIndex 2332

	namespace ItemModWearable {

		// Offsets
		constexpr const static size_t movementProperties = 0x48;
	}

#define ClothingMovementProperties_TypeDefinitionIndex 5304

	namespace ClothingMovementProperties {

		// Offsets
		constexpr const static size_t speedReduction = 0x18;
		constexpr const static size_t minSpeedReduction = 0x1c;
	}

#define GestureConfig_TypeDefinitionIndex 6480

	namespace GestureConfig {

		// Offsets
		constexpr const static size_t actionType = 0x90;
	}

#define RCMenu_TypeDefinitionIndex 3533

	namespace RCMenu {

		// Offsets
		constexpr const static size_t autoTurretFogDistance = 0x124;
	}

	// obf name: ::%fb68e6f1d8876e8b186f17db441b3b0eeb670c7a
#define Facepunch_Network_Raknet_Client_ClassName "%fb68e6f1d8876e8b186f17db441b3b0eeb670c7a"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%fb68e6f1d8876e8b186f17db441b3b0eeb670c7a"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 19857

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5e4fd70;
		constexpr const static size_t IsConnected_vtableoff = 0x238;
	}

	// obf name: ::%1930e949d6e51f3bd4011527d9b3f232927347e2
#define EncryptedValue_ClassName "%1930e949d6e51f3bd4011527d9b3f232927347e2<System/Int32>"
#define EncryptedValue_ClassNameShort "%1930e949d6e51f3bd4011527d9b3f232927347e2"
#define EncryptedValue_TypeDefinitionIndex -1

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%fee8859339afcd449dd07abb35aa93d934ab4c8b
#define HiddenValue_ClassName "%fee8859339afcd449dd07abb35aa93d934ab4c8b<BaseNetworkable/%05d61f4e75e008dae914c201451527b585dec36c>"
#define HiddenValue_ClassNameShort "%fee8859339afcd449dd07abb35aa93d934ab4c8b"
#define HiddenValue_TypeDefinitionIndex -1

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

#define SimplePrivilege___c__DisplayClass3_0_TypeDefinitionIndex 2586

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x1abff70;
	}

#define ItemModRFListener_TypeDefinitionIndex 636

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x3f43dd0;
	}

#define UIFogOverlay_TypeDefinitionIndex 857

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x20;
	}

	// obf name: ::%169e5795bdcf197a423e8ae1185c91d97bf8e1ce
#define BufferStream_ClassName "%169e5795bdcf197a423e8ae1185c91d97bf8e1ce"
#define BufferStream_ClassNameShort "%169e5795bdcf197a423e8ae1185c91d97bf8e1ce"
#define BufferStream_TypeDefinitionIndex 6831

	namespace BufferStream {
		constexpr const static size_t EnsureCapacity = 0x7e548f0;
	}

#define FreeableLootContainer_TypeDefinitionIndex 591

	namespace FreeableLootContainer {

		// Offsets
	}

	// obf name: ::%c3827cbaf1a92b8230f92be0c247caa406f81644
#define ProtoBuf_ProjectileShoot_ClassName "%c3827cbaf1a92b8230f92be0c247caa406f81644"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%c3827cbaf1a92b8230f92be0c247caa406f81644"
#define ProtoBuf_ProjectileShoot_TypeDefinitionIndex 6652

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%bf906a3bd9f42d597d5eff5fb84790ffb9ece484
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%c3827cbaf1a92b8230f92be0c247caa406f81644/%bf906a3bd9f42d597d5eff5fb84790ffb9ece484"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%bf906a3bd9f42d597d5eff5fb84790ffb9ece484"
#define ProtoBuf_ProjectileShoot_Projectile_TypeDefinitionIndex 6651

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t startPos = 0x24;
		constexpr const static size_t startVel = 0x14;
		constexpr const static size_t seed = 0x30;
	}

	// obf name: ::%2398a2ec54d920a866cb3e82e21e6a2c112e7f1b
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%2398a2ec54d920a866cb3e82e21e6a2c112e7f1b"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%2398a2ec54d920a866cb3e82e21e6a2c112e7f1b"
#define ProtoBuf_PlayerProjectileUpdate_TypeDefinitionIndex 6711

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t curPosition = 0x10;
		constexpr const static size_t curVelocity = 0x28;
		constexpr const static size_t travelTime = 0x34;
		constexpr const static size_t ShouldPool = 0x24;

		// Functions
		constexpr const static size_t Dispose = 0x8aa6290;
	}

	// obf name: ::%321954c1236d997d9db1d6d3814c4854de133d61
#define ProtoBuf_PlayerProjectileAttack_ClassName "%321954c1236d997d9db1d6d3814c4854de133d61"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%321954c1236d997d9db1d6d3814c4854de133d61"
#define ProtoBuf_PlayerProjectileAttack_TypeDefinitionIndex 6775

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x20;
		constexpr const static size_t hitDistance = 0x2c;
		constexpr const static size_t travelTime = 0x34;
		constexpr const static size_t playerAttack = 0x18;
	}

	// obf name: ::%7b73adac9a9446f39a4faf5fc718d04e750fc840
#define ProtoBuf_PlayerAttack_ClassName "%7b73adac9a9446f39a4faf5fc718d04e750fc840"
#define ProtoBuf_PlayerAttack_ClassNameShort "%7b73adac9a9446f39a4faf5fc718d04e750fc840"
#define ProtoBuf_PlayerAttack_TypeDefinitionIndex 6600

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%5fbdf68edcb62885ac06bac8403aeb54f9118735
#define ProtoBuf_Attack_ClassName "%5fbdf68edcb62885ac06bac8403aeb54f9118735"
#define ProtoBuf_Attack_ClassNameShort "%5fbdf68edcb62885ac06bac8403aeb54f9118735"
#define ProtoBuf_Attack_TypeDefinitionIndex 6824

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x24;
		constexpr const static size_t pointEnd = 0x30;
		constexpr const static size_t hitID = 0x48;
		constexpr const static size_t hitBone = 0x20;
		constexpr const static size_t hitNormalLocal = 0x3c;
		constexpr const static size_t hitPositionLocal = 0x70;
		constexpr const static size_t hitNormalWorld = 0x14;
		constexpr const static size_t hitPositionWorld = 0x60;
		constexpr const static size_t hitPartID = 0x6c;
		constexpr const static size_t hitMaterialID = 0x10;
		constexpr const static size_t srcParentID = 0x58;
		constexpr const static size_t dstParentID = 0x80;
	}
}