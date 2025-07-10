#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x686fbf92;
		constexpr const static size_t gc_handles = 0xc2bfaa0;
		constexpr const static size_t il2cpp_resolve_icall = 0x6ac0d0;
		constexpr const static size_t il2cpp_array_new = 0x6ac0f0;
		constexpr const static size_t il2cpp_assembly_get_image = 0x11e50;
		constexpr const static size_t il2cpp_class_from_name = 0x6ac260;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x6ac570;
		constexpr const static size_t il2cpp_class_get_type = 0x6ac610;
		constexpr const static size_t il2cpp_domain_get = 0x6acb70;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x6acb90;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x6ad250;
		constexpr const static size_t il2cpp_gchandle_new = 0x6ad200;
		constexpr const static size_t il2cpp_gchandle_free = 0x6ad2f0;
		constexpr const static size_t il2cpp_method_get_name = 0x5350;
		constexpr const static size_t il2cpp_object_new = 0x6ad9b0;
		constexpr const static size_t il2cpp_type_get_object = 0x6ae1a0;
	}

#define Object_TypeDefinitionIndex 14904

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

#define GameObject_TypeDefinitionIndex 14879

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

#define Component_TypeDefinitionIndex 14872

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7b70;
		constexpr const static size_t get_transform = 0xf77d0;
	}

#define Behaviour_TypeDefinitionIndex 14866

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa1de0;
	}

#define Transform_TypeDefinitionIndex 14938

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

#define Camera_TypeDefinitionIndex 14686

	namespace Camera {

		// Functions
		constexpr const static size_t WorldToScreenPoint_Injected = 0x6f800;
	}

#define Time_TypeDefinitionIndex 14926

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

#define Material_TypeDefinitionIndex 14738

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7490;
	}

#define MaterialPropertyBlock_TypeDefinitionIndex 14734

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0xa191d30;
		constexpr const static size_t SetFloatImpl = 0x9bed0;
		constexpr const static size_t SetTextureImpl = 0x9c1c0;
	}

#define Shader_TypeDefinitionIndex 14737

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

#define Mesh_TypeDefinitionIndex 14788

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

#define Texture_TypeDefinitionIndex 14791

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda5e0;
		constexpr const static size_t GetNativeTexturePtr = 0xdab00;
	}

#define Texture2D_TypeDefinitionIndex 14793

	namespace Texture2D {
		constexpr const static size_t ctor = 0xa1aa250;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

#define CommandBuffer_TypeDefinitionIndex 15232

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa1eca00;
		constexpr const static size_t Clear = 0x12f580;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132050;
		constexpr const static size_t SetViewport_Injected = 0x131020;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x136ef0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131190;
		constexpr const static size_t DisableScissorRect = 0x131300;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x130300;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f610;
	}

#define ComputeBuffer_TypeDefinitionIndex 14917

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa1cdb80;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xa1cddd0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define GraphicsBuffer_TypeDefinitionIndex 14742

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa19a990;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xa19a6c0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define Event_TypeDefinitionIndex 19991

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xa201740;
		constexpr const static size_t get_type = 0x23a320;
		constexpr const static size_t PopEvent = 0x23b060;
		constexpr const static size_t Internal_Use = 0x23ac60;
	}

#define Graphics_TypeDefinitionIndex 14719

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89bb0;
	}

#define Matrix4x4_TypeDefinitionIndex 14817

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

#define Screen_TypeDefinitionIndex 14716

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

#define Application_TypeDefinitionIndex 14669

	namespace Application {

		// Functions
		constexpr const static size_t Quit = 0x5d790;
	}

#define BaseNetworkable_TypeDefinitionIndex 5703

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x28;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x50;
	}

	// obf name: ::%4dbd86e395e8ff7030f4ffc276eb08f9410492a5
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%4dbd86e395e8ff7030f4ffc276eb08f9410492a5"
#define BaseNetworkable_Static_ClassNameShort "%4dbd86e395e8ff7030f4ffc276eb08f9410492a5"
#define BaseNetworkable_Static_TypeDefinitionIndex 5702

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x8;
	}

	// obf name: ::%3949afa6c74cbdbcf1c659892dce616c7b0dcf0c
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%3949afa6c74cbdbcf1c659892dce616c7b0dcf0c"
#define BaseNetworkable_EntityRealm_ClassNameShort "%3949afa6c74cbdbcf1c659892dce616c7b0dcf0c"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 5700

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x3de7ff0;
	}

	// obf name: ::%105c7703d955deff971669d2b85f2cab09bf199a
#define System_ListDictionary_ClassName "%105c7703d955deff971669d2b85f2cab09bf199a<%5c4af16e936bd84dca4bd2061162d24ee2ee9a82,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%105c7703d955deff971669d2b85f2cab09bf199a"
#define System_ListDictionary_TypeDefinitionIndex -1

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x66943b0;
		constexpr const static size_t TryGetValue_methodinfo = 0xc01e380;
	}

	// obf name: ::%9cdc07273b4b415d6a2b346c9f078fb170a9f4ae
#define System_BufferList_ClassName "%9cdc07273b4b415d6a2b346c9f078fb170a9f4ae<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%9cdc07273b4b415d6a2b346c9f078fb170a9f4ae"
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
		constexpr const static size_t Instance = 0x20;
	}

#define Model_TypeDefinitionIndex 4135

	namespace Model {

		// Offsets
		constexpr const static size_t rootBone = 0x28;
		constexpr const static size_t headBone = 0x30;
		constexpr const static size_t boneTransforms = 0x50;
	}

#define BaseEntity_TypeDefinitionIndex 6176

	namespace BaseEntity {

		// Offsets
		constexpr const static size_t bounds = 0xa0;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t flags = 0xd0;
		constexpr const static size_t triggers = 0x150;
		constexpr const static size_t positionLerp = 0xf8;

		// Functions
		constexpr const static size_t ServerRPC = 0x423eae0;
		constexpr const static size_t FindBone = 0x41ff590;
		constexpr const static size_t GetWorldVelocity = 0x4249f30;
		constexpr const static size_t GetParentVelocity = 0x422ddd0;
	}

	// obf name: ::%0f1f5e0339dbce803b3fa25c225cbb68b88a9581
#define PositionLerp_ClassName "%0f1f5e0339dbce803b3fa25c225cbb68b88a9581"
#define PositionLerp_ClassNameShort "%0f1f5e0339dbce803b3fa25c225cbb68b88a9581"
#define PositionLerp_TypeDefinitionIndex 978

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x20;
	}

	// obf name: ::%3ad74fa5eefa7a92188a71917119f6428759dcaa
#define Interpolator_ClassName "%3ad74fa5eefa7a92188a71917119f6428759dcaa<%a7d2331dd93ae053c3d4b44911ba023f0037e939>"
#define Interpolator_ClassNameShort "%3ad74fa5eefa7a92188a71917119f6428759dcaa"
#define Interpolator_TypeDefinitionIndex -1

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

#define BaseCombatEntity_TypeDefinitionIndex 1736

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1c0;
		constexpr const static size_t lifestate = 0x234;
		constexpr const static size_t markAttackerHostile = 0x23a;
		constexpr const static size_t _health = 0x23c;
		constexpr const static size_t _maxHealth = 0x240;
		constexpr const static size_t lastNotifyFrame = 0x24c;
	}

