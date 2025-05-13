#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x68234eeb;
		constexpr const static size_t gc_handles = 0xc057ba0;
		constexpr const static size_t il2cpp_resolve_icall = 0x68d060;
		constexpr const static size_t il2cpp_array_new = 0x68d080;
		constexpr const static size_t il2cpp_assembly_get_image = 0x15a330;
		constexpr const static size_t il2cpp_class_from_name = 0x68d1f0;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x68d500;
		constexpr const static size_t il2cpp_class_get_type = 0x68d5a0;
		constexpr const static size_t il2cpp_domain_get = 0x68db00;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x68db20;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x68e1e0;
		constexpr const static size_t il2cpp_gchandle_new = 0x68e190;
		constexpr const static size_t il2cpp_gchandle_free = 0x68e280;
		constexpr const static size_t il2cpp_method_get_name = 0x3830;
		constexpr const static size_t il2cpp_object_new = 0x68e940;
		constexpr const static size_t il2cpp_type_get_object = 0x68f130;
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
		constexpr const static size_t ctor = 0x9f87710;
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
		constexpr const static size_t ctor = 0x9f9f520;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

#define CommandBuffer_TypeDefinitionIndex 15107

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9fe0b70;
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
		constexpr const static size_t ctor = 0x9fc28e0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9fc2b30;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define GraphicsBuffer_TypeDefinitionIndex 14619

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f90310;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9f90040;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define Event_TypeDefinitionIndex 19730

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9ff59c0;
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

#define BaseNetworkable_TypeDefinitionIndex 546

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x50;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x48;
	}

	// obf name: ::%91dc5bac11c9cfe7126f42f343021ad4222836c5
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%91dc5bac11c9cfe7126f42f343021ad4222836c5"
#define BaseNetworkable_Static_ClassNameShort "%91dc5bac11c9cfe7126f42f343021ad4222836c5"
#define BaseNetworkable_Static_TypeDefinitionIndex 545

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x10;
	}

	// obf name: ::%b906b1bc0018fef1c41c09e98ff3167c55a16dfb
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%b906b1bc0018fef1c41c09e98ff3167c55a16dfb"
#define BaseNetworkable_EntityRealm_ClassNameShort "%b906b1bc0018fef1c41c09e98ff3167c55a16dfb"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 543

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x3aeadc0;
	}

	// obf name: ::%d040e43173ddc1a53d9cfe13a18e7e232005fa94
#define System_ListDictionary_ClassName "%d040e43173ddc1a53d9cfe13a18e7e232005fa94<%5a096ccd1f5dc3b1fd9bb181c4d78f6cb050260f,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%d040e43173ddc1a53d9cfe13a18e7e232005fa94"
#define System_ListDictionary_TypeDefinitionIndex -1

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x6e786d0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbdff390;
	}

	// obf name: ::%dd83c14c6807bb757a7109daf0eaa2fa3b70c3fc
#define System_BufferList_ClassName "%dd83c14c6807bb757a7109daf0eaa2fa3b70c3fc<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%dd83c14c6807bb757a7109daf0eaa2fa3b70c3fc"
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

#define Model_TypeDefinitionIndex 3852

	namespace Model {

		// Offsets
		constexpr const static size_t rootBone = 0x28;
		constexpr const static size_t headBone = 0x30;
		constexpr const static size_t boneTransforms = 0x50;
	}

#define BaseEntity_TypeDefinitionIndex 1869

	namespace BaseEntity {

		// Offsets
		constexpr const static size_t bounds = 0xa0;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t flags = 0xd0;
		constexpr const static size_t triggers = 0x128;
		constexpr const static size_t positionLerp = 0x80;

		// Functions
		constexpr const static size_t ServerRPC = 0x1159770;
		constexpr const static size_t FindBone = 0x1161ec0;
		constexpr const static size_t GetWorldVelocity = 0x11923b0;
		constexpr const static size_t GetParentVelocity = 0x117e1c0;
	}

	// obf name: ::%278079b0f24188dc12b5cea5ab9f7cf481c85bd6
#define PositionLerp_ClassName "%278079b0f24188dc12b5cea5ab9f7cf481c85bd6"
#define PositionLerp_ClassNameShort "%278079b0f24188dc12b5cea5ab9f7cf481c85bd6"
#define PositionLerp_TypeDefinitionIndex 1373

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x50;
	}

	// obf name: ::%b21ff5d6b558dc48dd54260c03b1f533b4bd8a08
#define Interpolator_ClassName "%b21ff5d6b558dc48dd54260c03b1f533b4bd8a08<%324ba7abc45e59ef9eb0dc4e1e64d7c5327d4b34>"
#define Interpolator_ClassNameShort "%b21ff5d6b558dc48dd54260c03b1f533b4bd8a08"
#define Interpolator_TypeDefinitionIndex -1

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

#define BaseCombatEntity_TypeDefinitionIndex 3980

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1c0;
		constexpr const static size_t lifestate = 0x234;
		constexpr const static size_t markAttackerHostile = 0x23a;
		constexpr const static size_t _health = 0x23c;
		constexpr const static size_t _maxHealth = 0x240;
		constexpr const static size_t lastNotifyFrame = 0x24c;
	}

#define SkeletonProperties_TypeDefinitionIndex 6177

	namespace SkeletonProperties {

		// Offsets
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 6175

	namespace SkeletonProperties_BoneProperty {

		// Offsets
		constexpr const static size_t name = 0x18;
		constexpr const static size_t area = 0x20;
	}

#define ItemDefinition_TypeDefinitionIndex 4002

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

#define RecoilProperties_TypeDefinitionIndex 2743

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

#define BaseProjectile_Magazine_TypeDefinitionIndex 4679

	namespace BaseProjectile_Magazine {

		// Offsets
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
		constexpr const static size_t ammoType = 0x20;
	}

#define AttackEntity_TypeDefinitionIndex 4450

	namespace AttackEntity {

		// Offsets
		constexpr const static size_t deployDelay = 0x230;
		constexpr const static size_t repeatDelay = 0x234;
		constexpr const static size_t animationDelay = 0x238;
		constexpr const static size_t noHeadshots = 0x286;
		constexpr const static size_t nextAttackTime = 0x288;
		constexpr const static size_t timeSinceDeploy = 0x2a0;

		// Functions
		constexpr const static size_t SpectatorNotifyTick = 0x2ee06f0;
		constexpr const static size_t StartAttackCooldown = 0x2ee03c0;
	}

#define BaseProjectile_TypeDefinitionIndex 4683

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
		constexpr const static size_t LaunchProjectile = 0x3173110;
		constexpr const static size_t LaunchProjectileClientSide = 0x3185d20;
		constexpr const static size_t ScaleRepeatDelay = 0x3168e20;
		constexpr const static size_t GetAimCone = 0x3184430;
		constexpr const static size_t GetAimCone_vtableoff = 0x3d68;
		constexpr const static size_t UpdateAmmoDisplay = 0x31753a0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3aa8;
	}

#define BaseLauncher_TypeDefinitionIndex 2193

	namespace BaseLauncher {

		// Offsets
	}

#define SpinUpWeapon_TypeDefinitionIndex 5923

	namespace SpinUpWeapon {

		// Offsets
	}

	// obf name: ::%fa42dbe91528c83573e71debe8566515dd822156
