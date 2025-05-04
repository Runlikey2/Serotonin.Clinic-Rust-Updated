#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x681771a3;
		constexpr const static size_t gc_handles = 0xbfc1ef0;
		constexpr const static size_t il2cpp_resolve_icall = 0x699c10;
		constexpr const static size_t il2cpp_array_new = 0x699c30;
		constexpr const static size_t il2cpp_assembly_get_image = 0x874a0;
		constexpr const static size_t il2cpp_class_from_name = 0x699da0;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x69a0b0;
		constexpr const static size_t il2cpp_class_get_type = 0x69a150;
		constexpr const static size_t il2cpp_domain_get = 0x69a6b0;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x69a6d0;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x69ad90;
		constexpr const static size_t il2cpp_gchandle_new = 0x69ad40;
		constexpr const static size_t il2cpp_gchandle_free = 0x69ae30;
		constexpr const static size_t il2cpp_method_get_name = 0x3ea0;
		constexpr const static size_t il2cpp_object_new = 0x69b4f0;
		constexpr const static size_t il2cpp_type_get_object = 0x69bce0;
	}

#define Object_TypeDefinitionIndex 14780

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

#define GameObject_TypeDefinitionIndex 14755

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

#define Component_TypeDefinitionIndex 14748

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7b70;
		constexpr const static size_t get_transform = 0xf77d0;
	}

#define Behaviour_TypeDefinitionIndex 14742

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa1de0;
	}

#define Transform_TypeDefinitionIndex 14814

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

#define Camera_TypeDefinitionIndex 14563

	namespace Camera {

		// Functions
		constexpr const static size_t WorldToScreenPoint_Injected = 0x6f800;
	}

#define Time_TypeDefinitionIndex 14802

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

#define Material_TypeDefinitionIndex 14615

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7490;
	}

#define MaterialPropertyBlock_TypeDefinitionIndex 14611

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0x9ef8950;
		constexpr const static size_t SetFloatImpl = 0x9bed0;
		constexpr const static size_t SetTextureImpl = 0x9c1c0;
	}

#define Shader_TypeDefinitionIndex 14614

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

#define Mesh_TypeDefinitionIndex 14665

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

#define Texture_TypeDefinitionIndex 14667

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda5e0;
		constexpr const static size_t GetNativeTexturePtr = 0xdab00;
	}

#define Texture2D_TypeDefinitionIndex 14669

	namespace Texture2D {
		constexpr const static size_t ctor = 0x9f10e20;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

#define CommandBuffer_TypeDefinitionIndex 15107

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f52110;
		constexpr const static size_t Clear = 0x12f580;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132050;
		constexpr const static size_t SetViewport_Injected = 0x131020;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x136ef0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131190;
		constexpr const static size_t DisableScissorRect = 0x131300;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x130300;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f610;
	}

#define ComputeBuffer_TypeDefinitionIndex 14793

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f340d0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9f34320;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define GraphicsBuffer_TypeDefinitionIndex 14619

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f019f0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9f01720;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define Event_TypeDefinitionIndex 19730

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f66f20;
		constexpr const static size_t get_type = 0x23a320;
		constexpr const static size_t PopEvent = 0x23b060;
		constexpr const static size_t Internal_Use = 0x23ac60;
	}

#define Graphics_TypeDefinitionIndex 14596

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89bb0;
	}

#define Matrix4x4_TypeDefinitionIndex 14693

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

#define Screen_TypeDefinitionIndex 14593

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

#define Application_TypeDefinitionIndex 14546

	namespace Application {

		// Functions
		constexpr const static size_t Quit = 0x5d790;
	}

#define BaseNetworkable_TypeDefinitionIndex 884

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x70;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x50;
	}

	// obf name: ::%850d630d2e5daa282ac684c5132ff617e05b1be1
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%850d630d2e5daa282ac684c5132ff617e05b1be1"
#define BaseNetworkable_Static_ClassNameShort "%850d630d2e5daa282ac684c5132ff617e05b1be1"
#define BaseNetworkable_Static_TypeDefinitionIndex 883

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x10;
	}

	// obf name: ::%9cfb397778969cd38e5211b0b429ba16ff1cedf4
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%9cfb397778969cd38e5211b0b429ba16ff1cedf4"
#define BaseNetworkable_EntityRealm_ClassNameShort "%9cfb397778969cd38e5211b0b429ba16ff1cedf4"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 881

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x47d9c40;
	}

	// obf name: ::%af349eafacdd36f3b7f8aca58a7009e2aa579f04
#define System_ListDictionary_ClassName "%af349eafacdd36f3b7f8aca58a7009e2aa579f04<%05735647810d9a75ab902debc48c044f8e9f0a67,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%af349eafacdd36f3b7f8aca58a7009e2aa579f04"
#define System_ListDictionary_TypeDefinitionIndex -1

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x6bfa7f0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbd28790;
	}

	// obf name: ::%b7ba34de8b5132fa7254c1907e233d4d77b1d520
#define System_BufferList_ClassName "%b7ba34de8b5132fa7254c1907e233d4d77b1d520<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%b7ba34de8b5132fa7254c1907e233d4d77b1d520"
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
		constexpr const static size_t Instance = 0x8;
	}

#define Model_TypeDefinitionIndex 3901

	namespace Model {

		// Offsets
		constexpr const static size_t rootBone = 0x28;
		constexpr const static size_t headBone = 0x30;
		constexpr const static size_t boneTransforms = 0x50;
	}

#define BaseEntity_TypeDefinitionIndex 3184

	namespace BaseEntity {

		// Offsets
		constexpr const static size_t bounds = 0xa0;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t flags = 0xd0;
		constexpr const static size_t triggers = 0x110;
		constexpr const static size_t positionLerp = 0x150;

		// Functions
		constexpr const static size_t ServerRPC = 0x20b4c00;
		constexpr const static size_t FindBone = 0x20a73a0;
		constexpr const static size_t GetWorldVelocity = 0x2096ec0;
		constexpr const static size_t GetParentVelocity = 0x20c47d0;
	}

	// obf name: ::%a515abcb67111416b1be8fc9b5915f94c26a0a78
#define PositionLerp_ClassName "%a515abcb67111416b1be8fc9b5915f94c26a0a78"
#define PositionLerp_ClassNameShort "%a515abcb67111416b1be8fc9b5915f94c26a0a78"
#define PositionLerp_TypeDefinitionIndex 4017

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x18;
	}

	// obf name: ::%039fad0ac1213ffe6434514f96197ee403cedae1
#define Interpolator_ClassName "%039fad0ac1213ffe6434514f96197ee403cedae1<%30746f354f8a0f7b311972619e9830e18830ed39>"
#define Interpolator_ClassNameShort "%039fad0ac1213ffe6434514f96197ee403cedae1"
#define Interpolator_TypeDefinitionIndex -1

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

#define BaseCombatEntity_TypeDefinitionIndex 1633

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1c0;
		constexpr const static size_t lifestate = 0x234;
		constexpr const static size_t markAttackerHostile = 0x23a;
		constexpr const static size_t _health = 0x23c;
		constexpr const static size_t _maxHealth = 0x240;
		constexpr const static size_t lastNotifyFrame = 0x24c;
	}

