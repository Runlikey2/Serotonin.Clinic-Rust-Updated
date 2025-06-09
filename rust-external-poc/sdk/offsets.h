#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x6844188a;
		constexpr const static size_t gc_handles = 0xc1531a0;
		constexpr const static size_t il2cpp_resolve_icall = 0x6a6eb0;
		constexpr const static size_t il2cpp_array_new = 0x6a6ed0;
		constexpr const static size_t il2cpp_assembly_get_image = 0x136820;
		constexpr const static size_t il2cpp_class_from_name = 0x6a7040;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x6a7350;
		constexpr const static size_t il2cpp_class_get_type = 0x6a73f0;
		constexpr const static size_t il2cpp_domain_get = 0x6a7950;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x6a7970;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x6a8030;
		constexpr const static size_t il2cpp_gchandle_new = 0x6a7fe0;
		constexpr const static size_t il2cpp_gchandle_free = 0x6a80d0;
		constexpr const static size_t il2cpp_method_get_name = 0xfb10;
		constexpr const static size_t il2cpp_object_new = 0x6a8790;
		constexpr const static size_t il2cpp_type_get_object = 0x6a8f80;
	}

#define Object_TypeDefinitionIndex 14829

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

#define GameObject_TypeDefinitionIndex 14804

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

#define Component_TypeDefinitionIndex 14797

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7b70;
		constexpr const static size_t get_transform = 0xf77d0;
	}

#define Behaviour_TypeDefinitionIndex 14791

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa1de0;
	}

#define Transform_TypeDefinitionIndex 14863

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

#define Camera_TypeDefinitionIndex 14611

	namespace Camera {

		// Functions
		constexpr const static size_t WorldToScreenPoint_Injected = 0x6f800;
	}

#define Time_TypeDefinitionIndex 14851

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

#define Material_TypeDefinitionIndex 14663

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7490;
	}

#define MaterialPropertyBlock_TypeDefinitionIndex 14659

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0xa059c70;
		constexpr const static size_t SetFloatImpl = 0x9bed0;
		constexpr const static size_t SetTextureImpl = 0x9c1c0;
	}

#define Shader_TypeDefinitionIndex 14662

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

#define Mesh_TypeDefinitionIndex 14713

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

#define Texture_TypeDefinitionIndex 14716

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda5e0;
		constexpr const static size_t GetNativeTexturePtr = 0xdab00;
	}

#define Texture2D_TypeDefinitionIndex 14718

	namespace Texture2D {
		constexpr const static size_t ctor = 0xa0726e0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

#define CommandBuffer_TypeDefinitionIndex 15156

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa0b4170;
		constexpr const static size_t Clear = 0x12f580;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132050;
		constexpr const static size_t SetViewport_Injected = 0x131020;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x136ef0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131190;
		constexpr const static size_t DisableScissorRect = 0x131300;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x130300;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f610;
	}

#define ComputeBuffer_TypeDefinitionIndex 14842

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa095d50;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xa095fa0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define GraphicsBuffer_TypeDefinitionIndex 14667

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa062db0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xa062ae0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define Event_TypeDefinitionIndex 19779

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xa0c8f20;
		constexpr const static size_t get_type = 0x23a320;
		constexpr const static size_t PopEvent = 0x23b060;
		constexpr const static size_t Internal_Use = 0x23ac60;
	}

#define Graphics_TypeDefinitionIndex 14644

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89bb0;
	}

#define Matrix4x4_TypeDefinitionIndex 14742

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

#define Screen_TypeDefinitionIndex 14641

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

#define Application_TypeDefinitionIndex 14594

	namespace Application {

		// Functions
		constexpr const static size_t Quit = 0x5d790;
	}

#define BaseNetworkable_TypeDefinitionIndex 1893

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x50;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%9e82fbd07c593f8bc97395c26c427a307e832392
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%9e82fbd07c593f8bc97395c26c427a307e832392"
#define BaseNetworkable_Static_ClassNameShort "%9e82fbd07c593f8bc97395c26c427a307e832392"
#define BaseNetworkable_Static_TypeDefinitionIndex 1892

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x20;
	}

	// obf name: ::%df6ac6ee26c43ecf431fa12cf5e3af5054db2403
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%df6ac6ee26c43ecf431fa12cf5e3af5054db2403"
#define BaseNetworkable_EntityRealm_ClassNameShort "%df6ac6ee26c43ecf431fa12cf5e3af5054db2403"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 1890

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x1493dc0;
	}

	// obf name: ::%3f37a1a6ec4c78fea700a2e37d3d4792578270db
#define System_ListDictionary_ClassName "%3f37a1a6ec4c78fea700a2e37d3d4792578270db<%0898fe3023d3672022c7cb267c757ac3e06e4004,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%3f37a1a6ec4c78fea700a2e37d3d4792578270db"
#define System_ListDictionary_TypeDefinitionIndex -1

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x658ccd0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbec2c78;
	}

	// obf name: ::%0d8e31e4442ec83a864acd5629b820e50f89b5d6
#define System_BufferList_ClassName "%0d8e31e4442ec83a864acd5629b820e50f89b5d6<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%0d8e31e4442ec83a864acd5629b820e50f89b5d6"
#define System_BufferList_TypeDefinitionIndex -1

	namespace System_BufferList {

		// Offsets
		constexpr const static size_t count = 0x10;
		constexpr const static size_t buffer = 0x18;
	}

	// obf name: ::SingletonComponent`1
#define SingletonComponent_ClassName "SingletonComponent<MainCamera>"
#define SingletonComponent_ClassNameShort "SingletonComponent`1"
#define SingletonComponent_TypeDefinitionIndex -1

	namespace SingletonComponent {

		// Offsets
		constexpr const static size_t Instance = 0x18;
	}

#define Model_TypeDefinitionIndex 4369

	namespace Model {

		// Offsets
		constexpr const static size_t rootBone = 0x28;
		constexpr const static size_t headBone = 0x30;
		constexpr const static size_t boneTransforms = 0x50;
	}

#define BaseEntity_TypeDefinitionIndex 2057

	namespace BaseEntity {

		// Offsets
		constexpr const static size_t bounds = 0xa0;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t flags = 0xd0;
		constexpr const static size_t triggers = 0x158;
		constexpr const static size_t positionLerp = 0x110;

		// Functions
		constexpr const static size_t ServerRPC = 0x15e4ab0;
		constexpr const static size_t FindBone = 0x15ed940;
		constexpr const static size_t GetWorldVelocity = 0x1626130;
		constexpr const static size_t GetParentVelocity = 0x16128c0;
	}

	// obf name: ::%0a323d0aeabc8c5012b3a7dcea9ad63fccac2a89
#define PositionLerp_ClassName "%0a323d0aeabc8c5012b3a7dcea9ad63fccac2a89"
#define PositionLerp_ClassNameShort "%0a323d0aeabc8c5012b3a7dcea9ad63fccac2a89"
#define PositionLerp_TypeDefinitionIndex 4506

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x38;
	}

	// obf name: ::%083176d3af6846484290a55b8b2b323e6e5c33eb
#define Interpolator_ClassName "%083176d3af6846484290a55b8b2b323e6e5c33eb<%0d4501425d1011aedbbb3031c692d87236eba19c>"
#define Interpolator_ClassNameShort "%083176d3af6846484290a55b8b2b323e6e5c33eb"
#define Interpolator_TypeDefinitionIndex -1

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

#define BaseCombatEntity_TypeDefinitionIndex 6147

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1c0;
		constexpr const static size_t lifestate = 0x234;
		constexpr const static size_t markAttackerHostile = 0x23a;
		constexpr const static size_t _health = 0x23c;
		constexpr const static size_t _maxHealth = 0x240;
		constexpr const static size_t lastNotifyFrame = 0x24c;
	}