#define HitTest_ClassName "%fa42dbe91528c83573e71debe8566515dd822156"
#define HitTest_ClassNameShort "%fa42dbe91528c83573e71debe8566515dd822156"
#define HitTest_TypeDefinitionIndex 434

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x8c;
		constexpr const static size_t AttackRay = 0x4c;
		constexpr const static size_t RayHit = 0xb0;
		constexpr const static size_t damageProperties = 0x98;
		constexpr const static size_t gameObject = 0x80;
		constexpr const static size_t collider = 0x10;
		constexpr const static size_t ignoredTypes = 0x38;
		constexpr const static size_t HitTransform = 0x18;
		constexpr const static size_t HitPart = 0x78;
		constexpr const static size_t HitMaterial = 0x30;
		constexpr const static size_t DidHit = 0x88;
		constexpr const static size_t MaxDistance = 0x74;
		constexpr const static size_t HitPoint = 0x20;
		constexpr const static size_t HitNormal = 0x40;
		constexpr const static size_t HitEntity = 0x68;
		constexpr const static size_t ignoreEntity = 0xa0;
	}

	// obf name: ::%543a445941dce84cc92cf7fb3a313e5ce1346065
#define GameTrace_ClassName "%543a445941dce84cc92cf7fb3a313e5ce1346065"
#define GameTrace_ClassNameShort "%543a445941dce84cc92cf7fb3a313e5ce1346065"
#define GameTrace_TypeDefinitionIndex 5928

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x3eb57c0;
	}

#define BaseMelee_TypeDefinitionIndex 1564

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2c8;
		constexpr const static size_t maxDistance = 0x2e0;
		constexpr const static size_t attackRadius = 0x2e4;
		constexpr const static size_t blockSprintOnAttack = 0x2e9;
		constexpr const static size_t gathering = 0x318;
		constexpr const static size_t canThrowAsProjectile = 0x321;

		// Functions
		constexpr const static size_t ProcessAttack = 0xf41880;
		constexpr const static size_t DoThrow = 0xf391e0;
	}

#define FlintStrikeWeapon_TypeDefinitionIndex 3169

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3f0;
		constexpr const static size_t strikeRecoil = 0x3f8;
		constexpr const static size_t _didSparkThisFrame = 0x400;
	}

#define CompoundBowWeapon_TypeDefinitionIndex 131

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x408;
		constexpr const static size_t stringBonusVelocity = 0x414;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x48a1260;
	}

	// obf name: ::%b9f95126fcc8fe6b959e91e036e24a8c86bd54de
#define ItemContainer_ClassName "%b9f95126fcc8fe6b959e91e036e24a8c86bd54de"
#define ItemContainer_ClassNameShort "%b9f95126fcc8fe6b959e91e036e24a8c86bd54de"
#define ItemContainer_TypeDefinitionIndex 5744

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x20;
		constexpr const static size_t itemList = 0x38;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x3cccdd0;
		constexpr const static size_t GetSlot = 0x3cd15d0;
	}

#define PlayerLoot_TypeDefinitionIndex 561

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

#define PlayerInventory_TypeDefinitionIndex 764

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerBelt = 0x28;
		constexpr const static size_t containerWear = 0x30;
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x467b990;
		constexpr const static size_t FindItemsByItemID = 0x4686640;
	}

#define PlayerEyes_TypeDefinitionIndex 1976

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x12f3a70;
		constexpr const static size_t get_rotation = 0x1300b80;
		constexpr const static size_t set_rotation = 0x13083b0;
		constexpr const static size_t HeadForward = 0x1301dc0;
	}

	// obf name: ::%3178b4e2654dbe9c4a2d6bf2d6bd25bd08b4fbcc
#define PlayerEyes_Static_ClassName "PlayerEyes/%3178b4e2654dbe9c4a2d6bf2d6bd25bd08b4fbcc"
#define PlayerEyes_Static_ClassNameShort "%3178b4e2654dbe9c4a2d6bf2d6bd25bd08b4fbcc"
#define PlayerEyes_Static_TypeDefinitionIndex 1975

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xe4;
	}

	// obf name: ::%b581b96d1e5bddca14e6e4518eed6a3bf84571de
#define PlayerBelt_ClassName "%b581b96d1e5bddca14e6e4518eed6a3bf84571de"
#define PlayerBelt_ClassNameShort "%b581b96d1e5bddca14e6e4518eed6a3bf84571de"
#define PlayerBelt_TypeDefinitionIndex 74

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x3c52270;
		constexpr const static size_t GetActiveItem = 0x3c57f70;
	}

	// obf name: ::%28fea0482e2fe1e4b81a9fc078e42928a0594944
#define LocalPlayer_ClassName "%28fea0482e2fe1e4b81a9fc078e42928a0594944"
#define LocalPlayer_ClassNameShort "%28fea0482e2fe1e4b81a9fc078e42928a0594944"
#define LocalPlayer_TypeDefinitionIndex 3751

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x273ace0;
		constexpr const static size_t MoveItem = 0x272a0e0;
		constexpr const static size_t get_Entity = 0x27319e0;
	}

	// obf name: ::%dfb8f96fdef68e8fa974fed6b1cf7585c7584db7
#define LocalPlayer_Static_ClassName "%28fea0482e2fe1e4b81a9fc078e42928a0594944/%dfb8f96fdef68e8fa974fed6b1cf7585c7584db7"
#define LocalPlayer_Static_ClassNameShort "%dfb8f96fdef68e8fa974fed6b1cf7585c7584db7"
#define LocalPlayer_Static_TypeDefinitionIndex 3750

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x250;
	}

	// obf name: ::%eea681fc8a9471d2d5f27fdc7e3e085bca00edd9
#define BasePlayer_Static_ClassName "BasePlayer/%eea681fc8a9471d2d5f27fdc7e3e085bca00edd9"
#define BasePlayer_Static_ClassNameShort "%eea681fc8a9471d2d5f27fdc7e3e085bca00edd9"
#define BasePlayer_Static_TypeDefinitionIndex 3886

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xbb8;
	}

#define BasePlayer_TypeDefinitionIndex 3887

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x5b0;
		constexpr const static size_t input = 0x568;
		constexpr const static size_t movement = 0x588;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x280;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x478;
		constexpr const static size_t playerRigidbody = 0x4d0;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x268;
		constexpr const static size_t inventory = 0x3e0;
		constexpr const static size_t _displayName = 0x3f8;
		constexpr const static size_t _lookingAt = 0x650;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x4e8;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x278;
		constexpr const static size_t _lookingAtEntity = 0x2a8;
		constexpr const static size_t currentGesture = 0x470;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x29c0730;
		constexpr const static size_t Menu_AssistPlayer = 0x298fae0;
		constexpr const static size_t OnViewModeChanged = 0x28ce8a0;
		constexpr const static size_t ChatMessage = 0x29885c0;
		constexpr const static size_t IsOnGround = 0x28a6110;
		constexpr const static size_t GetSpeed = 0x2a156c0;
		constexpr const static size_t SendProjectileUpdate = 0x29ca800;
		constexpr const static size_t CanBuild = 0x2a07ad0;
		constexpr const static size_t GetMounted = 0x29d70b0;
		constexpr const static size_t GetHeldEntity = 0x29393e0;
		constexpr const static size_t get_inventory = 0x2960000;
		constexpr const static size_t get_eyes = 0x28ddf00;
		constexpr const static size_t SendClientTick = 0x2965660;
		constexpr const static size_t ClientInput = 0x29219a0;
		constexpr const static size_t ClientInput_vtableoff = 0x3728;
		constexpr const static size_t MaxHealth = 0x29e2f50;
		constexpr const static size_t MaxHealth_vtableoff = 0x1cc8;
	}

#define ScientistNPC_TypeDefinitionIndex 242

	namespace ScientistNPC {

		// Offsets
	}

#define TunnelDweller_TypeDefinitionIndex 3057

	namespace TunnelDweller {

		// Offsets
	}

#define UnderwaterDweller_TypeDefinitionIndex 2314

	namespace UnderwaterDweller {

		// Offsets
	}