#define SkeletonProperties_TypeDefinitionIndex 5065

	namespace SkeletonProperties {

		// Offsets
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 5063

	namespace SkeletonProperties_BoneProperty {

		// Offsets
		constexpr const static size_t name = 0x18;
		constexpr const static size_t area = 0x20;
	}

#define ItemDefinition_TypeDefinitionIndex 6183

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

#define RecoilProperties_TypeDefinitionIndex 4170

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

#define BaseProjectile_Magazine_TypeDefinitionIndex 4240

	namespace BaseProjectile_Magazine {

		// Offsets
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
		constexpr const static size_t ammoType = 0x20;
	}

#define AttackEntity_TypeDefinitionIndex 407

	namespace AttackEntity {

		// Offsets
		constexpr const static size_t deployDelay = 0x230;
		constexpr const static size_t repeatDelay = 0x234;
		constexpr const static size_t animationDelay = 0x238;
		constexpr const static size_t noHeadshots = 0x286;
		constexpr const static size_t nextAttackTime = 0x288;
		constexpr const static size_t timeSinceDeploy = 0x2a0;

		// Functions
		constexpr const static size_t SpectatorNotifyTick = 0x2d85150;
		constexpr const static size_t StartAttackCooldown = 0x2d846e0;
	}

#define BaseProjectile_TypeDefinitionIndex 4244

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
		constexpr const static size_t LaunchProjectile = 0x2b73bf0;
		constexpr const static size_t LaunchProjectileClientSide = 0x2b55f00;
		constexpr const static size_t ScaleRepeatDelay = 0x2b62a00;
		constexpr const static size_t GetAimCone = 0x2b73f30;
		constexpr const static size_t GetAimCone_vtableoff = 0x3c28;
		constexpr const static size_t UpdateAmmoDisplay = 0x2b65400;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3998;
	}

#define BaseLauncher_TypeDefinitionIndex 2602

	namespace BaseLauncher {

		// Offsets
	}

#define SpinUpWeapon_TypeDefinitionIndex 1569

	namespace SpinUpWeapon {

		// Offsets
	}

	// obf name: ::%714f52fbb07fbcaa03af00bfc3367e68588a6569
#define HitTest_ClassName "%714f52fbb07fbcaa03af00bfc3367e68588a6569"
#define HitTest_ClassNameShort "%714f52fbb07fbcaa03af00bfc3367e68588a6569"
#define HitTest_TypeDefinitionIndex 1917

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xb0;
		constexpr const static size_t AttackRay = 0x34;
		constexpr const static size_t RayHit = 0x80;
		constexpr const static size_t damageProperties = 0xb8;
		constexpr const static size_t gameObject = 0xd0;
		constexpr const static size_t collider = 0x10;
		constexpr const static size_t ignoredTypes = 0x20;
		constexpr const static size_t HitTransform = 0x70;
		constexpr const static size_t HitPart = 0xc4;
		constexpr const static size_t HitMaterial = 0xc8;
		constexpr const static size_t DidHit = 0x18;
		constexpr const static size_t MaxDistance = 0x60;
		constexpr const static size_t HitNormal = 0x28;
		constexpr const static size_t HitPoint = 0x4c;
		constexpr const static size_t ignoreEntity = 0x58;
		constexpr const static size_t HitEntity = 0x78;
	}

	// obf name: ::%eeb474d2b94f79c1e1807df3f1a835d250b14491
#define GameTrace_ClassName "%eeb474d2b94f79c1e1807df3f1a835d250b14491"
#define GameTrace_ClassNameShort "%eeb474d2b94f79c1e1807df3f1a835d250b14491"
#define GameTrace_TypeDefinitionIndex 6392

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x436fc50;
	}

#define BaseMelee_TypeDefinitionIndex 6141

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2c8;
		constexpr const static size_t maxDistance = 0x2e0;
		constexpr const static size_t attackRadius = 0x2e4;
		constexpr const static size_t blockSprintOnAttack = 0x2e9;
		constexpr const static size_t gathering = 0x318;
		constexpr const static size_t canThrowAsProjectile = 0x321;

		// Functions
		constexpr const static size_t ProcessAttack = 0x41469c0;
		constexpr const static size_t DoThrow = 0x413bac0;
	}

#define FlintStrikeWeapon_TypeDefinitionIndex 4720

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3f0;
		constexpr const static size_t strikeRecoil = 0x3f8;
		constexpr const static size_t _didSparkThisFrame = 0x400;
	}

#define CompoundBowWeapon_TypeDefinitionIndex 4295

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x408;
		constexpr const static size_t stringBonusVelocity = 0x414;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x2c47fc0;
	}

	// obf name: ::%d429fae81fa481a963423499174707828144b5b6
#define ItemContainer_ClassName "%d429fae81fa481a963423499174707828144b5b6"
#define ItemContainer_ClassNameShort "%d429fae81fa481a963423499174707828144b5b6"
#define ItemContainer_TypeDefinitionIndex 919

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x40;
		constexpr const static size_t itemList = 0x18;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x480f190;
		constexpr const static size_t GetSlot = 0x47f9100;
	}

#define PlayerLoot_TypeDefinitionIndex 5922

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

#define PlayerInventory_TypeDefinitionIndex 4777

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x30;
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x3332660;
		constexpr const static size_t FindItemsByItemID = 0x3333b40;
	}

#define PlayerEyes_TypeDefinitionIndex 1354

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x4c0f5b0;
		constexpr const static size_t get_rotation = 0x4c0dd90;
		constexpr const static size_t set_rotation = 0x4c211c0;
		constexpr const static size_t HeadForward = 0x4c10e50;
	}

	// obf name: ::%3ae19b027ef095f39ad3e8516592858640d52a7e
#define PlayerEyes_Static_ClassName "PlayerEyes/%3ae19b027ef095f39ad3e8516592858640d52a7e"
#define PlayerEyes_Static_ClassNameShort "%3ae19b027ef095f39ad3e8516592858640d52a7e"
#define PlayerEyes_Static_TypeDefinitionIndex 1353

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x164;
	}

	// obf name: ::%00380e06b89fe31978dfeef6f350c246344e558f
#define PlayerBelt_ClassName "%00380e06b89fe31978dfeef6f350c246344e558f"
#define PlayerBelt_ClassNameShort "%00380e06b89fe31978dfeef6f350c246344e558f"
#define PlayerBelt_TypeDefinitionIndex 5686

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x3c54f70;
		constexpr const static size_t GetActiveItem = 0x3c4a830;
	}

	// obf name: ::%301cdbec017733f8840b312f29948eebfb24556b
#define LocalPlayer_ClassName "%301cdbec017733f8840b312f29948eebfb24556b"
#define LocalPlayer_ClassNameShort "%301cdbec017733f8840b312f29948eebfb24556b"
#define LocalPlayer_TypeDefinitionIndex 2113

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x1583d40;
		constexpr const static size_t MoveItem = 0x1586500;
		constexpr const static size_t get_Entity = 0x158a220;
	}

	// obf name: ::%ce967d86d05ff503d417310d30c94f5b8ce7b118
#define LocalPlayer_Static_ClassName "%301cdbec017733f8840b312f29948eebfb24556b/%ce967d86d05ff503d417310d30c94f5b8ce7b118"
#define LocalPlayer_Static_ClassNameShort "%ce967d86d05ff503d417310d30c94f5b8ce7b118"
#define LocalPlayer_Static_TypeDefinitionIndex 2112

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x1c0;
	}

	// obf name: ::%9ac968743544258cab50895a7c34d43189f3b972
#define BasePlayer_Static_ClassName "BasePlayer/%9ac968743544258cab50895a7c34d43189f3b972"
#define BasePlayer_Static_ClassNameShort "%9ac968743544258cab50895a7c34d43189f3b972"
#define BasePlayer_Static_TypeDefinitionIndex 4686

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1f8;
	}