#define SkeletonProperties_TypeDefinitionIndex 1659

	namespace SkeletonProperties {

		// Offsets
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 1657

	namespace SkeletonProperties_BoneProperty {

		// Offsets
		constexpr const static size_t name = 0x18;
		constexpr const static size_t area = 0x20;
	}

#define ItemDefinition_TypeDefinitionIndex 2163

	namespace ItemDefinition {

		// Offsets
		constexpr const static size_t itemid = 0x20;
		constexpr const static size_t shortname = 0x28;
		constexpr const static size_t displayName = 0x38;
		constexpr const static size_t iconSprite = 0x48;
		constexpr const static size_t category = 0x50;
		constexpr const static size_t stackable = 0x68;
		constexpr const static size_t rarity = 0x80;
		constexpr const static size_t ItemModWearable = 0x148;
	}

#define RecoilProperties_TypeDefinitionIndex 204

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

#define BaseProjectile_Magazine_TypeDefinitionIndex 1061

	namespace BaseProjectile_Magazine {

		// Offsets
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
		constexpr const static size_t ammoType = 0x20;
	}

#define AttackEntity_TypeDefinitionIndex 5476

	namespace AttackEntity {

		// Offsets
		constexpr const static size_t deployDelay = 0x230;
		constexpr const static size_t repeatDelay = 0x234;
		constexpr const static size_t animationDelay = 0x238;
		constexpr const static size_t noHeadshots = 0x286;
		constexpr const static size_t nextAttackTime = 0x288;
		constexpr const static size_t timeSinceDeploy = 0x2a0;

		// Functions
		constexpr const static size_t SpectatorNotifyTick = 0x39c14b0;
		constexpr const static size_t StartAttackCooldown = 0x39be8a0;
	}

#define BaseProjectile_TypeDefinitionIndex 1065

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
		constexpr const static size_t LaunchProjectile = 0x4a338c0;
		constexpr const static size_t LaunchProjectileClientSide = 0x4a20900;
		constexpr const static size_t ScaleRepeatDelay = 0x4a14800;
		constexpr const static size_t GetAimCone = 0x4a17870;
		constexpr const static size_t GetAimCone_vtableoff = 0x3a28;
		constexpr const static size_t UpdateAmmoDisplay = 0x4a11920;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3968;
	}

#define BaseLauncher_TypeDefinitionIndex 954

	namespace BaseLauncher {

		// Offsets
	}

#define SpinUpWeapon_TypeDefinitionIndex 301

	namespace SpinUpWeapon {

		// Offsets
	}

	// obf name: ::%2dfd79e050b289d4f21c901b7081c7120498ea53
#define HitTest_ClassName "%2dfd79e050b289d4f21c901b7081c7120498ea53"
#define HitTest_ClassNameShort "%2dfd79e050b289d4f21c901b7081c7120498ea53"
#define HitTest_TypeDefinitionIndex 690

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x60;
		constexpr const static size_t AttackRay = 0xb8;
		constexpr const static size_t RayHit = 0x64;
		constexpr const static size_t damageProperties = 0x58;
		constexpr const static size_t gameObject = 0x90;
		constexpr const static size_t collider = 0x20;
		constexpr const static size_t ignoredTypes = 0xd8;
		constexpr const static size_t HitTransform = 0x50;
		constexpr const static size_t HitPart = 0xe0;
		constexpr const static size_t HitMaterial = 0x38;
		constexpr const static size_t DidHit = 0x98;
		constexpr const static size_t MaxDistance = 0xa4;
		constexpr const static size_t HitPoint = 0x10;
		constexpr const static size_t HitNormal = 0x40;
		constexpr const static size_t HitEntity = 0x28;
		constexpr const static size_t ignoreEntity = 0xb0;
	}

	// obf name: ::%985c2e10c57afc6f3128889f3e4b4413169c3ce2
#define GameTrace_ClassName "%985c2e10c57afc6f3128889f3e4b4413169c3ce2"
#define GameTrace_ClassNameShort "%985c2e10c57afc6f3128889f3e4b4413169c3ce2"
#define GameTrace_TypeDefinitionIndex 5818

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x3d7b830;
	}

#define BaseMelee_TypeDefinitionIndex 4486

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2c8;
		constexpr const static size_t maxDistance = 0x2e0;
		constexpr const static size_t attackRadius = 0x2e4;
		constexpr const static size_t blockSprintOnAttack = 0x2e9;
		constexpr const static size_t gathering = 0x318;
		constexpr const static size_t canThrowAsProjectile = 0x321;

		// Functions
		constexpr const static size_t ProcessAttack = 0x3013cd0;
		constexpr const static size_t DoThrow = 0x3016d20;
	}

#define FlintStrikeWeapon_TypeDefinitionIndex 5383

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3f0;
		constexpr const static size_t strikeRecoil = 0x3f8;
		constexpr const static size_t _didSparkThisFrame = 0x400;
	}

#define CompoundBowWeapon_TypeDefinitionIndex 3224

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x408;
		constexpr const static size_t stringBonusVelocity = 0x414;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x2390c10;
	}

	// obf name: ::%4f37a82a026222053dc00411ff7210a9cebc0f64
#define ItemContainer_ClassName "%4f37a82a026222053dc00411ff7210a9cebc0f64"
#define ItemContainer_ClassNameShort "%4f37a82a026222053dc00411ff7210a9cebc0f64"
#define ItemContainer_TypeDefinitionIndex 6056

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x28;
		constexpr const static size_t itemList = 0x38;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x3f6a420;
		constexpr const static size_t GetSlot = 0x3f82230;
	}

#define PlayerLoot_TypeDefinitionIndex 3095

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

#define PlayerInventory_TypeDefinitionIndex 1102

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x30;
		constexpr const static size_t containerMain = 0x38;
		constexpr const static size_t containerBelt = 0x58;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x4a80040;
		constexpr const static size_t FindItemsByItemID = 0x4a7ab80;
	}

#define PlayerEyes_TypeDefinitionIndex 245

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x1870cd0;
		constexpr const static size_t get_rotation = 0x186ba60;
		constexpr const static size_t set_rotation = 0x18851b0;
		constexpr const static size_t HeadForward = 0x1885da0;
	}

	// obf name: ::%94c8f435687621cf7fbdaad93c7a8a2931c2207f
#define PlayerEyes_Static_ClassName "PlayerEyes/%94c8f435687621cf7fbdaad93c7a8a2931c2207f"
#define PlayerEyes_Static_ClassNameShort "%94c8f435687621cf7fbdaad93c7a8a2931c2207f"
#define PlayerEyes_Static_TypeDefinitionIndex 244

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x1c0;
	}

	// obf name: ::%f331dcdc94003e988650ea025fba423d4debd2ea
#define PlayerBelt_ClassName "%f331dcdc94003e988650ea025fba423d4debd2ea"
#define PlayerBelt_ClassNameShort "%f331dcdc94003e988650ea025fba423d4debd2ea"
#define PlayerBelt_TypeDefinitionIndex 6127

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x401df00;
		constexpr const static size_t GetActiveItem = 0x401b8d0;
	}

	// obf name: ::%12c100b9b7ec253f971383c39a2551f11840fbc6
#define LocalPlayer_ClassName "%12c100b9b7ec253f971383c39a2551f11840fbc6"
#define LocalPlayer_ClassNameShort "%12c100b9b7ec253f971383c39a2551f11840fbc6"
#define LocalPlayer_TypeDefinitionIndex 3336

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x249dba0;
		constexpr const static size_t MoveItem = 0x24b2870;
		constexpr const static size_t get_Entity = 0x24b24d0;
	}

	// obf name: ::%2ed48532f3bfcdbd57f389987e3d41e7923de638
#define LocalPlayer_Static_ClassName "%12c100b9b7ec253f971383c39a2551f11840fbc6/%2ed48532f3bfcdbd57f389987e3d41e7923de638"
#define LocalPlayer_Static_ClassNameShort "%2ed48532f3bfcdbd57f389987e3d41e7923de638"
#define LocalPlayer_Static_TypeDefinitionIndex 3335

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x40;
	}

	// obf name: ::%42fd3c785249b001ac8006f5edcc937e25fbcaca