#define SkeletonProperties_TypeDefinitionIndex 4248

	namespace SkeletonProperties {

		// Offsets
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 4246

	namespace SkeletonProperties_BoneProperty {

		// Offsets
		constexpr const static size_t name = 0x18;
		constexpr const static size_t area = 0x20;
	}

#define ItemDefinition_TypeDefinitionIndex 2108

	namespace ItemDefinition {

		// Offsets
		constexpr const static size_t itemid = 0x20;
		constexpr const static size_t shortname = 0x28;
		constexpr const static size_t displayName = 0x38;
		constexpr const static size_t iconSprite = 0x48;
		constexpr const static size_t category = 0x50;
		constexpr const static size_t stackable = 0x68;
		constexpr const static size_t rarity = 0x80;
		constexpr const static size_t ItemModWearable = 0x138;
	}

#define RecoilProperties_TypeDefinitionIndex 1093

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

#define BaseProjectile_Magazine_TypeDefinitionIndex 793

	namespace BaseProjectile_Magazine {

		// Offsets
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
		constexpr const static size_t ammoType = 0x20;
	}

#define AttackEntity_TypeDefinitionIndex 3789

	namespace AttackEntity {

		// Offsets
		constexpr const static size_t deployDelay = 0x230;
		constexpr const static size_t repeatDelay = 0x234;
		constexpr const static size_t animationDelay = 0x238;
		constexpr const static size_t noHeadshots = 0x286;
		constexpr const static size_t nextAttackTime = 0x288;
		constexpr const static size_t timeSinceDeploy = 0x2a0;

		// Functions
		constexpr const static size_t SpectatorNotifyTick = 0x2929760;
		constexpr const static size_t StartAttackCooldown = 0x2926700;
	}

#define BaseProjectile_TypeDefinitionIndex 797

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
		constexpr const static size_t LaunchProjectile = 0x4910ef0;
		constexpr const static size_t LaunchProjectileClientSide = 0x48e57c0;
		constexpr const static size_t ScaleRepeatDelay = 0x4900fe0;
		constexpr const static size_t GetAimCone = 0x490b7f0;
		constexpr const static size_t GetAimCone_vtableoff = 0x3fb8;
		constexpr const static size_t UpdateAmmoDisplay = 0x48e2e00;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3bc8;
	}

#define BaseLauncher_TypeDefinitionIndex 1748

	namespace BaseLauncher {

		// Offsets
	}

#define SpinUpWeapon_TypeDefinitionIndex 5826

	namespace SpinUpWeapon {

		// Offsets
	}

	// obf name: ::%972a52c9b15e0a5e453d5748273b180f1dd82a55
#define HitTest_ClassName "%972a52c9b15e0a5e453d5748273b180f1dd82a55"
#define HitTest_ClassNameShort "%972a52c9b15e0a5e453d5748273b180f1dd82a55"
#define HitTest_TypeDefinitionIndex 6258

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xb0;
		constexpr const static size_t AttackRay = 0x10;
		constexpr const static size_t RayHit = 0x34;
		constexpr const static size_t damageProperties = 0xa8;
		constexpr const static size_t gameObject = 0xb8;
		constexpr const static size_t collider = 0xa0;
		constexpr const static size_t ignoredTypes = 0x78;
		constexpr const static size_t HitTransform = 0x68;
		constexpr const static size_t HitPart = 0xd4;
		constexpr const static size_t HitMaterial = 0xc8;
		constexpr const static size_t DidHit = 0x70;
		constexpr const static size_t MaxDistance = 0x60;
		constexpr const static size_t HitPoint = 0x28;
		constexpr const static size_t HitNormal = 0x90;
		constexpr const static size_t ignoreEntity = 0x88;
		constexpr const static size_t HitEntity = 0xd8;
	}

	// obf name: ::%a17786a6450f2f971c34160eb1229406def57bf7
#define GameTrace_ClassName "%a17786a6450f2f971c34160eb1229406def57bf7"
#define GameTrace_ClassNameShort "%a17786a6450f2f971c34160eb1229406def57bf7"
#define GameTrace_TypeDefinitionIndex 3842

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x29a1290;
	}

#define BaseMelee_TypeDefinitionIndex 4704

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2c8;
		constexpr const static size_t maxDistance = 0x2e0;
		constexpr const static size_t attackRadius = 0x2e4;
		constexpr const static size_t blockSprintOnAttack = 0x2e9;
		constexpr const static size_t gathering = 0x318;
		constexpr const static size_t canThrowAsProjectile = 0x321;

		// Functions
		constexpr const static size_t ProcessAttack = 0x3298ea0;
		constexpr const static size_t DoThrow = 0x329aed0;
	}

#define FlintStrikeWeapon_TypeDefinitionIndex 4162

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3f0;
		constexpr const static size_t strikeRecoil = 0x3f8;
		constexpr const static size_t _didSparkThisFrame = 0x400;
	}

#define CompoundBowWeapon_TypeDefinitionIndex 262

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x408;
		constexpr const static size_t stringBonusVelocity = 0x414;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x1aaea70;
	}

	// obf name: ::%45d6f13f066550d57947dd54892f3f5a7ec5ddb6
#define ItemContainer_ClassName "%45d6f13f066550d57947dd54892f3f5a7ec5ddb6"
#define ItemContainer_ClassNameShort "%45d6f13f066550d57947dd54892f3f5a7ec5ddb6"
#define ItemContainer_TypeDefinitionIndex 2035

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x60;
		constexpr const static size_t itemList = 0x70;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x1418480;
		constexpr const static size_t GetSlot = 0x14060d0;
	}

#define PlayerLoot_TypeDefinitionIndex 932

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

#define PlayerInventory_TypeDefinitionIndex 3863

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x30;
		constexpr const static size_t containerBelt = 0x38;
		constexpr const static size_t containerWear = 0x58;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x29c6cb0;
		constexpr const static size_t FindItemsByItemID = 0x29b7680;
	}

#define PlayerEyes_TypeDefinitionIndex 2393

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x18f5720;
		constexpr const static size_t get_rotation = 0x18de1d0;
		constexpr const static size_t set_rotation = 0x18e7050;
		constexpr const static size_t HeadForward = 0x18d8670;
	}

	// obf name: ::%746f92b2e72e2bf7ae87d4b3051389aab9c2edcb
#define PlayerEyes_Static_ClassName "PlayerEyes/%746f92b2e72e2bf7ae87d4b3051389aab9c2edcb"
#define PlayerEyes_Static_ClassNameShort "%746f92b2e72e2bf7ae87d4b3051389aab9c2edcb"
#define PlayerEyes_Static_TypeDefinitionIndex 2392

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x78;
	}

	// obf name: ::%078c2d9990b47bbaf491eda41b79b909deb61ac9
#define PlayerBelt_ClassName "%078c2d9990b47bbaf491eda41b79b909deb61ac9"
#define PlayerBelt_ClassNameShort "%078c2d9990b47bbaf491eda41b79b909deb61ac9"
#define PlayerBelt_TypeDefinitionIndex 3589

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x25b39a0;
		constexpr const static size_t GetActiveItem = 0x25b8000;
	}

	// obf name: ::%8e52176d1781ea88051f59c18386877425a67684
#define LocalPlayer_ClassName "%8e52176d1781ea88051f59c18386877425a67684"
#define LocalPlayer_ClassNameShort "%8e52176d1781ea88051f59c18386877425a67684"
#define LocalPlayer_TypeDefinitionIndex 1290

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x4e31090;
		constexpr const static size_t MoveItem = 0x4e250b0;
		constexpr const static size_t get_Entity = 0x4e3e460;
	}

	// obf name: ::%332683cd4cb9ede0049484d665adf975ed5d7295
#define LocalPlayer_Static_ClassName "%8e52176d1781ea88051f59c18386877425a67684/%332683cd4cb9ede0049484d665adf975ed5d7295"
#define LocalPlayer_Static_ClassNameShort "%332683cd4cb9ede0049484d665adf975ed5d7295"
#define LocalPlayer_Static_TypeDefinitionIndex 1289

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x50;
	}

	// obf name: ::%2ca5c05e86d810dbc49b89a59bd8919690c279d1
#define BasePlayer_Static_ClassName "BasePlayer/%2ca5c05e86d810dbc49b89a59bd8919690c279d1"
#define BasePlayer_Static_ClassNameShort "%2ca5c05e86d810dbc49b89a59bd8919690c279d1"
#define BasePlayer_Static_TypeDefinitionIndex 2222

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1040;
	}