#define BasePlayer_TypeDefinitionIndex 4687

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x578;
		constexpr const static size_t input = 0x2f8;
		constexpr const static size_t movement = 0x620;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x410;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x298;
		constexpr const static size_t playerRigidbody = 0x3a0;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x338;
		constexpr const static size_t inventory = 0x4e8;
		constexpr const static size_t _displayName = 0x418;
		constexpr const static size_t _lookingAt = 0x440;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x280;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x498;
		constexpr const static size_t _lookingAtEntity = 0x330;
		constexpr const static size_t currentGesture = 0x2d0;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x31cfae0;
		constexpr const static size_t Menu_AssistPlayer = 0x30ef8c0;
		constexpr const static size_t OnViewModeChanged = 0x31a8130;
		constexpr const static size_t ChatMessage = 0x30f3bd0;
		constexpr const static size_t IsOnGround = 0x30e9910;
		constexpr const static size_t GetSpeed = 0x30e2100;
		constexpr const static size_t CanBuild = 0x316abb0;
		constexpr const static size_t GetMounted = 0x31c85c0;
		constexpr const static size_t GetHeldEntity = 0x31eb800;
		constexpr const static size_t get_inventory = 0x31f1650;
		constexpr const static size_t get_eyes = 0x311c020;
		constexpr const static size_t SendClientTick = 0x319ef80;
		constexpr const static size_t ClientInput = 0x316e8b0;
		constexpr const static size_t ClientInput_vtableoff = 0x3768;
		constexpr const static size_t MaxHealth = 0x3165d90;
		constexpr const static size_t MaxHealth_vtableoff = 0x23e8;
	}

#define ScientistNPC_TypeDefinitionIndex 2601

	namespace ScientistNPC {

		// Offsets
	}

#define TunnelDweller_TypeDefinitionIndex 3584

	namespace TunnelDweller {

		// Offsets
	}

#define UnderwaterDweller_TypeDefinitionIndex 3458

	namespace UnderwaterDweller {

		// Offsets
	}

#define ScarecrowNPC_TypeDefinitionIndex 4132

	namespace ScarecrowNPC {

		// Offsets
	}

#define GingerbreadNPC_TypeDefinitionIndex 4524

	namespace GingerbreadNPC {

		// Offsets
	}

#define BaseMovement_TypeDefinitionIndex 5983

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

#define PlayerWalkMovement_TypeDefinitionIndex 836

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xd8;
		constexpr const static size_t ladder = 0xe8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x4738f20;
		constexpr const static size_t BlockSprint = 0x474ad50;
		constexpr const static size_t GroundCheck = 0x4717ba0;
		constexpr const static size_t ClientInput = 0x4744830;
		constexpr const static size_t ClientInput_vtableoff = 0x1a8;
		constexpr const static size_t DoFixedUpdate = 0x474cb00;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x268;
		constexpr const static size_t FrameUpdate = 0x4740350;
		constexpr const static size_t FrameUpdate_vtableoff = 0x198;
	}

#define BuildingPrivlidge_TypeDefinitionIndex 5972

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x358;
		constexpr const static size_t cachedProtectedMinutes = 0x360;
	}

#define WorldItem_TypeDefinitionIndex 5522

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

#define HackableLockedCrate_TypeDefinitionIndex 24

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x370;
		constexpr const static size_t hackSeconds = 0x380;
	}

#define ProjectileWeaponMod_TypeDefinitionIndex 5534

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

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 5531

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%8bf6e846c3e1fb2bcd5f904dba1178fdc9719349
#define ConsoleSystem_ClassName "%8bf6e846c3e1fb2bcd5f904dba1178fdc9719349"
#define ConsoleSystem_ClassNameShort "%8bf6e846c3e1fb2bcd5f904dba1178fdc9719349"
#define ConsoleSystem_TypeDefinitionIndex 20445

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5b612b0;
	}

#define ConsoleSystem_Option_ClassName "%8bf6e846c3e1fb2bcd5f904dba1178fdc9719349/%5cb800687a5b9f07dd8d3f698f9cb3a384e18f3f"
#define ConsoleSystem_Option_ClassNameShort "%5cb800687a5b9f07dd8d3f698f9cb3a384e18f3f"
#define ConsoleSystem_Command_ClassName "%8bf6e846c3e1fb2bcd5f904dba1178fdc9719349/%15282f6b00ca90f31d0f54e3c1dcfd920455c0d4"
#define ConsoleSystem_Command_ClassNameShort "%15282f6b00ca90f31d0f54e3c1dcfd920455c0d4"
	// obf name: ::%a7b096fccf5767bb54747098f8ab81aeadb9ec81
#define ConsoleSystem_Index_Static_ClassName "%8bf6e846c3e1fb2bcd5f904dba1178fdc9719349/%a5d00ee075b0d39903adf50f93a15d10e4728885.%a7b096fccf5767bb54747098f8ab81aeadb9ec81"
#define ConsoleSystem_Index_Static_ClassNameShort "%a7b096fccf5767bb54747098f8ab81aeadb9ec81"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 20440

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0xa8;
	}

	// obf name: ::%fa7511d1da97483c733360657e45637676c83c25
#define ConsoleSystem_Arg_ClassName "%8bf6e846c3e1fb2bcd5f904dba1178fdc9719349/%fa7511d1da97483c733360657e45637676c83c25"
#define ConsoleSystem_Arg_ClassNameShort "%fa7511d1da97483c733360657e45637676c83c25"
// obf name: ::%edd6e1b684a21d850bbd4d17a614424ee4c8cef9
#define Facepunch_Network_SteamNetworking_ClassName "%edd6e1b684a21d850bbd4d17a614424ee4c8cef9"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%edd6e1b684a21d850bbd4d17a614424ee4c8cef9"
#define LootableCorpse_TypeDefinitionIndex 748

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x2a8;
	}

#define DroppedItemContainer_TypeDefinitionIndex 4886

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

#define MainCamera_TypeDefinitionIndex 4523

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0xd8;
		constexpr const static size_t mainCameraTransform = 0x88;

		// Functions
		constexpr const static size_t Update = 0x2f54230;
		constexpr const static size_t Trace = 0x2f4db80;
	}

#define CameraMan_TypeDefinitionIndex 613

	namespace CameraMan {

		// Offsets
	}

	// obf name: ::%d1e6ffcc559398ee817892b483007df41089a806
#define PlayerTick_ClassName "%d1e6ffcc559398ee817892b483007df41089a806"
#define PlayerTick_ClassNameShort "%d1e6ffcc559398ee817892b483007df41089a806"
#define PlayerTick_TypeDefinitionIndex 6726

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x50;
		constexpr const static size_t activeItem = 0x20;
		constexpr const static size_t parentID = 0x48;
		constexpr const static size_t position = 0x38;
		constexpr const static size_t eyePos = 0x28;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x8abf9e0;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x398;
	}

	// obf name: ::%d94069171a8169c7640e309dc4e34d8cc0f356a3
#define InputMessage_ClassName "%d94069171a8169c7640e309dc4e34d8cc0f356a3"
#define InputMessage_ClassNameShort "%d94069171a8169c7640e309dc4e34d8cc0f356a3"
#define InputMessage_TypeDefinitionIndex 6500

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x24;
		constexpr const static size_t mouseDelta = 0x14;
		constexpr const static size_t aimAngles = 0x28;
	}

	// obf name: ::%e924777ffd249e9d7a1895444b504bd433f8c8f3