#define BasePlayer_Static_ClassName "BasePlayer/%42fd3c785249b001ac8006f5edcc937e25fbcaca"
#define BasePlayer_Static_ClassNameShort "%42fd3c785249b001ac8006f5edcc937e25fbcaca"
#define BasePlayer_Static_TypeDefinitionIndex 1622

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xda0;
	}

#define BasePlayer_TypeDefinitionIndex 1623

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x2a8;
		constexpr const static size_t input = 0x288;
		constexpr const static size_t movement = 0x470;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x340;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x580;
		constexpr const static size_t playerRigidbody = 0x520;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x2b8;
		constexpr const static size_t inventory = 0x330;
		constexpr const static size_t _displayName = 0x318;
		constexpr const static size_t _lookingAt = 0x418;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x568;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x438;
		constexpr const static size_t _lookingAtEntity = 0x598;
		constexpr const static size_t currentGesture = 0x4d0;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x105a120;
		constexpr const static size_t Menu_AssistPlayer = 0x113df90;
		constexpr const static size_t OnViewModeChanged = 0x109d920;
		constexpr const static size_t ChatMessage = 0x10a6a60;
		constexpr const static size_t IsOnGround = 0x1041d40;
		constexpr const static size_t GetSpeed = 0x113bd90;
		constexpr const static size_t SendProjectileUpdate = 0x10813e0;
		constexpr const static size_t SendProjectileAttack = 0x11888e0;
		constexpr const static size_t CanBuild = 0x11a6290;
		constexpr const static size_t GetMounted = 0x11203f0;
		constexpr const static size_t GetHeldEntity = 0x10e94b0;
		constexpr const static size_t get_inventory = 0x1053a30;
		constexpr const static size_t get_eyes = 0x1139090;
		constexpr const static size_t SendClientTick = 0x10580b0;
		constexpr const static size_t ClientInput = 0x1087640;
		constexpr const static size_t ClientInput_vtableoff = 0x35f8;
		constexpr const static size_t MaxHealth = 0x10fa840;
		constexpr const static size_t MaxHealth_vtableoff = 0x1f58;
	}

#define ScientistNPC_TypeDefinitionIndex 1069

	namespace ScientistNPC {

		// Offsets
	}

#define TunnelDweller_TypeDefinitionIndex 545

	namespace TunnelDweller {

		// Offsets
	}

#define UnderwaterDweller_TypeDefinitionIndex 3698

	namespace UnderwaterDweller {

		// Offsets
	}

#define ScarecrowNPC_TypeDefinitionIndex 5154

	namespace ScarecrowNPC {

		// Offsets
	}

#define GingerbreadNPC_TypeDefinitionIndex 3206

	namespace GingerbreadNPC {

		// Offsets
	}

#define BaseMovement_TypeDefinitionIndex 3488

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

#define PlayerWalkMovement_TypeDefinitionIndex 2558

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xf0;
		constexpr const static size_t ladder = 0xd8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x1bbd530;
		constexpr const static size_t BlockSprint = 0x1bb51e0;
		constexpr const static size_t GroundCheck = 0x1bb6ff0;
		constexpr const static size_t ClientInput = 0x1bbeaa0;
		constexpr const static size_t ClientInput_vtableoff = 0x428;
		constexpr const static size_t DoFixedUpdate = 0x1be5970;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x378;
		constexpr const static size_t FrameUpdate = 0x1be2f20;
		constexpr const static size_t FrameUpdate_vtableoff = 0x268;
	}

#define BuildingPrivlidge_TypeDefinitionIndex 4201

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x360;
		constexpr const static size_t cachedProtectedMinutes = 0x368;
	}

#define WorldItem_TypeDefinitionIndex 1162

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

#define HackableLockedCrate_TypeDefinitionIndex 1947

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x378;
		constexpr const static size_t hackSeconds = 0x388;
	}

#define ProjectileWeaponMod_TypeDefinitionIndex 1321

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

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 1318

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%fbf774f062537758a84dd0a076a3f77962aa7f8a
#define ConsoleSystem_ClassName "%fbf774f062537758a84dd0a076a3f77962aa7f8a"
#define ConsoleSystem_ClassNameShort "%fbf774f062537758a84dd0a076a3f77962aa7f8a"
#define ConsoleSystem_TypeDefinitionIndex 20564

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5c77610;
	}

#define ConsoleSystem_Option_ClassName "%fbf774f062537758a84dd0a076a3f77962aa7f8a/%ab0d2ddc5da92ff04627f1ab1552acbe88853015"
#define ConsoleSystem_Option_ClassNameShort "%ab0d2ddc5da92ff04627f1ab1552acbe88853015"
#define ConsoleSystem_Command_ClassName "%fbf774f062537758a84dd0a076a3f77962aa7f8a/%1b61d151a9706a1962ecbabd33119c59323d10ec"
#define ConsoleSystem_Command_ClassNameShort "%1b61d151a9706a1962ecbabd33119c59323d10ec"
	// obf name: ::%9b36b7136b6c3d67b1eb64acaea15bfa3d2bde2b
#define ConsoleSystem_Index_Static_ClassName "%fbf774f062537758a84dd0a076a3f77962aa7f8a/%0194be8675f3910386377c2a1fac30226678b42a.%9b36b7136b6c3d67b1eb64acaea15bfa3d2bde2b"
#define ConsoleSystem_Index_Static_ClassNameShort "%9b36b7136b6c3d67b1eb64acaea15bfa3d2bde2b"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 20559

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x98;
	}

	// obf name: ::%bcc402f7640558cf1b8d695152ece3ff276d342c
#define ConsoleSystem_Arg_ClassName "%fbf774f062537758a84dd0a076a3f77962aa7f8a/%bcc402f7640558cf1b8d695152ece3ff276d342c"
#define ConsoleSystem_Arg_ClassNameShort "%bcc402f7640558cf1b8d695152ece3ff276d342c"
// obf name: ::%7771d80de7acd7ecec236cde4e40c1a2aa897217
#define Facepunch_Network_SteamNetworking_ClassName "%7771d80de7acd7ecec236cde4e40c1a2aa897217"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%7771d80de7acd7ecec236cde4e40c1a2aa897217"
#define LootableCorpse_TypeDefinitionIndex 4909

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x288;
	}

#define DroppedItemContainer_TypeDefinitionIndex 2257

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

#define MainCamera_TypeDefinitionIndex 1460

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0xd8;
		constexpr const static size_t mainCameraTransform = 0x40;

		// Functions
		constexpr const static size_t Update = 0xe97230;
		constexpr const static size_t Trace = 0xe8cd70;
	}

#define CameraMan_TypeDefinitionIndex 732

	namespace CameraMan {

		// Offsets
	}

	// obf name: ::%e3059c68e37911887e904e331c0fc5c34d14e3b7
#define PlayerTick_ClassName "%e3059c68e37911887e904e331c0fc5c34d14e3b7"
#define PlayerTick_ClassNameShort "%e3059c68e37911887e904e331c0fc5c34d14e3b7"
#define PlayerTick_TypeDefinitionIndex 6727

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x38;
		constexpr const static size_t activeItem = 0x30;
		constexpr const static size_t parentID = 0x40;
		constexpr const static size_t position = 0x20;
		constexpr const static size_t eyePos = 0x4c;
	}

	// obf name: ::%44156306ff8985e9bc41796ab49062bee4be4308
#define InputMessage_ClassName "%44156306ff8985e9bc41796ab49062bee4be4308"
#define InputMessage_ClassNameShort "%44156306ff8985e9bc41796ab49062bee4be4308"
#define InputMessage_TypeDefinitionIndex 6950

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x14;
		constexpr const static size_t mouseDelta = 0x18;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%4d71744dccfd70f24463b50bde7d96b8e0ea99c3
#define InputState_ClassName "%4d71744dccfd70f24463b50bde7d96b8e0ea99c3"
#define InputState_ClassNameShort "%4d71744dccfd70f24463b50bde7d96b8e0ea99c3"
#define InputState_TypeDefinitionIndex 5936

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x20;
		constexpr const static size_t previous = 0x10;
	}