#define ScarecrowNPC_TypeDefinitionIndex 2735

	namespace ScarecrowNPC {

		// Offsets
	}

#define GingerbreadNPC_TypeDefinitionIndex 1118

	namespace GingerbreadNPC {

		// Offsets
	}

#define BaseMovement_TypeDefinitionIndex 2581

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

#define PlayerWalkMovement_TypeDefinitionIndex 2882

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xd8;
		constexpr const static size_t ladder = 0xe8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x1ca38d0;
		constexpr const static size_t BlockSprint = 0x1c89190;
		constexpr const static size_t GroundCheck = 0x1ca2170;
		constexpr const static size_t ClientInput = 0x1cb8090;
		constexpr const static size_t ClientInput_vtableoff = 0x468;
		constexpr const static size_t DoFixedUpdate = 0x1cbe020;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x418;
		constexpr const static size_t FrameUpdate = 0x1cbff30;
		constexpr const static size_t FrameUpdate_vtableoff = 0x2a8;
	}

#define BuildingPrivlidge_TypeDefinitionIndex 1573

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x358;
		constexpr const static size_t cachedProtectedMinutes = 0x360;
	}

#define WorldItem_TypeDefinitionIndex 3831

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

#define HackableLockedCrate_TypeDefinitionIndex 6435

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x370;
		constexpr const static size_t hackSeconds = 0x380;
	}

#define ProjectileWeaponMod_TypeDefinitionIndex 3566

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

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 3563

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%0b09d876fdb9c221042bd45169611aee3ff5616a
#define ConsoleSystem_ClassName "%0b09d876fdb9c221042bd45169611aee3ff5616a"
#define ConsoleSystem_ClassNameShort "%0b09d876fdb9c221042bd45169611aee3ff5616a"
#define ConsoleSystem_TypeDefinitionIndex 20455

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5c11270;
	}

#define ConsoleSystem_Option_ClassName "%0b09d876fdb9c221042bd45169611aee3ff5616a/%865fe96a906133c1ba30b156759b062cd3f3a4c7"
#define ConsoleSystem_Option_ClassNameShort "%865fe96a906133c1ba30b156759b062cd3f3a4c7"
#define ConsoleSystem_Command_ClassName "%0b09d876fdb9c221042bd45169611aee3ff5616a/%90c4c37a385cec647d329f707067f7b5024df671"
#define ConsoleSystem_Command_ClassNameShort "%90c4c37a385cec647d329f707067f7b5024df671"
	// obf name: ::%e9882970f559433687aa711920525841e2483386
#define ConsoleSystem_Index_Static_ClassName "%0b09d876fdb9c221042bd45169611aee3ff5616a/%c630ad91d8be9a3329b512988aab2f27ee157dd0.%e9882970f559433687aa711920525841e2483386"
#define ConsoleSystem_Index_Static_ClassNameShort "%e9882970f559433687aa711920525841e2483386"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 20450

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x88;
	}

	// obf name: ::%ce503536913d66430b6d0897e3fd57aac66548be
#define ConsoleSystem_Arg_ClassName "%0b09d876fdb9c221042bd45169611aee3ff5616a/%ce503536913d66430b6d0897e3fd57aac66548be"
#define ConsoleSystem_Arg_ClassNameShort "%ce503536913d66430b6d0897e3fd57aac66548be"
// obf name: ::%8f9d6e085bfbfdca9081e8174537b5be6b3e6897
#define Facepunch_Network_SteamNetworking_ClassName "%8f9d6e085bfbfdca9081e8174537b5be6b3e6897"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%8f9d6e085bfbfdca9081e8174537b5be6b3e6897"
#define LootableCorpse_TypeDefinitionIndex 5071

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x288;
	}

#define DroppedItemContainer_TypeDefinitionIndex 2263

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

#define MainCamera_TypeDefinitionIndex 668

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x60;
		constexpr const static size_t mainCameraTransform = 0xb0;

		// Functions
		constexpr const static size_t Update = 0x4573c30;
		constexpr const static size_t Trace = 0x457a7c0;
	}

#define CameraMan_TypeDefinitionIndex 4489

	namespace CameraMan {

		// Offsets
	}

	// obf name: ::%08499d4d6ad208b7a65090c9e4dbf46dc1805907
#define PlayerTick_ClassName "%08499d4d6ad208b7a65090c9e4dbf46dc1805907"
#define PlayerTick_ClassNameShort "%08499d4d6ad208b7a65090c9e4dbf46dc1805907"
#define PlayerTick_TypeDefinitionIndex 6767

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x38;
		constexpr const static size_t modelState = 0x10;
		constexpr const static size_t activeItem = 0x40;
		constexpr const static size_t parentID = 0x50;
		constexpr const static size_t position = 0x1c;
		constexpr const static size_t eyePos = 0x28;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7e654b0;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x3d8;
	}

	// obf name: ::%36e6fd0d9536726c3464e2bd9cf43c380bda3c02
#define InputMessage_ClassName "%36e6fd0d9536726c3464e2bd9cf43c380bda3c02"
#define InputMessage_ClassNameShort "%36e6fd0d9536726c3464e2bd9cf43c380bda3c02"
#define InputMessage_TypeDefinitionIndex 6862

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x1c;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%689054bdda2cd5367a8b1aa242d98104ddbc61df
#define InputState_ClassName "%689054bdda2cd5367a8b1aa242d98104ddbc61df"
#define InputState_ClassNameShort "%689054bdda2cd5367a8b1aa242d98104ddbc61df"
#define InputState_TypeDefinitionIndex 3593

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x20;
		constexpr const static size_t previous = 0x18;
	}

#define PlayerInput_TypeDefinitionIndex 4807

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%fa0fc392f261fec384a9b981ee3004d52b8b8c02
#define ModelState_ClassName "%fa0fc392f261fec384a9b981ee3004d52b8b8c02"
#define ModelState_ClassNameShort "%fa0fc392f261fec384a9b981ee3004d52b8b8c02"
#define ModelState_TypeDefinitionIndex 6825

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x40;
		constexpr const static size_t waterLevel = 0x2c;
		constexpr const static size_t lookDir = 0x48;
	}

	// obf name: ::%c7d469fbb24ad5c85146bc620c0c73e36df50f27
#define Item_ClassName "%c7d469fbb24ad5c85146bc620c0c73e36df50f27"
#define Item_ClassNameShort "%c7d469fbb24ad5c85146bc620c0c73e36df50f27"
#define Item_TypeDefinitionIndex 3560

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x60;
		constexpr const static size_t uid = 0xc8;
		constexpr const static size_t _condition = 0x88;
		constexpr const static size_t _maxCondition = 0xb0;
		constexpr const static size_t amount = 0x28;
		constexpr const static size_t position = 0xd8;
		constexpr const static size_t parent = 0x10;
		constexpr const static size_t contents = 0x90;
		constexpr const static size_t heldEntity = 0x70;
		constexpr const static size_t worldEnt = 0x98;

		// Functions
		constexpr const static size_t get_iconSprite = 0x242d640;
	}

	// obf name: ::%fcc14f4a0d18d095bc77a1c3332542e7d6290a42
#define WaterLevel_ClassName "%fcc14f4a0d18d095bc77a1c3332542e7d6290a42"
#define WaterLevel_ClassNameShort "%fcc14f4a0d18d095bc77a1c3332542e7d6290a42"
#define WaterLevel_TypeDefinitionIndex 4780

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x32dd890;
		constexpr const static size_t GetWaterLevel = 0x32ee510;
	}

	// obf name: ::%ed4e1c7873770a8bfa5ce672bef6051a3cc631db