#define InputState_ClassName "%e924777ffd249e9d7a1895444b504bd433f8c8f3"
#define InputState_ClassNameShort "%e924777ffd249e9d7a1895444b504bd433f8c8f3"
#define InputState_TypeDefinitionIndex 4855

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x20;
		constexpr const static size_t previous = 0x18;
	}

#define PlayerInput_TypeDefinitionIndex 263

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%acc44350b42b345a60d5481d87517707b166befe
#define ModelState_ClassName "%acc44350b42b345a60d5481d87517707b166befe"
#define ModelState_ClassNameShort "%acc44350b42b345a60d5481d87517707b166befe"
#define ModelState_TypeDefinitionIndex 6589

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x2c;
		constexpr const static size_t waterLevel = 0x50;
		constexpr const static size_t lookDir = 0x20;
	}

	// obf name: ::%0d0990100f5a90b30c9ef5fa2fa64c41986f721e
#define Item_ClassName "%0d0990100f5a90b30c9ef5fa2fa64c41986f721e"
#define Item_ClassNameShort "%0d0990100f5a90b30c9ef5fa2fa64c41986f721e"
#define Item_TypeDefinitionIndex 6023

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x20;
		constexpr const static size_t uid = 0xb0;
		constexpr const static size_t _condition = 0x80;
		constexpr const static size_t _maxCondition = 0x88;
		constexpr const static size_t position = 0x74;
		constexpr const static size_t amount = 0x8c;
		constexpr const static size_t parent = 0x60;
		constexpr const static size_t contents = 0x98;
		constexpr const static size_t heldEntity = 0x10;
		constexpr const static size_t worldEnt = 0x30;

		// Functions
		constexpr const static size_t get_iconSprite = 0x3fc1ea0;
	}

	// obf name: ::%be1361a64950615d2ef8f4f8bb4e8405da1f1c38
#define WaterLevel_ClassName "%be1361a64950615d2ef8f4f8bb4e8405da1f1c38"
#define WaterLevel_ClassNameShort "%be1361a64950615d2ef8f4f8bb4e8405da1f1c38"
#define WaterLevel_TypeDefinitionIndex 3053

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x1fa69e0;
		constexpr const static size_t GetWaterLevel = 0x1fb88f0;
	}

	// obf name: ::%ed81d7e87ece56d1c196197d0fe6770779cfb3d9
#define ConVar_Graphics_Static_ClassName "%07ee49595258bff8f092223b79d348ca1ac8a261/%ed81d7e87ece56d1c196197d0fe6770779cfb3d9"
#define ConVar_Graphics_Static_ClassNameShort "%ed81d7e87ece56d1c196197d0fe6770779cfb3d9"
#define ConVar_Graphics_Static_TypeDefinitionIndex 2590

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0xc0;

		// Functions
		constexpr const static size_t _fov_getter = 0x10740a0;
		constexpr const static size_t _fov_setter = 0x1077870;
		constexpr const static size_t viewmodelcamera_getter = 0x1055e90;
		constexpr const static size_t viewmodelcamera_setter = 0x10495c0;
	}

#define BaseFishingRod_TypeDefinitionIndex 1514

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
		constexpr const static size_t UpdateLineRenderer = 0xe29350;
		constexpr const static size_t EvaluateFishingPosition = 0xe40910;
	}

#define FishingBobber_TypeDefinitionIndex 4832

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

#define GameManifest_TypeDefinitionIndex 3662

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2631830;
	}

	// obf name: ::%a16caa4adf69a8e03b134fc0f55c82f2f02a36ab
#define GameManager_ClassName "%a16caa4adf69a8e03b134fc0f55c82f2f02a36ab"
#define GameManager_ClassNameShort "%a16caa4adf69a8e03b134fc0f55c82f2f02a36ab"
#define GameManager_TypeDefinitionIndex 1685

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x28;

		// Functions
		constexpr const static size_t CreatePrefab = 0xfeb160;
	}

	// obf name: ::%d45cd6be8cf75ad0d82d49add7876f6fc763ba90
#define GameManager_Static_ClassName "%a16caa4adf69a8e03b134fc0f55c82f2f02a36ab/%d45cd6be8cf75ad0d82d49add7876f6fc763ba90"
#define GameManager_Static_ClassNameShort "%d45cd6be8cf75ad0d82d49add7876f6fc763ba90"
#define GameManager_Static_TypeDefinitionIndex 1684

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x8;
	}

	// obf name: ::%7d85b132901cf0eda6129b550846ca27161f91dc
#define PrefabPoolCollection_ClassName "%7d85b132901cf0eda6129b550846ca27161f91dc"
#define PrefabPoolCollection_ClassNameShort "%7d85b132901cf0eda6129b550846ca27161f91dc"
#define PrefabPoolCollection_TypeDefinitionIndex 5710

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%f8215154aa672ae0e3cf1df90628104ef6fceed4
#define PrefabPool_ClassName "%f8215154aa672ae0e3cf1df90628104ef6fceed4"
#define PrefabPool_ClassNameShort "%f8215154aa672ae0e3cf1df90628104ef6fceed4"
#define PrefabPool_TypeDefinitionIndex 5873

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x20;
	}

#define ItemModProjectile_TypeDefinitionIndex 5913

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

#define Projectile_TypeDefinitionIndex 1363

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
		constexpr const static size_t sourceProjectilePrefab = 0x108;
		constexpr const static size_t mod = 0x1c8;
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
		constexpr const static size_t CalculateEffectScale = 0x4c61550;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x3d8;
		constexpr const static size_t SetEffectScale = 0x4c5cca0;
		constexpr const static size_t UpdateVelocity = 0x4c5eff0;
		constexpr const static size_t Retire = 0x4c4a340;
		constexpr const static size_t DoHit = 0x4c44fe0;
	}

#define CraftingQueue_TypeDefinitionIndex 2868

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%b96e6f3cbd19cfb4a47b00f96f2c07c40d47878c
#define CraftingQueue_Static_ClassName "CraftingQueue/%b96e6f3cbd19cfb4a47b00f96f2c07c40d47878c"
#define CraftingQueue_Static_ClassNameShort "%b96e6f3cbd19cfb4a47b00f96f2c07c40d47878c"
#define CraftingQueue_Static_TypeDefinitionIndex 2867

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x3;
	}

#define CraftingQueueIcon_TypeDefinitionIndex 3589

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%ac30ff9f2ad32205350bd09c619673a5f9a30494
#define Planner_Static_ClassName "Planner/%ac30ff9f2ad32205350bd09c619673a5f9a30494"
#define Planner_Static_ClassNameShort "%ac30ff9f2ad32205350bd09c619673a5f9a30494"
#define Planner_Static_TypeDefinitionIndex 1228

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0xa8;
	}

	// obf name: ::%fcc34114e9a383529dfebd2624b26e4f6e685d0e
#define Planner_Guide_ClassName "Planner/%fcc34114e9a383529dfebd2624b26e4f6e685d0e"
#define Planner_Guide_ClassNameShort "%fcc34114e9a383529dfebd2624b26e4f6e685d0e"
#define Planner_Guide_TypeDefinitionIndex 1224

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x30;
	}

#define Planner_TypeDefinitionIndex 1229

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x278;
	}

#define Construction_TypeDefinitionIndex 4613

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x120;
	}