#define PlayerInput_TypeDefinitionIndex 1432

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%2383a6042b415940e5adf514f7dd9a1c8d7991eb
#define ModelState_ClassName "%2383a6042b415940e5adf514f7dd9a1c8d7991eb"
#define ModelState_ClassNameShort "%2383a6042b415940e5adf514f7dd9a1c8d7991eb"
#define ModelState_TypeDefinitionIndex 6802

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x40;
		constexpr const static size_t waterLevel = 0x48;
		constexpr const static size_t lookDir = 0x30;
	}

	// obf name: ::%4a720c078e69bda87657088dc2ec99d87594d30d
#define Item_ClassName "%4a720c078e69bda87657088dc2ec99d87594d30d"
#define Item_ClassNameShort "%4a720c078e69bda87657088dc2ec99d87594d30d"
#define Item_TypeDefinitionIndex 3104

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x10;
		constexpr const static size_t uid = 0x90;
		constexpr const static size_t _maxCondition = 0x58;
		constexpr const static size_t _condition = 0x78;
		constexpr const static size_t amount = 0x68;
		constexpr const static size_t position = 0xc0;
		constexpr const static size_t contents = 0x18;
		constexpr const static size_t parent = 0x80;
		constexpr const static size_t worldEnt = 0x48;
		constexpr const static size_t heldEntity = 0xc8;

		// Functions
		constexpr const static size_t get_iconSprite = 0x2250370;
	}

	// obf name: ::%dd417613356582dbcf1708340edd3e5c25c7d471
#define WaterLevel_ClassName "%dd417613356582dbcf1708340edd3e5c25c7d471"
#define WaterLevel_ClassNameShort "%dd417613356582dbcf1708340edd3e5c25c7d471"
#define WaterLevel_TypeDefinitionIndex 6157

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x40b1500;
		constexpr const static size_t GetWaterLevel = 0x4081ae0;
	}

	// obf name: ::%96e7ea5a7677c17caaec7fa0954f6564b6f5c88e
#define ConVar_Graphics_Static_ClassName "%f11063af5cb7f5cab1a5f71f337b87265e3474a7/%96e7ea5a7677c17caaec7fa0954f6564b6f5c88e"
#define ConVar_Graphics_Static_ClassNameShort "%96e7ea5a7677c17caaec7fa0954f6564b6f5c88e"
#define ConVar_Graphics_Static_TypeDefinitionIndex 2695

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x3e0;

		// Functions
		constexpr const static size_t _fov_getter = 0x43493d0;
		constexpr const static size_t _fov_setter = 0x434c830;
	}

#define BaseFishingRod_TypeDefinitionIndex 586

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
		constexpr const static size_t UpdateLineRenderer = 0x3a6cb30;
		constexpr const static size_t EvaluateFishingPosition = 0x3a68b40;
	}

#define FishingBobber_TypeDefinitionIndex 4113

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

#define GameManifest_TypeDefinitionIndex 2171

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x1771d30;
	}

	// obf name: ::%c15c4573b7fdad4815470b0369fb0be414072855
#define GameManager_ClassName "%c15c4573b7fdad4815470b0369fb0be414072855"
#define GameManager_ClassNameShort "%c15c4573b7fdad4815470b0369fb0be414072855"
#define GameManager_TypeDefinitionIndex 1576

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x10;

		// Functions
		constexpr const static size_t CreatePrefab = 0x1002640;
	}

	// obf name: ::%94064c0bceb0318cd1823fdadf5ba89e82774e74
#define GameManager_Static_ClassName "%c15c4573b7fdad4815470b0369fb0be414072855/%94064c0bceb0318cd1823fdadf5ba89e82774e74"
#define GameManager_Static_ClassNameShort "%94064c0bceb0318cd1823fdadf5ba89e82774e74"
#define GameManager_Static_TypeDefinitionIndex 1575

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x38;
	}

	// obf name: ::%60c0e614e75d5ffa8f4bf96467612f99d8e1a80c
#define PrefabPoolCollection_ClassName "%60c0e614e75d5ffa8f4bf96467612f99d8e1a80c"
#define PrefabPoolCollection_ClassNameShort "%60c0e614e75d5ffa8f4bf96467612f99d8e1a80c"
#define PrefabPoolCollection_TypeDefinitionIndex 2744

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%df133ed0c05421e64ec586fb4234ae39eadd1603
#define PrefabPool_ClassName "%df133ed0c05421e64ec586fb4234ae39eadd1603"
#define PrefabPool_ClassNameShort "%df133ed0c05421e64ec586fb4234ae39eadd1603"
#define PrefabPool_TypeDefinitionIndex 5152

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x18;
	}

#define ItemModProjectile_TypeDefinitionIndex 2727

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

#define Projectile_TypeDefinitionIndex 2129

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
		constexpr const static size_t sourceProjectilePrefab = 0x1c8;
		constexpr const static size_t mod = 0x108;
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
		constexpr const static size_t CalculateEffectScale = 0x1735810;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x398;
		constexpr const static size_t SetEffectScale = 0x170ee50;
		constexpr const static size_t UpdateVelocity = 0x172f190;
		constexpr const static size_t Retire = 0x171a190;
		constexpr const static size_t DoHit = 0x17307f0;
	}

#define CraftingQueue_TypeDefinitionIndex 499

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%b4881e83bd0325564989e9817a373debf36ddcb3
#define CraftingQueue_Static_ClassName "CraftingQueue/%b4881e83bd0325564989e9817a373debf36ddcb3"
#define CraftingQueue_Static_ClassNameShort "%b4881e83bd0325564989e9817a373debf36ddcb3"
#define CraftingQueue_Static_TypeDefinitionIndex 498

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x28;
	}

#define CraftingQueueIcon_TypeDefinitionIndex 2806

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%dcbf36d2e5775bc7445eab3f2c20c71c010e759a
#define Planner_Static_ClassName "Planner/%dcbf36d2e5775bc7445eab3f2c20c71c010e759a"
#define Planner_Static_ClassNameShort "%dcbf36d2e5775bc7445eab3f2c20c71c010e759a"
#define Planner_Static_TypeDefinitionIndex 4815

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x180;
	}

	// obf name: ::%fcc8b5c2e6ce8c5f6c56f7a5fa25cfbe32302ade
#define Planner_Guide_ClassName "Planner/%fcc8b5c2e6ce8c5f6c56f7a5fa25cfbe32302ade"
#define Planner_Guide_ClassNameShort "%fcc8b5c2e6ce8c5f6c56f7a5fa25cfbe32302ade"
#define Planner_Guide_TypeDefinitionIndex 4811

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x58;
	}

#define Planner_TypeDefinitionIndex 4816

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x278;
	}

#define Construction_TypeDefinitionIndex 2718

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x168;
	}

#define BuildingBlock_TypeDefinitionIndex 129

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2e8;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 2287

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t ownerItemUID = 0x210;
		constexpr const static size_t _punches = 0x1c0;
		constexpr const static size_t viewModel = 0x218;

		// Functions
		constexpr const static size_t OnDeploy = 0x18c3200;
	}

	// obf name: ::%34d05ade6730403c71c38692a69104502d85fe46
#define PunchEntry_ClassName "HeldEntity/%34d05ade6730403c71c38692a69104502d85fe46"
#define PunchEntry_ClassNameShort "%34d05ade6730403c71c38692a69104502d85fe46"
#define PunchEntry_TypeDefinitionIndex 2285

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x10;
		constexpr const static size_t startTime = 0x14;
		constexpr const static size_t amountAdded = 0x18;
		constexpr const static size_t amount = 0x24;
	}

#define IronSights_TypeDefinitionIndex 3767

	namespace IronSights {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t ironsightsOverride = 0x68;
	}

#define IronSightOverride_TypeDefinitionIndex 6089

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

#define BaseViewModel_TypeDefinitionIndex 1790

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0xb8;
		constexpr const static size_t model = 0x90;
		constexpr const static size_t lower = 0xa8;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x1385eb0;
	}

#define ViewModel_TypeDefinitionIndex 6141

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x4041040;
	}

#define MedicalTool_TypeDefinitionIndex 6309

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