#define BasePlayer_TypeDefinitionIndex 2223

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x2a8;
		constexpr const static size_t input = 0x578;
		constexpr const static size_t movement = 0x2f8;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x478;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x250;
		constexpr const static size_t playerRigidbody = 0x4d0;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x598;
		constexpr const static size_t inventory = 0x2c0;
		constexpr const static size_t _displayName = 0x330;
		constexpr const static size_t _lookingAt = 0x410;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x340;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x620;
		constexpr const static size_t _lookingAtEntity = 0x260;
		constexpr const static size_t currentGesture = 0x440;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x1707070;
		constexpr const static size_t Menu_AssistPlayer = 0x16a3090;
		constexpr const static size_t OnViewModeChanged = 0x167d9c0;
		constexpr const static size_t ChatMessage = 0x1698e70;
		constexpr const static size_t IsOnGround = 0x1606d80;
		constexpr const static size_t GetSpeed = 0x162c070;
		constexpr const static size_t SendProjectileUpdate = 0x1767980;
		constexpr const static size_t SendProjectileAttack = 0x17792b0;
		constexpr const static size_t CanBuild = 0x16fa8e0;
		constexpr const static size_t GetMounted = 0x165e490;
		constexpr const static size_t GetHeldEntity = 0x1699290;
		constexpr const static size_t get_inventory = 0x16a4ff0;
		constexpr const static size_t get_eyes = 0x1709c30;
		constexpr const static size_t SendClientTick = 0x16a30e0;
		constexpr const static size_t ClientInput = 0x1744dc0;
		constexpr const static size_t ClientInput_vtableoff = 0x3bf8;
		constexpr const static size_t MaxHealth = 0x16f8c10;
		constexpr const static size_t MaxHealth_vtableoff = 0x1488;
	}

#define ScientistNPC_TypeDefinitionIndex 3566

	namespace ScientistNPC {

		// Offsets
	}

#define TunnelDweller_TypeDefinitionIndex 1889

	namespace TunnelDweller {

		// Offsets
	}

#define UnderwaterDweller_TypeDefinitionIndex 4356

	namespace UnderwaterDweller {

		// Offsets
	}

#define ScarecrowNPC_TypeDefinitionIndex 4638

	namespace ScarecrowNPC {

		// Offsets
	}

#define GingerbreadNPC_TypeDefinitionIndex 162

	namespace GingerbreadNPC {

		// Offsets
	}

#define BaseMovement_TypeDefinitionIndex 911

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

#define PlayerWalkMovement_TypeDefinitionIndex 2407

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xf0;
		constexpr const static size_t ladder = 0xd8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x19505b0;
		constexpr const static size_t BlockSprint = 0x19562e0;
		constexpr const static size_t GroundCheck = 0x1925da0;
		constexpr const static size_t ClientInput = 0x19533d0;
		constexpr const static size_t ClientInput_vtableoff = 0x218;
		constexpr const static size_t DoFixedUpdate = 0x19362f0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x298;
		constexpr const static size_t FrameUpdate = 0x1939430;
		constexpr const static size_t FrameUpdate_vtableoff = 0x188;
	}

#define BuildingPrivlidge_TypeDefinitionIndex 660

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x360;
		constexpr const static size_t cachedProtectedMinutes = 0x368;
	}

#define WorldItem_TypeDefinitionIndex 3270

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

#define HackableLockedCrate_TypeDefinitionIndex 4992

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x378;
		constexpr const static size_t hackSeconds = 0x388;
	}

#define ProjectileWeaponMod_TypeDefinitionIndex 470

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

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 467

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%0bc2d8658538966df0fe6fd8c85bec7f32817e2f
#define ConsoleSystem_ClassName "%0bc2d8658538966df0fe6fd8c85bec7f32817e2f"
#define ConsoleSystem_ClassNameShort "%0bc2d8658538966df0fe6fd8c85bec7f32817e2f"
#define ConsoleSystem_TypeDefinitionIndex 20673

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5d950d0;
	}

#define ConsoleSystem_Option_ClassName "%0bc2d8658538966df0fe6fd8c85bec7f32817e2f/%6fe1e7a104b04d0cada617600cb33af9b22d5ce0"
#define ConsoleSystem_Option_ClassNameShort "%6fe1e7a104b04d0cada617600cb33af9b22d5ce0"
#define ConsoleSystem_Command_ClassName "%0bc2d8658538966df0fe6fd8c85bec7f32817e2f/%16a2089291fb2c9195cb453cb5cd2e1cce634d45"
#define ConsoleSystem_Command_ClassNameShort "%16a2089291fb2c9195cb453cb5cd2e1cce634d45"
	// obf name: ::%6677110374337d834dd9b708ddf9cc52bcac75a5
#define ConsoleSystem_Index_Static_ClassName "%0bc2d8658538966df0fe6fd8c85bec7f32817e2f/%eb0b8f2834e4b8f17ced9b332a03f8519101188f.%6677110374337d834dd9b708ddf9cc52bcac75a5"
#define ConsoleSystem_Index_Static_ClassNameShort "%6677110374337d834dd9b708ddf9cc52bcac75a5"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 20668

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x60;
	}

	// obf name: ::%fe69130606186d1118d62d5133c5d8515cb88cd0
#define ConsoleSystem_Arg_ClassName "%0bc2d8658538966df0fe6fd8c85bec7f32817e2f/%fe69130606186d1118d62d5133c5d8515cb88cd0"
#define ConsoleSystem_Arg_ClassNameShort "%fe69130606186d1118d62d5133c5d8515cb88cd0"
// obf name: ::%42f2de5b58763265842eb04235874e499e91ef31
#define Facepunch_Network_SteamNetworking_ClassName "%42f2de5b58763265842eb04235874e499e91ef31"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%42f2de5b58763265842eb04235874e499e91ef31"
#define LootableCorpse_TypeDefinitionIndex 106

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x2a8;
	}

#define DroppedItemContainer_TypeDefinitionIndex 244

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

#define MainCamera_TypeDefinitionIndex 6006

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x68;
		constexpr const static size_t mainCameraTransform = 0x60;

		// Functions
		constexpr const static size_t Update = 0x40b83b0;
		constexpr const static size_t Trace = 0x40c2920;
	}

#define CameraMan_TypeDefinitionIndex 4632

	namespace CameraMan {

		// Offsets
	}

	// obf name: ::%fe1b4433264f7136211e50f980d483735cfc4c77
#define PlayerTick_ClassName "%fe1b4433264f7136211e50f980d483735cfc4c77"
#define PlayerTick_ClassNameShort "%fe1b4433264f7136211e50f980d483735cfc4c77"
#define PlayerTick_TypeDefinitionIndex 6997

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x28;
		constexpr const static size_t modelState = 0x50;
		constexpr const static size_t activeItem = 0x58;
		constexpr const static size_t parentID = 0x18;
		constexpr const static size_t position = 0x30;
		constexpr const static size_t eyePos = 0x40;
	}

	// obf name: ::%e06f8c3ff3774d4bdf055b80ce1c01675f3f5c94
#define InputMessage_ClassName "%e06f8c3ff3774d4bdf055b80ce1c01675f3f5c94"
#define InputMessage_ClassNameShort "%e06f8c3ff3774d4bdf055b80ce1c01675f3f5c94"
#define InputMessage_TypeDefinitionIndex 6771

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x20;
		constexpr const static size_t mouseDelta = 0x14;
		constexpr const static size_t aimAngles = 0x28;
	}

	// obf name: ::%2fbd060e725011194fa08703a64747153fa73c40
#define InputState_ClassName "%2fbd060e725011194fa08703a64747153fa73c40"
#define InputState_ClassNameShort "%2fbd060e725011194fa08703a64747153fa73c40"
#define InputState_TypeDefinitionIndex 3806

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x18;
		constexpr const static size_t previous = 0x20;
	}

#define PlayerInput_TypeDefinitionIndex 4909

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%6eb1b2baa95c2f04b144d221797909efcd335920
#define ModelState_ClassName "%6eb1b2baa95c2f04b144d221797909efcd335920"
#define ModelState_ClassNameShort "%6eb1b2baa95c2f04b144d221797909efcd335920"
#define ModelState_TypeDefinitionIndex 6847

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x6c;
		constexpr const static size_t waterLevel = 0x5c;
		constexpr const static size_t lookDir = 0x20;
	}

	// obf name: ::%2acb8bdc35be1dddfcb6918c314f8b01a32e5459
