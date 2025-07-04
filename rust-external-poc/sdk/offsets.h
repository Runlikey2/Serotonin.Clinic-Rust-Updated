#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x686702b1;
		constexpr const static size_t gc_handles = 0xc221370;
		constexpr const static size_t il2cpp_resolve_icall = 0x6b2b40;
		constexpr const static size_t il2cpp_array_new = 0x6b2b60;
		constexpr const static size_t il2cpp_assembly_get_image = 0x64910;
		constexpr const static size_t il2cpp_class_from_name = 0x6b2cd0;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x6b2fe0;
		constexpr const static size_t il2cpp_class_get_type = 0x6b3080;
		constexpr const static size_t il2cpp_domain_get = 0x6b35e0;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x6b3600;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x6b3cc0;
		constexpr const static size_t il2cpp_gchandle_new = 0x6b3c70;
		constexpr const static size_t il2cpp_gchandle_free = 0x6b3d60;
		constexpr const static size_t il2cpp_method_get_name = 0x38a0;
		constexpr const static size_t il2cpp_object_new = 0x6b4420;
		constexpr const static size_t il2cpp_type_get_object = 0x6b4c10;
	}

#define Object_TypeDefinitionIndex 14892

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

#define GameObject_TypeDefinitionIndex 14867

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

#define Component_TypeDefinitionIndex 14860

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7b70;
		constexpr const static size_t get_transform = 0xf77d0;
	}

#define Behaviour_TypeDefinitionIndex 14854

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa1de0;
	}

#define Transform_TypeDefinitionIndex 14926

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

#define Camera_TypeDefinitionIndex 14674

	namespace Camera {

		// Functions
		constexpr const static size_t WorldToScreenPoint_Injected = 0x6f800;
	}

#define Time_TypeDefinitionIndex 14914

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

#define Material_TypeDefinitionIndex 14726

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7490;
	}

#define MaterialPropertyBlock_TypeDefinitionIndex 14722

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0xa106750;
		constexpr const static size_t SetFloatImpl = 0x9bed0;
		constexpr const static size_t SetTextureImpl = 0x9c1c0;
	}

#define Shader_TypeDefinitionIndex 14725

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

#define Mesh_TypeDefinitionIndex 14776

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

#define Texture_TypeDefinitionIndex 14779

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda5e0;
		constexpr const static size_t GetNativeTexturePtr = 0xdab00;
	}

#define Texture2D_TypeDefinitionIndex 14781

	namespace Texture2D {
		constexpr const static size_t ctor = 0xa11ee50;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

#define CommandBuffer_TypeDefinitionIndex 15220

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa161710;
		constexpr const static size_t Clear = 0x12f580;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132050;
		constexpr const static size_t SetViewport_Injected = 0x131020;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x136ef0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131190;
		constexpr const static size_t DisableScissorRect = 0x131300;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x130300;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f610;
	}

#define ComputeBuffer_TypeDefinitionIndex 14905

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa1428b0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xa142b00;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define GraphicsBuffer_TypeDefinitionIndex 14730

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa10f4d0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xa10f200;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define Event_TypeDefinitionIndex 19864

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xa176470;
		constexpr const static size_t get_type = 0x23a320;
		constexpr const static size_t PopEvent = 0x23b060;
		constexpr const static size_t Internal_Use = 0x23ac60;
	}

#define Graphics_TypeDefinitionIndex 14707

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89bb0;
	}

#define Matrix4x4_TypeDefinitionIndex 14805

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

#define Screen_TypeDefinitionIndex 14704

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

#define Application_TypeDefinitionIndex 14657

	namespace Application {

		// Functions
		constexpr const static size_t Quit = 0x5d790;
	}

#define BaseNetworkable_TypeDefinitionIndex 3102

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x48;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x50;
	}

	// obf name: ::%8218eb086aad28a2de710526432bc054f22692c3
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%8218eb086aad28a2de710526432bc054f22692c3"
#define BaseNetworkable_Static_ClassNameShort "%8218eb086aad28a2de710526432bc054f22692c3"
#define BaseNetworkable_Static_TypeDefinitionIndex 3101

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x28;
	}

	// obf name: ::%d9a1193f1278f5f6b97861fc8c12711ef8425f8f
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%d9a1193f1278f5f6b97861fc8c12711ef8425f8f"
#define BaseNetworkable_EntityRealm_ClassNameShort "%d9a1193f1278f5f6b97861fc8c12711ef8425f8f"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 3099

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x1f12b80;
	}

	// obf name: ::%45eaa1362add3a9edc4b30b1d46e04060565f824
#define System_ListDictionary_ClassName "%45eaa1362add3a9edc4b30b1d46e04060565f824<%971156bc6ba192602e162428ddb18fdd496b249f,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%45eaa1362add3a9edc4b30b1d46e04060565f824"
#define System_ListDictionary_TypeDefinitionIndex -1

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x10;

		// Functions
		constexpr const static size_t TryGetValue = 0x661dfa0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbf95450;
	}

	// obf name: ::%d83178826624381719e89ff580b84d3a30df4113
#define System_BufferList_ClassName "%d83178826624381719e89ff580b84d3a30df4113<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%d83178826624381719e89ff580b84d3a30df4113"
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
		constexpr const static size_t Instance = 0x38;
	}

#define Model_TypeDefinitionIndex 5205

	namespace Model {

		// Offsets
		constexpr const static size_t rootBone = 0x28;
		constexpr const static size_t headBone = 0x30;
		constexpr const static size_t boneTransforms = 0x50;
	}

#define BaseEntity_TypeDefinitionIndex 353

	namespace BaseEntity {

		// Offsets
		constexpr const static size_t bounds = 0xa0;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t flags = 0xd0;
		constexpr const static size_t triggers = 0x148;
		constexpr const static size_t positionLerp = 0x168;

		// Functions
		constexpr const static size_t ServerRPC = 0x21c1c70;
		constexpr const static size_t FindBone = 0x21549e0;
		constexpr const static size_t GetWorldVelocity = 0x2158920;
		constexpr const static size_t GetParentVelocity = 0x2150c00;
	}

	// obf name: ::%f5dcb8760c85d55e68de6b5f5105fa3dfccc9a85
#define PositionLerp_ClassName "%f5dcb8760c85d55e68de6b5f5105fa3dfccc9a85"
#define PositionLerp_ClassNameShort "%f5dcb8760c85d55e68de6b5f5105fa3dfccc9a85"
#define PositionLerp_TypeDefinitionIndex 4335

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x10;
	}

	// obf name: ::%af4fc67f796ee1cda3958778351079f818ed0963
#define Interpolator_ClassName "%af4fc67f796ee1cda3958778351079f818ed0963<%9397311892832799865b42aaa502f12b9b61c948>"
#define Interpolator_ClassNameShort "%af4fc67f796ee1cda3958778351079f818ed0963"
#define Interpolator_TypeDefinitionIndex -1

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

#define BaseCombatEntity_TypeDefinitionIndex 6449

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1c0;
		constexpr const static size_t lifestate = 0x234;
		constexpr const static size_t markAttackerHostile = 0x23a;
		constexpr const static size_t _health = 0x23c;
		constexpr const static size_t _maxHealth = 0x240;
		constexpr const static size_t lastNotifyFrame = 0x24c;
	}