#define BuildingBlock_TypeDefinitionIndex 4386

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2e8;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 6037

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t ownerItemUID = 0x210;
		constexpr const static size_t _punches = 0x1c0;
		constexpr const static size_t viewModel = 0x218;

		// Functions
		constexpr const static size_t OnDeploy = 0x4012a00;
	}

	// obf name: ::%78b19cd6413e57ceb908042a8f10e3a2a4ac6d68
#define PunchEntry_ClassName "HeldEntity/%78b19cd6413e57ceb908042a8f10e3a2a4ac6d68"
#define PunchEntry_ClassNameShort "%78b19cd6413e57ceb908042a8f10e3a2a4ac6d68"
#define PunchEntry_TypeDefinitionIndex 6035

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t startTime = 0x10;
		constexpr const static size_t duration = 0x2c;
		constexpr const static size_t amount = 0x14;
		constexpr const static size_t amountAdded = 0x20;
	}

#define IronSights_TypeDefinitionIndex 5106

	namespace IronSights {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t ironsightsOverride = 0x68;
	}

#define IronSightOverride_TypeDefinitionIndex 681

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

#define BaseViewModel_TypeDefinitionIndex 2674

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0xc0;
		constexpr const static size_t model = 0xb0;
		constexpr const static size_t lower = 0xa8;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x1bafda0;
	}

#define ViewModel_TypeDefinitionIndex 3748

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x26fb090;
	}

#define MedicalTool_TypeDefinitionIndex 4416

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

#define WaterBody_TypeDefinitionIndex 5558

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x68;
	}

	// obf name: ::%ba48e71e797644c535dab3e1bb8b272a2496b4d1
#define WaterSystem_Static_ClassName "WaterSystem/%ba48e71e797644c535dab3e1bb8b272a2496b4d1"
#define WaterSystem_Static_ClassNameShort "%ba48e71e797644c535dab3e1bb8b272a2496b4d1"
#define WaterSystem_Static_TypeDefinitionIndex 5336

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x68;
	}

#define WaterSystem_TypeDefinitionIndex 5337

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x38e4590;
	}

#define TerrainMeta_TypeDefinitionIndex 1087

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x730;
		constexpr const static size_t HeightMap = 0x10;
		constexpr const static size_t SplatMap = 0x420;
		constexpr const static size_t TopologyMap = 0x610;
		constexpr const static size_t Texturing = 0x760;
	}

#define TerrainCollision_TypeDefinitionIndex 157

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x0;
	}

#define TerrainHeightMap_TypeDefinitionIndex 1844

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x70;
	}

#define TerrainSplatMap_TypeDefinitionIndex 1441

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x70;
	}

#define TerrainTexturing_TypeDefinitionIndex 4480

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0xa8;
	}

	// obf name: ::%75cc6a284b04eb49c7121abfa3978186a58c60a8
#define World_Static_ClassName "%e6cd73ca0ec1954225fb535d4d4fed209ea572de/%75cc6a284b04eb49c7121abfa3978186a58c60a8"
#define World_Static_ClassNameShort "%75cc6a284b04eb49c7121abfa3978186a58c60a8"
#define World_Static_TypeDefinitionIndex 6070

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0xe0;
	}

#define ItemIcon_TypeDefinitionIndex 822

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x46bc9d0;
	}

	// obf name: ::%e6896911ac87082225e34d89c3505e5e3b6ce1f6
#define ItemIcon_Static_ClassName "ItemIcon/%e6896911ac87082225e34d89c3505e5e3b6ce1f6"
#define ItemIcon_Static_ClassNameShort "%e6896911ac87082225e34d89c3505e5e3b6ce1f6"
#define ItemIcon_Static_TypeDefinitionIndex 821

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%99ad8aa6b295e2295d55270668bd25608f10ca73
#define Effect_ClassName "%99ad8aa6b295e2295d55270668bd25608f10ca73"
#define Effect_ClassNameShort "%99ad8aa6b295e2295d55270668bd25608f10ca73"
#define Effect_TypeDefinitionIndex 2931

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x60;
		constexpr const static size_t worldPos = 0xa0;
	}

	// obf name: ::%9d88f8ec66f8b5ced553300fd1e4edbbf02d5b21
#define EffectNetwork_ClassName "%9d88f8ec66f8b5ced553300fd1e4edbbf02d5b21"
#define EffectNetwork_ClassNameShort "%9d88f8ec66f8b5ced553300fd1e4edbbf02d5b21"
#define EffectNetwork_TypeDefinitionIndex 3280

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%77742b7854a888425f667a56cf98ec5593632829
#define EffectNetwork_Static_ClassName "%9d88f8ec66f8b5ced553300fd1e4edbbf02d5b21/%77742b7854a888425f667a56cf98ec5593632829"
#define EffectNetwork_Static_ClassNameShort "%77742b7854a888425f667a56cf98ec5593632829"
#define EffectNetwork_Static_TypeDefinitionIndex 3279

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x18;

		// Functions
		constexpr const static size_t cctor = 0x219f030;
	}

#define BuildingBlock_TypeDefinitionIndex 4386

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x2d417f0;
		constexpr const static size_t HasUpgradePrivilege = 0x2d37d80;
		constexpr const static size_t CanAffordUpgrade = 0x2d48d40;
	}

	// obf name: ::%40613bd23f039af971a75acee248ce32db6c5aeb
#define GameObjectEx_ClassName "%40613bd23f039af971a75acee248ce32db6c5aeb"
#define GameObjectEx_ClassNameShort "%40613bd23f039af971a75acee248ce32db6c5aeb"
#define GameObjectEx_TypeDefinitionIndex 1325

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x4bf4b00;
	}

#define UIDeathScreen_TypeDefinitionIndex 5081

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x36d5050;
	}

	// obf name: ::%72da7b4ddb1f9095b6a7e92c68dd7052fa946cf1
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%72da7b4ddb1f9095b6a7e92c68dd7052fa946cf1"
#define BaseScreenShake_Static_ClassNameShort "%72da7b4ddb1f9095b6a7e92c68dd7052fa946cf1"
#define BaseScreenShake_Static_TypeDefinitionIndex 6152

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xa8;
	}

#define FlashbangOverlay_TypeDefinitionIndex 4321

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x38;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%7314a10240dd029fb00f2d6b5d5cd733c9fcd6eb
#define StringPool_ClassName "%7314a10240dd029fb00f2d6b5d5cd733c9fcd6eb"
#define StringPool_ClassNameShort "%7314a10240dd029fb00f2d6b5d5cd733c9fcd6eb"
#define StringPool_TypeDefinitionIndex 1663

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x0;

		// Functions
		constexpr const static size_t Get = 0xfbf040;
	}

	// obf name: ::%55aa947cd86d6caeebf5ec7746c002b7dba6db17
#define Network_Networkable_ClassName "%55aa947cd86d6caeebf5ec7746c002b7dba6db17"
#define Network_Networkable_ClassNameShort "%55aa947cd86d6caeebf5ec7746c002b7dba6db17"
#define Network_Networkable_TypeDefinitionIndex 16663

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x38;
	}

	// obf name: ::%ad47640bab1fd928ef99a00bf22f81d21c82ebe7
#define Network_Net_ClassName "%ad47640bab1fd928ef99a00bf22f81d21c82ebe7"
#define Network_Net_ClassNameShort "%ad47640bab1fd928ef99a00bf22f81d21c82ebe7"
#define Network_Net_TypeDefinitionIndex 8296

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x90;
	}

	// obf name: ::%58b82015de3f78ad69d34c0ceb67494af034ba02