#define Item_ClassName "%2acb8bdc35be1dddfcb6918c314f8b01a32e5459"
#define Item_ClassNameShort "%2acb8bdc35be1dddfcb6918c314f8b01a32e5459"
#define Item_TypeDefinitionIndex 5037

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0xc0;
		constexpr const static size_t uid = 0xc8;
		constexpr const static size_t _condition = 0xb8;
		constexpr const static size_t _maxCondition = 0xbc;
		constexpr const static size_t position = 0x2c;
		constexpr const static size_t amount = 0x58;
		constexpr const static size_t parent = 0x78;
		constexpr const static size_t contents = 0x88;
		constexpr const static size_t worldEnt = 0x68;
		constexpr const static size_t heldEntity = 0x98;

		// Functions
		constexpr const static size_t get_iconSprite = 0x3622c10;
	}

	// obf name: ::%dd2d65df7501eca8a6f246cf34ce109377c1c119
#define WaterLevel_ClassName "%dd2d65df7501eca8a6f246cf34ce109377c1c119"
#define WaterLevel_ClassNameShort "%dd2d65df7501eca8a6f246cf34ce109377c1c119"
#define WaterLevel_TypeDefinitionIndex 4019

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x2b96cb0;
		constexpr const static size_t GetWaterLevel = 0x2b6fb80;
	}

	// obf name: ::%f509f526ec22ae715c9ea048bffc21421f5ad436
#define ConVar_Graphics_Static_ClassName "%34b716819b03944a48c574733a9f606f0d7611db/%f509f526ec22ae715c9ea048bffc21421f5ad436"
#define ConVar_Graphics_Static_ClassNameShort "%f509f526ec22ae715c9ea048bffc21421f5ad436"
#define ConVar_Graphics_Static_TypeDefinitionIndex 5839

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x20c;

		// Functions
		constexpr const static size_t _fov_getter = 0x2eb4610;
		constexpr const static size_t _fov_setter = 0x2ec3e80;
	}

#define BaseFishingRod_TypeDefinitionIndex 115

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
		constexpr const static size_t UpdateLineRenderer = 0x4bc7d00;
		constexpr const static size_t EvaluateFishingPosition = 0x4be27e0;
	}

#define FishingBobber_TypeDefinitionIndex 2570

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

#define GameManifest_TypeDefinitionIndex 1821

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x11b44e0;
	}

	// obf name: ::%679f550b6c4a33f26b28385466c5528bcd0f86e7
#define GameManager_ClassName "%679f550b6c4a33f26b28385466c5528bcd0f86e7"
#define GameManager_ClassNameShort "%679f550b6c4a33f26b28385466c5528bcd0f86e7"
#define GameManager_TypeDefinitionIndex 1829

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x28;

		// Functions
		constexpr const static size_t CreatePrefab = 0x11c8870;
	}

	// obf name: ::%ec1f86b63a461f550287d2054749f6156e5ff1ce
#define GameManager_Static_ClassName "%679f550b6c4a33f26b28385466c5528bcd0f86e7/%ec1f86b63a461f550287d2054749f6156e5ff1ce"
#define GameManager_Static_ClassNameShort "%ec1f86b63a461f550287d2054749f6156e5ff1ce"
#define GameManager_Static_TypeDefinitionIndex 1828

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x40;
	}

	// obf name: ::%e0abb7cfae51400f47168e1426f67d683d25a985
#define PrefabPoolCollection_ClassName "%e0abb7cfae51400f47168e1426f67d683d25a985"
#define PrefabPoolCollection_ClassNameShort "%e0abb7cfae51400f47168e1426f67d683d25a985"
#define PrefabPoolCollection_TypeDefinitionIndex 1674

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%e06d4db4eee90477ededa904d53aa600ae0ca74b
#define PrefabPool_ClassName "%e06d4db4eee90477ededa904d53aa600ae0ca74b"
#define PrefabPool_ClassNameShort "%e06d4db4eee90477ededa904d53aa600ae0ca74b"
#define PrefabPool_TypeDefinitionIndex 6244

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x18;
	}

#define ItemModProjectile_TypeDefinitionIndex 929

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

#define Projectile_TypeDefinitionIndex 1908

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
		constexpr const static size_t sourceProjectilePrefab = 0x1d8;
		constexpr const static size_t mod = 0x110;
		constexpr const static size_t hitTest = 0x100;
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
		constexpr const static size_t CalculateEffectScale = 0x12a9ff0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x328;
		constexpr const static size_t SetEffectScale = 0x12abdc0;
		constexpr const static size_t UpdateVelocity = 0x12a3990;
		constexpr const static size_t Retire = 0x12b99d0;
		constexpr const static size_t DoHit = 0x12bd850;
	}

#define CraftingQueue_TypeDefinitionIndex 5990

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%16cfd36a860e79f5300ee391fd81b819c8f7a705
#define CraftingQueue_Static_ClassName "CraftingQueue/%16cfd36a860e79f5300ee391fd81b819c8f7a705"
#define CraftingQueue_Static_ClassNameShort "%16cfd36a860e79f5300ee391fd81b819c8f7a705"
#define CraftingQueue_Static_TypeDefinitionIndex 5989

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x45;
	}

#define CraftingQueueIcon_TypeDefinitionIndex 3877

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%beccc1fc2afd87b357a07834a9b62edeb55ea3d9
#define Planner_Static_ClassName "Planner/%beccc1fc2afd87b357a07834a9b62edeb55ea3d9"
#define Planner_Static_ClassNameShort "%beccc1fc2afd87b357a07834a9b62edeb55ea3d9"
#define Planner_Static_TypeDefinitionIndex 5467

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x88;
	}

	// obf name: ::%292cd68ed43e6b54125c6a67d6f3bc748a8cd2ba
#define Planner_Guide_ClassName "Planner/%292cd68ed43e6b54125c6a67d6f3bc748a8cd2ba"
#define Planner_Guide_ClassNameShort "%292cd68ed43e6b54125c6a67d6f3bc748a8cd2ba"
#define Planner_Guide_TypeDefinitionIndex 5463

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x90;
	}

#define Planner_TypeDefinitionIndex 5468

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x258;
	}

#define Construction_TypeDefinitionIndex 411

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xfc;
		constexpr const static size_t grades = 0x130;
	}

#define BuildingBlock_TypeDefinitionIndex 1318

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2f8;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 5586

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t ownerItemUID = 0x210;
		constexpr const static size_t _punches = 0x1c0;
		constexpr const static size_t viewModel = 0x218;

		// Functions
		constexpr const static size_t OnDeploy = 0x3ccf6c0;
	}

	// obf name: ::%dce7726e6ade3d8bbc71d7330725376c70e81186
#define PunchEntry_ClassName "HeldEntity/%dce7726e6ade3d8bbc71d7330725376c70e81186"
#define PunchEntry_ClassNameShort "%dce7726e6ade3d8bbc71d7330725376c70e81186"
#define PunchEntry_TypeDefinitionIndex 5584

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t startTime = 0x1c;
		constexpr const static size_t duration = 0x2c;
		constexpr const static size_t amountAdded = 0x10;
		constexpr const static size_t amount = 0x20;
	}

#define IronSights_TypeDefinitionIndex 1951

	namespace IronSights {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t ironsightsOverride = 0x68;
	}

#define IronSightOverride_TypeDefinitionIndex 3849

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

#define BaseViewModel_TypeDefinitionIndex 6116

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0xc0;
		constexpr const static size_t model = 0x80;
		constexpr const static size_t lower = 0xd0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x41a6200;
	}

#define ViewModel_TypeDefinitionIndex 636

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t PlayInt = 0x473aed0;
		constexpr const static size_t PlayString = 0x473b380;
	}

#define MedicalTool_TypeDefinitionIndex 5459

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