#define SkeletonProperties_TypeDefinitionIndex 71

	namespace SkeletonProperties {

		// Offsets
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 69

	namespace SkeletonProperties_BoneProperty {

		// Offsets
		constexpr const static size_t name = 0x18;
		constexpr const static size_t area = 0x20;
	}

#define ItemDefinition_TypeDefinitionIndex 6567

	namespace ItemDefinition {

		// Offsets
		constexpr const static size_t itemid = 0x20;
		constexpr const static size_t shortname = 0x28;
		constexpr const static size_t displayName = 0x38;
		constexpr const static size_t iconSprite = 0x48;
		constexpr const static size_t category = 0x50;
		constexpr const static size_t stackable = 0x68;
		constexpr const static size_t rarity = 0x80;
		constexpr const static size_t ItemModWearable = 0x150;
	}

#define RecoilProperties_TypeDefinitionIndex 5702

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

#define BaseProjectile_Magazine_TypeDefinitionIndex 757

	namespace BaseProjectile_Magazine {

		// Offsets
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
		constexpr const static size_t ammoType = 0x20;
	}

#define AttackEntity_TypeDefinitionIndex 6396

	namespace AttackEntity {

		// Offsets
		constexpr const static size_t deployDelay = 0x230;
		constexpr const static size_t repeatDelay = 0x234;
		constexpr const static size_t animationDelay = 0x238;
		constexpr const static size_t noHeadshots = 0x286;
		constexpr const static size_t nextAttackTime = 0x288;
		constexpr const static size_t timeSinceDeploy = 0x2a0;

		// Functions
		constexpr const static size_t SpectatorNotifyTick = 0x431ff30;
		constexpr const static size_t StartAttackCooldown = 0x4320290;
	}

#define BaseProjectile_TypeDefinitionIndex 761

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
		constexpr const static size_t LaunchProjectile = 0x46216b0;
		constexpr const static size_t LaunchProjectileClientSide = 0x4614390;
		constexpr const static size_t ScaleRepeatDelay = 0x4604a90;
		constexpr const static size_t GetAimCone = 0x4626650;
		constexpr const static size_t GetAimCone_vtableoff = 0x3c58;
		constexpr const static size_t UpdateAmmoDisplay = 0x46083a0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x38a8;
	}

#define BaseLauncher_TypeDefinitionIndex 3141

	namespace BaseLauncher {

		// Offsets
	}

#define SpinUpWeapon_TypeDefinitionIndex 5311

	namespace SpinUpWeapon {

		// Offsets
	}

	// obf name: ::%78f8b3806dcb4058cd7fb8112916d083bedd1853
#define HitTest_ClassName "%78f8b3806dcb4058cd7fb8112916d083bedd1853"
#define HitTest_ClassNameShort "%78f8b3806dcb4058cd7fb8112916d083bedd1853"
#define HitTest_TypeDefinitionIndex 3628

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x7c;
		constexpr const static size_t AttackRay = 0x10;
		constexpr const static size_t RayHit = 0x40;
		constexpr const static size_t damageProperties = 0xb8;
		constexpr const static size_t gameObject = 0x80;
		constexpr const static size_t collider = 0x70;
		constexpr const static size_t ignoredTypes = 0xc0;
		constexpr const static size_t HitTransform = 0x90;
		constexpr const static size_t HitPart = 0x78;
		constexpr const static size_t HitMaterial = 0xb0;
		constexpr const static size_t DidHit = 0x88;
		constexpr const static size_t MaxDistance = 0xc8;
		constexpr const static size_t HitNormal = 0x28;
		constexpr const static size_t HitPoint = 0x9c;
		constexpr const static size_t HitEntity = 0x38;
		constexpr const static size_t ignoreEntity = 0xd8;
	}

	// obf name: ::%fb3a1f795dea753682e9c2569c32b43d8b1a658e
#define GameTrace_ClassName "%fb3a1f795dea753682e9c2569c32b43d8b1a658e"
#define GameTrace_ClassNameShort "%fb3a1f795dea753682e9c2569c32b43d8b1a658e"
#define GameTrace_TypeDefinitionIndex 3678

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x2546510;
	}

#define BaseMelee_TypeDefinitionIndex 320

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2c8;
		constexpr const static size_t maxDistance = 0x2e0;
		constexpr const static size_t attackRadius = 0x2e4;
		constexpr const static size_t blockSprintOnAttack = 0x2e9;
		constexpr const static size_t gathering = 0x318;
		constexpr const static size_t canThrowAsProjectile = 0x321;

		// Functions
		constexpr const static size_t ProcessAttack = 0x1fbf750;
		constexpr const static size_t DoThrow = 0x1fbc6d0;
	}

#define FlintStrikeWeapon_TypeDefinitionIndex 4167

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3f0;
		constexpr const static size_t strikeRecoil = 0x3f8;
		constexpr const static size_t _didSparkThisFrame = 0x400;
	}

#define CompoundBowWeapon_TypeDefinitionIndex 2647

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x408;
		constexpr const static size_t stringBonusVelocity = 0x414;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x1aaa8c0;
	}

	// obf name: ::%bf9d670d8900516b3b58ee860c05289489b17e35
#define ItemContainer_ClassName "%bf9d670d8900516b3b58ee860c05289489b17e35"
#define ItemContainer_ClassNameShort "%bf9d670d8900516b3b58ee860c05289489b17e35"
#define ItemContainer_TypeDefinitionIndex 1013

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x10;
		constexpr const static size_t itemList = 0x60;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x48f8770;
		constexpr const static size_t GetSlot = 0x48e4ed0;
	}

#define PlayerLoot_TypeDefinitionIndex 3037

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

#define PlayerInventory_TypeDefinitionIndex 1718

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x38;
		constexpr const static size_t containerBelt = 0x58;
		constexpr const static size_t containerWear = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x10f8190;
		constexpr const static size_t FindItemsByItemID = 0x10f9e50;
	}

#define PlayerEyes_TypeDefinitionIndex 5464

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x37b5bf0;
		constexpr const static size_t get_rotation = 0x37962a0;
		constexpr const static size_t set_rotation = 0x37903c0;
		constexpr const static size_t HeadForward = 0x37c01c0;
	}

	// obf name: ::%d95b957c3135f9ae51bf59b7af99b15265965463
#define PlayerEyes_Static_ClassName "PlayerEyes/%d95b957c3135f9ae51bf59b7af99b15265965463"
#define PlayerEyes_Static_ClassNameShort "%d95b957c3135f9ae51bf59b7af99b15265965463"
#define PlayerEyes_Static_TypeDefinitionIndex 5463

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x50;
	}

	// obf name: ::%6b6afc556a608a5f012f9f964b5d56ecca9ca679
#define PlayerBelt_ClassName "%6b6afc556a608a5f012f9f964b5d56ecca9ca679"
#define PlayerBelt_ClassNameShort "%6b6afc556a608a5f012f9f964b5d56ecca9ca679"
#define PlayerBelt_TypeDefinitionIndex 4265

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x2b11d00;
		constexpr const static size_t GetActiveItem = 0x2b15ba0;
	}

	// obf name: ::%b0b869ac433d13f6786224452defde2e66fccd51
#define LocalPlayer_ClassName "%b0b869ac433d13f6786224452defde2e66fccd51"
#define LocalPlayer_ClassNameShort "%b0b869ac433d13f6786224452defde2e66fccd51"
#define LocalPlayer_TypeDefinitionIndex 4342

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x2bbc130;
		constexpr const static size_t MoveItem = 0x2bc59b0;
		constexpr const static size_t get_Entity = 0x2bc4010;
	}

	// obf name: ::%87dc8161e70d409f735b63cd1d4e103aafde1c8e
#define LocalPlayer_Static_ClassName "%b0b869ac433d13f6786224452defde2e66fccd51/%87dc8161e70d409f735b63cd1d4e103aafde1c8e"
#define LocalPlayer_Static_ClassNameShort "%87dc8161e70d409f735b63cd1d4e103aafde1c8e"
#define LocalPlayer_Static_TypeDefinitionIndex 4341

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x238;
	}

	// obf name: ::%28ee42236076b52fa982852a501e23c2990119c4
#define BasePlayer_Static_ClassName "BasePlayer/%28ee42236076b52fa982852a501e23c2990119c4"
#define BasePlayer_Static_ClassNameShort "%28ee42236076b52fa982852a501e23c2990119c4"
#define BasePlayer_Static_TypeDefinitionIndex 1417

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x5d8;
	}