#define WaterBody_TypeDefinitionIndex 1340

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x68;
	}

	// obf name: ::%867eb8e408c29b56536feffa60c5ac063b7edcf2
#define WaterSystem_Static_ClassName "WaterSystem/%867eb8e408c29b56536feffa60c5ac063b7edcf2"
#define WaterSystem_Static_ClassNameShort "%867eb8e408c29b56536feffa60c5ac063b7edcf2"
#define WaterSystem_Static_TypeDefinitionIndex 4915

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x110;
	}

#define WaterSystem_TypeDefinitionIndex 4916

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x3454f80;
	}

#define TerrainMeta_TypeDefinitionIndex 4037

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x500;
		constexpr const static size_t HeightMap = 0x380;
		constexpr const static size_t SplatMap = 0x190;
		constexpr const static size_t TopologyMap = 0x4b8;
		constexpr const static size_t Texturing = 0x418;
	}

#define TerrainCollision_TypeDefinitionIndex 4251

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x2d08d00;
	}

#define TerrainHeightMap_TypeDefinitionIndex 5442

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x70;
	}

#define TerrainSplatMap_TypeDefinitionIndex 1594

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x70;
	}

#define TerrainTexturing_TypeDefinitionIndex 1048

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0xa8;
	}

	// obf name: ::%f01bcdcaa6f64b364ca9f0e6d06dc418d79c34d2
#define World_Static_ClassName "%5b0092ba2ce0aed33970f6bd2010d3399754bdea/%f01bcdcaa6f64b364ca9f0e6d06dc418d79c34d2"
#define World_Static_ClassNameShort "%f01bcdcaa6f64b364ca9f0e6d06dc418d79c34d2"
#define World_Static_TypeDefinitionIndex 1018

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x2e8;
	}

#define ItemIcon_TypeDefinitionIndex 5322

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x37eb1b0;
	}

	// obf name: ::%b34dea6ba9405ed9af7e775b78fccf02f50758b4
#define ItemIcon_Static_ClassName "ItemIcon/%b34dea6ba9405ed9af7e775b78fccf02f50758b4"
#define ItemIcon_Static_ClassNameShort "%b34dea6ba9405ed9af7e775b78fccf02f50758b4"
#define ItemIcon_Static_TypeDefinitionIndex 5321

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x20;
	}

	// obf name: ::%82b96813ec0b36d7749e35d021ae4980831481e1
#define Effect_ClassName "%82b96813ec0b36d7749e35d021ae4980831481e1"
#define Effect_ClassNameShort "%82b96813ec0b36d7749e35d021ae4980831481e1"
#define Effect_TypeDefinitionIndex 4717

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x98;
		constexpr const static size_t worldPos = 0x7c;
	}

	// obf name: ::%af828717d135f804b605e19056741d80bb1398d1
#define EffectNetwork_ClassName "%af828717d135f804b605e19056741d80bb1398d1"
#define EffectNetwork_ClassNameShort "%af828717d135f804b605e19056741d80bb1398d1"
#define EffectNetwork_TypeDefinitionIndex 5603

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%dfdc24306b9f0d9788a1ebcb74f6eafcb0f0a5e3
#define EffectNetwork_Static_ClassName "%af828717d135f804b605e19056741d80bb1398d1/%dfdc24306b9f0d9788a1ebcb74f6eafcb0f0a5e3"
#define EffectNetwork_Static_ClassNameShort "%dfdc24306b9f0d9788a1ebcb74f6eafcb0f0a5e3"
#define EffectNetwork_Static_TypeDefinitionIndex 5602

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x40;

		// Functions
		constexpr const static size_t cctor = 0x3ac1d30;
	}

#define BuildingBlock_TypeDefinitionIndex 129

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2d8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0xda3fb0;
		constexpr const static size_t HasUpgradePrivilege = 0xdc4b30;
		constexpr const static size_t CanAffordUpgrade = 0xdd4170;
	}

	// obf name: ::%ff854b0a5c408ea6fd21b0c19ccaac2cf3729e36
#define GameObjectEx_ClassName "%ff854b0a5c408ea6fd21b0c19ccaac2cf3729e36"
#define GameObjectEx_ClassNameShort "%ff854b0a5c408ea6fd21b0c19ccaac2cf3729e36"
#define GameObjectEx_TypeDefinitionIndex 5623

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x3afb6e0;
	}

#define UIDeathScreen_TypeDefinitionIndex 5885

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x3e0efb0;
	}

	// obf name: ::%d246ff4fcb0a3f9d077b3d668812092fb9107155
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%d246ff4fcb0a3f9d077b3d668812092fb9107155"
#define BaseScreenShake_Static_ClassNameShort "%d246ff4fcb0a3f9d077b3d668812092fb9107155"
#define BaseScreenShake_Static_TypeDefinitionIndex 3912

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x8;
	}

#define FlashbangOverlay_TypeDefinitionIndex 2089

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x18;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%80b283db395a28134a5ff1a4a5705af461689f0a
#define StringPool_ClassName "%80b283db395a28134a5ff1a4a5705af461689f0a"
#define StringPool_ClassNameShort "%80b283db395a28134a5ff1a4a5705af461689f0a"
#define StringPool_TypeDefinitionIndex 276

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x28;

		// Functions
		constexpr const static size_t Get = 0x1d1ea80;
	}

	// obf name: ::%9cf739907629f3bbc4d9f2a676c5c23816551b52
#define Network_Networkable_ClassName "%9cf739907629f3bbc4d9f2a676c5c23816551b52"
#define Network_Networkable_ClassNameShort "%9cf739907629f3bbc4d9f2a676c5c23816551b52"
#define Network_Networkable_TypeDefinitionIndex 16750

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x40;
	}

	// obf name: ::%5341f1efdf07ceadac52d40d47639220d9f47caa
#define Network_Net_ClassName "%5341f1efdf07ceadac52d40d47639220d9f47caa"
#define Network_Net_ClassNameShort "%5341f1efdf07ceadac52d40d47639220d9f47caa"
#define Network_Net_TypeDefinitionIndex 7591

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x60;
	}

	// obf name: ::%0faec0480afb02da8fa290e0a90fcc16e1735ef1
#define Network_Client_ClassName "%0faec0480afb02da8fa290e0a90fcc16e1735ef1"
#define Network_Client_ClassNameShort "%0faec0480afb02da8fa290e0a90fcc16e1735ef1"
#define Network_Client_TypeDefinitionIndex 16749

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0x110;
		constexpr const static size_t ConnectedPort = 0x100;
		constexpr const static size_t ServerName = 0xe8;
		constexpr const static size_t ConnectedAddress = 0xf0;
	}

	// obf name: ::%c2012cb4c1b9dab2594d877f4281a00cb89549b8
#define Network_BaseNetwork_ClassName "%c2012cb4c1b9dab2594d877f4281a00cb89549b8"
#define Network_BaseNetwork_ClassNameShort "%c2012cb4c1b9dab2594d877f4281a00cb89549b8"
#define Network_BaseNetwork_TypeDefinitionIndex 16741

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5d32380;
	}

	// obf name: ::%dd552cbb64f14463fd52bd82409424fbc98162d8
#define Network_SendInfo_ClassName "%dd552cbb64f14463fd52bd82409424fbc98162d8"
#define Network_SendInfo_ClassNameShort "%dd552cbb64f14463fd52bd82409424fbc98162d8"
#define Network_SendInfo_TypeDefinitionIndex 16722

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%bb8313f8f3e494d3fe3fc589489c7c7e206e2734
#define Network_Message_ClassName "%bb8313f8f3e494d3fe3fc589489c7c7e206e2734"
#define Network_Message_ClassNameShort "%bb8313f8f3e494d3fe3fc589489c7c7e206e2734"
#define Network_Message_TypeDefinitionIndex 16691

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%2815a0ff13472e347b940ea51473cbec7454fb6b
#define Network_NetRead_ClassName "%2815a0ff13472e347b940ea51473cbec7454fb6b"
#define Network_NetRead_ClassNameShort "%2815a0ff13472e347b940ea51473cbec7454fb6b"
#define Network_NetRead_TypeDefinitionIndex 16696

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t stream = 0x40;
	}

	// obf name: ::%4940ac248cd8c6605131e2d44d7ea893aef81da8