#define WaterBody_TypeDefinitionIndex 3852

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%43c2ecde62cd3a419fb36378bcdcb2adbb46379e
#define WaterSystem_Static_ClassName "WaterSystem/%43c2ecde62cd3a419fb36378bcdcb2adbb46379e"
#define WaterSystem_Static_ClassNameShort "%43c2ecde62cd3a419fb36378bcdcb2adbb46379e"
#define WaterSystem_Static_TypeDefinitionIndex 5153

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x1c8;
	}

#define WaterSystem_TypeDefinitionIndex 5154

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x374f5c0;
	}

#define TerrainMeta_TypeDefinitionIndex 4273

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x3a8;
		constexpr const static size_t HeightMap = 0xa8;
		constexpr const static size_t SplatMap = 0x590;
		constexpr const static size_t TopologyMap = 0x780;
		constexpr const static size_t Texturing = 0x588;
	}

#define TerrainCollision_TypeDefinitionIndex 394

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x0;
	}

#define TerrainHeightMap_TypeDefinitionIndex 4772

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x70;
	}

#define TerrainSplatMap_TypeDefinitionIndex 3257

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x70;
	}

#define TerrainTexturing_TypeDefinitionIndex 280

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0xa8;
	}

	// obf name: ::%2b760ccf56971100a228133077bc1b62d5a6e587
#define World_Static_ClassName "%46fee4c93f025fced975b5c193b927727de0a1a6/%2b760ccf56971100a228133077bc1b62d5a6e587"
#define World_Static_ClassNameShort "%2b760ccf56971100a228133077bc1b62d5a6e587"
#define World_Static_TypeDefinitionIndex 4974

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x14c;
	}

#define ItemIcon_TypeDefinitionIndex 5103

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x36f3ba0;
	}

	// obf name: ::%bb274d4853e6996f43e4605a0253c90162cc06ff
#define ItemIcon_Static_ClassName "ItemIcon/%bb274d4853e6996f43e4605a0253c90162cc06ff"
#define ItemIcon_Static_ClassNameShort "%bb274d4853e6996f43e4605a0253c90162cc06ff"
#define ItemIcon_Static_TypeDefinitionIndex 5102

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x30;
	}

	// obf name: ::%1ef25b9dd7798d7156b6523983612410ab921125
#define Effect_ClassName "%1ef25b9dd7798d7156b6523983612410ab921125"
#define Effect_ClassNameShort "%1ef25b9dd7798d7156b6523983612410ab921125"
#define Effect_TypeDefinitionIndex 5139

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x80;
		constexpr const static size_t worldPos = 0x70;
	}

	// obf name: ::%808c517d856c9927fbb698339ce1f2fb5289a38e
#define EffectNetwork_ClassName "%808c517d856c9927fbb698339ce1f2fb5289a38e"
#define EffectNetwork_ClassNameShort "%808c517d856c9927fbb698339ce1f2fb5289a38e"
#define EffectNetwork_TypeDefinitionIndex 2828

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%159613b9a9f7b6b84be57fe8540101f72a7a9419
#define EffectNetwork_Static_ClassName "%808c517d856c9927fbb698339ce1f2fb5289a38e/%159613b9a9f7b6b84be57fe8540101f72a7a9419"
#define EffectNetwork_Static_ClassNameShort "%159613b9a9f7b6b84be57fe8540101f72a7a9419"
#define EffectNetwork_Static_TypeDefinitionIndex 2827

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x28;

		// Functions
		constexpr const static size_t cctor = 0x1de9550;
	}

#define BuildingBlock_TypeDefinitionIndex 1318

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2d8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x4e5d7e0;
		constexpr const static size_t HasUpgradePrivilege = 0x4e6dd50;
		constexpr const static size_t CanAffordUpgrade = 0x4e8bf70;
	}

	// obf name: ::%f4496184446c6bd504ffb17040129aeae50cc286
#define GameObjectEx_ClassName "%f4496184446c6bd504ffb17040129aeae50cc286"
#define GameObjectEx_ClassNameShort "%f4496184446c6bd504ffb17040129aeae50cc286"
#define GameObjectEx_TypeDefinitionIndex 458

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x36087d0;
	}

#define UIDeathScreen_TypeDefinitionIndex 426

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x31d4780;
	}

	// obf name: ::%e81423b9a3de589b1d4c5a4ba404a00d37050ba9
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%e81423b9a3de589b1d4c5a4ba404a00d37050ba9"
#define BaseScreenShake_Static_ClassNameShort "%e81423b9a3de589b1d4c5a4ba404a00d37050ba9"
#define BaseScreenShake_Static_TypeDefinitionIndex 5379

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x40;
	}

#define FlashbangOverlay_TypeDefinitionIndex 2898

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x10;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%6b57d78e805ebe7e2d6c33e16cbb8bab0fa47a1b
#define StringPool_ClassName "%6b57d78e805ebe7e2d6c33e16cbb8bab0fa47a1b"
#define StringPool_ClassNameShort "%6b57d78e805ebe7e2d6c33e16cbb8bab0fa47a1b"
#define StringPool_TypeDefinitionIndex 471

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xa8;

		// Functions
		constexpr const static size_t Get = 0x379b7d0;
	}

	// obf name: ::%167f5cb052b164db5d2f0e2ade11f52110f1154f
#define Network_Networkable_ClassName "%167f5cb052b164db5d2f0e2ade11f52110f1154f"
#define Network_Networkable_ClassNameShort "%167f5cb052b164db5d2f0e2ade11f52110f1154f"
#define Network_Networkable_TypeDefinitionIndex 16786

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x18;
	}

	// obf name: ::%3f12aed112d3da02a93ebea025f4fb9f67267200
#define Network_Net_ClassName "%3f12aed112d3da02a93ebea025f4fb9f67267200"
#define Network_Net_ClassNameShort "%3f12aed112d3da02a93ebea025f4fb9f67267200"
#define Network_Net_TypeDefinitionIndex 7206

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x80;
	}

	// obf name: ::%db2f46eb09af3cd2de1ad1be2b22d61e16147c92
#define Network_Client_ClassName "%db2f46eb09af3cd2de1ad1be2b22d61e16147c92"
#define Network_Client_ClassNameShort "%db2f46eb09af3cd2de1ad1be2b22d61e16147c92"
#define Network_Client_TypeDefinitionIndex 16804

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xe0;
		constexpr const static size_t ConnectedPort = 0xd8;
		constexpr const static size_t ConnectedAddress = 0x100;
		constexpr const static size_t ServerName = 0x118;
	}

	// obf name: ::%7c6941d014cf9a2576e767fb5c2ed1a3491958ea
#define Network_BaseNetwork_ClassName "%7c6941d014cf9a2576e767fb5c2ed1a3491958ea"
#define Network_BaseNetwork_ClassNameShort "%7c6941d014cf9a2576e767fb5c2ed1a3491958ea"
#define Network_BaseNetwork_TypeDefinitionIndex 16829

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5e65940;
	}

	// obf name: ::%d2e260171e5773a3359e73189cdcb96c47db7804
#define Network_SendInfo_ClassName "%d2e260171e5773a3359e73189cdcb96c47db7804"
#define Network_SendInfo_ClassNameShort "%d2e260171e5773a3359e73189cdcb96c47db7804"
#define Network_SendInfo_TypeDefinitionIndex 16811

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%202dd77cc889a7b480a18835638b092f7ab2b1f1
#define Network_Message_ClassName "%202dd77cc889a7b480a18835638b092f7ab2b1f1"
#define Network_Message_ClassNameShort "%202dd77cc889a7b480a18835638b092f7ab2b1f1"
#define Network_Message_TypeDefinitionIndex 16802

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%963845a40fd2c5d478c3657952fdfb1b64e58c48
#define Network_NetRead_ClassName "%963845a40fd2c5d478c3657952fdfb1b64e58c48"
#define Network_NetRead_ClassNameShort "%963845a40fd2c5d478c3657952fdfb1b64e58c48"
#define Network_NetRead_TypeDefinitionIndex 16813

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t stream = 0x30;
	}

	// obf name: ::%85266005dff2b6ed4ed436e8075534758915b858