#define BasePlayer_TypeDefinitionIndex 1418

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x3a0;
		constexpr const static size_t input = 0x620;
		constexpr const static size_t movement = 0x580;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x278;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x258;
		constexpr const static size_t playerRigidbody = 0x528;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x4e8;
		constexpr const static size_t inventory = 0x498;
		constexpr const static size_t _displayName = 0x298;
		constexpr const static size_t _lookingAt = 0x578;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x568;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x520;
		constexpr const static size_t _lookingAtEntity = 0x2d0;
		constexpr const static size_t currentGesture = 0x308;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x4e6ba50;
		constexpr const static size_t Menu_AssistPlayer = 0x4d1e4e0;
		constexpr const static size_t OnViewModeChanged = 0x4e762a0;
		constexpr const static size_t ChatMessage = 0x4d28a50;
		constexpr const static size_t IsOnGround = 0x4d18e30;
		constexpr const static size_t GetSpeed = 0x4e94260;
		constexpr const static size_t CanBuild = 0x4e7da90;
		constexpr const static size_t GetMounted = 0x4e4d410;
		constexpr const static size_t GetHeldEntity = 0x4db24e0;
		constexpr const static size_t get_inventory = 0x4de7140;
		constexpr const static size_t get_eyes = 0x4de02b0;
		constexpr const static size_t SendClientTick = 0x4e92590;
		constexpr const static size_t ClientInput = 0x4e7c560;
		constexpr const static size_t ClientInput_vtableoff = 0x3a58;
		constexpr const static size_t MaxHealth = 0x4d36e80;
		constexpr const static size_t MaxHealth_vtableoff = 0x1e28;
	}

#define ScientistNPC_TypeDefinitionIndex 101

	namespace ScientistNPC {

		// Offsets
	}

#define TunnelDweller_TypeDefinitionIndex 3208

	namespace TunnelDweller {

		// Offsets
	}

#define UnderwaterDweller_TypeDefinitionIndex 4262

	namespace UnderwaterDweller {

		// Offsets
	}

#define ScarecrowNPC_TypeDefinitionIndex 6499

	namespace ScarecrowNPC {

		// Offsets
	}

#define GingerbreadNPC_TypeDefinitionIndex 5536

	namespace GingerbreadNPC {

		// Offsets
	}

#define BaseMovement_TypeDefinitionIndex 4234

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

#define PlayerWalkMovement_TypeDefinitionIndex 303

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xf0;
		constexpr const static size_t ladder = 0xd8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x1cdc6f0;
		constexpr const static size_t BlockSprint = 0x1cedfb0;
		constexpr const static size_t GroundCheck = 0x1cd3cc0;
		constexpr const static size_t ClientInput = 0x1cdbbe0;
		constexpr const static size_t ClientInput_vtableoff = 0x218;
		constexpr const static size_t DoFixedUpdate = 0x1cea690;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x348;
		constexpr const static size_t FrameUpdate = 0x1d04f40;
		constexpr const static size_t FrameUpdate_vtableoff = 0x208;
	}

#define BuildingPrivlidge_TypeDefinitionIndex 1713

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x360;
		constexpr const static size_t cachedProtectedMinutes = 0x368;
	}

#define WorldItem_TypeDefinitionIndex 5517

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

#define HackableLockedCrate_TypeDefinitionIndex 5538

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x378;
		constexpr const static size_t hackSeconds = 0x388;
	}

#define ProjectileWeaponMod_TypeDefinitionIndex 3293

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

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 3290

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%fd5f9db2ac7b1dd16061da9f38fb868756042f33
#define ConsoleSystem_ClassName "%fd5f9db2ac7b1dd16061da9f38fb868756042f33"
#define ConsoleSystem_ClassNameShort "%fd5f9db2ac7b1dd16061da9f38fb868756042f33"
#define ConsoleSystem_TypeDefinitionIndex 20538

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5d24060;
	}

#define ConsoleSystem_Option_ClassName "%fd5f9db2ac7b1dd16061da9f38fb868756042f33/%a0fbe75990fdfa3e382464a4c13ee1bd2cb4ff02"
#define ConsoleSystem_Option_ClassNameShort "%a0fbe75990fdfa3e382464a4c13ee1bd2cb4ff02"
#define ConsoleSystem_Command_ClassName "%fd5f9db2ac7b1dd16061da9f38fb868756042f33/%dc95f82ca4945d0a11fac705fd64afd498dc429d"
#define ConsoleSystem_Command_ClassNameShort "%dc95f82ca4945d0a11fac705fd64afd498dc429d"
	// obf name: ::%6e7dc6428c1f00dcedbe657768e3cce06f7ed649
#define ConsoleSystem_Index_Static_ClassName "%fd5f9db2ac7b1dd16061da9f38fb868756042f33/%d05aebd1a5e9bea101fba69e92e6c69a0ca05657.%6e7dc6428c1f00dcedbe657768e3cce06f7ed649"
#define ConsoleSystem_Index_Static_ClassNameShort "%6e7dc6428c1f00dcedbe657768e3cce06f7ed649"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 20533

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x8;
	}

	// obf name: ::%56d1d68a2d831f790d33f768d12a46204532a584
#define ConsoleSystem_Arg_ClassName "%fd5f9db2ac7b1dd16061da9f38fb868756042f33/%56d1d68a2d831f790d33f768d12a46204532a584"
#define ConsoleSystem_Arg_ClassNameShort "%56d1d68a2d831f790d33f768d12a46204532a584"
// obf name: ::%657909afe4b646dd71e651fdf801780374a15910
#define Facepunch_Network_SteamNetworking_ClassName "%657909afe4b646dd71e651fdf801780374a15910"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%657909afe4b646dd71e651fdf801780374a15910"
#define LootableCorpse_TypeDefinitionIndex 2315

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x288;
	}

#define DroppedItemContainer_TypeDefinitionIndex 1736

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

#define MainCamera_TypeDefinitionIndex 176

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x70;
		constexpr const static size_t mainCameraTransform = 0x68;

		// Functions
		constexpr const static size_t Update = 0xef4060;
		constexpr const static size_t Trace = 0xef25f0;
	}

#define CameraMan_TypeDefinitionIndex 981

	namespace CameraMan {

		// Offsets
	}

	// obf name: ::%4b6a4843606941349d6d8ca6ad2df977f7b1fbf7
#define PlayerTick_ClassName "%4b6a4843606941349d6d8ca6ad2df977f7b1fbf7"
#define PlayerTick_ClassNameShort "%4b6a4843606941349d6d8ca6ad2df977f7b1fbf7"
#define PlayerTick_TypeDefinitionIndex 6893

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x28;
		constexpr const static size_t modelState = 0x48;
		constexpr const static size_t activeItem = 0x38;
		constexpr const static size_t parentID = 0x58;
		constexpr const static size_t position = 0x10;
		constexpr const static size_t eyePos = 0x1c;
	}

	// obf name: ::%4cf6d1fa1ab6ada5075510aba62bce6799ca2d8b
#define InputMessage_ClassName "%4cf6d1fa1ab6ada5075510aba62bce6799ca2d8b"
#define InputMessage_ClassNameShort "%4cf6d1fa1ab6ada5075510aba62bce6799ca2d8b"
#define InputMessage_TypeDefinitionIndex 6975

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x14;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%fa1e0f39cf139029b069c3bb328e92a1fb422a86
#define InputState_ClassName "%fa1e0f39cf139029b069c3bb328e92a1fb422a86"
#define InputState_ClassNameShort "%fa1e0f39cf139029b069c3bb328e92a1fb422a86"
#define InputState_TypeDefinitionIndex 5128

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x20;
		constexpr const static size_t previous = 0x10;
	}

#define PlayerInput_TypeDefinitionIndex 6426

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%f7ce3aab80f8e2df24895911e6c28ef5af8d2c2f
#define ModelState_ClassName "%f7ce3aab80f8e2df24895911e6c28ef5af8d2c2f"
#define ModelState_ClassNameShort "%f7ce3aab80f8e2df24895911e6c28ef5af8d2c2f"
#define ModelState_TypeDefinitionIndex 6709

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x20;
		constexpr const static size_t waterLevel = 0x78;
		constexpr const static size_t lookDir = 0x6c;
	}

	// obf name: ::%af2c6727c2f2353a429a656ad78236fe3b356d94
