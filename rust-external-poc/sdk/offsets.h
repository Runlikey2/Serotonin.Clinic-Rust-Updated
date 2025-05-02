#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x6814b1fa;
		constexpr const static size_t gc_handles = 0xbfeedd0;
		constexpr const static size_t il2cpp_resolve_icall = 0x6a22f0;
		constexpr const static size_t il2cpp_array_new = 0x6a2310;
		constexpr const static size_t il2cpp_assembly_get_image = 0x18d680;
		constexpr const static size_t il2cpp_class_from_name = 0x6a2480;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x6a2790;
		constexpr const static size_t il2cpp_class_get_type = 0x6a2830;
		constexpr const static size_t il2cpp_domain_get = 0x6a2d90;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x6a2db0;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x6a3470;
		constexpr const static size_t il2cpp_gchandle_new = 0x6a3420;
		constexpr const static size_t il2cpp_gchandle_free = 0x6a3510;
		constexpr const static size_t il2cpp_method_get_name = 0x2ff0;
		constexpr const static size_t il2cpp_object_new = 0x6a3bd0;
		constexpr const static size_t il2cpp_type_get_object = 0x6a43c0;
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
		constexpr const static size_t ctor = 0x9f35690;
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
		constexpr const static size_t ctor = 0x9f4d5f0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f8e940;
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
		constexpr const static size_t ctor = 0x9f70a20;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9f70c70;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f3e510;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9f3e270;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9fa3540;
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

	// obf name: ::%69c0622bd87b8b4f5353348eef4cf22ba31363db
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%69c0622bd87b8b4f5353348eef4cf22ba31363db"
#define BaseNetworkable_Static_ClassNameShort "%69c0622bd87b8b4f5353348eef4cf22ba31363db"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x8;
	}

	// obf name: ::%dedd05a1553e81db64fe491e16f1d34bffbd6e49
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%dedd05a1553e81db64fe491e16f1d34bffbd6e49"
#define BaseNetworkable_EntityRealm_ClassNameShort "%dedd05a1553e81db64fe491e16f1d34bffbd6e49"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x1af4db0;
	}

	// obf name: ::%f279d239d8b87b8f4acec4316938e4d179c0cc51
#define System_ListDictionary_ClassName "%f279d239d8b87b8f4acec4316938e4d179c0cc51<%b1879ca92f38f51a36ee53aea724302a6c63b669,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%f279d239d8b87b8f4acec4316938e4d179c0cc51"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x10;

		// Functions
		constexpr const static size_t TryGetValue = 0x6e4e880;
		constexpr const static size_t TryGetValue_methodinfo = 0xbd77c98;
	}

	// obf name: ::%d9945dbb44bc076b8a6b4d316042d1a5a613e6b6
#define System_BufferList_ClassName "%d9945dbb44bc076b8a6b4d316042d1a5a613e6b6<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%d9945dbb44bc076b8a6b4d316042d1a5a613e6b6"

	namespace System_BufferList {

		// Offsets
		constexpr const static size_t count = 0x10;
		constexpr const static size_t buffer = 0x18;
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
		constexpr const static size_t triggers = 0x128;
		constexpr const static size_t positionLerp = 0xe0;

		// Functions
		constexpr const static size_t ServerRPC = 0x4205630;
		constexpr const static size_t FindBone = 0x41d9410;
		constexpr const static size_t GetWorldVelocity = 0x41eb9d0;
		constexpr const static size_t GetParentVelocity = 0x41c58f0;
	}

	// obf name: ::%65acddac3a5ec0e5ceaaa65f84d76a2037910090
#define PositionLerp_ClassName "%65acddac3a5ec0e5ceaaa65f84d76a2037910090"
#define PositionLerp_ClassNameShort "%65acddac3a5ec0e5ceaaa65f84d76a2037910090"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x38;
	}

	// obf name: ::%2529e83aadc08a8f1ed104b60e1a79dcc1cad7f7
#define Interpolator_ClassName "%2529e83aadc08a8f1ed104b60e1a79dcc1cad7f7<%c17426d66493bf430d0f12c4a7955ccc4a6fcaaa>"
#define Interpolator_ClassNameShort "%2529e83aadc08a8f1ed104b60e1a79dcc1cad7f7"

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
		constexpr const static size_t SpectatorNotifyTick = 0x4bf4620;
		constexpr const static size_t StartAttackCooldown = 0x4bf7630;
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
		constexpr const static size_t LaunchProjectile = 0x2f4f220;
		constexpr const static size_t LaunchProjectileClientSide = 0x2f6c580;
		constexpr const static size_t ScaleRepeatDelay = 0x2f65740;
		constexpr const static size_t GetAimCone = 0x2f73d10;
		constexpr const static size_t GetAimCone_vtableoff = 0x3f08;
		constexpr const static size_t UpdateAmmoDisplay = 0x2f58a80;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3b68;
	}

	// obf name: ::%1fd00bd2b2944c5c62233d37d56334da3e5f09de