#define Network_NetWrite_ClassName "%85266005dff2b6ed4ed436e8075534758915b858"
#define Network_NetWrite_ClassNameShort "%85266005dff2b6ed4ed436e8075534758915b858"
#define Network_NetWrite_TypeDefinitionIndex 16782

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t stream = 0x40;

		// Functions
		constexpr const static size_t UInt8 = 0x0;
		constexpr const static size_t UInt32 = 0x0;
		constexpr const static size_t UInt64 = 0x0;
		constexpr const static size_t String = 0x5e10bd0;
		constexpr const static size_t Send = 0x5e0e8d0;
	}

#define LootPanel_TypeDefinitionIndex 5686

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x3d86130;
	}

#define UIInventory_TypeDefinitionIndex 5966

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x4056430;
	}

#define GrowableEntity_TypeDefinitionIndex 1229

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x2a0;
		constexpr const static size_t State = 0x2b0;
	}

#define PlantProperties_TypeDefinitionIndex 386

	namespace PlantProperties {

		// Offsets
		constexpr const static size_t stages = 0x28;
	}

#define PlantProperties_Stage_TypeDefinitionIndex 385

	namespace PlantProperties_Stage {

		// Offsets
		constexpr const static size_t resources = 0xc;
	}

#define Text_TypeDefinitionIndex 18426

	namespace Text {

		// Offsets
		constexpr const static size_t m_Text = 0xd8;
	}

#define TOD_Sky_TypeDefinitionIndex 7998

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
		constexpr const static size_t get_Instance = 0x9bee40;
	}

	// obf name: ::%2f6932cf9c2faf88c3209830c1bd96a8ccd2c3fe
#define TOD_Sky_Static_ClassName "TOD_Sky/%2f6932cf9c2faf88c3209830c1bd96a8ccd2c3fe"
#define TOD_Sky_Static_ClassNameShort "%2f6932cf9c2faf88c3209830c1bd96a8ccd2c3fe"
#define TOD_Sky_Static_TypeDefinitionIndex 7997

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x50;
	}

#define TOD_CycleParameters_TypeDefinitionIndex 7138

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x86e930;
	}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 8987

	namespace TOD_AtmosphereParameters {

		// Offsets
		constexpr const static size_t RayleighMultiplier = 0x10;
	}

#define TOD_DayParameters_TypeDefinitionIndex 7287

	namespace TOD_DayParameters {

		// Offsets
		constexpr const static size_t SkyColor = 0x28;
	}

#define TOD_NightParameters_TypeDefinitionIndex 8783

	namespace TOD_NightParameters {

		// Offsets
		constexpr const static size_t MoonColor = 0x10;
		constexpr const static size_t CloudColor = 0x38;
		constexpr const static size_t AmbientColor = 0x48;
	}

#define TOD_StarParameters_TypeDefinitionIndex 7917

	namespace TOD_StarParameters {

		// Offsets
		constexpr const static size_t Size = 0x10;
		constexpr const static size_t Brightness = 0x14;
	}

#define TOD_CloudParameters_TypeDefinitionIndex 8449

	namespace TOD_CloudParameters {

		// Offsets
		constexpr const static size_t Brightness = 0x30;
	}

#define TOD_AmbientParameters_TypeDefinitionIndex 7274

	namespace TOD_AmbientParameters {

		// Offsets
		constexpr const static size_t Saturation = 0x14;
	}

#define UIHUD_TypeDefinitionIndex 1560

	namespace UIHUD {

		// Offsets
		constexpr const static size_t Hunger = 0x28;
	}

#define HudElement_TypeDefinitionIndex 1079

	namespace HudElement {

		// Offsets
		constexpr const static size_t lastValue = 0x30;
	}

#define UIBelt_TypeDefinitionIndex 1863

	namespace UIBelt {

		// Offsets
		constexpr const static size_t ItemIcons = 0x20;
	}

#define ItemModCompostable_TypeDefinitionIndex 5530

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

#define EnvironmentManager_TypeDefinitionIndex 3875

	namespace EnvironmentManager {

		// Functions
		constexpr const static size_t Get = 0x2a0e4e0;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%1c0593e09f1e8f3d3c2fc8690536d47d9c8a194c/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex -1

	namespace Translate_Phrase {

		// Offsets
		constexpr const static size_t english = 0x18;
	}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 4407

	namespace ResourceDispenser_GatherPropertyEntry {

		// Offsets
		constexpr const static size_t gatherDamage = 0x10;
		constexpr const static size_t destroyFraction = 0x14;
		constexpr const static size_t conditionLost = 0x18;
	}

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 4408

	namespace ResourceDispenser_GatherProperties {

		// Offsets
		constexpr const static size_t Tree = 0x10;
		constexpr const static size_t Ore = 0x18;
		constexpr const static size_t Flesh = 0x20;
	}

#define UIChat_TypeDefinitionIndex 4583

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
		constexpr const static size_t InstanceList = 0x20;
	}

	// obf name: ::%c24906c2f6c04fc5d67b1af902a36d6e54031cd9
#define ListHashSet_ClassName "%c24906c2f6c04fc5d67b1af902a36d6e54031cd9<UIChat>"
#define ListHashSet_ClassNameShort "%c24906c2f6c04fc5d67b1af902a36d6e54031cd9"
#define ListHashSet_TypeDefinitionIndex -1

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x10;
	}

#define PatrolHelicopter_TypeDefinitionIndex 6310

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x258;
		constexpr const static size_t weakspots = 0x3c0;
	}

#define Chainsaw_TypeDefinitionIndex 5272

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%10c9aabbe40c2dd862bce921eea8cf83e07315db
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%10c9aabbe40c2dd862bce921eea8cf83e07315db"
#define CameraUpdateHook_Static_ClassNameShort "%10c9aabbe40c2dd862bce921eea8cf83e07315db"
#define CameraUpdateHook_Static_TypeDefinitionIndex 2957

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x30;
	}

#define SteamClientWrapper_TypeDefinitionIndex 5729

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x3e03520;
	}

	// obf name: ::%dd7f0436f72064747059c02e236e35c14bd17fe8
#define AimConeUtil_ClassName "%dd7f0436f72064747059c02e236e35c14bd17fe8"
#define AimConeUtil_ClassNameShort "%dd7f0436f72064747059c02e236e35c14bd17fe8"
#define AimConeUtil_TypeDefinitionIndex 1083

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x4c63aa0;
	}

	// obf name: ::%52148788e96d1a1822a0f74d52faed9510d6a24f
#define Buttons_ConButton_ClassName "%8616db88e7fdcc5a8d6ba8591c2a2613f5ba42de/%52148788e96d1a1822a0f74d52faed9510d6a24f"
#define Buttons_ConButton_ClassNameShort "%52148788e96d1a1822a0f74d52faed9510d6a24f"
#define Buttons_ConButton_TypeDefinitionIndex 806

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%05b5c5428d09a5c580e31f19d6614735d65f880e
#define Buttons_Static_ClassName "%8616db88e7fdcc5a8d6ba8591c2a2613f5ba42de/%05b5c5428d09a5c580e31f19d6614735d65f880e"
#define Buttons_Static_ClassNameShort "%05b5c5428d09a5c580e31f19d6614735d65f880e"
#define Buttons_Static_TypeDefinitionIndex 807

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x608;
		constexpr const static size_t Attack = 0x550;
		constexpr const static size_t Attack2 = 0x258;
		constexpr const static size_t Forward = 0xc48;
		constexpr const static size_t Backward = 0x7e8;
		constexpr const static size_t Right = 0xdb8;
		constexpr const static size_t Left = 0x950;
		constexpr const static size_t Sprint = 0x8d0;

		// Functions
		constexpr const static size_t Pets_setter = 0x2ea89c0;
	}

#define PlayerModel_TypeDefinitionIndex 5210

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3b8;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

#define SkinnedMultiMesh_TypeDefinitionIndex 4964

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x40;
	}

#define BaseMountable_TypeDefinitionIndex 3800

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
	}

#define ProgressBar_TypeDefinitionIndex 4264

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t timeCounter = 0x2c;
	}