#define Item_ClassName "%af2c6727c2f2353a429a656ad78236fe3b356d94"
#define Item_ClassNameShort "%af2c6727c2f2353a429a656ad78236fe3b356d94"
#define Item_TypeDefinitionIndex 617

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x58;
		constexpr const static size_t uid = 0x40;
		constexpr const static size_t _condition = 0x64;
		constexpr const static size_t _maxCondition = 0xa8;
		constexpr const static size_t position = 0x88;
		constexpr const static size_t amount = 0xb0;
		constexpr const static size_t contents = 0x70;
		constexpr const static size_t parent = 0xa0;
		constexpr const static size_t worldEnt = 0x48;
		constexpr const static size_t heldEntity = 0x90;

		// Functions
		constexpr const static size_t get_iconSprite = 0x3d88400;
	}

	// obf name: ::%336ebcd0fe3ca1eb841414ae126c3779f8c82d48
#define WaterLevel_ClassName "%336ebcd0fe3ca1eb841414ae126c3779f8c82d48"
#define WaterLevel_ClassNameShort "%336ebcd0fe3ca1eb841414ae126c3779f8c82d48"
#define WaterLevel_TypeDefinitionIndex 4498

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x2d7b1f0;
		constexpr const static size_t GetWaterLevel = 0x2d83650;
	}

	// obf name: ::%3d3612cef8b35e3b07980cd21dc655614b49b503
#define ConVar_Graphics_Static_ClassName "%8295fb9fc14f83790e71e015b195220d3d562399/%3d3612cef8b35e3b07980cd21dc655614b49b503"
#define ConVar_Graphics_Static_ClassNameShort "%3d3612cef8b35e3b07980cd21dc655614b49b503"
#define ConVar_Graphics_Static_TypeDefinitionIndex 4131

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x42c;

		// Functions
		constexpr const static size_t _fov_getter = 0x36a88c0;
		constexpr const static size_t _fov_setter = 0x3699d70;
	}

#define BaseFishingRod_TypeDefinitionIndex 4859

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
		constexpr const static size_t UpdateLineRenderer = 0x312e720;
		constexpr const static size_t EvaluateFishingPosition = 0x31437d0;
	}

#define FishingBobber_TypeDefinitionIndex 2863

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

#define GameManifest_TypeDefinitionIndex 1123

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x4a0e890;
	}

	// obf name: ::%a5df53144edfef9d098c3d838c2f782b43106df4
#define GameManager_ClassName "%a5df53144edfef9d098c3d838c2f782b43106df4"
#define GameManager_ClassNameShort "%a5df53144edfef9d098c3d838c2f782b43106df4"
#define GameManager_TypeDefinitionIndex 2143

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x16341a0;
	}

	// obf name: ::%669ff7dd5b479fb7f651efb6fa5fe77fcc84288c
#define GameManager_Static_ClassName "%a5df53144edfef9d098c3d838c2f782b43106df4/%669ff7dd5b479fb7f651efb6fa5fe77fcc84288c"
#define GameManager_Static_ClassNameShort "%669ff7dd5b479fb7f651efb6fa5fe77fcc84288c"
#define GameManager_Static_TypeDefinitionIndex 2142

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x20;
	}

	// obf name: ::%8ae2de83ef5dbceadf5c2c8fe89906368973fbce
#define PrefabPoolCollection_ClassName "%8ae2de83ef5dbceadf5c2c8fe89906368973fbce"
#define PrefabPoolCollection_ClassNameShort "%8ae2de83ef5dbceadf5c2c8fe89906368973fbce"
#define PrefabPoolCollection_TypeDefinitionIndex 8

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%353ad3ba96b5e64e4522577577f839144e54ff34
#define PrefabPool_ClassName "%353ad3ba96b5e64e4522577577f839144e54ff34"
#define PrefabPool_ClassNameShort "%353ad3ba96b5e64e4522577577f839144e54ff34"
#define PrefabPool_TypeDefinitionIndex 4667

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x28;
	}

#define ItemModProjectile_TypeDefinitionIndex 2782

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

#define Projectile_TypeDefinitionIndex 1967

	namespace Projectile {

		// Offsets
		constexpr const static size_t initialVelocity = 0x20;
		constexpr const static size_t drag = 0x2c;
		constexpr const static size_t gravityModifier = 0x30;
		constexpr const static size_t thickness = 0x34;
		constexpr const static size_t initialDistance = 0x3c;
		constexpr const static size_t swimScale = 0xe8;
		constexpr const static size_t swimSpeed = 0xf4;
		constexpr const static size_t owner = 0x1d8;
		constexpr const static size_t sourceProjectilePrefab = 0x1c8;
		constexpr const static size_t mod = 0x110;
		constexpr const static size_t hitTest = 0x108;

		// Functions
		constexpr const static size_t CalculateEffectScale = 0x1480170;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x378;
		constexpr const static size_t SetEffectScale = 0x1486c80;
		constexpr const static size_t UpdateVelocity = 0x1489470;
		constexpr const static size_t Retire = 0x1497b80;
		constexpr const static size_t DoHit = 0x1487a50;
	}

#define CraftingQueue_TypeDefinitionIndex 4868

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%3e9f6183e299303af16cc1fb9474d85d6c9cab6d
#define CraftingQueue_Static_ClassName "CraftingQueue/%3e9f6183e299303af16cc1fb9474d85d6c9cab6d"
#define CraftingQueue_Static_ClassNameShort "%3e9f6183e299303af16cc1fb9474d85d6c9cab6d"
#define CraftingQueue_Static_TypeDefinitionIndex 4867

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x22;
	}

#define CraftingQueueIcon_TypeDefinitionIndex 1473

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%b66d3274c6d2fd668664313b9dd280711ac26853
#define Planner_Static_ClassName "Planner/%b66d3274c6d2fd668664313b9dd280711ac26853"
#define Planner_Static_ClassNameShort "%b66d3274c6d2fd668664313b9dd280711ac26853"
#define Planner_Static_TypeDefinitionIndex 1292

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x148;
	}

	// obf name: ::%14b777fb72f94d86d174380be4540ef1a7aee6f4
#define Planner_Guide_ClassName "Planner/%14b777fb72f94d86d174380be4540ef1a7aee6f4"
#define Planner_Guide_ClassNameShort "%14b777fb72f94d86d174380be4540ef1a7aee6f4"
#define Planner_Guide_TypeDefinitionIndex 1288

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x80;
	}

#define Planner_TypeDefinitionIndex 1293

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x260;
	}

#define Construction_TypeDefinitionIndex 175

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xfc;
		constexpr const static size_t grades = 0x130;
	}

#define BuildingBlock_TypeDefinitionIndex 654

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2e0;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 5430

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t ownerItemUID = 0x210;
		constexpr const static size_t _punches = 0x1c0;
		constexpr const static size_t viewModel = 0x218;

		// Functions
		constexpr const static size_t OnDeploy = 0x364aa20;
	}

	// obf name: ::%358d43c5cc6b4b136d1356c03ea80212c8d3ecf0
#define PunchEntry_ClassName "HeldEntity/%358d43c5cc6b4b136d1356c03ea80212c8d3ecf0"
#define PunchEntry_ClassNameShort "%358d43c5cc6b4b136d1356c03ea80212c8d3ecf0"
#define PunchEntry_TypeDefinitionIndex 5428

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x10;
		constexpr const static size_t startTime = 0x14;
		constexpr const static size_t amountAdded = 0x18;
		constexpr const static size_t amount = 0x24;
	}

#define IronSights_TypeDefinitionIndex 5330

	namespace IronSights {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t ironsightsOverride = 0x68;
	}

#define IronSightOverride_TypeDefinitionIndex 522

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

#define BaseViewModel_TypeDefinitionIndex 1788

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0x78;
		constexpr const static size_t model = 0xe0;
		constexpr const static size_t lower = 0xb0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x11d5640;
	}

#define ViewModel_TypeDefinitionIndex 68

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t PlayInt = 0x3bcd6b0;
		constexpr const static size_t PlayString = 0x3bcdef0;
	}

#define MedicalTool_TypeDefinitionIndex 3575

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