#define HitTest_ClassName "%1fd00bd2b2944c5c62233d37d56334da3e5f09de"
#define HitTest_ClassNameShort "%1fd00bd2b2944c5c62233d37d56334da3e5f09de"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xcc;
		constexpr const static size_t AttackRay = 0x44;
		constexpr const static size_t RayHit = 0x68;
		constexpr const static size_t damageProperties = 0xc0;
		constexpr const static size_t gameObject = 0x98;
		constexpr const static size_t collider = 0xd0;
		constexpr const static size_t ignoredTypes = 0x20;
		constexpr const static size_t HitTransform = 0x60;
		constexpr const static size_t HitPart = 0xc8;
		constexpr const static size_t HitMaterial = 0xb0;
		constexpr const static size_t DidHit = 0xa0;
		constexpr const static size_t MaxDistance = 0x5c;
		constexpr const static size_t HitPoint = 0x10;
		constexpr const static size_t HitNormal = 0x2c;
		constexpr const static size_t ignoreEntity = 0x38;
		constexpr const static size_t HitEntity = 0xa8;
	}

	// obf name: ::%48244d48658d82ef0bde541b0d0cd552fb5a1d8b
#define GameTrace_ClassName "%48244d48658d82ef0bde541b0d0cd552fb5a1d8b"
#define GameTrace_ClassNameShort "%48244d48658d82ef0bde541b0d0cd552fb5a1d8b"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x26e8900;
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
		constexpr const static size_t ProcessAttack = 0x2125920;
		constexpr const static size_t DoThrow = 0x2124810;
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
		constexpr const static size_t GetStringBonusScale = 0x241e630;
	}

	// obf name: ::%bef803c0d4057f63f05740cdf62aac99d278f4f3
#define ItemContainer_ClassName "%bef803c0d4057f63f05740cdf62aac99d278f4f3"
#define ItemContainer_ClassNameShort "%bef803c0d4057f63f05740cdf62aac99d278f4f3"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x20;
		constexpr const static size_t itemList = 0x68;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x201e470;
		constexpr const static size_t GetSlot = 0x200a3d0;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x30;
		constexpr const static size_t containerWear = 0x58;
		constexpr const static size_t containerBelt = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x15e9f50;
		constexpr const static size_t FindItemsByItemID = 0x15f52e0;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x1ff6410;
		constexpr const static size_t get_rotation = 0x1fd7560;
		constexpr const static size_t set_rotation = 0x1ff1ca0;
		constexpr const static size_t HeadForward = 0x1fe1a80;
	}

	// obf name: ::%eed58f93d3999c4870b8274035764dd34a1dbaf0
#define PlayerEyes_Static_ClassName "PlayerEyes/%eed58f93d3999c4870b8274035764dd34a1dbaf0"
#define PlayerEyes_Static_ClassNameShort "%eed58f93d3999c4870b8274035764dd34a1dbaf0"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x19c;
	}

	// obf name: ::%3a879d6d3794ad109a35983f2bbd177462ba1bd6
#define PlayerBelt_ClassName "%3a879d6d3794ad109a35983f2bbd177462ba1bd6"
#define PlayerBelt_ClassNameShort "%3a879d6d3794ad109a35983f2bbd177462ba1bd6"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x3be6760;
		constexpr const static size_t GetActiveItem = 0x3bec1d0;
	}

	// obf name: ::%1f06c76c323c4d0d4c9774d4e533c90cae2c83aa
#define LocalPlayer_ClassName "%1f06c76c323c4d0d4c9774d4e533c90cae2c83aa"
#define LocalPlayer_ClassNameShort "%1f06c76c323c4d0d4c9774d4e533c90cae2c83aa"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x3d1fe40;
		constexpr const static size_t MoveItem = 0x3d071a0;
		constexpr const static size_t get_Entity = 0x3d176b0;
	}

	// obf name: ::%4bd5bf5bc7124f381bd92174a28bcabd93536853
#define LocalPlayer_Static_ClassName "%1f06c76c323c4d0d4c9774d4e533c90cae2c83aa/%4bd5bf5bc7124f381bd92174a28bcabd93536853"
#define LocalPlayer_Static_ClassNameShort "%4bd5bf5bc7124f381bd92174a28bcabd93536853"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x10;
	}

	// obf name: ::%3a5b1ebfca2a7c9c3f946d2e34ab0fe44ede598b