#define Network_NetWrite_ClassName "%4940ac248cd8c6605131e2d44d7ea893aef81da8"
#define Network_NetWrite_ClassNameShort "%4940ac248cd8c6605131e2d44d7ea893aef81da8"
#define Network_NetWrite_TypeDefinitionIndex 16759

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t stream = 0x28;

		// Functions
		constexpr const static size_t UInt8 = 0x3184d0;
		constexpr const static size_t UInt32 = 0x318740;
		constexpr const static size_t UInt64 = 0x318400;
		constexpr const static size_t String = 0x5d54eb0;
		constexpr const static size_t Send = 0x5d53c70;
	}

#define LootPanel_TypeDefinitionIndex 3884

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x291b8d0;
	}

#define UIInventory_TypeDefinitionIndex 1291

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x4d2b510;
	}

#define GrowableEntity_TypeDefinitionIndex 2326

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x2a0;
		constexpr const static size_t State = 0x2b0;
	}

#define PlantProperties_TypeDefinitionIndex 2121

	namespace PlantProperties {

		// Offsets
		constexpr const static size_t stages = 0x28;
	}

#define PlantProperties_Stage_TypeDefinitionIndex 2120

	namespace PlantProperties_Stage {

		// Offsets
		constexpr const static size_t resources = 0xc;
	}

#define Text_TypeDefinitionIndex 18339

	namespace Text {

		// Offsets
		constexpr const static size_t m_Text = 0xd8;
	}

#define TOD_Sky_TypeDefinitionIndex 9197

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
		constexpr const static size_t get_Instance = 0x7fa840;
	}

	// obf name: ::%35a002dcdc204a88c443f529be7689a0b7a911b6
#define TOD_Sky_Static_ClassName "TOD_Sky/%35a002dcdc204a88c443f529be7689a0b7a911b6"
#define TOD_Sky_Static_ClassNameShort "%35a002dcdc204a88c443f529be7689a0b7a911b6"
#define TOD_Sky_Static_TypeDefinitionIndex 9196

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x38;
	}

#define TOD_CycleParameters_TypeDefinitionIndex 8709

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xc7ac30;
	}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 8569

	namespace TOD_AtmosphereParameters {

		// Offsets
		constexpr const static size_t RayleighMultiplier = 0x10;
	}

#define TOD_DayParameters_TypeDefinitionIndex 8672

	namespace TOD_DayParameters {

		// Offsets
		constexpr const static size_t SkyColor = 0x28;
	}

#define TOD_NightParameters_TypeDefinitionIndex 7044

	namespace TOD_NightParameters {

		// Offsets
		constexpr const static size_t MoonColor = 0x10;
		constexpr const static size_t CloudColor = 0x38;
		constexpr const static size_t AmbientColor = 0x48;
	}

#define TOD_StarParameters_TypeDefinitionIndex 8936

	namespace TOD_StarParameters {

		// Offsets
		constexpr const static size_t Size = 0x10;
		constexpr const static size_t Brightness = 0x14;
	}

#define TOD_CloudParameters_TypeDefinitionIndex 7308

	namespace TOD_CloudParameters {

		// Offsets
		constexpr const static size_t Brightness = 0x30;
	}

#define TOD_AmbientParameters_TypeDefinitionIndex 7627

	namespace TOD_AmbientParameters {

		// Offsets
		constexpr const static size_t Saturation = 0x14;
	}

#define UIHUD_TypeDefinitionIndex 6202

	namespace UIHUD {

		// Offsets
		constexpr const static size_t Hunger = 0x28;
	}

#define HudElement_TypeDefinitionIndex 2359

	namespace HudElement {

		// Offsets
		constexpr const static size_t lastValue = 0x30;
	}

#define UIBelt_TypeDefinitionIndex 4040

	namespace UIBelt {

		// Offsets
		constexpr const static size_t ItemIcons = 0x20;
	}

#define ItemModCompostable_TypeDefinitionIndex 2025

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

#define EnvironmentManager_TypeDefinitionIndex 5134

	namespace EnvironmentManager {

		// Functions
		constexpr const static size_t Get = 0x3682720;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%376046685d0c36cec1db608cf4cdc490fa45237c/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex -1

	namespace Translate_Phrase {

		// Offsets
		constexpr const static size_t english = 0x18;
	}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 824

	namespace ResourceDispenser_GatherPropertyEntry {

		// Offsets
		constexpr const static size_t gatherDamage = 0x10;
		constexpr const static size_t destroyFraction = 0x14;
		constexpr const static size_t conditionLost = 0x18;
	}

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 825

	namespace ResourceDispenser_GatherProperties {

		// Offsets
		constexpr const static size_t Tree = 0x10;
		constexpr const static size_t Ore = 0x18;
		constexpr const static size_t Flesh = 0x20;
	}

#define UIChat_TypeDefinitionIndex 6084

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
		constexpr const static size_t InstanceList = 0x18;
	}

	// obf name: ::%4f6114fa6c35598867e20e21f5feb425ede76b1d
#define ListHashSet_ClassName "%4f6114fa6c35598867e20e21f5feb425ede76b1d<UIChat>"
#define ListHashSet_ClassNameShort "%4f6114fa6c35598867e20e21f5feb425ede76b1d"
#define ListHashSet_TypeDefinitionIndex -1

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
	}

#define PatrolHelicopter_TypeDefinitionIndex 5297

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x258;
		constexpr const static size_t weakspots = 0x3d8;
	}

#define Chainsaw_TypeDefinitionIndex 6102

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%522440d976866639675e57f95907428fc62cd02e
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%522440d976866639675e57f95907428fc62cd02e"
#define CameraUpdateHook_Static_ClassNameShort "%522440d976866639675e57f95907428fc62cd02e"
#define CameraUpdateHook_Static_TypeDefinitionIndex 6502

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x48;
	}

#define SteamClientWrapper_TypeDefinitionIndex 1599

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x103d740;
	}

	// obf name: ::%dce1d263a7dd30d075581a15de445edcb34b520a
#define AimConeUtil_ClassName "%dce1d263a7dd30d075581a15de445edcb34b520a"
#define AimConeUtil_ClassNameShort "%dce1d263a7dd30d075581a15de445edcb34b520a"
#define AimConeUtil_TypeDefinitionIndex 5957

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x3e981e0;
	}

	// obf name: ::%6d8aa9354544b9fb2fe1cc32eb69f40e3f870897
#define Buttons_ConButton_ClassName "%20ec9ef95ee25f66c28fc451fd0fd06562d16406/%6d8aa9354544b9fb2fe1cc32eb69f40e3f870897"
#define Buttons_ConButton_ClassNameShort "%6d8aa9354544b9fb2fe1cc32eb69f40e3f870897"
#define Buttons_ConButton_TypeDefinitionIndex 4977

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%35d634bc66ca77f752fd2bea0f0f955b35c547c1
#define Buttons_Static_ClassName "%20ec9ef95ee25f66c28fc451fd0fd06562d16406/%35d634bc66ca77f752fd2bea0f0f955b35c547c1"
#define Buttons_Static_ClassNameShort "%35d634bc66ca77f752fd2bea0f0f955b35c547c1"
#define Buttons_Static_TypeDefinitionIndex 4978

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x1a0;
		constexpr const static size_t Attack = 0xd40;
		constexpr const static size_t Attack2 = 0x698;
		constexpr const static size_t Forward = 0xd70;
		constexpr const static size_t Backward = 0x148;
		constexpr const static size_t Right = 0x518;
		constexpr const static size_t Left = 0xd00;
		constexpr const static size_t Sprint = 0xb68;

		// Functions
		constexpr const static size_t Pets_setter = 0x434ede0;
	}

#define PlayerModel_TypeDefinitionIndex 1226

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2c0;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

#define SkinnedMultiMesh_TypeDefinitionIndex 4259

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x50;
	}