#define ConVar_Graphics_Static_ClassName "%56c8e4322e3d16651ebe7b5e7998d18277ce272a/%ed4e1c7873770a8bfa5ce672bef6051a3cc631db"
#define ConVar_Graphics_Static_ClassNameShort "%ed4e1c7873770a8bfa5ce672bef6051a3cc631db"
#define ConVar_Graphics_Static_TypeDefinitionIndex 6157

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x490;

		// Functions
		constexpr const static size_t _fov_getter = 0x255d8f0;
		constexpr const static size_t _fov_setter = 0x2557b70;
		constexpr const static size_t viewmodelcamera_getter = 0x2562290;
		constexpr const static size_t viewmodelcamera_setter = 0x254c550;
	}

#define BaseFishingRod_TypeDefinitionIndex 4970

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
		constexpr const static size_t UpdateLineRenderer = 0x34e8690;
		constexpr const static size_t EvaluateFishingPosition = 0x34f80f0;
	}

#define FishingBobber_TypeDefinitionIndex 6040

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

#define GameManifest_TypeDefinitionIndex 528

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x3943d70;
	}

	// obf name: ::%059a50a3e638fe5ad6a3ca310f5f2f64e8dafbd4
#define GameManager_ClassName "%059a50a3e638fe5ad6a3ca310f5f2f64e8dafbd4"
#define GameManager_ClassNameShort "%059a50a3e638fe5ad6a3ca310f5f2f64e8dafbd4"
#define GameManager_TypeDefinitionIndex 5202

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x10;

		// Functions
		constexpr const static size_t CreatePrefab = 0x370d990;
	}

	// obf name: ::%1d752af0747a44cca840ec0521efc6783fb187cf
#define GameManager_Static_ClassName "%059a50a3e638fe5ad6a3ca310f5f2f64e8dafbd4/%1d752af0747a44cca840ec0521efc6783fb187cf"
#define GameManager_Static_ClassNameShort "%1d752af0747a44cca840ec0521efc6783fb187cf"
#define GameManager_Static_TypeDefinitionIndex 5201

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x8;
	}

	// obf name: ::%92711da31a785de85e54349bfa39566b297a45d0
#define PrefabPoolCollection_ClassName "%92711da31a785de85e54349bfa39566b297a45d0"
#define PrefabPoolCollection_ClassNameShort "%92711da31a785de85e54349bfa39566b297a45d0"
#define PrefabPoolCollection_TypeDefinitionIndex 1464

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%5729b3f57dd928a78bd6e23bdb4f00b062794b1c
#define PrefabPool_ClassName "%5729b3f57dd928a78bd6e23bdb4f00b062794b1c"
#define PrefabPool_ClassNameShort "%5729b3f57dd928a78bd6e23bdb4f00b062794b1c"
#define PrefabPool_TypeDefinitionIndex 446

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x28;
	}

#define ItemModProjectile_TypeDefinitionIndex 5449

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

#define Projectile_TypeDefinitionIndex 2174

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
		constexpr const static size_t mod = 0x110;
		constexpr const static size_t hitTest = 0x108;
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
		constexpr const static size_t CalculateEffectScale = 0x14f7db0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2a8;
		constexpr const static size_t SetEffectScale = 0x1519ce0;
		constexpr const static size_t UpdateVelocity = 0x15124d0;
		constexpr const static size_t Retire = 0x14fa1d0;
		constexpr const static size_t DoHit = 0x150c280;
	}

#define CraftingQueue_TypeDefinitionIndex 278

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%96b41765ce1903de02bf8ccf4c6d59555355f484
#define CraftingQueue_Static_ClassName "CraftingQueue/%96b41765ce1903de02bf8ccf4c6d59555355f484"
#define CraftingQueue_Static_ClassNameShort "%96b41765ce1903de02bf8ccf4c6d59555355f484"
#define CraftingQueue_Static_TypeDefinitionIndex 277

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x48;
	}

#define CraftingQueueIcon_TypeDefinitionIndex 641

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%d5241c3dd167fbaa6c0a9e5802828cc0a626ef50
#define Planner_Static_ClassName "Planner/%d5241c3dd167fbaa6c0a9e5802828cc0a626ef50"
#define Planner_Static_ClassNameShort "%d5241c3dd167fbaa6c0a9e5802828cc0a626ef50"
#define Planner_Static_TypeDefinitionIndex 189

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x178;
	}

	// obf name: ::%36395a350513f437a5d44f3d03e0135d9dad8b3d
#define Planner_Guide_ClassName "Planner/%36395a350513f437a5d44f3d03e0135d9dad8b3d"
#define Planner_Guide_ClassNameShort "%36395a350513f437a5d44f3d03e0135d9dad8b3d"
#define Planner_Guide_TypeDefinitionIndex 185

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x30;
	}

#define Planner_TypeDefinitionIndex 190

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x258;
	}

#define Construction_TypeDefinitionIndex 3313

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x170;
	}

#define BuildingBlock_TypeDefinitionIndex 613

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2e0;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 6324

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t ownerItemUID = 0x210;
		constexpr const static size_t _punches = 0x1c0;
		constexpr const static size_t viewModel = 0x218;

		// Functions
		constexpr const static size_t OnDeploy = 0x436e2a0;
	}

	// obf name: ::%33cbc755103f4deb64a0c2f31cf93d431de813ad
#define PunchEntry_ClassName "HeldEntity/%33cbc755103f4deb64a0c2f31cf93d431de813ad"
#define PunchEntry_ClassNameShort "%33cbc755103f4deb64a0c2f31cf93d431de813ad"
#define PunchEntry_TypeDefinitionIndex 6322

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x28;
		constexpr const static size_t startTime = 0x2c;
		constexpr const static size_t amountAdded = 0x10;
		constexpr const static size_t amount = 0x1c;
	}

#define IronSights_TypeDefinitionIndex 5349

	namespace IronSights {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t ironsightsOverride = 0x68;
	}

#define IronSightOverride_TypeDefinitionIndex 5707

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

#define BaseViewModel_TypeDefinitionIndex 4569

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0x98;
		constexpr const static size_t model = 0xa8;
		constexpr const static size_t lower = 0x78;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x303e4a0;
	}

#define ViewModel_TypeDefinitionIndex 4392

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x2e60e10;
	}

#define MedicalTool_TypeDefinitionIndex 451

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

#define WaterBody_TypeDefinitionIndex 551

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	// obf name: ::%e1a09a4eaa4b984c1ca905c54eec4797b6fd6293
#define WaterSystem_Static_ClassName "WaterSystem/%e1a09a4eaa4b984c1ca905c54eec4797b6fd6293"
#define WaterSystem_Static_ClassNameShort "%e1a09a4eaa4b984c1ca905c54eec4797b6fd6293"
#define WaterSystem_Static_TypeDefinitionIndex 4565

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x198;
	}

#define WaterSystem_TypeDefinitionIndex 4566

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x2ff0d10;
	}

#define TerrainMeta_TypeDefinitionIndex 3218

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x170;
		constexpr const static size_t HeightMap = 0x670;
		constexpr const static size_t SplatMap = 0x528;
		constexpr const static size_t TopologyMap = 0x3b8;
		constexpr const static size_t Texturing = 0xc0;
	}

#define TerrainCollision_TypeDefinitionIndex 6102

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x0;
	}

#define TerrainHeightMap_TypeDefinitionIndex 1362

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x70;
	}

#define TerrainSplatMap_TypeDefinitionIndex 5200

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x70;
	}

#define TerrainTexturing_TypeDefinitionIndex 5557

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0xa8;
	}

	// obf name: ::%98a745b0df3ba793a9c4890d96ad9cb631f7e84e