#define BasePlayer_Static_ClassName "BasePlayer/%3a5b1ebfca2a7c9c3f946d2e34ab0fe44ede598b"
#define BasePlayer_Static_ClassNameShort "%3a5b1ebfca2a7c9c3f946d2e34ab0fe44ede598b"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xbd0;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x2f8;
		constexpr const static size_t input = 0x338;
		constexpr const static size_t movement = 0x3a0;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x560;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x520;
		constexpr const static size_t playerRigidbody = 0x578;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x440;
		constexpr const static size_t inventory = 0x528;
		constexpr const static size_t _displayName = 0x580;
		constexpr const static size_t _lookingAt = 0x348;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x5b0;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x260;
		constexpr const static size_t _lookingAtEntity = 0x310;
		constexpr const static size_t currentGesture = 0x3c0;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x139d4e0;
		constexpr const static size_t Menu_AssistPlayer = 0x145daa0;
		constexpr const static size_t OnViewModeChanged = 0x1347e70;
		constexpr const static size_t ChatMessage = 0x12f02f0;
		constexpr const static size_t IsOnGround = 0x12d11a0;
		constexpr const static size_t GetSpeed = 0x13fda60;
		constexpr const static size_t SendProjectileUpdate = 0x143ba40;
		constexpr const static size_t SendProjectileAttack = 0x134f800;
		constexpr const static size_t CanBuild = 0x1397300;
		constexpr const static size_t GetMounted = 0x13953d0;
		constexpr const static size_t GetHeldEntity = 0x1447270;
		constexpr const static size_t get_inventory = 0x1450e40;
		constexpr const static size_t get_eyes = 0x1445a30;
		constexpr const static size_t SendClientTick = 0x13efec0;
		constexpr const static size_t ClientInput = 0x13d4550;
		constexpr const static size_t ClientInput_vtableoff = 0x37b8;
		constexpr const static size_t MaxHealth = 0x1313990;
		constexpr const static size_t MaxHealth_vtableoff = 0x2178;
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
		constexpr const static size_t BlockJump = 0xf8d4a0;
		constexpr const static size_t BlockSprint = 0xfb7050;
		constexpr const static size_t GroundCheck = 0xfb5570;
		constexpr const static size_t ClientInput = 0xfacfe0;
		constexpr const static size_t ClientInput_vtableoff = 0x1c8;
		constexpr const static size_t DoFixedUpdate = 0xfb1f80;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x358;
		constexpr const static size_t FrameUpdate = 0xfb7c10;
		constexpr const static size_t FrameUpdate_vtableoff = 0x2b8;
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

	// obf name: ::%c1382aa999f2fa6650329289843ef99df60f7d52
#define ConsoleSystem_ClassName "%c1382aa999f2fa6650329289843ef99df60f7d52"
#define ConsoleSystem_ClassNameShort "%c1382aa999f2fa6650329289843ef99df60f7d52"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5bf5460;
	}

#define ConsoleSystem_Option_ClassName "%c1382aa999f2fa6650329289843ef99df60f7d52/%2c39ab4c681e1f2890af686c8f720f9b00c03527"
#define ConsoleSystem_Option_ClassNameShort "%2c39ab4c681e1f2890af686c8f720f9b00c03527"

#define ConsoleSystem_Command_ClassName "%c1382aa999f2fa6650329289843ef99df60f7d52/%a8f837762d33eb833c3da067433b880fe86c2337"
#define ConsoleSystem_Command_ClassNameShort "%a8f837762d33eb833c3da067433b880fe86c2337"

	// obf name: ::%8df62271f133a237c9775b4872258e491081fb57
#define ConsoleSystem_Index_Static_ClassName "%c1382aa999f2fa6650329289843ef99df60f7d52/%4efa22d22a61da6ceace2feeda288186d8ab72e5.%8df62271f133a237c9775b4872258e491081fb57"
#define ConsoleSystem_Index_Static_ClassNameShort "%8df62271f133a237c9775b4872258e491081fb57"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x58;
	}

	// obf name: ::%bd4f88b2ffce89fd769a4ff783630f57a4dca492
#define ConsoleSystem_Arg_ClassName "%c1382aa999f2fa6650329289843ef99df60f7d52/%bd4f88b2ffce89fd769a4ff783630f57a4dca492"
#define ConsoleSystem_Arg_ClassNameShort "%bd4f88b2ffce89fd769a4ff783630f57a4dca492"

// obf name: ::%2f3b99ab140f966b23192ab4717a7f91f18218fa
#define Facepunch_Network_SteamNetworking_ClassName "%2f3b99ab140f966b23192ab4717a7f91f18218fa"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%2f3b99ab140f966b23192ab4717a7f91f18218fa"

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
		constexpr const static size_t mainCameraTransform = 0x78;

		// Functions
		constexpr const static size_t Update = 0x40dbdf0;
		constexpr const static size_t Trace = 0x40e5510;
	}

	// obf name: ::%4474d3f8df0080fb7384e46b17824a9bf6b6e0a1
#define PlayerTick_ClassName "%4474d3f8df0080fb7384e46b17824a9bf6b6e0a1"
#define PlayerTick_ClassNameShort "%4474d3f8df0080fb7384e46b17824a9bf6b6e0a1"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x20;
		constexpr const static size_t modelState = 0x30;
		constexpr const static size_t activeItem = 0x50;
		constexpr const static size_t parentID = 0x28;
		constexpr const static size_t position = 0x10;
		constexpr const static size_t eyePos = 0x3c;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x0;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x0;
	}

	// obf name: ::%771a04c3da6bff7c3c6aad6b08a4914aaca5e963
#define InputMessage_ClassName "%771a04c3da6bff7c3c6aad6b08a4914aaca5e963"
#define InputMessage_ClassNameShort "%771a04c3da6bff7c3c6aad6b08a4914aaca5e963"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x14;
		constexpr const static size_t mouseDelta = 0x18;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%520f5273b484d80f01118a65e920a059f8c5dd4f