#define Network_Client_ClassName "%58b82015de3f78ad69d34c0ceb67494af034ba02"
#define Network_Client_ClassNameShort "%58b82015de3f78ad69d34c0ceb67494af034ba02"
#define Network_Client_TypeDefinitionIndex 16689

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0x118;
		constexpr const static size_t ConnectedAddress = 0xd8;
		constexpr const static size_t ServerName = 0xe0;
	}

	// obf name: ::%7b9ecb73a23c17729b436c54575024c6fd8d9ce0
#define Network_BaseNetwork_ClassName "%7b9ecb73a23c17729b436c54575024c6fd8d9ce0"
#define Network_BaseNetwork_ClassNameShort "%7b9ecb73a23c17729b436c54575024c6fd8d9ce0"
#define Network_BaseNetwork_TypeDefinitionIndex 16659

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5bd09e0;
	}

	// obf name: ::%2ec15a50a476f761d89805cf3dd6b585d00458f7
#define Network_SendInfo_ClassName "%2ec15a50a476f761d89805cf3dd6b585d00458f7"
#define Network_SendInfo_ClassNameShort "%2ec15a50a476f761d89805cf3dd6b585d00458f7"
#define Network_SendInfo_TypeDefinitionIndex 16696

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%7e15aa4a081a2c9f257f12f08ca032de2a6ddfbe
#define Network_Message_ClassName "%7e15aa4a081a2c9f257f12f08ca032de2a6ddfbe"
#define Network_Message_ClassNameShort "%7e15aa4a081a2c9f257f12f08ca032de2a6ddfbe"
#define Network_Message_TypeDefinitionIndex 16675

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%a44d4bf25dbac75679ea0e201e482698d6dae41b
#define Network_NetRead_ClassName "%a44d4bf25dbac75679ea0e201e482698d6dae41b"
#define Network_NetRead_ClassNameShort "%a44d4bf25dbac75679ea0e201e482698d6dae41b"
#define Network_NetRead_TypeDefinitionIndex 16665

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t stream = 0x30;
	}

	// obf name: ::%525f85eca86bfebbeaea072968092f1eeb3d1210
#define Network_NetWrite_ClassName "%525f85eca86bfebbeaea072968092f1eeb3d1210"
#define Network_NetWrite_ClassNameShort "%525f85eca86bfebbeaea072968092f1eeb3d1210"
#define Network_NetWrite_TypeDefinitionIndex 16641

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t stream = 0x50;

		// Functions
		constexpr const static size_t String = 0x5be91c0;
		constexpr const static size_t Send = 0x5be9700;
	}

#define LootPanel_TypeDefinitionIndex 3275

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x2187df0;
	}

#define UIInventory_TypeDefinitionIndex 2854

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x1d6fcc0;
	}

#define GrowableEntity_TypeDefinitionIndex 4331

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x2a0;
		constexpr const static size_t State = 0x2b0;
	}

#define PlantProperties_TypeDefinitionIndex 3195

	namespace PlantProperties {

		// Offsets
		constexpr const static size_t stages = 0x28;
	}

#define PlantProperties_Stage_TypeDefinitionIndex 3194

	namespace PlantProperties_Stage {

		// Offsets
		constexpr const static size_t resources = 0xc;
	}

#define Text_TypeDefinitionIndex 18292

	namespace Text {

		// Offsets
		constexpr const static size_t m_Text = 0xd8;
	}

#define TOD_Sky_TypeDefinitionIndex 8648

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
		constexpr const static size_t get_Instance = 0xc093f0;
	}

	// obf name: ::%26a1b4658693ea01bcfdb87f45c2fcaed616320a
#define TOD_Sky_Static_ClassName "TOD_Sky/%26a1b4658693ea01bcfdb87f45c2fcaed616320a"
#define TOD_Sky_Static_ClassNameShort "%26a1b4658693ea01bcfdb87f45c2fcaed616320a"
#define TOD_Sky_Static_TypeDefinitionIndex 8647

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0xc0;
	}

#define TOD_CycleParameters_TypeDefinitionIndex 8545

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xb830b0;
	}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 8561

	namespace TOD_AtmosphereParameters {

		// Offsets
		constexpr const static size_t RayleighMultiplier = 0x10;
	}

#define TOD_DayParameters_TypeDefinitionIndex 7822

	namespace TOD_DayParameters {

		// Offsets
		constexpr const static size_t SkyColor = 0x28;
	}

#define TOD_NightParameters_TypeDefinitionIndex 7023

	namespace TOD_NightParameters {

		// Offsets
		constexpr const static size_t MoonColor = 0x10;
		constexpr const static size_t CloudColor = 0x38;
		constexpr const static size_t AmbientColor = 0x48;
	}

#define TOD_StarParameters_TypeDefinitionIndex 8214

	namespace TOD_StarParameters {

		// Offsets
		constexpr const static size_t Size = 0x10;
		constexpr const static size_t Brightness = 0x14;
	}

#define TOD_CloudParameters_TypeDefinitionIndex 7378

	namespace TOD_CloudParameters {

		// Offsets
		constexpr const static size_t Brightness = 0x30;
	}

#define TOD_AmbientParameters_TypeDefinitionIndex 8570

	namespace TOD_AmbientParameters {

		// Offsets
		constexpr const static size_t Saturation = 0x14;
	}

#define UIHUD_TypeDefinitionIndex 3703

	namespace UIHUD {

		// Offsets
		constexpr const static size_t Hunger = 0x28;
	}

#define HudElement_TypeDefinitionIndex 3417

	namespace HudElement {

		// Offsets
		constexpr const static size_t lastValue = 0x30;
	}

#define UIBelt_TypeDefinitionIndex 5688

	namespace UIBelt {

		// Offsets
		constexpr const static size_t ItemIcons = 0x20;
	}

#define ItemModCompostable_TypeDefinitionIndex 2331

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

#define EnvironmentManager_TypeDefinitionIndex 3802

	namespace EnvironmentManager {

		// Functions
		constexpr const static size_t Get = 0x278a9d0;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%cb46ace68cea8be8e5ac6fbc6bdd691b378adf69/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex -1

	namespace Translate_Phrase {

		// Offsets
		constexpr const static size_t english = 0x18;
	}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 4708

	namespace ResourceDispenser_GatherPropertyEntry {

		// Offsets
		constexpr const static size_t gatherDamage = 0x10;
		constexpr const static size_t destroyFraction = 0x14;
		constexpr const static size_t conditionLost = 0x18;
	}

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 4709

	namespace ResourceDispenser_GatherProperties {

		// Offsets
		constexpr const static size_t Tree = 0x10;
		constexpr const static size_t Ore = 0x18;
		constexpr const static size_t Flesh = 0x20;
	}

#define UIChat_TypeDefinitionIndex 4628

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

	// obf name: ::%fa86da36c700d256afbc746d9af7d2c9040b6890
#define ListHashSet_ClassName "%fa86da36c700d256afbc746d9af7d2c9040b6890<UIChat>"
#define ListHashSet_ClassNameShort "%fa86da36c700d256afbc746d9af7d2c9040b6890"
#define ListHashSet_TypeDefinitionIndex -1

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
	}

#define PatrolHelicopter_TypeDefinitionIndex 5537

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x258;
		constexpr const static size_t weakspots = 0x3d8;
	}