#define BowWeapon_TypeDefinitionIndex 2825

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

#define CrossbowWeapon_TypeDefinitionIndex 4392

	namespace CrossbowWeapon {

		// Offsets
	}

#define MiniCrossbow_TypeDefinitionIndex 1422

	namespace MiniCrossbow {

		// Offsets
	}

	// obf name: ::%d4c35008b8665bc5cbb9ac2160db836be4456301
#define ConVar_Admin_Static_ClassName "%3901981d8ddec414493200993c14fb8e09cec2dd/%d4c35008b8665bc5cbb9ac2160db836be4456301"
#define ConVar_Admin_Static_ClassNameShort "%d4c35008b8665bc5cbb9ac2160db836be4456301"
#define ConVar_Admin_Static_TypeDefinitionIndex 4278

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x70;

		// Functions
		constexpr const static size_t admintime_getter = 0x2ec1970;
		constexpr const static size_t admintime_setter = 0x2ec76d0;
	}

	// obf name: ::%6e4d1441b9d2eb160f5bcdd889af89579e4b9117
#define ConVar_Player_Static_ClassName "%f234e10232e25adc13139d3e33a97690d5c1f372/%6e4d1441b9d2eb160f5bcdd889af89579e4b9117"
#define ConVar_Player_Static_ClassNameShort "%6e4d1441b9d2eb160f5bcdd889af89579e4b9117"
#define ConVar_Player_Static_TypeDefinitionIndex 5689

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0xf8;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x2eb1be0;
		constexpr const static size_t clientTickRate_setter = 0x2eb53a0;
	}

#define ColliderInfo_TypeDefinitionIndex 1996

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

#define CodeLock_TypeDefinitionIndex 4812

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x210;
		constexpr const static size_t hasAuth = 0x211;
		constexpr const static size_t hasGuestAuth = 0x212;
	}

#define AutoTurret_TypeDefinitionIndex 2162

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x320;
		constexpr const static size_t lastYaw = 0x3b0;
		constexpr const static size_t muzzlePos = 0x3d0;
		constexpr const static size_t gun_yaw = 0x3e8;
		constexpr const static size_t gun_pitch = 0x3f0;
		constexpr const static size_t sightRange = 0x3f8;

		// Functions
		constexpr const static size_t IsAuthed = 0x1598b70;
	}

#define Client_TypeDefinitionIndex 606

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x445d350;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x4419510;
	}

#define BaseNetworkable_TypeDefinitionIndex 5703

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x3de1f40;
		constexpr const static size_t Load_vtableoff = 0x888;
	}

	// obf name: ::%e8c2650f75d8b4bcd0855f38af7636d65f39a2cd
#define ItemManager_Static_ClassName "%28ecde706b2ae7d7356c5aba1dc38c58c516a37b/%e8c2650f75d8b4bcd0855f38af7636d65f39a2cd"
#define ItemManager_Static_ClassNameShort "%e8c2650f75d8b4bcd0855f38af7636d65f39a2cd"
#define ItemManager_Static_TypeDefinitionIndex 1985

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x108;
		constexpr const static size_t itemDictionary = 0x188;
		constexpr const static size_t itemDictionaryByName = 0x48;
	}

	// obf name: ::%28d7092dfc3205404f9c2759d2fdb2059cace704
#define ConVar_Server_Static_ClassName "%3e178cb3977dd8bbaf8d19e3a3b9d80632b657f2/%28d7092dfc3205404f9c2759d2fdb2059cace704"
#define ConVar_Server_Static_ClassNameShort "%28d7092dfc3205404f9c2759d2fdb2059cace704"
#define ConVar_Server_Static_TypeDefinitionIndex 646

	namespace ConVar_Server_Static {

		// Offsets
	}

#define ServerAdminUGCEntry_TypeDefinitionIndex 3758

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x28d7170;
	}

#define LoadingScreen_TypeDefinitionIndex 4556

	namespace LoadingScreen {

		// Offsets
		constexpr const static size_t panel = 0x20;
	}

#define MixerSnapshotManager_TypeDefinitionIndex 5475

	namespace MixerSnapshotManager {

		// Offsets
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

#define MapView_Static_ClassName "MapView/%169fd26237edf7d501e545a95c7d2317a7b99d23"
#define MapView_Static_ClassNameShort "%169fd26237edf7d501e545a95c7d2317a7b99d23"
#define MapView_TypeDefinitionIndex 335

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x26c4a90;
	}

	// obf name: ::%5ceb60f629cb1ebec5fa21196dc95aea35c3faa4
#define GamePhysics_ClassName "%5ceb60f629cb1ebec5fa21196dc95aea35c3faa4"
#define GamePhysics_ClassNameShort "%5ceb60f629cb1ebec5fa21196dc95aea35c3faa4"
#define GamePhysics_TypeDefinitionIndex 6233

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x43127e0;
		constexpr const static size_t LineOfSightInternal = 0x430e190;
		constexpr const static size_t Verify = 0x4314140;
	}

#define DDraw_TypeDefinitionIndex 2562

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x1ae4590;
		constexpr const static size_t Line = 0x1ad7790;
	}

	// obf name: ::%78be465e02559fecbd0eb8ffd55f9b4493656b23
#define RaycastHitEx_ClassName "%78be465e02559fecbd0eb8ffd55f9b4493656b23"
#define RaycastHitEx_ClassNameShort "%78be465e02559fecbd0eb8ffd55f9b4493656b23"
#define RaycastHitEx_TypeDefinitionIndex 2149

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x157ed60;
	}

	// obf name: ::%70b0876e714da0970783027d621822bb297d1823
#define OnParentDestroyingEx_ClassName "%70b0876e714da0970783027d621822bb297d1823"
#define OnParentDestroyingEx_ClassNameShort "%70b0876e714da0970783027d621822bb297d1823"
#define OnParentDestroyingEx_TypeDefinitionIndex 6393

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x44ed1a0;
	}

	// obf name: ::%acad407e2e2f32db5b7f07b8e4969372d5c4ec0e
#define ConsoleNetwork_ClassName "%acad407e2e2f32db5b7f07b8e4969372d5c4ec0e"
#define ConsoleNetwork_ClassNameShort "%acad407e2e2f32db5b7f07b8e4969372d5c4ec0e"
#define ConsoleNetwork_TypeDefinitionIndex 5970

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x407e2e0;
	}

#define ThrownWeapon_TypeDefinitionIndex 5870

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2d0;
	}

#define MapInterface_TypeDefinitionIndex 3374

	namespace MapInterface {

		// Offsets
		constexpr const static size_t scrollRectZoom = 0x30;
	}

#define ScrollRectZoom_TypeDefinitionIndex 4742

	namespace ScrollRectZoom {

		// Offsets
		constexpr const static size_t zoom = 0x28;
	}

#define MapView_TypeDefinitionIndex 335

	namespace MapView {

		// Offsets
		constexpr const static size_t scrollRect = 0x30;
	}

#define StorageContainer_TypeDefinitionIndex 4302

	namespace StorageContainer {

		// Offsets
		constexpr const static size_t inventorySlots = 0x2a0;
	}

#define PlayerCorpse_TypeDefinitionIndex 4674

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2d0;
	}

#define TimedExplosive_TypeDefinitionIndex 3445

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%262b0434805b2b0d5c2554c0c09531bf2bd050c5
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%262b0434805b2b0d5c2554c0c09531bf2bd050c5"
#define SmokeGrenade_Static_ClassNameShort "%262b0434805b2b0d5c2554c0c09531bf2bd050c5"
#define SmokeGrenade_Static_TypeDefinitionIndex 3436

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x8;
	}

#define SmokeGrenade_TypeDefinitionIndex 3437

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x250;
	}

#define GrenadeWeapon_TypeDefinitionIndex 4291

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2e8;
	}