#define WaterBody_TypeDefinitionIndex 1701

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%20e04dded83fa3af1ebb16a0659b03a8a70ea763
#define WaterSystem_Static_ClassName "WaterSystem/%20e04dded83fa3af1ebb16a0659b03a8a70ea763"
#define WaterSystem_Static_ClassNameShort "%20e04dded83fa3af1ebb16a0659b03a8a70ea763"
#define WaterSystem_Static_TypeDefinitionIndex 440

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x1e8;
	}

#define WaterSystem_TypeDefinitionIndex 441

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x2929010;
	}

#define TerrainMeta_TypeDefinitionIndex 3224

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x60;
		constexpr const static size_t HeightMap = 0x4f8;
		constexpr const static size_t SplatMap = 0x520;
		constexpr const static size_t TopologyMap = 0x628;
		constexpr const static size_t Texturing = 0x448;
	}

#define TerrainCollision_TypeDefinitionIndex 459

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x2C81130;
	}

#define TerrainHeightMap_TypeDefinitionIndex 85

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x70;
	}

#define TerrainSplatMap_TypeDefinitionIndex 1192

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x70;
	}

#define TerrainTexturing_TypeDefinitionIndex 6247

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0xa8;
	}

	// obf name: ::%240674c5b75e37b66173777f68b7f8ef49b30792
#define World_Static_ClassName "%27102692fc3f3aead58ee5c944cc0f19bf996623/%240674c5b75e37b66173777f68b7f8ef49b30792"
#define World_Static_ClassNameShort "%240674c5b75e37b66173777f68b7f8ef49b30792"
#define World_Static_TypeDefinitionIndex 3911

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x2b0;
	}

#define ItemIcon_TypeDefinitionIndex 195

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x10737a0;
	}

	// obf name: ::%51ec2295fa398e6c1128d0b38acb7996341396c8
#define ItemIcon_Static_ClassName "ItemIcon/%51ec2295fa398e6c1128d0b38acb7996341396c8"
#define ItemIcon_Static_ClassNameShort "%51ec2295fa398e6c1128d0b38acb7996341396c8"
#define ItemIcon_Static_TypeDefinitionIndex 194

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x28;
	}

	// obf name: ::%c9eb9bf8a5547475517c09760e8c717df5e86d47
#define Effect_ClassName "%c9eb9bf8a5547475517c09760e8c717df5e86d47"
#define Effect_ClassNameShort "%c9eb9bf8a5547475517c09760e8c717df5e86d47"
#define Effect_TypeDefinitionIndex 29

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x80;
		constexpr const static size_t worldPos = 0x70;
	}

	// obf name: ::%0a4c0847761e6926a64fc96f531baada47472ec8
#define EffectNetwork_ClassName "%0a4c0847761e6926a64fc96f531baada47472ec8"
#define EffectNetwork_ClassNameShort "%0a4c0847761e6926a64fc96f531baada47472ec8"
#define EffectNetwork_TypeDefinitionIndex 1063

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%9560bdc5f63628176c9cc4de9f12bb8eadf04dda
#define EffectNetwork_Static_ClassName "%0a4c0847761e6926a64fc96f531baada47472ec8/%9560bdc5f63628176c9cc4de9f12bb8eadf04dda"
#define EffectNetwork_Static_ClassNameShort "%9560bdc5f63628176c9cc4de9f12bb8eadf04dda"
#define EffectNetwork_Static_TypeDefinitionIndex 1062

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x18;

		// Functions
		constexpr const static size_t cctor = 0x495f470;
	}

#define BuildingBlock_TypeDefinitionIndex 654

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2d8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x4293cd0;
		constexpr const static size_t HasUpgradePrivilege = 0x4271310;
		constexpr const static size_t CanAffordUpgrade = 0x4272b00;
	}

	// obf name: ::%5679fcfb69da960aa59455cad50d54706d7c405e
#define GameObjectEx_ClassName "%5679fcfb69da960aa59455cad50d54706d7c405e"
#define GameObjectEx_ClassNameShort "%5679fcfb69da960aa59455cad50d54706d7c405e"
#define GameObjectEx_TypeDefinitionIndex 2088

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x15e33f0;
	}

#define UIDeathScreen_TypeDefinitionIndex 4837

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x3115ba0;
	}

	// obf name: ::%33ba5fd23f7668af0e3247c8c28402704a5d4b9a
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%33ba5fd23f7668af0e3247c8c28402704a5d4b9a"
#define BaseScreenShake_Static_ClassNameShort "%33ba5fd23f7668af0e3247c8c28402704a5d4b9a"
#define BaseScreenShake_Static_TypeDefinitionIndex 3920

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x38;
	}

#define FlashbangOverlay_TypeDefinitionIndex 5916

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%b7a84566d08567a1b9a3e625919ef9a449cf8925
#define StringPool_ClassName "%b7a84566d08567a1b9a3e625919ef9a449cf8925"
#define StringPool_ClassNameShort "%b7a84566d08567a1b9a3e625919ef9a449cf8925"
#define StringPool_TypeDefinitionIndex 6414

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xc0;

		// Functions
		constexpr const static size_t Get = 0x4341b00;
	}

	// obf name: ::%0265bad10d6c4eefc1ac3d6ae92f6fcef6fbb03a
#define Network_Networkable_ClassName "%0265bad10d6c4eefc1ac3d6ae92f6fcef6fbb03a"
#define Network_Networkable_ClassNameShort "%0265bad10d6c4eefc1ac3d6ae92f6fcef6fbb03a"
#define Network_Networkable_TypeDefinitionIndex 16806

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x40;
	}

	// obf name: ::%e216f95cfe4bb92d6dc4e990d3fe2d9c28d9f836
#define Network_Net_ClassName "%e216f95cfe4bb92d6dc4e990d3fe2d9c28d9f836"
#define Network_Net_ClassNameShort "%e216f95cfe4bb92d6dc4e990d3fe2d9c28d9f836"
#define Network_Net_TypeDefinitionIndex 7135

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x50;
	}

	// obf name: ::%9b1fbf6d51d98fb7179b87e3e6e87e96b75a21c0
#define Network_Client_ClassName "%9b1fbf6d51d98fb7179b87e3e6e87e96b75a21c0"
#define Network_Client_ClassNameShort "%9b1fbf6d51d98fb7179b87e3e6e87e96b75a21c0"
#define Network_Client_TypeDefinitionIndex 16791

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0x118;
		constexpr const static size_t ConnectedPort = 0x120;
		constexpr const static size_t ConnectedAddress = 0x108;
		constexpr const static size_t ServerName = 0x128;
	}

	// obf name: ::%f23a1b487e6327787ee380e0f96a3e42de2544da
#define Network_BaseNetwork_ClassName "%f23a1b487e6327787ee380e0f96a3e42de2544da"
#define Network_BaseNetwork_ClassNameShort "%f23a1b487e6327787ee380e0f96a3e42de2544da"
#define Network_BaseNetwork_TypeDefinitionIndex 16774

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5dbc930;
	}

	// obf name: ::%2e34551332145f2ae40153d549729fc831e81172
#define Network_SendInfo_ClassName "%2e34551332145f2ae40153d549729fc831e81172"
#define Network_SendInfo_ClassNameShort "%2e34551332145f2ae40153d549729fc831e81172"
#define Network_SendInfo_TypeDefinitionIndex 16798

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%43eb2c4e053d5a856f662fb2b56f69cf72451a1c
#define Network_Message_ClassName "%43eb2c4e053d5a856f662fb2b56f69cf72451a1c"
#define Network_Message_ClassNameShort "%43eb2c4e053d5a856f662fb2b56f69cf72451a1c"
#define Network_Message_TypeDefinitionIndex 16766

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%b45518b8be55605a77bf3d8e7e639b41231da65d
#define Network_NetRead_ClassName "%b45518b8be55605a77bf3d8e7e639b41231da65d"
#define Network_NetRead_ClassNameShort "%b45518b8be55605a77bf3d8e7e639b41231da65d"
#define Network_NetRead_TypeDefinitionIndex 16761

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t stream = 0x40;
	}

	// obf name: ::%c3418717751b8e368192e823bdae62784fa999db