#define World_Static_ClassName "%f4bc046ce4ad557c5efdf5580cc53d5504fb953f/%98a745b0df3ba793a9c4890d96ad9cb631f7e84e"
#define World_Static_ClassNameShort "%98a745b0df3ba793a9c4890d96ad9cb631f7e84e"
#define World_Static_TypeDefinitionIndex 681

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x204;
	}

#define ItemIcon_TypeDefinitionIndex 1426

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0xdbfd00;
	}

	// obf name: ::%e6695a1d1798e2f5ab5d6e12f06f3297eeaa1dfd
#define ItemIcon_Static_ClassName "ItemIcon/%e6695a1d1798e2f5ab5d6e12f06f3297eeaa1dfd"
#define ItemIcon_Static_ClassNameShort "%e6695a1d1798e2f5ab5d6e12f06f3297eeaa1dfd"
#define ItemIcon_Static_TypeDefinitionIndex 1425

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x48;
	}

	// obf name: ::%c13c72d01089192518699ebb110c84156a0ab097
#define Effect_ClassName "%c13c72d01089192518699ebb110c84156a0ab097"
#define Effect_ClassNameShort "%c13c72d01089192518699ebb110c84156a0ab097"
#define Effect_TypeDefinitionIndex 3372

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x70;
		constexpr const static size_t worldPos = 0x84;
	}

	// obf name: ::%749fb062e29ba5ee840c2232eace1da15d15de6d
#define EffectNetwork_ClassName "%749fb062e29ba5ee840c2232eace1da15d15de6d"
#define EffectNetwork_ClassNameShort "%749fb062e29ba5ee840c2232eace1da15d15de6d"
#define EffectNetwork_TypeDefinitionIndex 4644

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%bac918cca372bc5dc732eea2d08be3a98aeff77e
#define EffectNetwork_Static_ClassName "%749fb062e29ba5ee840c2232eace1da15d15de6d/%bac918cca372bc5dc732eea2d08be3a98aeff77e"
#define EffectNetwork_Static_ClassNameShort "%bac918cca372bc5dc732eea2d08be3a98aeff77e"
#define EffectNetwork_Static_TypeDefinitionIndex 4643

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x10;

		// Functions
		constexpr const static size_t cctor = 0x3144ee0;
	}

#define BuildingBlock_TypeDefinitionIndex 613

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x410c410;
		constexpr const static size_t HasUpgradePrivilege = 0x40f5ac0;
		constexpr const static size_t CanAffordUpgrade = 0x4111f70;
	}

	// obf name: ::%5ef5f606192dc36afc63c86cb282a7939e4e16cd
#define GameObjectEx_ClassName "%5ef5f606192dc36afc63c86cb282a7939e4e16cd"
#define GameObjectEx_ClassNameShort "%5ef5f606192dc36afc63c86cb282a7939e4e16cd"
#define GameObjectEx_TypeDefinitionIndex 1818

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x1141a90;
	}

#define UIDeathScreen_TypeDefinitionIndex 2690

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x1adf8b0;
	}

	// obf name: ::%752c9abdcf6b3b476de18f3e3d19a6179bc61ef1
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%752c9abdcf6b3b476de18f3e3d19a6179bc61ef1"
#define BaseScreenShake_Static_ClassNameShort "%752c9abdcf6b3b476de18f3e3d19a6179bc61ef1"
#define BaseScreenShake_Static_TypeDefinitionIndex 2031

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x40;
	}

#define FlashbangOverlay_TypeDefinitionIndex 2574

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x0;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%29c36ae87eb988745ae65e5f410572ab630504ff
#define StringPool_ClassName "%29c36ae87eb988745ae65e5f410572ab630504ff"
#define StringPool_ClassNameShort "%29c36ae87eb988745ae65e5f410572ab630504ff"
#define StringPool_TypeDefinitionIndex 1787

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xa0;

		// Functions
		constexpr const static size_t Get = 0x10e4a60;
	}

	// obf name: ::%732315c00a187b5a981f6559d6c08f4d9ca1a6e7
#define Network_Networkable_ClassName "%732315c00a187b5a981f6559d6c08f4d9ca1a6e7"
#define Network_Networkable_ClassNameShort "%732315c00a187b5a981f6559d6c08f4d9ca1a6e7"
#define Network_Networkable_TypeDefinitionIndex 16672

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x20;
	}

	// obf name: ::%dfeed9e7b475afed48f4fb4ceb10daf9eec55b8e
#define Network_Net_ClassName "%dfeed9e7b475afed48f4fb4ceb10daf9eec55b8e"
#define Network_Net_ClassNameShort "%dfeed9e7b475afed48f4fb4ceb10daf9eec55b8e"
#define Network_Net_TypeDefinitionIndex 9037

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x8;
	}

	// obf name: ::%ef768b304bade6e89893b236d3eb4fc97fcd98a9
#define Network_Client_ClassName "%ef768b304bade6e89893b236d3eb4fc97fcd98a9"
#define Network_Client_ClassNameShort "%ef768b304bade6e89893b236d3eb4fc97fcd98a9"
#define Network_Client_TypeDefinitionIndex 16642

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0x108;
		constexpr const static size_t ConnectedPort = 0x110;
		constexpr const static size_t ConnectedAddress = 0xe0;
		constexpr const static size_t ServerName = 0x100;
	}

	// obf name: ::%759465a4723b750e16fb7e043856baf96e3c7fe8
#define Network_BaseNetwork_ClassName "%759465a4723b750e16fb7e043856baf96e3c7fe8"
#define Network_BaseNetwork_ClassNameShort "%759465a4723b750e16fb7e043856baf96e3c7fe8"
#define Network_BaseNetwork_TypeDefinitionIndex 16704

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5ccf6a0;
	}

	// obf name: ::%62f6b349b8877d3a4b6f778f196bfb1b272e1e9a
#define Network_SendInfo_ClassName "%62f6b349b8877d3a4b6f778f196bfb1b272e1e9a"
#define Network_SendInfo_ClassNameShort "%62f6b349b8877d3a4b6f778f196bfb1b272e1e9a"
#define Network_SendInfo_TypeDefinitionIndex 16678

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%832cbe98eb8cf421de152692d47353f505c33658
#define Network_Message_ClassName "%832cbe98eb8cf421de152692d47353f505c33658"
#define Network_Message_ClassNameShort "%832cbe98eb8cf421de152692d47353f505c33658"
#define Network_Message_TypeDefinitionIndex 16670

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%ee83f247a6471ba4a2a7952b68e4c329fa3b53a3
#define Network_NetRead_ClassName "%ee83f247a6471ba4a2a7952b68e4c329fa3b53a3"
#define Network_NetRead_ClassNameShort "%ee83f247a6471ba4a2a7952b68e4c329fa3b53a3"
#define Network_NetRead_TypeDefinitionIndex 16698

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t stream = 0x30;
	}

	// obf name: ::%0bfa8b96c5518b91b98463d9e575d35af520b1a9
#define Network_NetWrite_ClassName "%0bfa8b96c5518b91b98463d9e575d35af520b1a9"
#define Network_NetWrite_ClassNameShort "%0bfa8b96c5518b91b98463d9e575d35af520b1a9"
#define Network_NetWrite_TypeDefinitionIndex 16640

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t stream = 0x40;

		// Functions
		constexpr const static size_t String = 0x5c7ed90;
		constexpr const static size_t Send = 0x5c7f570;
	}

#define LootPanel_TypeDefinitionIndex 1209

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x4afd7a0;
	}

#define UIInventory_TypeDefinitionIndex 38

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x1ccc350;
	}

#define GrowableEntity_TypeDefinitionIndex 5504

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x2a0;
		constexpr const static size_t State = 0x2b0;
	}