#define InputState_ClassName "%520f5273b484d80f01118a65e920a059f8c5dd4f"
#define InputState_ClassNameShort "%520f5273b484d80f01118a65e920a059f8c5dd4f"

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

	// obf name: ::%00067cebcdd9452e00e0a1a4b376cc76773dbc5f
#define ModelState_ClassName "%00067cebcdd9452e00e0a1a4b376cc76773dbc5f"
#define ModelState_ClassNameShort "%00067cebcdd9452e00e0a1a4b376cc76773dbc5f"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x74;
		constexpr const static size_t waterLevel = 0x30;
		constexpr const static size_t lookDir = 0x44;
	}

	// obf name: ::%41f3ca3299bb324e81f820282df45a058ed11915
#define Item_ClassName "%41f3ca3299bb324e81f820282df45a058ed11915"
#define Item_ClassNameShort "%41f3ca3299bb324e81f820282df45a058ed11915"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x50;
		constexpr const static size_t uid = 0x98;
		constexpr const static size_t _condition = 0x5c;
		constexpr const static size_t _maxCondition = 0xd8;
		constexpr const static size_t amount = 0x88;
		constexpr const static size_t position = 0xc8;
		constexpr const static size_t parent = 0x48;
		constexpr const static size_t contents = 0xc0;
		constexpr const static size_t worldEnt = 0x70;
		constexpr const static size_t heldEntity = 0xa8;

		// Functions
		constexpr const static size_t get_iconSprite = 0x1b965c0;
	}

	// obf name: ::%59608ea603e1c96f0e23ba7b0ae7abc8c9a58809
#define WaterLevel_ClassName "%59608ea603e1c96f0e23ba7b0ae7abc8c9a58809"
#define WaterLevel_ClassNameShort "%59608ea603e1c96f0e23ba7b0ae7abc8c9a58809"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x289e0c0;
		constexpr const static size_t GetWaterLevel = 0x28c0dd0;
	}

	// obf name: ::%2003a90ecc0661724ace403370ad029e6c73a827
#define ConVar_Graphics_Static_ClassName "%67676c1f10ccdea32f3481fa068c91bdee08a112/%2003a90ecc0661724ace403370ad029e6c73a827"
#define ConVar_Graphics_Static_ClassNameShort "%2003a90ecc0661724ace403370ad029e6c73a827"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x530;

		// Functions
		constexpr const static size_t _fov_getter = 0x18d4e70;
		constexpr const static size_t _fov_setter = 0x18f6bb0;
		constexpr const static size_t viewmodelcamera_getter = 0x1905370;
		constexpr const static size_t viewmodelcamera_setter = 0x19146e0;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2a8;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x1d858c0;
		constexpr const static size_t EvaluateFishingPosition = 0x1d97fe0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x47205c0;
	}

	// obf name: ::%5c2652a897bac5a644c65a594cf12110239b715a
#define GameManager_ClassName "%5c2652a897bac5a644c65a594cf12110239b715a"
#define GameManager_ClassNameShort "%5c2652a897bac5a644c65a594cf12110239b715a"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x3037ec0;
	}

	// obf name: ::%f66d1aae3f6c3a73865feccdbf34c845e6f57414
#define GameManager_Static_ClassName "%5c2652a897bac5a644c65a594cf12110239b715a/%f66d1aae3f6c3a73865feccdbf34c845e6f57414"
#define GameManager_Static_ClassNameShort "%f66d1aae3f6c3a73865feccdbf34c845e6f57414"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x28;
	}

	// obf name: ::%1b173a5cff9466c458ae212af97e2215099c86ea
#define PrefabPoolCollection_ClassName "%1b173a5cff9466c458ae212af97e2215099c86ea"
#define PrefabPoolCollection_ClassNameShort "%1b173a5cff9466c458ae212af97e2215099c86ea"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%2e534f97574c54a1f97d429d8e9905bae08c7fb1
#define PrefabPool_ClassName "%2e534f97574c54a1f97d429d8e9905bae08c7fb1"
#define PrefabPool_ClassNameShort "%2e534f97574c54a1f97d429d8e9905bae08c7fb1"

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x20;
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
		constexpr const static size_t sourceProjectilePrefab = 0x108;
		constexpr const static size_t mod = 0x1c8;
		constexpr const static size_t hitTest = 0x110;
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
		constexpr const static size_t CalculateEffectScale = 0x35b7730;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x318;
		constexpr const static size_t SetEffectScale = 0x35b7eb0;
		constexpr const static size_t UpdateVelocity = 0x35ae490;
		constexpr const static size_t Retire = 0x35d2650;
		constexpr const static size_t DoHit = 0x35bdb40;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%25c9fa305b43666591a11b15a7b1a01f9e8253ca
#define CraftingQueue_Static_ClassName "CraftingQueue/%25c9fa305b43666591a11b15a7b1a01f9e8253ca"
#define CraftingQueue_Static_ClassNameShort "%25c9fa305b43666591a11b15a7b1a01f9e8253ca"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x22;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%14a104a65815f37cb74355279669e3997d86b2ed
#define Planner_Static_ClassName "Planner/%14a104a65815f37cb74355279669e3997d86b2ed"
#define Planner_Static_ClassNameShort "%14a104a65815f37cb74355279669e3997d86b2ed"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0xa0;
	}

	// obf name: ::%5e0f9f5193a88d15606be21c913871c6e2f8a74f