#define BaseMountable_TypeDefinitionIndex 3253

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
	}

#define ProgressBar_TypeDefinitionIndex 6394

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t timeCounter = 0x24;
	}

#define BowWeapon_TypeDefinitionIndex 5738

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

#define CrossbowWeapon_TypeDefinitionIndex 6489

	namespace CrossbowWeapon {

		// Offsets
	}

#define MiniCrossbow_TypeDefinitionIndex 2447

	namespace MiniCrossbow {

		// Offsets
	}

	// obf name: ::%48d2c253fbd36709de128dd0c9546c10aae1df23
#define ConVar_Admin_Static_ClassName "%12212b9bc61255b8d6b05d6c1455f5f79a4f4117/%48d2c253fbd36709de128dd0c9546c10aae1df23"
#define ConVar_Admin_Static_ClassNameShort "%48d2c253fbd36709de128dd0c9546c10aae1df23"
#define ConVar_Admin_Static_TypeDefinitionIndex 3320

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x18c;

		// Functions
		constexpr const static size_t admintime_getter = 0x436a1b0;
		constexpr const static size_t admintime_setter = 0x43710f0;
	}

	// obf name: ::%2d4f4e0fd714661186726435b32d35c024b0b0db
#define ConVar_Player_Static_ClassName "%95b286b99c5d4c8e7f92e3780d35309827904e3e/%2d4f4e0fd714661186726435b32d35c024b0b0db"
#define ConVar_Player_Static_ClassNameShort "%2d4f4e0fd714661186726435b32d35c024b0b0db"
#define ConVar_Player_Static_TypeDefinitionIndex 4997

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x138;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x4367a00;
		constexpr const static size_t clientTickRate_setter = 0x433ead0;
	}

#define ColliderInfo_TypeDefinitionIndex 1434

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

#define CodeLock_TypeDefinitionIndex 4973

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x210;
		constexpr const static size_t hasAuth = 0x211;
		constexpr const static size_t hasGuestAuth = 0x212;
	}

#define AutoTurret_TypeDefinitionIndex 5768

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x3a0;
		constexpr const static size_t lastYaw = 0x3b0;
		constexpr const static size_t muzzlePos = 0x3d0;
		constexpr const static size_t gun_yaw = 0x3e8;
		constexpr const static size_t gun_pitch = 0x3f0;
		constexpr const static size_t sightRange = 0x3f8;

		// Functions
		constexpr const static size_t IsAuthed = 0x3d02b90;
	}

#define Client_TypeDefinitionIndex 1491

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0xee1260;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0xec3fe0;
	}

#define BaseNetworkable_TypeDefinitionIndex 1893

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x1475410;
		constexpr const static size_t Load_vtableoff = 0x7b8;
	}

	// obf name: ::%6be06ac392e14394b1441c76ffdc9d460e7e94aa
#define ItemManager_Static_ClassName "%043841b1e3c3043e237515803369d8262b92e13d/%6be06ac392e14394b1441c76ffdc9d460e7e94aa"
#define ItemManager_Static_ClassNameShort "%6be06ac392e14394b1441c76ffdc9d460e7e94aa"
#define ItemManager_Static_TypeDefinitionIndex 4633

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x38;
		constexpr const static size_t itemDictionary = 0x180;
		constexpr const static size_t itemDictionaryByName = 0x178;
	}

	// obf name: ::%413f4400043ea32456b06a3a37cfe99d1ff29d92
#define ConVar_Server_Static_ClassName "%fabc7e91e764154a4dde68c7ccd484ef4edb20a3/%413f4400043ea32456b06a3a37cfe99d1ff29d92"
#define ConVar_Server_Static_ClassNameShort "%413f4400043ea32456b06a3a37cfe99d1ff29d92"
#define ConVar_Server_Static_TypeDefinitionIndex 2531

	namespace ConVar_Server_Static {

		// Offsets
	}

#define ServerAdminUGCEntry_TypeDefinitionIndex 5608

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x3acf5c0;
	}

#define LoadingScreen_TypeDefinitionIndex 4222

	namespace LoadingScreen {

		// Offsets
		constexpr const static size_t panel = 0x20;
	}

#define MixerSnapshotManager_TypeDefinitionIndex 3765

	namespace MixerSnapshotManager {

		// Offsets
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

#define MapView_Static_ClassName "MapView/%6e358d7f3e4c00eae231d64d84f549e8632fdab3"
#define MapView_Static_ClassNameShort "%6e358d7f3e4c00eae231d64d84f549e8632fdab3"
#define MapView_TypeDefinitionIndex 3241

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x23aab80;
	}

	// obf name: ::%15d8a051d5831a1fdc52dbd45e496c7cddfeb6e4
#define GamePhysics_ClassName "%15d8a051d5831a1fdc52dbd45e496c7cddfeb6e4"
#define GamePhysics_ClassNameShort "%15d8a051d5831a1fdc52dbd45e496c7cddfeb6e4"
#define GamePhysics_TypeDefinitionIndex 3906

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x2921650;
		constexpr const static size_t LineOfSightInternal = 0x294fb90;
		constexpr const static size_t Verify = 0x293e310;
	}

#define DDraw_TypeDefinitionIndex 3674

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x2722c40;
		constexpr const static size_t Line = 0x2734ed0;
	}

	// obf name: ::%3369d89c0bc3a90420960a2262275382bed54a9b
#define RaycastHitEx_ClassName "%3369d89c0bc3a90420960a2262275382bed54a9b"
#define RaycastHitEx_ClassNameShort "%3369d89c0bc3a90420960a2262275382bed54a9b"
#define RaycastHitEx_TypeDefinitionIndex 4583

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x3113cf0;
	}

	// obf name: ::%e5442622cce83a4b3725f7f0d1ab7ed8ac314748
#define OnParentDestroyingEx_ClassName "%e5442622cce83a4b3725f7f0d1ab7ed8ac314748"
#define OnParentDestroyingEx_ClassNameShort "%e5442622cce83a4b3725f7f0d1ab7ed8ac314748"
#define OnParentDestroyingEx_TypeDefinitionIndex 852

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x479d4d0;
	}

	// obf name: ::%ac863ab272309798da5d588080321366fcef42bd
#define ConsoleNetwork_ClassName "%ac863ab272309798da5d588080321366fcef42bd"
#define ConsoleNetwork_ClassNameShort "%ac863ab272309798da5d588080321366fcef42bd"
#define ConsoleNetwork_TypeDefinitionIndex 169

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x13b3100;
	}

#define ThrownWeapon_TypeDefinitionIndex 5813

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2d0;
	}

#define MapInterface_TypeDefinitionIndex 1052

	namespace MapInterface {

		// Offsets
		constexpr const static size_t scrollRectZoom = 0x30;
	}

#define ScrollRectZoom_TypeDefinitionIndex 5588

	namespace ScrollRectZoom {

		// Offsets
		constexpr const static size_t zoom = 0x28;
	}

#define MapView_TypeDefinitionIndex 3241

	namespace MapView {

		// Offsets
		constexpr const static size_t scrollRect = 0x30;
	}

#define StorageContainer_TypeDefinitionIndex 1374

	namespace StorageContainer {

		// Offsets
		constexpr const static size_t inventorySlots = 0x2a0;
	}

#define PlayerCorpse_TypeDefinitionIndex 547

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2d0;
	}

#define TimedExplosive_TypeDefinitionIndex 4173

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%a70ff66426e8b22a0d45629374d613b45b6cf499
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%a70ff66426e8b22a0d45629374d613b45b6cf499"
#define SmokeGrenade_Static_ClassNameShort "%a70ff66426e8b22a0d45629374d613b45b6cf499"
#define SmokeGrenade_Static_TypeDefinitionIndex 4032

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x0;
	}

#define SmokeGrenade_TypeDefinitionIndex 4033

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x250;
	}

#define GrenadeWeapon_TypeDefinitionIndex 2492

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2e8;
	}