#define PlantProperties_TypeDefinitionIndex 12

	namespace PlantProperties {

		// Offsets
		constexpr const static size_t stages = 0x28;
	}

#define PlantProperties_Stage_TypeDefinitionIndex 11

	namespace PlantProperties_Stage {

		// Offsets
		constexpr const static size_t resources = 0xc;
	}

#define Text_TypeDefinitionIndex 18239

	namespace Text {

		// Offsets
		constexpr const static size_t m_Text = 0xd8;
	}

#define TOD_Sky_TypeDefinitionIndex 8238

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
		constexpr const static size_t get_Instance = 0xb15c70;
	}

	// obf name: ::%4b9aee5573219cbf234f773017733b0d81e6b4c4
#define TOD_Sky_Static_ClassName "TOD_Sky/%4b9aee5573219cbf234f773017733b0d81e6b4c4"
#define TOD_Sky_Static_ClassNameShort "%4b9aee5573219cbf234f773017733b0d81e6b4c4"
#define TOD_Sky_Static_TypeDefinitionIndex 8237

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x8;
	}

#define TOD_CycleParameters_TypeDefinitionIndex 7981

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x9f8380;
	}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 8379

	namespace TOD_AtmosphereParameters {

		// Offsets
		constexpr const static size_t RayleighMultiplier = 0x10;
	}

#define TOD_DayParameters_TypeDefinitionIndex 9035

	namespace TOD_DayParameters {

		// Offsets
		constexpr const static size_t SkyColor = 0x28;
	}

#define TOD_NightParameters_TypeDefinitionIndex 6983

	namespace TOD_NightParameters {

		// Offsets
		constexpr const static size_t MoonColor = 0x10;
		constexpr const static size_t CloudColor = 0x38;
		constexpr const static size_t AmbientColor = 0x48;
	}

#define TOD_StarParameters_TypeDefinitionIndex 7604

	namespace TOD_StarParameters {

		// Offsets
		constexpr const static size_t Size = 0x10;
		constexpr const static size_t Brightness = 0x14;
	}

#define TOD_CloudParameters_TypeDefinitionIndex 8032

	namespace TOD_CloudParameters {

		// Offsets
		constexpr const static size_t Brightness = 0x30;
	}

#define TOD_AmbientParameters_TypeDefinitionIndex 7289

	namespace TOD_AmbientParameters {

		// Offsets
		constexpr const static size_t Saturation = 0x14;
	}

#define UIHUD_TypeDefinitionIndex 1579

	namespace UIHUD {

		// Offsets
		constexpr const static size_t Hunger = 0x28;
	}

#define HudElement_TypeDefinitionIndex 4974

	namespace HudElement {

		// Offsets
		constexpr const static size_t lastValue = 0x30;
	}

#define UIBelt_TypeDefinitionIndex 2054

	namespace UIBelt {

		// Offsets
		constexpr const static size_t ItemIcons = 0x20;
	}

#define ItemModCompostable_TypeDefinitionIndex 3967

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

#define EnvironmentManager_TypeDefinitionIndex 4895

	namespace EnvironmentManager {

		// Functions
		constexpr const static size_t Get = 0x346d1c0;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%e07e58a1086dead2a7d1a4a2bdd9328148ab5a99/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex -1

	namespace Translate_Phrase {

		// Offsets
		constexpr const static size_t english = 0x18;
	}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 4559

	namespace ResourceDispenser_GatherPropertyEntry {

		// Offsets
		constexpr const static size_t gatherDamage = 0x10;
		constexpr const static size_t destroyFraction = 0x14;
		constexpr const static size_t conditionLost = 0x18;
	}

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 4560

	namespace ResourceDispenser_GatherProperties {

		// Offsets
		constexpr const static size_t Tree = 0x10;
		constexpr const static size_t Ore = 0x18;
		constexpr const static size_t Flesh = 0x20;
	}

#define UIChat_TypeDefinitionIndex 3658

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

	// obf name: ::%c15144b187a09815d7ad878d4ff6ad632d06f935
#define ListHashSet_ClassName "%c15144b187a09815d7ad878d4ff6ad632d06f935<UIChat>"
#define ListHashSet_ClassNameShort "%c15144b187a09815d7ad878d4ff6ad632d06f935"
#define ListHashSet_TypeDefinitionIndex -1

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x10;
	}

#define PatrolHelicopter_TypeDefinitionIndex 2673

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x258;
		constexpr const static size_t weakspots = 0x3d8;
	}

#define Chainsaw_TypeDefinitionIndex 6028

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%ed22e639d8e58a785bcd7afb66d50fabffd84bc8
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%ed22e639d8e58a785bcd7afb66d50fabffd84bc8"
#define CameraUpdateHook_Static_ClassNameShort "%ed22e639d8e58a785bcd7afb66d50fabffd84bc8"
#define CameraUpdateHook_Static_TypeDefinitionIndex 3805

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x20;
	}

#define SteamClientWrapper_TypeDefinitionIndex 3577

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x2478420;
	}

	// obf name: ::%6f68d6b93aeed9b8f449971c66cc2e31b4b713ef
#define AimConeUtil_ClassName "%6f68d6b93aeed9b8f449971c66cc2e31b4b713ef"
#define AimConeUtil_ClassNameShort "%6f68d6b93aeed9b8f449971c66cc2e31b4b713ef"
#define AimConeUtil_TypeDefinitionIndex 5893

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x3e661e0;
	}

	// obf name: ::%bc2336881fc6734e52b663fcdd8c399965730f13
#define Buttons_ConButton_ClassName "%c0fb4675edfd540bb1a48c36a6d0f0434e5589ba/%bc2336881fc6734e52b663fcdd8c399965730f13"
#define Buttons_ConButton_ClassNameShort "%bc2336881fc6734e52b663fcdd8c399965730f13"
#define Buttons_ConButton_TypeDefinitionIndex 487

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%b183afe2806a26a0231446ff373d14aeb39a1df3
#define Buttons_Static_ClassName "%c0fb4675edfd540bb1a48c36a6d0f0434e5589ba/%b183afe2806a26a0231446ff373d14aeb39a1df3"
#define Buttons_Static_ClassNameShort "%b183afe2806a26a0231446ff373d14aeb39a1df3"
#define Buttons_Static_TypeDefinitionIndex 488

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xaa8;
		constexpr const static size_t Attack = 0x200;
		constexpr const static size_t Attack2 = 0xf50;
		constexpr const static size_t Forward = 0xbb8;
		constexpr const static size_t Backward = 0x408;
		constexpr const static size_t Right = 0x528;
		constexpr const static size_t Left = 0x678;
		constexpr const static size_t Sprint = 0x5e0;

		// Functions
		constexpr const static size_t Pets_setter = 0x256b420;
	}

#define PlayerModel_TypeDefinitionIndex 1305

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x278;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

#define SkinnedMultiMesh_TypeDefinitionIndex 5271

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x40;
	}

#define BaseMountable_TypeDefinitionIndex 2004

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
	}

#define ProgressBar_TypeDefinitionIndex 3665

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x18;
		constexpr const static size_t timeCounter = 0x24;
	}

#define BowWeapon_TypeDefinitionIndex 2998

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

#define CrossbowWeapon_TypeDefinitionIndex 3517

	namespace CrossbowWeapon {

		// Offsets
	}

#define MiniCrossbow_TypeDefinitionIndex 338

	namespace MiniCrossbow {

		// Offsets
	}

	// obf name: ::%ae682c219d02578ba47c5b4d74d5f783d8664dab