#define Planner_Guide_ClassName "Planner/%5e0f9f5193a88d15606be21c913871c6e2f8a74f"
#define Planner_Guide_ClassNameShort "%5e0f9f5193a88d15606be21c913871c6e2f8a74f"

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
		constexpr const static size_t grades = 0x110;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x290;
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
		constexpr const static size_t OnDeploy = 0x3561510;
	}

	// obf name: ::%40205a545be320c3ae8614b4d5f496ee76904a82
#define PunchEntry_ClassName "HeldEntity/%40205a545be320c3ae8614b4d5f496ee76904a82"
#define PunchEntry_ClassNameShort "%40205a545be320c3ae8614b4d5f496ee76904a82"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x28;
		constexpr const static size_t startTime = 0x2c;
		constexpr const static size_t amountAdded = 0x10;
		constexpr const static size_t amount = 0x1c;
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
		constexpr const static size_t ironSights = 0x80;
		constexpr const static size_t model = 0xa8;
		constexpr const static size_t lower = 0xe0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x4056ba0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0xde6990;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x68;
	}

	// obf name: ::%6903a33c5217e7204d2ff2a973eb24f5816b6776
#define WaterSystem_Static_ClassName "WaterSystem/%6903a33c5217e7204d2ff2a973eb24f5816b6776"
#define WaterSystem_Static_ClassNameShort "%6903a33c5217e7204d2ff2a973eb24f5816b6776"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x0;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x2450180;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x98;
		constexpr const static size_t HeightMap = 0x6a8;
		constexpr const static size_t SplatMap = 0x650;
		constexpr const static size_t TopologyMap = 0x5d0;
		constexpr const static size_t Texturing = 0x78;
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

	// obf name: ::%e2b68a983450ed70c0fe0769073740bdf36a31a6
#define World_Static_ClassName "%a8780b83c1ea481e36cc50b0e59d3def0d3fac03/%e2b68a983450ed70c0fe0769073740bdf36a31a6"
#define World_Static_ClassNameShort "%e2b68a983450ed70c0fe0769073740bdf36a31a6"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x12c;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0xe636c0;
	}

	// obf name: ::%ce6fe04055c3a7fd32c732796bfae99652bc22dc
#define ItemIcon_Static_ClassName "ItemIcon/%ce6fe04055c3a7fd32c732796bfae99652bc22dc"
#define ItemIcon_Static_ClassNameShort "%ce6fe04055c3a7fd32c732796bfae99652bc22dc"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%985112dcf7c746ceef900c676fba6f41d2dd648d
#define Effect_ClassName "%985112dcf7c746ceef900c676fba6f41d2dd648d"
#define Effect_ClassNameShort "%985112dcf7c746ceef900c676fba6f41d2dd648d"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0xa8;
		constexpr const static size_t worldPos = 0x74;
	}

	// obf name: ::%afdc8c8e0049ef659c0010d82175c7df87a9da70
#define EffectNetwork_ClassName "%afdc8c8e0049ef659c0010d82175c7df87a9da70"
#define EffectNetwork_ClassNameShort "%afdc8c8e0049ef659c0010d82175c7df87a9da70"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%822d7752d46e5c1dee6b9796902fe04b5748a015
#define EffectNetwork_Static_ClassName "%afdc8c8e0049ef659c0010d82175c7df87a9da70/%822d7752d46e5c1dee6b9796902fe04b5748a015"
#define EffectNetwork_Static_ClassNameShort "%822d7752d46e5c1dee6b9796902fe04b5748a015"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x10;

		// Functions
		constexpr const static size_t cctor = 0x23a7170;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x2a71e50;
		constexpr const static size_t HasUpgradePrivilege = 0x2a45160;
		constexpr const static size_t CanAffordUpgrade = 0x2a70e00;
	}

	// obf name: ::%71baea08aaa3ecacb636cdfed062f26602ea8a22
#define GameObjectEx_ClassName "%71baea08aaa3ecacb636cdfed062f26602ea8a22"
#define GameObjectEx_ClassNameShort "%71baea08aaa3ecacb636cdfed062f26602ea8a22"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x400fea0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x127b170;
	}

	// obf name: ::%d20d24a894b0584d9455e688d13ce29258cf52fa
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%d20d24a894b0584d9455e688d13ce29258cf52fa"
#define BaseScreenShake_Static_ClassNameShort "%d20d24a894b0584d9455e688d13ce29258cf52fa"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x88;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x20;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%82ca611138790bf4beaa7823be633887cd5d3fdb
#define StringPool_ClassName "%82ca611138790bf4beaa7823be633887cd5d3fdb"
#define StringPool_ClassNameShort "%82ca611138790bf4beaa7823be633887cd5d3fdb"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x70;

		// Functions
		constexpr const static size_t Get = 0x1d73ce0;
	}

	// obf name: ::%14d1666be914f991c92d518da1640515f79ca6cf