#define ViewmodelLower_TypeDefinitionIndex 5734

	namespace ViewmodelLower {

		// Offsets
		constexpr const static size_t lowerOnSprint = 0x20;
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t shouldLower = 0x28;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	// obf name: ::%1b87d0595c69d1c1b08b181d0f80734d5a41a485
#define ConVar_Client_Static_ClassName "%cf545315a874ce55e614fb3d93395759fe622dc6/%1b87d0595c69d1c1b08b181d0f80734d5a41a485"
#define ConVar_Client_Static_ClassNameShort "%1b87d0595c69d1c1b08b181d0f80734d5a41a485"
#define ConVar_Client_Static_TypeDefinitionIndex 5389

	namespace ConVar_Client_Static {

		// Offsets
		constexpr const static size_t camlerp = 0x720;
		constexpr const static size_t camspeed = 0x780;
	}

#define SamSite_TypeDefinitionIndex 108

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x390;
		constexpr const static size_t Flag_TargetMode = 0x3cc;
	}

#define ServerProjectile_TypeDefinitionIndex 4990

	namespace ServerProjectile {

		// Offsets
		constexpr const static size_t drag = 0x34;
		constexpr const static size_t gravityModifier = 0x38;
		constexpr const static size_t speed = 0x3c;
		constexpr const static size_t radius = 0x5c;
	}

#define UIFogOverlay_TypeDefinitionIndex 3447

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t group = 0x20;
	}

#define FoliageGrid_TypeDefinitionIndex 3520

	namespace FoliageGrid {

		// Offsets
		constexpr const static size_t CellSize = 0x28;
	}

#define ItemModWearable_TypeDefinitionIndex 3690

	namespace ItemModWearable {

		// Offsets
		constexpr const static size_t movementProperties = 0x48;
	}

#define ClothingMovementProperties_TypeDefinitionIndex 3117

	namespace ClothingMovementProperties {

		// Offsets
		constexpr const static size_t speedReduction = 0x18;
		constexpr const static size_t minSpeedReduction = 0x1c;
	}

#define GestureConfig_TypeDefinitionIndex 5323

	namespace GestureConfig {

		// Offsets
		constexpr const static size_t actionType = 0x90;
	}

#define RCMenu_TypeDefinitionIndex 4547

	namespace RCMenu {

		// Offsets
		constexpr const static size_t autoTurretFogDistance = 0x124;
	}

	// obf name: ::%cbbbdd89caac78cd0a356348522410341043ae69
#define Facepunch_Network_Raknet_Client_ClassName "%cbbbdd89caac78cd0a356348522410341043ae69"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%cbbbdd89caac78cd0a356348522410341043ae69"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 20050

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5eb6ab0;
		constexpr const static size_t IsConnected_vtableoff = 0x488;
	}

	// obf name: ::%7699c906a7bcf2dfac888fd7284f8ab32eb999ce
#define EncryptedValue_ClassName "%7699c906a7bcf2dfac888fd7284f8ab32eb999ce<System/Int32>"
#define EncryptedValue_ClassNameShort "%7699c906a7bcf2dfac888fd7284f8ab32eb999ce"
#define EncryptedValue_TypeDefinitionIndex -1

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%f2fd5700478b67d3789b63c53291973d03404b92
#define HiddenValue_ClassName "%f2fd5700478b67d3789b63c53291973d03404b92<BaseNetworkable/%3949afa6c74cbdbcf1c659892dce616c7b0dcf0c>"
#define HiddenValue_ClassNameShort "%f2fd5700478b67d3789b63c53291973d03404b92"
#define HiddenValue_TypeDefinitionIndex -1

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

#define SimplePrivilege___c__DisplayClass3_0_TypeDefinitionIndex 4994

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x35cb320;
	}

#define ItemModRFListener_TypeDefinitionIndex 1642

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x1021360;
	}

#define UIFogOverlay_TypeDefinitionIndex 3447

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
	}

	// obf name: ::%15dcb7d4d020dec7d7ea5f88d482b3cc902e684d
#define BufferStream_ClassName "%15dcb7d4d020dec7d7ea5f88d482b3cc902e684d"
#define BufferStream_ClassNameShort "%15dcb7d4d020dec7d7ea5f88d482b3cc902e684d"
#define BufferStream_TypeDefinitionIndex 6792

	namespace BufferStream {

		// Functions
		constexpr const static size_t EnsureCapacity = 0x8cf9470;
	}

#define FreeableLootContainer_TypeDefinitionIndex 1216

	namespace FreeableLootContainer {

		// Offsets
	}

#define BlowPipeWeapon_TypeDefinitionIndex 6030

	namespace BlowPipeWeapon {

		// Offsets
	}

#define AttackHelicopterRockets_TypeDefinitionIndex 3930

	namespace AttackHelicopterRockets {

		// Functions
		constexpr const static size_t GetProjectedHitPos = 0x2adae30;
	}

	// obf name: ::%caa22562b1502293ad60bce788279f2bf6533767
#define ProtoBuf_ProjectileShoot_ClassName "%caa22562b1502293ad60bce788279f2bf6533767"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%caa22562b1502293ad60bce788279f2bf6533767"
#define ProtoBuf_ProjectileShoot_TypeDefinitionIndex 6897

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%e44c62df57a5699c588dd1ce51e01a8df1164983
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%caa22562b1502293ad60bce788279f2bf6533767/%e44c62df57a5699c588dd1ce51e01a8df1164983"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%e44c62df57a5699c588dd1ce51e01a8df1164983"
#define ProtoBuf_ProjectileShoot_Projectile_TypeDefinitionIndex 6896

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t startPos = 0x10;
		constexpr const static size_t startVel = 0x28;
		constexpr const static size_t seed = 0x1c;
	}

	// obf name: ::%13d0580e1bdebaf87aa5c24bc48e42e49e70bc79
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%13d0580e1bdebaf87aa5c24bc48e42e49e70bc79"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%13d0580e1bdebaf87aa5c24bc48e42e49e70bc79"
#define ProtoBuf_PlayerProjectileUpdate_TypeDefinitionIndex 6926

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x34;
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t curPosition = 0x28;
		constexpr const static size_t curVelocity = 0x10;
		constexpr const static size_t travelTime = 0x1c;

		// Functions
		constexpr const static size_t Dispose = 0x814e420;
	}

	// obf name: ::%c6ee73853b2f44c2940871fe32cde0f033a831dd
#define ProtoBuf_PlayerProjectileAttack_ClassName "%c6ee73853b2f44c2940871fe32cde0f033a831dd"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%c6ee73853b2f44c2940871fe32cde0f033a831dd"
#define ProtoBuf_PlayerProjectileAttack_TypeDefinitionIndex 6613

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x20;
		constexpr const static size_t hitDistance = 0x30;
		constexpr const static size_t travelTime = 0x2c;
	}

	// obf name: ::%05859b927019913e096b2347faac23b0216d8b63
#define ProtoBuf_PlayerAttack_ClassName "%05859b927019913e096b2347faac23b0216d8b63"
#define ProtoBuf_PlayerAttack_ClassNameShort "%05859b927019913e096b2347faac23b0216d8b63"
#define ProtoBuf_PlayerAttack_TypeDefinitionIndex 6873

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%8d90941369a86e770fc8fd822c198647d1ca4434
#define ProtoBuf_Attack_ClassName "%8d90941369a86e770fc8fd822c198647d1ca4434"
#define ProtoBuf_Attack_ClassNameShort "%8d90941369a86e770fc8fd822c198647d1ca4434"
#define ProtoBuf_Attack_TypeDefinitionIndex 6756

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x50;
		constexpr const static size_t pointEnd = 0x6c;
		constexpr const static size_t hitID = 0x48;
		constexpr const static size_t hitBone = 0x5c;
		constexpr const static size_t hitNormalLocal = 0x78;
		constexpr const static size_t hitPositionLocal = 0x34;
		constexpr const static size_t hitNormalWorld = 0x14;
		constexpr const static size_t hitPositionWorld = 0x60;
		constexpr const static size_t hitPartID = 0x30;
		constexpr const static size_t hitMaterialID = 0x28;
		constexpr const static size_t srcParentID = 0x40;
		constexpr const static size_t dstParentID = 0x20;
	}
}