#define Network_NetWrite_ClassName "%c3418717751b8e368192e823bdae62784fa999db"
#define Network_NetWrite_ClassNameShort "%c3418717751b8e368192e823bdae62784fa999db"
#define Network_NetWrite_TypeDefinitionIndex 16763

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t stream = 0x30;

		// Functions
		constexpr const static size_t UInt8 = 0x31D220;
		constexpr const static size_t UInt32 = 0x31D3C0;
		constexpr const static size_t UInt64 = 0x31D2F0;
		constexpr const static size_t String = 0x5da09b0;
		constexpr const static size_t Send = 0x5da1210;
	}

#define LootPanel_TypeDefinitionIndex 2772

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x1c01900;
	}

#define UIInventory_TypeDefinitionIndex 2560

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x1a104b0;
	}

#define GrowableEntity_TypeDefinitionIndex 5471

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x2a0;
		constexpr const static size_t State = 0x2b0;
	}

#define PlantProperties_TypeDefinitionIndex 514

	namespace PlantProperties {

		// Offsets
		constexpr const static size_t stages = 0x28;
	}

#define PlantProperties_Stage_TypeDefinitionIndex 513

	namespace PlantProperties_Stage {

		// Offsets
		constexpr const static size_t resources = 0xc;
	}

#define Text_TypeDefinitionIndex 18414

	namespace Text {

		// Offsets
		constexpr const static size_t m_Text = 0xd8;
	}

#define TOD_Sky_TypeDefinitionIndex 8240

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
		constexpr const static size_t get_Instance = 0xad69e0;
	}

	// obf name: ::%a21268be851590ceb0dea33d8d5b02e4c7c313f6
#define TOD_Sky_Static_ClassName "TOD_Sky/%a21268be851590ceb0dea33d8d5b02e4c7c313f6"
#define TOD_Sky_Static_ClassNameShort "%a21268be851590ceb0dea33d8d5b02e4c7c313f6"
#define TOD_Sky_Static_TypeDefinitionIndex 8239

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x90;
	}

#define TOD_CycleParameters_TypeDefinitionIndex 7205

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xb0b290;
	}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 7351

	namespace TOD_AtmosphereParameters {

		// Offsets
		constexpr const static size_t RayleighMultiplier = 0x10;
	}

#define TOD_DayParameters_TypeDefinitionIndex 8707

	namespace TOD_DayParameters {

		// Offsets
		constexpr const static size_t SkyColor = 0x28;
	}

#define TOD_NightParameters_TypeDefinitionIndex 9075

	namespace TOD_NightParameters {

		// Offsets
		constexpr const static size_t MoonColor = 0x10;
		constexpr const static size_t CloudColor = 0x38;
		constexpr const static size_t AmbientColor = 0x48;
	}

#define TOD_StarParameters_TypeDefinitionIndex 7291

	namespace TOD_StarParameters {

		// Offsets
		constexpr const static size_t Size = 0x10;
		constexpr const static size_t Brightness = 0x14;
	}

#define TOD_CloudParameters_TypeDefinitionIndex 8554

	namespace TOD_CloudParameters {

		// Offsets
		constexpr const static size_t Brightness = 0x30;
	}

#define TOD_AmbientParameters_TypeDefinitionIndex 8751

	namespace TOD_AmbientParameters {

		// Offsets
		constexpr const static size_t Saturation = 0x14;
	}

#define UIHUD_TypeDefinitionIndex 5856

	namespace UIHUD {

		// Offsets
		constexpr const static size_t Hunger = 0x28;
	}

#define HudElement_TypeDefinitionIndex 554

	namespace HudElement {

		// Offsets
		constexpr const static size_t lastValue = 0x30;
	}

#define UIBelt_TypeDefinitionIndex 2532

	namespace UIBelt {

		// Offsets
		constexpr const static size_t ItemIcons = 0x20;
	}

#define ItemModCompostable_TypeDefinitionIndex 1679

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

#define EnvironmentManager_TypeDefinitionIndex 511

	namespace EnvironmentManager {

		// Functions
		constexpr const static size_t Get = 0x31f6560;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%369b5591fe25d9e287ccc4bf535e6f875d6dd684/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex -1

	namespace Translate_Phrase {

		// Offsets
		constexpr const static size_t english = 0x18;
	}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 2852

	namespace ResourceDispenser_GatherPropertyEntry {

		// Offsets
		constexpr const static size_t gatherDamage = 0x10;
		constexpr const static size_t destroyFraction = 0x14;
		constexpr const static size_t conditionLost = 0x18;
	}

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 2853

	namespace ResourceDispenser_GatherProperties {

		// Offsets
		constexpr const static size_t Tree = 0x10;
		constexpr const static size_t Ore = 0x18;
		constexpr const static size_t Flesh = 0x20;
	}

#define UIChat_TypeDefinitionIndex 5929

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
		constexpr const static size_t InstanceList = 0x28;
	}

	// obf name: ::%c55ba4cb0897b86d6370d75a6f825a4afb50118f
#define ListHashSet_ClassName "%c55ba4cb0897b86d6370d75a6f825a4afb50118f<UIChat>"
#define ListHashSet_ClassNameShort "%c55ba4cb0897b86d6370d75a6f825a4afb50118f"
#define ListHashSet_TypeDefinitionIndex -1

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
	}

#define PatrolHelicopter_TypeDefinitionIndex 1892

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x258;
		constexpr const static size_t weakspots = 0x3d8;
	}

#define Chainsaw_TypeDefinitionIndex 6538

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%187f478dc8ebc52b84c03046f10ea8213f34c493
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%187f478dc8ebc52b84c03046f10ea8213f34c493"
#define CameraUpdateHook_Static_ClassNameShort "%187f478dc8ebc52b84c03046f10ea8213f34c493"
#define CameraUpdateHook_Static_TypeDefinitionIndex 2653

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x20;
	}

#define SteamClientWrapper_TypeDefinitionIndex 6149

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x3fd6740;
	}

	// obf name: ::%ffbc6e0b2d850960416f98dfb7798b06158c8e34
#define AimConeUtil_ClassName "%ffbc6e0b2d850960416f98dfb7798b06158c8e34"
#define AimConeUtil_ClassNameShort "%ffbc6e0b2d850960416f98dfb7798b06158c8e34"
#define AimConeUtil_TypeDefinitionIndex 3281

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x20b3760;
	}

	// obf name: ::%ab635cd9175dd4638877f3e7b9bce7e3c1b7d46c
#define Buttons_ConButton_ClassName "%f34c475d73f14f17574fb5d6251846dc9ec687bb/%ab635cd9175dd4638877f3e7b9bce7e3c1b7d46c"
#define Buttons_ConButton_ClassNameShort "%ab635cd9175dd4638877f3e7b9bce7e3c1b7d46c"
#define Buttons_ConButton_TypeDefinitionIndex 5134

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%cbd6c21a6e377b6b63a34721c69680ce3d60db78
#define Buttons_Static_ClassName "%f34c475d73f14f17574fb5d6251846dc9ec687bb/%cbd6c21a6e377b6b63a34721c69680ce3d60db78"
#define Buttons_Static_ClassNameShort "%cbd6c21a6e377b6b63a34721c69680ce3d60db78"
#define Buttons_Static_TypeDefinitionIndex 5135

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xea8;
		constexpr const static size_t Attack = 0x2c0;
		constexpr const static size_t Attack2 = 0x788;
		constexpr const static size_t Forward = 0x940;
		constexpr const static size_t Backward = 0xc80;
		constexpr const static size_t Right = 0xdf8;
		constexpr const static size_t Left = 0x500;
		constexpr const static size_t Sprint = 0x240;

		// Functions
		constexpr const static size_t Pets_setter = 0x36a3880;
	}

#define PlayerModel_TypeDefinitionIndex 1961

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x1d0;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

#define SkinnedMultiMesh_TypeDefinitionIndex 5969

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x50;
	}

#define BaseMountable_TypeDefinitionIndex 1530

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
	}

#define ProgressBar_TypeDefinitionIndex 6416

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t timeCounter = 0x24;
	}

#define BowWeapon_TypeDefinitionIndex 3110

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