#define Network_Networkable_ClassName "%14d1666be914f991c92d518da1640515f79ca6cf"
#define Network_Networkable_ClassNameShort "%14d1666be914f991c92d518da1640515f79ca6cf"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x40;
	}

	// obf name: ::%b3ebfff837da9529754b7b4699db5ea35954983b
#define Network_Net_ClassName "%b3ebfff837da9529754b7b4699db5ea35954983b"
#define Network_Net_ClassNameShort "%b3ebfff837da9529754b7b4699db5ea35954983b"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x8;
	}

	// obf name: ::%64066d40280b5f831feda8f18f7c72108b70c2b0
#define Network_Client_ClassName "%64066d40280b5f831feda8f18f7c72108b70c2b0"
#define Network_Client_ClassNameShort "%64066d40280b5f831feda8f18f7c72108b70c2b0"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0x108;
		constexpr const static size_t ConnectedPort = 0xec;
		constexpr const static size_t ServerName = 0xe0;
		constexpr const static size_t ConnectedAddress = 0x110;
	}

	// obf name: ::%02187fb76f82756836e05c7a039b0ed8e6a63ef0
#define Network_BaseNetwork_ClassName "%02187fb76f82756836e05c7a039b0ed8e6a63ef0"
#define Network_BaseNetwork_ClassNameShort "%02187fb76f82756836e05c7a039b0ed8e6a63ef0"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5cbb640;
	}

	// obf name: ::%b9de50e4a58da884683d3f2a328b6268f79567ef
#define Network_SendInfo_ClassName "%b9de50e4a58da884683d3f2a328b6268f79567ef"
#define Network_SendInfo_ClassNameShort "%b9de50e4a58da884683d3f2a328b6268f79567ef"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%5b4d054e766dd643ccd4b37adb3609c8ad83058d
#define Network_Message_ClassName "%5b4d054e766dd643ccd4b37adb3609c8ad83058d"
#define Network_Message_ClassNameShort "%5b4d054e766dd643ccd4b37adb3609c8ad83058d"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%e4b02acb93d787213791f629c6e11355ec48fc69
#define Network_NetRead_ClassName "%e4b02acb93d787213791f629c6e11355ec48fc69"
#define Network_NetRead_ClassNameShort "%e4b02acb93d787213791f629c6e11355ec48fc69"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x0;
	}

	// obf name: ::%fbbd5c714b67500849b214bcad926dbeb9ee66fa
#define Network_NetWrite_ClassName "%fbbd5c714b67500849b214bcad926dbeb9ee66fa"
#define Network_NetWrite_ClassNameShort "%fbbd5c714b67500849b214bcad926dbeb9ee66fa"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x0;

		// Functions
		constexpr const static size_t String = 0x5cad020;
		constexpr const static size_t Send = 0x5cb3070;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x31dbc70;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x48abe30;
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
		constexpr const static size_t get_Instance = 0xd1d7a0;
	}

	// obf name: ::%b196a3399dd37bfd26c36921c710bd09c5a9dfa8
#define TOD_Sky_Static_ClassName "TOD_Sky/%b196a3399dd37bfd26c36921c710bd09c5a9dfa8"
#define TOD_Sky_Static_ClassNameShort "%b196a3399dd37bfd26c36921c710bd09c5a9dfa8"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x30;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x9ff710;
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
		constexpr const static size_t Get = 0x1245860;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%2bd0d42cf602e030c2142bbbfa73a63b45d93133/Phrase"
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
		constexpr const static size_t InstanceList = 0x10;
	}

	// obf name: ::%6144ab03263b10f42399ce8fe22c01a4e56f0b3f
#define ListHashSet_ClassName "%6144ab03263b10f42399ce8fe22c01a4e56f0b3f<UIChat>"
#define ListHashSet_ClassNameShort "%6144ab03263b10f42399ce8fe22c01a4e56f0b3f"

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

	// obf name: ::%7e79aea97913f8fa18912d42e4b290baf71b1f74
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%7e79aea97913f8fa18912d42e4b290baf71b1f74"
#define CameraUpdateHook_Static_ClassNameShort "%7e79aea97913f8fa18912d42e4b290baf71b1f74"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x18;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x11d7990;
	}

	// obf name: ::%abd60ca3169f062177bde2e88e71273d6e1dbcff
#define AimConeUtil_ClassName "%abd60ca3169f062177bde2e88e71273d6e1dbcff"
#define AimConeUtil_ClassNameShort "%abd60ca3169f062177bde2e88e71273d6e1dbcff"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x30da3a0;
	}

	// obf name: ::%17a5e2b7d802cffbc463d35d47c2fa752ab09e79