#define ViewmodelLower_TypeDefinitionIndex 3160

	namespace ViewmodelLower {

		// Offsets
		constexpr const static size_t lowerOnSprint = 0x20;
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t shouldLower = 0x28;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	// obf name: ::%aa6fd7adb4f6da1a39d6fe19f60b5f328cbc6fc9
#define ConVar_Client_Static_ClassName "%b58e87c83894487ab41bcba7b6ef46201f011ff2/%aa6fd7adb4f6da1a39d6fe19f60b5f328cbc6fc9"
#define ConVar_Client_Static_ClassNameShort "%aa6fd7adb4f6da1a39d6fe19f60b5f328cbc6fc9"
#define ConVar_Client_Static_TypeDefinitionIndex 6442

	namespace ConVar_Client_Static {

		// Offsets
		constexpr const static size_t camlerp = 0x24;
		constexpr const static size_t camspeed = 0x75c;
	}

#define SamSite_TypeDefinitionIndex 5251

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x390;
		constexpr const static size_t Flag_TargetMode = 0x3cc;
	}

#define ServerProjectile_TypeDefinitionIndex 5231

	namespace ServerProjectile {

		// Offsets
		constexpr const static size_t drag = 0x34;
		constexpr const static size_t gravityModifier = 0x38;
		constexpr const static size_t speed = 0x3c;
		constexpr const static size_t radius = 0x5c;
	}

#define UIFogOverlay_TypeDefinitionIndex 2894

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t group = 0x20;
	}

#define FoliageGrid_TypeDefinitionIndex 2223

	namespace FoliageGrid {

		// Offsets
		constexpr const static size_t CellSize = 0x28;
	}

#define ItemModWearable_TypeDefinitionIndex 2396

	namespace ItemModWearable {

		// Offsets
		constexpr const static size_t movementProperties = 0x48;
	}

#define ClothingMovementProperties_TypeDefinitionIndex 3055

	namespace ClothingMovementProperties {

		// Offsets
		constexpr const static size_t speedReduction = 0x18;
		constexpr const static size_t minSpeedReduction = 0x1c;
	}

#define GestureConfig_TypeDefinitionIndex 1109

	namespace GestureConfig {

		// Offsets
		constexpr const static size_t actionType = 0x90;
	}

#define RCMenu_TypeDefinitionIndex 1587

	namespace RCMenu {

		// Offsets
		constexpr const static size_t autoTurretFogDistance = 0x124;
	}

	// obf name: ::%afc530b839f0dd197b74f75625decd1c6c7c8144
#define Facepunch_Network_Raknet_Client_ClassName "%afc530b839f0dd197b74f75625decd1c6c7c8144"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%afc530b839f0dd197b74f75625decd1c6c7c8144"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 19840

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5d9c270;
		constexpr const static size_t IsConnected_vtableoff = 0x308;
	}

	// obf name: ::%7f094152f409a3fd3d616797f1dc5dd702b14b4c
#define EncryptedValue_ClassName "%7f094152f409a3fd3d616797f1dc5dd702b14b4c<System/Int32>"
#define EncryptedValue_ClassNameShort "%7f094152f409a3fd3d616797f1dc5dd702b14b4c"
#define EncryptedValue_TypeDefinitionIndex -1

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%aee437e206dbf323bba8de6799b4a619cb420e0e
#define HiddenValue_ClassName "%aee437e206dbf323bba8de6799b4a619cb420e0e<BaseNetworkable/%df6ac6ee26c43ecf431fa12cf5e3af5054db2403>"
#define HiddenValue_ClassNameShort "%aee437e206dbf323bba8de6799b4a619cb420e0e"
#define HiddenValue_TypeDefinitionIndex -1

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

#define SimplePrivilege___c__DisplayClass3_0_TypeDefinitionIndex 5879

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x3e05310;
	}

#define ItemModRFListener_TypeDefinitionIndex 5068

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x35f2490;
	}

#define UIFogOverlay_TypeDefinitionIndex 2894

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x20;
	}

	// obf name: ::%493b3bc450a3e6c3bfa07d20b458ae8678c492b1
#define BufferStream_ClassName "%493b3bc450a3e6c3bfa07d20b458ae8678c492b1"
#define BufferStream_ClassNameShort "%493b3bc450a3e6c3bfa07d20b458ae8678c492b1"
#define BufferStream_TypeDefinitionIndex 6922

	namespace BufferStream {
		constexpr const static size_t EnsureCapacity = 0x822f3e0;
	}

#define FreeableLootContainer_TypeDefinitionIndex 6464

	namespace FreeableLootContainer {

		// Offsets
	}

#define BlowPipeWeapon_TypeDefinitionIndex 6358

	namespace BlowPipeWeapon {

		// Offsets
	}

	// obf name: ::%1d79e00a50929bc083a7bc16a61d0298a4c6552e
#define ProtoBuf_ProjectileShoot_ClassName "%1d79e00a50929bc083a7bc16a61d0298a4c6552e"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%1d79e00a50929bc083a7bc16a61d0298a4c6552e"
#define ProtoBuf_ProjectileShoot_TypeDefinitionIndex 6734

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x10;
	}

	// obf name: ::%9088c2d790f57e4e77662fce925dcceb80853607
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%1d79e00a50929bc083a7bc16a61d0298a4c6552e/%9088c2d790f57e4e77662fce925dcceb80853607"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%9088c2d790f57e4e77662fce925dcceb80853607"
#define ProtoBuf_ProjectileShoot_Projectile_TypeDefinitionIndex 6733

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t startPos = 0x18;
		constexpr const static size_t startVel = 0x28;
		constexpr const static size_t seed = 0x14;
	}

	// obf name: ::%500fa3b4e8173c92fe194c60928756a5a061b146
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%500fa3b4e8173c92fe194c60928756a5a061b146"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%500fa3b4e8173c92fe194c60928756a5a061b146"
#define ProtoBuf_PlayerProjectileUpdate_TypeDefinitionIndex 6544

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x2c;
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t curPosition = 0x10;
		constexpr const static size_t curVelocity = 0x1c;
		constexpr const static size_t travelTime = 0x28;

		// Functions
		constexpr const static size_t Dispose = 0x8787740;
	}

	// obf name: ::%ab3b43a753966a45fd1211b6a0c6560ac95e6b95
#define ProtoBuf_PlayerProjectileAttack_ClassName "%ab3b43a753966a45fd1211b6a0c6560ac95e6b95"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%ab3b43a753966a45fd1211b6a0c6560ac95e6b95"
#define ProtoBuf_PlayerProjectileAttack_TypeDefinitionIndex 6797

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x30;
		constexpr const static size_t hitVelocity = 0x10;
		constexpr const static size_t hitDistance = 0x28;
		constexpr const static size_t travelTime = 0x20;
	}

	// obf name: ::%892d66d52b9c565809d3c7d2da417e98b668570f
#define ProtoBuf_PlayerAttack_ClassName "%892d66d52b9c565809d3c7d2da417e98b668570f"
#define ProtoBuf_PlayerAttack_ClassNameShort "%892d66d52b9c565809d3c7d2da417e98b668570f"
#define ProtoBuf_PlayerAttack_TypeDefinitionIndex 6790

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x24;
	}

	// obf name: ::%1431786d1ae4351753427c406bad145d750befae
#define ProtoBuf_Attack_ClassName "%1431786d1ae4351753427c406bad145d750befae"
#define ProtoBuf_Attack_ClassNameShort "%1431786d1ae4351753427c406bad145d750befae"
#define ProtoBuf_Attack_TypeDefinitionIndex 6824

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x48;
		constexpr const static size_t pointEnd = 0x10;
		constexpr const static size_t hitID = 0x30;
		constexpr const static size_t hitBone = 0x58;
		constexpr const static size_t hitNormalLocal = 0x5c;
		constexpr const static size_t hitPositionLocal = 0x6c;
		constexpr const static size_t hitNormalWorld = 0x78;
		constexpr const static size_t hitPositionWorld = 0x3c;
		constexpr const static size_t hitPartID = 0x54;
		constexpr const static size_t hitMaterialID = 0x28;
		constexpr const static size_t srcParentID = 0x20;
		constexpr const static size_t dstParentID = 0x88;
	}
}