#define CrossbowWeapon_TypeDefinitionIndex 387

	namespace CrossbowWeapon {

		// Offsets
	}

#define MiniCrossbow_TypeDefinitionIndex 2844

	namespace MiniCrossbow {

		// Offsets
	}

	// obf name: ::%cac7fd952d5e6a2ad879be61cde9f845e8fde981
#define ConVar_Admin_Static_ClassName "%b31bc0b261ad7e75151f4d272f025ccae5b489e9/%cac7fd952d5e6a2ad879be61cde9f845e8fde981"
#define ConVar_Admin_Static_ClassNameShort "%cac7fd952d5e6a2ad879be61cde9f845e8fde981"
#define ConVar_Admin_Static_TypeDefinitionIndex 1575

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x8c;

		// Functions
		constexpr const static size_t admintime_getter = 0x367ae10;
		constexpr const static size_t admintime_setter = 0x369b530;
	}

	// obf name: ::%ce684a79cb8b8c13afa2aa4450e8d2a64355db38
#define ConVar_Player_Static_ClassName "%6d5aaa94894ab89e421e1b55049c860d3d7024c2/%ce684a79cb8b8c13afa2aa4450e8d2a64355db38"
#define ConVar_Player_Static_ClassNameShort "%ce684a79cb8b8c13afa2aa4450e8d2a64355db38"
#define ConVar_Player_Static_TypeDefinitionIndex 6234

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x110;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x366f100;
		constexpr const static size_t clientTickRate_setter = 0x3687c80;
	}

#define ColliderInfo_TypeDefinitionIndex 3163

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

#define CodeLock_TypeDefinitionIndex 5208

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x210;
		constexpr const static size_t hasAuth = 0x211;
		constexpr const static size_t hasGuestAuth = 0x212;
	}

#define AutoTurret_TypeDefinitionIndex 572

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x320;
		constexpr const static size_t lastYaw = 0x3b0;
		constexpr const static size_t muzzlePos = 0x3d0;
		constexpr const static size_t gun_yaw = 0x3e8;
		constexpr const static size_t gun_pitch = 0x3f0;
		constexpr const static size_t sightRange = 0x3f8;

		// Functions
		constexpr const static size_t IsAuthed = 0x3622650;
	}

#define Client_TypeDefinitionIndex 6264

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x410d640;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x4110410;
	}

#define BaseNetworkable_TypeDefinitionIndex 3102

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x1f0ab70;
		constexpr const static size_t Load_vtableoff = 0x528;
	}

	// obf name: ::%d7efb17cab9c65dbd0b00e6a2fe99de14a153a8e
#define ItemManager_Static_ClassName "%d178c6fa87f0fe176d7a81619c057fa4f2bb7d23/%d7efb17cab9c65dbd0b00e6a2fe99de14a153a8e"
#define ItemManager_Static_ClassNameShort "%d7efb17cab9c65dbd0b00e6a2fe99de14a153a8e"
#define ItemManager_Static_TypeDefinitionIndex 2857

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x18;
		constexpr const static size_t itemDictionary = 0x1a0;
		constexpr const static size_t itemDictionaryByName = 0x70;
	}

	// obf name: ::%bdc37f739657350e39e0e20253570d15c75a2c18
#define ConVar_Server_Static_ClassName "%25d16a219da6fc5051b122e6b5d413542ccab597/%bdc37f739657350e39e0e20253570d15c75a2c18"
#define ConVar_Server_Static_ClassNameShort "%bdc37f739657350e39e0e20253570d15c75a2c18"
#define ConVar_Server_Static_TypeDefinitionIndex 2262

	namespace ConVar_Server_Static {

		// Offsets
	}

#define ServerAdminUGCEntry_TypeDefinitionIndex 5310

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x35329e0;
	}

#define LoadingScreen_TypeDefinitionIndex 2187

	namespace LoadingScreen {

		// Offsets
		constexpr const static size_t panel = 0x20;
	}

#define MixerSnapshotManager_TypeDefinitionIndex 4412

	namespace MixerSnapshotManager {

		// Offsets
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

#define MapView_Static_ClassName "MapView/%349f89df92ac0f01df7062d9ae900b24bb80b34f"
#define MapView_Static_ClassNameShort "%349f89df92ac0f01df7062d9ae900b24bb80b34f"
#define MapView_TypeDefinitionIndex 2350

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x180c190;
	}

	// obf name: ::%688f01754c18a87a6d36b8a5bbf375004c04cdd6
#define GamePhysics_ClassName "%688f01754c18a87a6d36b8a5bbf375004c04cdd6"
#define GamePhysics_ClassNameShort "%688f01754c18a87a6d36b8a5bbf375004c04cdd6"
#define GamePhysics_TypeDefinitionIndex 4661

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x2f0d180;
		constexpr const static size_t LineOfSightInternal = 0x2f22380;
		constexpr const static size_t Verify = 0x2f33e70;
	}

#define DDraw_TypeDefinitionIndex 4301

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x2b43820;
		constexpr const static size_t Line = 0x2b371a0;
	}

	// obf name: ::%15e76937c510f5988d75481d6e0bf9810bbfe09f
#define RaycastHitEx_ClassName "%15e76937c510f5988d75481d6e0bf9810bbfe09f"
#define RaycastHitEx_ClassNameShort "%15e76937c510f5988d75481d6e0bf9810bbfe09f"
#define RaycastHitEx_TypeDefinitionIndex 5719

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x3b05ac0;
	}

	// obf name: ::%54c4254e2c126a36aa4651cd8c15b865f102aee7
#define OnParentDestroyingEx_ClassName "%54c4254e2c126a36aa4651cd8c15b865f102aee7"
#define OnParentDestroyingEx_ClassNameShort "%54c4254e2c126a36aa4651cd8c15b865f102aee7"
#define OnParentDestroyingEx_TypeDefinitionIndex 5402

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x35eacc0;
	}

	// obf name: ::%b4061a697f0854096996caf4e9f3221b0b543d71
#define ConsoleNetwork_ClassName "%b4061a697f0854096996caf4e9f3221b0b543d71"
#define ConsoleNetwork_ClassNameShort "%b4061a697f0854096996caf4e9f3221b0b543d71"
#define ConsoleNetwork_TypeDefinitionIndex 4940

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x320efd0;
	}

#define ThrownWeapon_TypeDefinitionIndex 6401

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2d0;
	}

#define MapInterface_TypeDefinitionIndex 3457

	namespace MapInterface {

		// Offsets
		constexpr const static size_t scrollRectZoom = 0x30;
	}

#define ScrollRectZoom_TypeDefinitionIndex 2659

	namespace ScrollRectZoom {

		// Offsets
		constexpr const static size_t zoom = 0x28;
	}

#define MapView_TypeDefinitionIndex 2350

	namespace MapView {

		// Offsets
		constexpr const static size_t scrollRect = 0x30;
	}

#define StorageContainer_TypeDefinitionIndex 2392

	namespace StorageContainer {

		// Offsets
		constexpr const static size_t inventorySlots = 0x2a0;
	}

#define PlayerCorpse_TypeDefinitionIndex 2605

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2d0;
	}

#define TimedExplosive_TypeDefinitionIndex 645

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%d8954a9d99e1a5577e81f164e3f46859e981fe2a
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%d8954a9d99e1a5577e81f164e3f46859e981fe2a"
#define SmokeGrenade_Static_ClassNameShort "%d8954a9d99e1a5577e81f164e3f46859e981fe2a"
#define SmokeGrenade_Static_TypeDefinitionIndex 1150

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x20;
	}

#define SmokeGrenade_TypeDefinitionIndex 1151

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x250;
	}

#define GrenadeWeapon_TypeDefinitionIndex 1591

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2e8;
	}