#define ConVar_Admin_Static_ClassName "%844fb832d08ea87188afac059feffffe18b41690/%ae682c219d02578ba47c5b4d74d5f783d8664dab"
#define ConVar_Admin_Static_ClassNameShort "%ae682c219d02578ba47c5b4d74d5f783d8664dab"
#define ConVar_Admin_Static_TypeDefinitionIndex 5573

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x48;

		// Functions
		constexpr const static size_t admintime_getter = 0x2554320;
		constexpr const static size_t admintime_setter = 0x2554180;
	}

	// obf name: ::%198d2cf689d9a53aaddeb205b78afdac4df4e4b5
#define ConVar_Player_Static_ClassName "%e36d01d524396db156355f69467521ea27c9c460/%198d2cf689d9a53aaddeb205b78afdac4df4e4b5"
#define ConVar_Player_Static_ClassNameShort "%198d2cf689d9a53aaddeb205b78afdac4df4e4b5"
#define ConVar_Player_Static_TypeDefinitionIndex 5445

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0xc8;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x25461f0;
		constexpr const static size_t clientTickRate_setter = 0x254a090;
	}

#define ColliderInfo_TypeDefinitionIndex 734

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

#define CodeLock_TypeDefinitionIndex 2406

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x210;
		constexpr const static size_t hasAuth = 0x211;
		constexpr const static size_t hasGuestAuth = 0x212;
	}

#define AutoTurret_TypeDefinitionIndex 2838

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x340;
		constexpr const static size_t lastYaw = 0x3a8;
		constexpr const static size_t muzzlePos = 0x3c8;
		constexpr const static size_t gun_yaw = 0x3e0;
		constexpr const static size_t gun_pitch = 0x3e8;
		constexpr const static size_t sightRange = 0x3f0;

		// Functions
		constexpr const static size_t IsAuthed = 0x1c09980;
	}

#define Client_TypeDefinitionIndex 5701

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x3bf0e50;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x3c03bd0;
	}

#define BaseNetworkable_TypeDefinitionIndex 546

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x3ae5280;
		constexpr const static size_t Load_vtableoff = 0x648;
	}

	// obf name: ::%fa0535eb3939098525ad3d011d916420b1cfc7fb
#define ItemManager_Static_ClassName "%02ed611baad97aae4573a5c139d3b1d0ee2f33a1/%fa0535eb3939098525ad3d011d916420b1cfc7fb"
#define ItemManager_Static_ClassNameShort "%fa0535eb3939098525ad3d011d916420b1cfc7fb"
#define ItemManager_Static_TypeDefinitionIndex 2680

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xe0;
		constexpr const static size_t itemDictionary = 0x148;
		constexpr const static size_t itemDictionaryByName = 0x80;
	}

	// obf name: ::%01710a6ead35dc760ef6b2d63461ac9e3290ace2
#define ConVar_Server_Static_ClassName "%f3b215037e2ef19ff6ae4cc5cefe5d916c314b06/%01710a6ead35dc760ef6b2d63461ac9e3290ace2"
#define ConVar_Server_Static_ClassNameShort "%01710a6ead35dc760ef6b2d63461ac9e3290ace2"
#define ConVar_Server_Static_TypeDefinitionIndex 1924

	namespace ConVar_Server_Static {

		// Offsets
	}

#define ServerAdminUGCEntry_TypeDefinitionIndex 5639

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x3b80dc0;
	}

#define LoadingScreen_TypeDefinitionIndex 2108

	namespace LoadingScreen {

		// Offsets
		constexpr const static size_t panel = 0x20;
	}

#define MixerSnapshotManager_TypeDefinitionIndex 2728

	namespace MixerSnapshotManager {

		// Offsets
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

#define MapView_Static_ClassName "MapView/%4a159a49126bc8432da597c6741a6e2aa8711160"
#define MapView_Static_ClassNameShort "%4a159a49126bc8432da597c6741a6e2aa8711160"
#define MapView_TypeDefinitionIndex 96

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x45c3f90;
	}

	// obf name: ::%c0c00b426d8c31a29a6939b461e830b4d557177a
#define GamePhysics_ClassName "%c0c00b426d8c31a29a6939b461e830b4d557177a"
#define GamePhysics_ClassNameShort "%c0c00b426d8c31a29a6939b461e830b4d557177a"
#define GamePhysics_TypeDefinitionIndex 2297

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x16b8150;
		constexpr const static size_t LineOfSightInternal = 0x16e0f60;
		constexpr const static size_t Verify = 0x16ce710;
	}

#define DDraw_TypeDefinitionIndex 2960

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x1db3050;
		constexpr const static size_t Line = 0x1db87c0;
	}

	// obf name: ::%dcefdd887aa1e4304eaa14763b83bc41ce376247
#define RaycastHitEx_ClassName "%dcefdd887aa1e4304eaa14763b83bc41ce376247"
#define RaycastHitEx_ClassNameShort "%dcefdd887aa1e4304eaa14763b83bc41ce376247"
#define RaycastHitEx_TypeDefinitionIndex 5691

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x3bd7e70;
	}

	// obf name: ::%8ac1aa634bc839dd36387f9ebbb1f4ec71f0b63e
#define OnParentDestroyingEx_ClassName "%8ac1aa634bc839dd36387f9ebbb1f4ec71f0b63e"
#define OnParentDestroyingEx_ClassNameShort "%8ac1aa634bc839dd36387f9ebbb1f4ec71f0b63e"
#define OnParentDestroyingEx_TypeDefinitionIndex 2045

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x13c1f00;
	}

	// obf name: ::%5c5c0184816ae432e7aa2c28b37365c77cc091e5
#define ConsoleNetwork_ClassName "%5c5c0184816ae432e7aa2c28b37365c77cc091e5"
#define ConsoleNetwork_ClassNameShort "%5c5c0184816ae432e7aa2c28b37365c77cc091e5"
#define ConsoleNetwork_TypeDefinitionIndex 926

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x47f54d0;
	}

#define ThrownWeapon_TypeDefinitionIndex 3067

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2d0;
	}

#define MapInterface_TypeDefinitionIndex 2255

	namespace MapInterface {

		// Offsets
		constexpr const static size_t scrollRectZoom = 0x30;
	}

#define ScrollRectZoom_TypeDefinitionIndex 4596

	namespace ScrollRectZoom {

		// Offsets
		constexpr const static size_t zoom = 0x28;
	}

#define MapView_TypeDefinitionIndex 96

	namespace MapView {

		// Offsets
		constexpr const static size_t scrollRect = 0x30;
	}

#define StorageContainer_TypeDefinitionIndex 3111

	namespace StorageContainer {

		// Offsets
		constexpr const static size_t inventorySlots = 0x298;
	}

#define PlayerCorpse_TypeDefinitionIndex 4118

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2d0;
	}

#define TimedExplosive_TypeDefinitionIndex 2497

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%c2022213aefde292f1902cf932b407c059c1b180
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%c2022213aefde292f1902cf932b407c059c1b180"
#define SmokeGrenade_Static_ClassNameShort "%c2022213aefde292f1902cf932b407c059c1b180"
#define SmokeGrenade_Static_TypeDefinitionIndex 3187

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x0;
	}

#define SmokeGrenade_TypeDefinitionIndex 3188

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x250;
	}

#define GrenadeWeapon_TypeDefinitionIndex 3504

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2e8;
	}