#define Buttons_ConButton_ClassName "%492af60b784099b7e3f0d74aa3488a24a94530c5/%17a5e2b7d802cffbc463d35d47c2fa752ab09e79"
#define Buttons_ConButton_ClassNameShort "%17a5e2b7d802cffbc463d35d47c2fa752ab09e79"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%620f2c1e7db356c451d47a7fe170f086b57ee477
#define Buttons_Static_ClassName "%492af60b784099b7e3f0d74aa3488a24a94530c5/%620f2c1e7db356c451d47a7fe170f086b57ee477"
#define Buttons_Static_ClassNameShort "%620f2c1e7db356c451d47a7fe170f086b57ee477"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xa38;
		constexpr const static size_t Attack = 0xe8;
		constexpr const static size_t Attack2 = 0xb68;
		constexpr const static size_t Forward = 0x158;
		constexpr const static size_t Backward = 0x630;
		constexpr const static size_t Right = 0xad0;
		constexpr const static size_t Left = 0x718;
		constexpr const static size_t Sprint = 0x30;

		// Functions
		constexpr const static size_t Pets_setter = 0x190e080;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x1d0;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x58;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x48;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%2b476f6f73586fefaeb46bdb68868fa45be64ec8
#define ConVar_Admin_Static_ClassName "%87121a57103bd6d71d507b1adb3651ea86983208/%2b476f6f73586fefaeb46bdb68868fa45be64ec8"
#define ConVar_Admin_Static_ClassNameShort "%2b476f6f73586fefaeb46bdb68868fa45be64ec8"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0xa8;

		// Functions
		constexpr const static size_t admintime_getter = 0x18f9f90;
		constexpr const static size_t admintime_setter = 0x19114e0;
	}

	// obf name: ::%abcbc0ec33515e7abbe22d262b9a89db9a69a004
#define ConVar_Player_Static_ClassName "%f2422ea7d11cd76517455f3513741d321c260884/%abcbc0ec33515e7abbe22d262b9a89db9a69a004"
#define ConVar_Player_Static_ClassNameShort "%abcbc0ec33515e7abbe22d262b9a89db9a69a004"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x10;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x190ce10;
		constexpr const static size_t clientTickRate_setter = 0x18d8b90;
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
		constexpr const static size_t authorizedPlayers = 0x338;
		constexpr const static size_t lastYaw = 0x3a8;
		constexpr const static size_t muzzlePos = 0x3c8;
		constexpr const static size_t gun_yaw = 0x3e0;
		constexpr const static size_t gun_pitch = 0x3e8;
		constexpr const static size_t sightRange = 0x3f0;

		// Functions
		constexpr const static size_t IsAuthed = 0x4628990;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x2d50110;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x2d551f0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x1af2a20;
		constexpr const static size_t Load_vtableoff = 0x808;
	}

	// obf name: ::%98375546ed27300e7af4fb3237613cf98ae49431
#define ItemManager_Static_ClassName "%d2050c9b6b04a1b26ede3725e41b5283ed20d611/%98375546ed27300e7af4fb3237613cf98ae49431"
#define ItemManager_Static_ClassNameShort "%98375546ed27300e7af4fb3237613cf98ae49431"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x98;
		constexpr const static size_t itemDictionary = 0x1b8;
		constexpr const static size_t itemDictionaryByName = 0xe0;
	}

	// obf name: ::%7a0b28d5c3e2586ebc117bee1c457458731911ae
#define ConVar_Server_Static_ClassName "%8fd6abe05136b67c8026f4b587304d97efce2a55/%7a0b28d5c3e2586ebc117bee1c457458731911ae"
#define ConVar_Server_Static_ClassNameShort "%7a0b28d5c3e2586ebc117bee1c457458731911ae"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x1e86780;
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

#define MapView_Static_ClassName "MapView/%a4dcf54b59e5f245a2517848aa55e88076b0dfa7"
#define MapView_Static_ClassNameShort "%a4dcf54b59e5f245a2517848aa55e88076b0dfa7"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x429ae90;
	}

	// obf name: ::%726ceb1d42eddb65a67e14bfb95355c4ef389298
#define GamePhysics_ClassName "%726ceb1d42eddb65a67e14bfb95355c4ef389298"
#define GamePhysics_ClassNameShort "%726ceb1d42eddb65a67e14bfb95355c4ef389298"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x3363a10;
		constexpr const static size_t LineOfSightInternal = 0x336bfc0;
		constexpr const static size_t Verify = 0x3344760;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x2f2fdf0;
		constexpr const static size_t Line = 0x2f26590;
	}

	// obf name: ::%e20fa7a372bd96ebae64d0c246c4cf862a0fb5e4
#define RaycastHitEx_ClassName "%e20fa7a372bd96ebae64d0c246c4cf862a0fb5e4"
#define RaycastHitEx_ClassNameShort "%e20fa7a372bd96ebae64d0c246c4cf862a0fb5e4"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x46db030;
	}

	// obf name: ::%dd265478fc2a3c51187e9f82b867921225d07161
#define OnParentDestroyingEx_ClassName "%dd265478fc2a3c51187e9f82b867921225d07161"
#define OnParentDestroyingEx_ClassNameShort "%dd265478fc2a3c51187e9f82b867921225d07161"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x20e0fc0;
	}

	// obf name: ::%aa671314d1562ffaaf4772229f7a27442a4c5b62