#define Chainsaw_TypeDefinitionIndex 5760

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%f795cdba6ac744129a26780aed3379ed972fb32c
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%f795cdba6ac744129a26780aed3379ed972fb32c"
#define CameraUpdateHook_Static_ClassNameShort "%f795cdba6ac744129a26780aed3379ed972fb32c"
#define CameraUpdateHook_Static_TypeDefinitionIndex 3217

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x98;
	}

#define SteamClientWrapper_TypeDefinitionIndex 2829

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x1d45b10;
	}

	// obf name: ::%c6d66e410505daab1ceea8ef7f3f26f63a377cca
#define AimConeUtil_ClassName "%c6d66e410505daab1ceea8ef7f3f26f63a377cca"
#define AimConeUtil_ClassNameShort "%c6d66e410505daab1ceea8ef7f3f26f63a377cca"
#define AimConeUtil_TypeDefinitionIndex 2617

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x1b0ef70;
	}

	// obf name: ::%152a913677da75eb892223152eccb703fc3249ff
#define Buttons_ConButton_ClassName "%659834f619349e8650575d7bf4eaa38688094d63/%152a913677da75eb892223152eccb703fc3249ff"
#define Buttons_ConButton_ClassNameShort "%152a913677da75eb892223152eccb703fc3249ff"
#define Buttons_ConButton_TypeDefinitionIndex 3228

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%d30a614b55e682720bb675e09357a5ac239d0221
#define Buttons_Static_ClassName "%659834f619349e8650575d7bf4eaa38688094d63/%d30a614b55e682720bb675e09357a5ac239d0221"
#define Buttons_Static_ClassNameShort "%d30a614b55e682720bb675e09357a5ac239d0221"
#define Buttons_Static_TypeDefinitionIndex 3229

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xdb0;
		constexpr const static size_t Attack = 0x5c8;
		constexpr const static size_t Attack2 = 0x250;
		constexpr const static size_t Forward = 0x478;
		constexpr const static size_t Backward = 0xe38;
		constexpr const static size_t Right = 0x90;
		constexpr const static size_t Left = 0x78;
		constexpr const static size_t Sprint = 0xa98;

		// Functions
		constexpr const static size_t Pets_setter = 0x1075040;
	}

#define PlayerModel_TypeDefinitionIndex 778

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2e0;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

#define SkinnedMultiMesh_TypeDefinitionIndex 3076

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x40;
	}

#define BaseMountable_TypeDefinitionIndex 4895

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
	}

#define ProgressBar_TypeDefinitionIndex 1609

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x30;
		constexpr const static size_t timeCounter = 0x24;
	}

#define BowWeapon_TypeDefinitionIndex 3266

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

#define CrossbowWeapon_TypeDefinitionIndex 5825

	namespace CrossbowWeapon {

		// Offsets
	}

#define MiniCrossbow_TypeDefinitionIndex 5634

	namespace MiniCrossbow {

		// Offsets
	}

	// obf name: ::%68dffe831d01e82e4c0f92e5b808cc0570b5d034
#define ConVar_Admin_Static_ClassName "%d6172fc31c1f936a27fe4be08148db49fb15ee70/%68dffe831d01e82e4c0f92e5b808cc0570b5d034"
#define ConVar_Admin_Static_ClassNameShort "%68dffe831d01e82e4c0f92e5b808cc0570b5d034"
#define ConVar_Admin_Static_TypeDefinitionIndex 3286

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x150;

		// Functions
		constexpr const static size_t admintime_getter = 0x1038460;
		constexpr const static size_t admintime_setter = 0x1044be0;
	}

	// obf name: ::%b4ea6f80720ef38c0fa72dd30b21bab82b6eae4d
#define ConVar_Player_Static_ClassName "%02be9e597bf2649c5339e453b66b6022c2d90190/%b4ea6f80720ef38c0fa72dd30b21bab82b6eae4d"
#define ConVar_Player_Static_ClassNameShort "%b4ea6f80720ef38c0fa72dd30b21bab82b6eae4d"
#define ConVar_Player_Static_TypeDefinitionIndex 114

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0xc8;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x104d440;
		constexpr const static size_t clientTickRate_setter = 0x1052450;
	}

#define ColliderInfo_TypeDefinitionIndex 5800

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

#define CodeLock_TypeDefinitionIndex 913

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x210;
		constexpr const static size_t hasAuth = 0x211;
		constexpr const static size_t hasGuestAuth = 0x212;
	}

#define AutoTurret_TypeDefinitionIndex 6285

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x390;
		constexpr const static size_t lastYaw = 0x3a8;
		constexpr const static size_t muzzlePos = 0x3c8;
		constexpr const static size_t gun_yaw = 0x3e0;
		constexpr const static size_t gun_pitch = 0x3e8;
		constexpr const static size_t sightRange = 0x3f0;

		// Functions
		constexpr const static size_t IsAuthed = 0x4271610;
	}

#define Client_TypeDefinitionIndex 2577

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x1a38b50;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x1a74b20;
	}

#define BaseNetworkable_TypeDefinitionIndex 884

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x47d1db0;
		constexpr const static size_t Load_vtableoff = 0x608;
	}

	// obf name: ::%9da2dd3d8097b8c0783812f3b38f2c3a56afa594
#define ItemManager_Static_ClassName "%300a5f83dcfe04340320d9efe8aa3864c601739e/%9da2dd3d8097b8c0783812f3b38f2c3a56afa594"
#define ItemManager_Static_ClassNameShort "%9da2dd3d8097b8c0783812f3b38f2c3a56afa594"
#define ItemManager_Static_TypeDefinitionIndex 1875

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x18;
		constexpr const static size_t itemDictionary = 0x68;
		constexpr const static size_t itemDictionaryByName = 0x78;
	}

	// obf name: ::%e1b845cbf1255323db3535d4991ab742419a03e7
#define ConVar_Server_Static_ClassName "%3c279aeb460f3f053adb30d1ab9112ea7f77bbcb/%e1b845cbf1255323db3535d4991ab742419a03e7"
#define ConVar_Server_Static_ClassNameShort "%e1b845cbf1255323db3535d4991ab742419a03e7"
#define ConVar_Server_Static_TypeDefinitionIndex 2942

	namespace ConVar_Server_Static {

		// Offsets
	}

#define ServerAdminUGCEntry_TypeDefinitionIndex 6290

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x428e8d0;
	}

#define LoadingScreen_TypeDefinitionIndex 5750

	namespace LoadingScreen {

		// Offsets
		constexpr const static size_t panel = 0x20;
	}

#define MixerSnapshotManager_TypeDefinitionIndex 5735

	namespace MixerSnapshotManager {

		// Offsets
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

#define MapView_Static_ClassName "MapView/%93b9239b1ee51140364e9c0b943c8b1a69bec8c6"
#define MapView_Static_ClassNameShort "%93b9239b1ee51140364e9c0b943c8b1a69bec8c6"
#define MapView_TypeDefinitionIndex 1990

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x1485950;
	}

	// obf name: ::%6a3ae77f7d622c37784dc2349d441ae79b33417c
#define GamePhysics_ClassName "%6a3ae77f7d622c37784dc2349d441ae79b33417c"
#define GamePhysics_ClassNameShort "%6a3ae77f7d622c37784dc2349d441ae79b33417c"
#define GamePhysics_TypeDefinitionIndex 1334

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x4bb9000;
		constexpr const static size_t LineOfSightInternal = 0x4bd9500;
		constexpr const static size_t Verify = 0x4bd9ee0;
	}