#define ViewmodelLower_TypeDefinitionIndex 5452

	namespace ViewmodelLower {

		// Offsets
		constexpr const static size_t lowerOnSprint = 0x20;
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t shouldLower = 0x28;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	// obf name: ::%9bf3cc0308096c7c05d741a52ef7a36d9fa762a0
#define ConVar_Client_Static_ClassName "%ed881147b2e038619f76146635e5859b428c01e7/%9bf3cc0308096c7c05d741a52ef7a36d9fa762a0"
#define ConVar_Client_Static_ClassNameShort "%9bf3cc0308096c7c05d741a52ef7a36d9fa762a0"
#define ConVar_Client_Static_TypeDefinitionIndex 3861

	namespace ConVar_Client_Static {

		// Offsets
		constexpr const static size_t camlerp = 0x28;
		constexpr const static size_t camspeed = 0x4a0;
	}

#define SamSite_TypeDefinitionIndex 213

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x388;
		constexpr const static size_t Flag_TargetMode = 0x3c4;
	}

#define ServerProjectile_TypeDefinitionIndex 822

	namespace ServerProjectile {

		// Offsets
		constexpr const static size_t drag = 0x34;
		constexpr const static size_t gravityModifier = 0x38;
		constexpr const static size_t speed = 0x3c;
		constexpr const static size_t radius = 0x5c;
	}

#define UIFogOverlay_TypeDefinitionIndex 1944

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t group = 0x20;
	}

#define FoliageGrid_TypeDefinitionIndex 6308

	namespace FoliageGrid {

		// Offsets
		constexpr const static size_t CellSize = 0x28;
	}

#define ItemModWearable_TypeDefinitionIndex 57

	namespace ItemModWearable {

		// Offsets
		constexpr const static size_t movementProperties = 0x48;
	}

#define ClothingMovementProperties_TypeDefinitionIndex 1370

	namespace ClothingMovementProperties {

		// Offsets
		constexpr const static size_t speedReduction = 0x18;
		constexpr const static size_t minSpeedReduction = 0x1c;
	}

#define GestureConfig_TypeDefinitionIndex 3236

	namespace GestureConfig {

		// Offsets
		constexpr const static size_t actionType = 0x90;
	}

#define RCMenu_TypeDefinitionIndex 5176

	namespace RCMenu {

		// Offsets
		constexpr const static size_t autoTurretFogDistance = 0x124;
	}

	// obf name: ::%1fe19af0987e8137b0f2358bc63f5abde264daf1
#define Facepunch_Network_Raknet_Client_ClassName "%1fe19af0987e8137b0f2358bc63f5abde264daf1"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%1fe19af0987e8137b0f2358bc63f5abde264daf1"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 19852

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5d37320;
		constexpr const static size_t IsConnected_vtableoff = 0x1e8;
	}

	// obf name: ::%c844dfefe573f8314c2064536a89b664504a7b7b
#define EncryptedValue_ClassName "%c844dfefe573f8314c2064536a89b664504a7b7b<System/Int32>"
#define EncryptedValue_ClassNameShort "%c844dfefe573f8314c2064536a89b664504a7b7b"
#define EncryptedValue_TypeDefinitionIndex -1

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%18a2afb57fab2f61fe26d0665cf1d7c43cab65c5
#define HiddenValue_ClassName "%18a2afb57fab2f61fe26d0665cf1d7c43cab65c5<BaseNetworkable/%b906b1bc0018fef1c41c09e98ff3167c55a16dfb>"
#define HiddenValue_ClassNameShort "%18a2afb57fab2f61fe26d0665cf1d7c43cab65c5"
#define HiddenValue_TypeDefinitionIndex -1

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

#define SimplePrivilege___c__DisplayClass3_0_TypeDefinitionIndex 160

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x4b6e130;
	}

#define ItemModRFListener_TypeDefinitionIndex 1937

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x1299a10;
	}

#define UIFogOverlay_TypeDefinitionIndex 1944

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
	}

	// obf name: ::%141f43f2bfb2eb344be711154e2113ca80cafdc2
#define BufferStream_ClassName "%141f43f2bfb2eb344be711154e2113ca80cafdc2"
#define BufferStream_ClassNameShort "%141f43f2bfb2eb344be711154e2113ca80cafdc2"
#define BufferStream_TypeDefinitionIndex 6805

	namespace BufferStream {
		constexpr const static size_t EnsureCapacity = 0x7fc8d70;
	}

#define FreeableLootContainer_TypeDefinitionIndex 6026

	namespace FreeableLootContainer {

		// Offsets
	}

	// obf name: ::%c4ba62128c7c5661c0d2faddd92acb2a6d1df1ef
#define ProtoBuf_ProjectileShoot_ClassName "%c4ba62128c7c5661c0d2faddd92acb2a6d1df1ef"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%c4ba62128c7c5661c0d2faddd92acb2a6d1df1ef"
#define ProtoBuf_ProjectileShoot_TypeDefinitionIndex 6814

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x10;
	}

	// obf name: ::%d3e7752233e8d6daf7aab474b5f4a3e557263f06
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%c4ba62128c7c5661c0d2faddd92acb2a6d1df1ef/%d3e7752233e8d6daf7aab474b5f4a3e557263f06"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%d3e7752233e8d6daf7aab474b5f4a3e557263f06"
#define ProtoBuf_ProjectileShoot_Projectile_TypeDefinitionIndex 6813

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x1c;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x10;
		constexpr const static size_t seed = 0x24;
	}

	// obf name: ::%f9f2d19cfb534e6e3464043b8c7a5a35cac6b34f
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%f9f2d19cfb534e6e3464043b8c7a5a35cac6b34f"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%f9f2d19cfb534e6e3464043b8c7a5a35cac6b34f"
#define ProtoBuf_PlayerProjectileUpdate_TypeDefinitionIndex 6598

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x28;
		constexpr const static size_t curPosition = 0x18;
		constexpr const static size_t curVelocity = 0x2c;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t ShouldPool = 0x14;

		// Functions
		constexpr const static size_t Dispose = 0x889e230;
	}

	// obf name: ::%d4e4f64b619fa98cd35eddd27118be77196e16f5
#define ProtoBuf_PlayerProjectileAttack_ClassName "%d4e4f64b619fa98cd35eddd27118be77196e16f5"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%d4e4f64b619fa98cd35eddd27118be77196e16f5"
#define ProtoBuf_PlayerProjectileAttack_TypeDefinitionIndex 6735

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x28;
		constexpr const static size_t hitDistance = 0x1c;
		constexpr const static size_t travelTime = 0x14;
		constexpr const static size_t playerAttack = 0x20;
	}

	// obf name: ::%baf4a2955f246ef583dd893e2a2961a78f28e75f
#define ProtoBuf_PlayerAttack_ClassName "%baf4a2955f246ef583dd893e2a2961a78f28e75f"
#define ProtoBuf_PlayerAttack_ClassNameShort "%baf4a2955f246ef583dd893e2a2961a78f28e75f"
#define ProtoBuf_PlayerAttack_TypeDefinitionIndex 6646

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%4348c36bc99a9592166d8f5c2e3e81dcff82d237
#define ProtoBuf_Attack_ClassName "%4348c36bc99a9592166d8f5c2e3e81dcff82d237"
#define ProtoBuf_Attack_ClassNameShort "%4348c36bc99a9592166d8f5c2e3e81dcff82d237"
#define ProtoBuf_Attack_TypeDefinitionIndex 6806

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x1c;
		constexpr const static size_t pointEnd = 0x38;
		constexpr const static size_t hitID = 0x70;
		constexpr const static size_t hitBone = 0x34;
		constexpr const static size_t hitNormalLocal = 0x60;
		constexpr const static size_t hitPositionLocal = 0x4c;
		constexpr const static size_t hitNormalWorld = 0x78;
		constexpr const static size_t hitPositionWorld = 0x28;
		constexpr const static size_t hitPartID = 0x44;
		constexpr const static size_t hitMaterialID = 0x18;
		constexpr const static size_t srcParentID = 0x10;
		constexpr const static size_t dstParentID = 0x58;
	}
}