#define ConsoleNetwork_ClassName "%aa671314d1562ffaaf4772229f7a27442a4c5b62"
#define ConsoleNetwork_ClassNameShort "%aa671314d1562ffaaf4772229f7a27442a4c5b62"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x44145c0;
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

	// obf name: ::%8a02d3e41a57b6f705681ee43a131cc11c031276
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%8a02d3e41a57b6f705681ee43a131cc11c031276"
#define SmokeGrenade_Static_ClassNameShort "%8a02d3e41a57b6f705681ee43a131cc11c031276"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x28;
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

	// obf name: ::%efd9918409b555a298b76da09c89170b4ad11a2b
#define ConVar_Client_Static_ClassName "%9ea6d5ad84bfcbd903c88f87fce74eda1991e8e0/%efd9918409b555a298b76da09c89170b4ad11a2b"
#define ConVar_Client_Static_ClassNameShort "%efd9918409b555a298b76da09c89170b4ad11a2b"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x1c;
		constexpr const static size_t camspeed = 0x8a0;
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

	// obf name: ::%4587fe5d71ea419a989f760364f1dd3b959b9a95
#define Facepunch_Network_Raknet_Client_ClassName "%4587fe5d71ea419a989f760364f1dd3b959b9a95"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%4587fe5d71ea419a989f760364f1dd3b959b9a95"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5d31940;
		constexpr const static size_t IsConnected_vtableoff = 0x258;
	}

	// obf name: ::%148d527e0f28c08b3da51136b4f18da601c1b150
#define EncryptedValue_ClassName "%148d527e0f28c08b3da51136b4f18da601c1b150<System/Int32>"
#define EncryptedValue_ClassNameShort "%148d527e0f28c08b3da51136b4f18da601c1b150"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%52c6f610ace6eefe8f033c88ad0d3810dc64dd93
#define HiddenValue_ClassName "%52c6f610ace6eefe8f033c88ad0d3810dc64dd93<BaseNetworkable/%dedd05a1553e81db64fe491e16f1d34bffbd6e49>"
#define HiddenValue_ClassNameShort "%52c6f610ace6eefe8f033c88ad0d3810dc64dd93"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x123aea0;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x28881b0;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
	}

	// obf name: ::%2865b315a7f61d2db9a9a0724b927b92c7599966
#define ProtoBuf_ProjectileShoot_ClassName "%2865b315a7f61d2db9a9a0724b927b92c7599966"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%2865b315a7f61d2db9a9a0724b927b92c7599966"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x10;
	}

	// obf name: ::%93fbf54c6b846a51661e6753d0207d7c19724de7
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%2865b315a7f61d2db9a9a0724b927b92c7599966/%93fbf54c6b846a51661e6753d0207d7c19724de7"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%93fbf54c6b846a51661e6753d0207d7c19724de7"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t startPos = 0x10;
		constexpr const static size_t startVel = 0x28;
		constexpr const static size_t seed = 0x1c;
	}

	// obf name: ::%bd57d38bec2382ed70101a120679c6e5476c3234
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%bd57d38bec2382ed70101a120679c6e5476c3234"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%bd57d38bec2382ed70101a120679c6e5476c3234"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t curPosition = 0x18;
		constexpr const static size_t curVelocity = 0x28;
		constexpr const static size_t travelTime = 0x14;
		constexpr const static size_t ShouldPool = 0x34;

		// Functions
		constexpr const static size_t Dispose = 0x8309b40;
	}

	// obf name: ::%f5e5e17680dbaf758903e612ed599f04c1715fb7
#define ProtoBuf_PlayerProjectileAttack_ClassName "%f5e5e17680dbaf758903e612ed599f04c1715fb7"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%f5e5e17680dbaf758903e612ed599f04c1715fb7"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x28;
		constexpr const static size_t hitVelocity = 0x10;
		constexpr const static size_t hitDistance = 0x30;
		constexpr const static size_t travelTime = 0x1c;
	}

	// obf name: ::%495fa7b592aadd1ea561981f265aa189d64b5d36
#define ProtoBuf_PlayerAttack_ClassName "%495fa7b592aadd1ea561981f265aa189d64b5d36"
#define ProtoBuf_PlayerAttack_ClassNameShort "%495fa7b592aadd1ea561981f265aa189d64b5d36"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%046890d6ac7391173d726822f6a2f4fa32897500
#define ProtoBuf_Attack_ClassName "%046890d6ac7391173d726822f6a2f4fa32897500"
#define ProtoBuf_Attack_ClassNameShort "%046890d6ac7391173d726822f6a2f4fa32897500"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x30;
		constexpr const static size_t pointEnd = 0x24;
		constexpr const static size_t hitID = 0x50;
		constexpr const static size_t hitBone = 0x20;
		constexpr const static size_t hitNormalLocal = 0x64;
		constexpr const static size_t hitPositionLocal = 0x44;
		constexpr const static size_t hitNormalWorld = 0x58;
		constexpr const static size_t hitPositionWorld = 0x70;
		constexpr const static size_t hitPartID = 0x40;
		constexpr const static size_t hitMaterialID = 0x7c;
		constexpr const static size_t srcParentID = 0x10;
		constexpr const static size_t dstParentID = 0x18;
	}
}