#define DDraw_TypeDefinitionIndex 3836

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x27ea410;
		constexpr const static size_t Line = 0x27e1340;
	}

	// obf name: ::%b51e71b9c94845fa456d96692110baa3530f5e46
#define RaycastHitEx_ClassName "%b51e71b9c94845fa456d96692110baa3530f5e46"
#define RaycastHitEx_ClassNameShort "%b51e71b9c94845fa456d96692110baa3530f5e46"
#define RaycastHitEx_TypeDefinitionIndex 4441

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x2e299b0;
	}

	// obf name: ::%767b45037109bb3b957b32bdd5982ae148f2710f
#define OnParentDestroyingEx_ClassName "%767b45037109bb3b957b32bdd5982ae148f2710f"
#define OnParentDestroyingEx_ClassNameShort "%767b45037109bb3b957b32bdd5982ae148f2710f"
#define OnParentDestroyingEx_TypeDefinitionIndex 2212

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x1680170;
	}

	// obf name: ::%82aa5f592ff5d692247e5f6ee373c7d24a99931e
#define ConsoleNetwork_ClassName "%82aa5f592ff5d692247e5f6ee373c7d24a99931e"
#define ConsoleNetwork_ClassNameShort "%82aa5f592ff5d692247e5f6ee373c7d24a99931e"
#define ConsoleNetwork_TypeDefinitionIndex 4736

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x32cfcf0;
	}

#define ThrownWeapon_TypeDefinitionIndex 5497

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2d0;
	}

#define MapInterface_TypeDefinitionIndex 3805

	namespace MapInterface {

		// Offsets
		constexpr const static size_t scrollRectZoom = 0x30;
	}

#define ScrollRectZoom_TypeDefinitionIndex 2516

	namespace ScrollRectZoom {

		// Offsets
		constexpr const static size_t zoom = 0x28;
	}

#define MapView_TypeDefinitionIndex 1990

	namespace MapView {

		// Offsets
		constexpr const static size_t scrollRect = 0x30;
	}

#define StorageContainer_TypeDefinitionIndex 4597

	namespace StorageContainer {

		// Offsets
		constexpr const static size_t inventorySlots = 0x298;
	}

#define PlayerCorpse_TypeDefinitionIndex 2328

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2d0;
	}

#define TimedExplosive_TypeDefinitionIndex 4513

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%d22f1d5f9ac95d1e99093db565d3ac7ae19d3f30
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%d22f1d5f9ac95d1e99093db565d3ac7ae19d3f30"
#define SmokeGrenade_Static_ClassNameShort "%d22f1d5f9ac95d1e99093db565d3ac7ae19d3f30"
#define SmokeGrenade_Static_TypeDefinitionIndex 4780

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x0;
	}

#define SmokeGrenade_TypeDefinitionIndex 4781

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x250;
	}

#define GrenadeWeapon_TypeDefinitionIndex 680

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2e8;
	}

#define ViewmodelLower_TypeDefinitionIndex 2568

	namespace ViewmodelLower {

		// Offsets
		constexpr const static size_t lowerOnSprint = 0x20;
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t shouldLower = 0x28;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	// obf name: ::%9942eaf23a2e1c32437b568cda806895d19169d2
#define ConVar_Client_Static_ClassName "%c08d546c97244cf5b6e13e49a96cc3a6ce1c41ac/%9942eaf23a2e1c32437b568cda806895d19169d2"
#define ConVar_Client_Static_ClassNameShort "%9942eaf23a2e1c32437b568cda806895d19169d2"
#define ConVar_Client_Static_TypeDefinitionIndex 2793

	namespace ConVar_Client_Static {

		// Offsets
		constexpr const static size_t camlerp = 0x6f4;
		constexpr const static size_t camspeed = 0x494;
	}

#define SamSite_TypeDefinitionIndex 3910

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x388;
		constexpr const static size_t Flag_TargetMode = 0x3c4;
	}

#define ServerProjectile_TypeDefinitionIndex 2018

	namespace ServerProjectile {

		// Offsets
		constexpr const static size_t drag = 0x34;
		constexpr const static size_t gravityModifier = 0x38;
		constexpr const static size_t speed = 0x3c;
		constexpr const static size_t radius = 0x5c;
	}

#define UIFogOverlay_TypeDefinitionIndex 110

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t group = 0x20;
	}

#define FoliageGrid_TypeDefinitionIndex 5716

	namespace FoliageGrid {

		// Offsets
		constexpr const static size_t CellSize = 0x28;
	}

#define ItemModWearable_TypeDefinitionIndex 798

	namespace ItemModWearable {

		// Offsets
		constexpr const static size_t movementProperties = 0x48;
	}

#define ClothingMovementProperties_TypeDefinitionIndex 4782

	namespace ClothingMovementProperties {

		// Offsets
		constexpr const static size_t speedReduction = 0x18;
		constexpr const static size_t minSpeedReduction = 0x1c;
	}

#define GestureConfig_TypeDefinitionIndex 1274

	namespace GestureConfig {

		// Offsets
		constexpr const static size_t actionType = 0x90;
	}

#define RCMenu_TypeDefinitionIndex 2116

	namespace RCMenu {

		// Offsets
		constexpr const static size_t autoTurretFogDistance = 0x124;
	}

	// obf name: ::%99c8d1cf8adc0a6d06323933120db0780702dc9e
#define Facepunch_Network_Raknet_Client_ClassName "%99c8d1cf8adc0a6d06323933120db0780702dc9e"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%99c8d1cf8adc0a6d06323933120db0780702dc9e"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 19999

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5c95780;
		constexpr const static size_t IsConnected_vtableoff = 0x478;
	}

	// obf name: ::%53b09f28143f12ce17a63f1b87d2b2b5a4e3009a
#define EncryptedValue_ClassName "%53b09f28143f12ce17a63f1b87d2b2b5a4e3009a<System/Int32>"
#define EncryptedValue_ClassNameShort "%53b09f28143f12ce17a63f1b87d2b2b5a4e3009a"
#define EncryptedValue_TypeDefinitionIndex -1

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%1e606f37c27a8f05005fbdbd1b2a64bebdfcaf17
#define HiddenValue_ClassName "%1e606f37c27a8f05005fbdbd1b2a64bebdfcaf17<BaseNetworkable/%9cfb397778969cd38e5211b0b429ba16ff1cedf4>"
#define HiddenValue_ClassNameShort "%1e606f37c27a8f05005fbdbd1b2a64bebdfcaf17"
#define HiddenValue_TypeDefinitionIndex -1

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

#define SimplePrivilege___c__DisplayClass3_0_TypeDefinitionIndex 2085

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x155fe30;
	}

#define ItemModRFListener_TypeDefinitionIndex 1835

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x12bec10;
	}

#define UIFogOverlay_TypeDefinitionIndex 110

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x10;
	}

	// obf name: ::%99028e74c6036700d2c77f9fe0e3fdd38ed0c78f
#define BufferStream_ClassName "%99028e74c6036700d2c77f9fe0e3fdd38ed0c78f"
#define BufferStream_ClassNameShort "%99028e74c6036700d2c77f9fe0e3fdd38ed0c78f"
#define BufferStream_TypeDefinitionIndex 6740

	namespace BufferStream {
		constexpr const static size_t EnsureCapacity = 0x8b29630;
	}

#define FreeableLootContainer_TypeDefinitionIndex 3818

	namespace FreeableLootContainer {

		// Offsets
	}
}