#define ViewmodelLower_TypeDefinitionIndex 5296

	namespace ViewmodelLower {

		// Offsets
		constexpr const static size_t lowerOnSprint = 0x20;
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t shouldLower = 0x28;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	// obf name: ::%6c0f3141dc7b3a09ed4dde2d5e26b8ee9597970b
#define ConVar_Client_Static_ClassName "%c19b710aef0abb15533431868edeb029dfa3f600/%6c0f3141dc7b3a09ed4dde2d5e26b8ee9597970b"
#define ConVar_Client_Static_ClassNameShort "%6c0f3141dc7b3a09ed4dde2d5e26b8ee9597970b"
#define ConVar_Client_Static_TypeDefinitionIndex 3668

	namespace ConVar_Client_Static {

		// Offsets
		constexpr const static size_t camlerp = 0x318;
		constexpr const static size_t camspeed = 0x410;
	}

#define SamSite_TypeDefinitionIndex 2244

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x390;
		constexpr const static size_t Flag_TargetMode = 0x3cc;
	}

#define ServerProjectile_TypeDefinitionIndex 662

	namespace ServerProjectile {

		// Offsets
		constexpr const static size_t drag = 0x34;
		constexpr const static size_t gravityModifier = 0x38;
		constexpr const static size_t speed = 0x3c;
		constexpr const static size_t radius = 0x5c;
	}

#define UIFogOverlay_TypeDefinitionIndex 4737

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t group = 0x20;
	}

#define FoliageGrid_TypeDefinitionIndex 5194

	namespace FoliageGrid {

		// Offsets
		constexpr const static size_t CellSize = 0x28;
	}

#define ItemModWearable_TypeDefinitionIndex 3655

	namespace ItemModWearable {

		// Offsets
		constexpr const static size_t movementProperties = 0x48;
	}

#define ClothingMovementProperties_TypeDefinitionIndex 473

	namespace ClothingMovementProperties {

		// Offsets
		constexpr const static size_t speedReduction = 0x18;
		constexpr const static size_t minSpeedReduction = 0x1c;
	}

#define GestureConfig_TypeDefinitionIndex 6520

	namespace GestureConfig {

		// Offsets
		constexpr const static size_t actionType = 0x90;
	}

#define RCMenu_TypeDefinitionIndex 3065

	namespace RCMenu {

		// Offsets
		constexpr const static size_t autoTurretFogDistance = 0x124;
	}

	// obf name: ::%bacd009073bc8bd9861aecc019e14c8149f08e15
#define Facepunch_Network_Raknet_Client_ClassName "%bacd009073bc8bd9861aecc019e14c8149f08e15"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%bacd009073bc8bd9861aecc019e14c8149f08e15"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 19931

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5e545a0;
		constexpr const static size_t IsConnected_vtableoff = 0x3c8;
	}

	// obf name: ::%8e74229b951c1d05f26f2c9b9be808543d26c72b
#define EncryptedValue_ClassName "%8e74229b951c1d05f26f2c9b9be808543d26c72b<System/Int32>"
#define EncryptedValue_ClassNameShort "%8e74229b951c1d05f26f2c9b9be808543d26c72b"
#define EncryptedValue_TypeDefinitionIndex -1

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%89f68cbff5b989104019d4cc693507f98dc99fef
#define HiddenValue_ClassName "%89f68cbff5b989104019d4cc693507f98dc99fef<BaseNetworkable/%d9a1193f1278f5f6b97861fc8c12711ef8425f8f>"
#define HiddenValue_ClassNameShort "%89f68cbff5b989104019d4cc693507f98dc99fef"
#define HiddenValue_TypeDefinitionIndex -1

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

#define SimplePrivilege___c__DisplayClass3_0_TypeDefinitionIndex 5032

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x3287ac0;
	}

#define ItemModRFListener_TypeDefinitionIndex 4052

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x2885240;
	}

#define UIFogOverlay_TypeDefinitionIndex 4737

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x20;
	}

	// obf name: ::%437c1cc418e75ca2b78db35dbf94c7a54844a2a2
#define BufferStream_ClassName "%437c1cc418e75ca2b78db35dbf94c7a54844a2a2"
#define BufferStream_ClassNameShort "%437c1cc418e75ca2b78db35dbf94c7a54844a2a2"
#define BufferStream_TypeDefinitionIndex 6641

	namespace BufferStream {

		// Functions
		constexpr const static size_t EnsureCapacity = 0x8597950;
	}

#define FreeableLootContainer_TypeDefinitionIndex 5729

	namespace FreeableLootContainer {

		// Offsets
	}

#define BlowPipeWeapon_TypeDefinitionIndex 4703

	namespace BlowPipeWeapon {

		// Offsets
	}

#define AttackHelicopterRockets_TypeDefinitionIndex 806

	namespace AttackHelicopterRockets {

		// Functions
		constexpr const static size_t GetProjectedHitPos = 0x46a1700;
	}

	// obf name: ::%4bc303994d980689bc0e7826a11a1c4e2259ed56
#define ProtoBuf_ProjectileShoot_ClassName "%4bc303994d980689bc0e7826a11a1c4e2259ed56"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%4bc303994d980689bc0e7826a11a1c4e2259ed56"
#define ProtoBuf_ProjectileShoot_TypeDefinitionIndex 6847

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x10;
	}

	// obf name: ::%d65a9d893df348995b94a55a0585e09cc8a41938
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%4bc303994d980689bc0e7826a11a1c4e2259ed56/%d65a9d893df348995b94a55a0585e09cc8a41938"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%d65a9d893df348995b94a55a0585e09cc8a41938"
#define ProtoBuf_ProjectileShoot_Projectile_TypeDefinitionIndex 6846

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t startPos = 0x20;
		constexpr const static size_t startVel = 0x10;
		constexpr const static size_t seed = 0x1c;
	}

	// obf name: ::%d97545a93cc5308ff55b8fee6bcdf49cd570d619
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%d97545a93cc5308ff55b8fee6bcdf49cd570d619"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%d97545a93cc5308ff55b8fee6bcdf49cd570d619"
#define ProtoBuf_PlayerProjectileUpdate_TypeDefinitionIndex 6914

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x1d;
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t curPosition = 0x10;
		constexpr const static size_t curVelocity = 0x28;
		constexpr const static size_t travelTime = 0x24;

		// Functions
		constexpr const static size_t Dispose = 0x7f2b7f0;
	}

	// obf name: ::%068db8731483b7c79d899e1722a6dbe232a1e9ad
#define ProtoBuf_PlayerProjectileAttack_ClassName "%068db8731483b7c79d899e1722a6dbe232a1e9ad"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%068db8731483b7c79d899e1722a6dbe232a1e9ad"
#define ProtoBuf_PlayerProjectileAttack_TypeDefinitionIndex 6608

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x30;
		constexpr const static size_t hitVelocity = 0x10;
		constexpr const static size_t hitDistance = 0x24;
		constexpr const static size_t travelTime = 0x1c;
	}

	// obf name: ::%effb5b17342170283763270d752d5d400fdd44eb
#define ProtoBuf_PlayerAttack_ClassName "%effb5b17342170283763270d752d5d400fdd44eb"
#define ProtoBuf_PlayerAttack_ClassNameShort "%effb5b17342170283763270d752d5d400fdd44eb"
#define ProtoBuf_PlayerAttack_TypeDefinitionIndex 6725

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x24;
	}

	// obf name: ::%a04a0617bc2e98a11e26dee2009930e300cfbfd4
#define ProtoBuf_Attack_ClassName "%a04a0617bc2e98a11e26dee2009930e300cfbfd4"
#define ProtoBuf_Attack_ClassNameShort "%a04a0617bc2e98a11e26dee2009930e300cfbfd4"
#define ProtoBuf_Attack_TypeDefinitionIndex 6703

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x20;
		constexpr const static size_t pointEnd = 0x64;
		constexpr const static size_t hitID = 0x50;
		constexpr const static size_t hitBone = 0x4c;
		constexpr const static size_t hitNormalLocal = 0x10;
		constexpr const static size_t hitPositionLocal = 0x58;
		constexpr const static size_t hitNormalWorld = 0x78;
		constexpr const static size_t hitPositionWorld = 0x40;
		constexpr const static size_t hitPartID = 0x74;
		constexpr const static size_t hitMaterialID = 0x70;
		constexpr const static size_t srcParentID = 0x38;
		constexpr const static size_t dstParentID = 0x30;
	}
}