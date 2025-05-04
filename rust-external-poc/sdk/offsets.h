#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x68162fca;
		constexpr const static size_t gc_handles = 0xc0533b0;
		constexpr const static size_t il2cpp_resolve_icall = 0x698e00;
		constexpr const static size_t il2cpp_array_new = 0x698e20;
		constexpr const static size_t il2cpp_assembly_get_image = 0x38d90;
		constexpr const static size_t il2cpp_class_from_name = 0x698f90;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x6992a0;
		constexpr const static size_t il2cpp_class_get_type = 0x699340;
		constexpr const static size_t il2cpp_domain_get = 0x6998a0;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x6998c0;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x699f80;
		constexpr const static size_t il2cpp_gchandle_new = 0x699f30;
		constexpr const static size_t il2cpp_gchandle_free = 0x69a020;
		constexpr const static size_t il2cpp_method_get_name = 0x4e80;
		constexpr const static size_t il2cpp_object_new = 0x69a6e0;
		constexpr const static size_t il2cpp_type_get_object = 0x69aed0;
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
		constexpr const static size_t ctor = 0x9f8f7d0;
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
		constexpr const static size_t ctor = 0x9fa77c0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9fe89e0;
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
		constexpr const static size_t ctor = 0x9fcab30;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9fcad80;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f98360;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9f980c0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9ffd610;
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
		constexpr const static size_t children = 0x48;
	}

	// obf name: ::%a7d4a3709436398d928a93bf86fc75ae2dc3ac0a
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%a7d4a3709436398d928a93bf86fc75ae2dc3ac0a"
#define BaseNetworkable_Static_ClassNameShort "%a7d4a3709436398d928a93bf86fc75ae2dc3ac0a"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x30;
	}

	// obf name: ::%7dafe11803a7e3a7092cee7cc53507ebdb19bb73
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%7dafe11803a7e3a7092cee7cc53507ebdb19bb73"
#define BaseNetworkable_EntityRealm_ClassNameShort "%7dafe11803a7e3a7092cee7cc53507ebdb19bb73"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x316a070;
	}

	// obf name: ::%57a51af58dec29601d81bba4cae39bd310ea8731
#define System_ListDictionary_ClassName "%57a51af58dec29601d81bba4cae39bd310ea8731<%33c55e095ff5dd674c30674f45e2b2cbb5237274,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%57a51af58dec29601d81bba4cae39bd310ea8731"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x6525920;
		constexpr const static size_t TryGetValue_methodinfo = 0xbdb3368;
	}

	// obf name: ::%bba64d79240aadf615f8ab792d10a0547142d1fc
#define System_BufferList_ClassName "%bba64d79240aadf615f8ab792d10a0547142d1fc<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%bba64d79240aadf615f8ab792d10a0547142d1fc"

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
		constexpr const static size_t Instance = 0x18;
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
		constexpr const static size_t triggers = 0x160;
		constexpr const static size_t positionLerp = 0x148;

		// Functions
		constexpr const static size_t ServerRPC = 0x19a7730;
		constexpr const static size_t FindBone = 0x197d9a0;
		constexpr const static size_t GetWorldVelocity = 0x197fd60;
		constexpr const static size_t GetParentVelocity = 0x197ad10;
	}

	// obf name: ::%415e6408ef9627ba0d3a78fc641288a05bbfd274
#define PositionLerp_ClassName "%415e6408ef9627ba0d3a78fc641288a05bbfd274"
#define PositionLerp_ClassNameShort "%415e6408ef9627ba0d3a78fc641288a05bbfd274"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x38;
	}

	// obf name: ::%f74cd7cf8c3fd8bf607d888404fd49e543176df9
#define Interpolator_ClassName "%f74cd7cf8c3fd8bf607d888404fd49e543176df9<%acb43fdcce877d1fdf60d67672ddabaf3780302f>"
#define Interpolator_ClassNameShort "%f74cd7cf8c3fd8bf607d888404fd49e543176df9"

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
		constexpr const static size_t ItemModWearable = 0x178;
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
		constexpr const static size_t SpectatorNotifyTick = 0x3f94950;
		constexpr const static size_t StartAttackCooldown = 0x3f94cf0;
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
		constexpr const static size_t LaunchProjectile = 0x19354b0;
		constexpr const static size_t LaunchProjectileClientSide = 0x1914d60;
		constexpr const static size_t ScaleRepeatDelay = 0x1916ca0;
		constexpr const static size_t GetAimCone = 0x1912180;
		constexpr const static size_t GetAimCone_vtableoff = 0x3948;
		constexpr const static size_t UpdateAmmoDisplay = 0x19245f0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3b78;
	}

	// obf name: ::%3ab656f2c25a623976fc9443dc8260b7703ec99e
#define HitTest_ClassName "%3ab656f2c25a623976fc9443dc8260b7703ec99e"
#define HitTest_ClassNameShort "%3ab656f2c25a623976fc9443dc8260b7703ec99e"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x44;
		constexpr const static size_t AttackRay = 0x18;
		constexpr const static size_t RayHit = 0x8c;
		constexpr const static size_t damageProperties = 0x70;
		constexpr const static size_t gameObject = 0x60;
		constexpr const static size_t collider = 0x68;
		constexpr const static size_t ignoredTypes = 0xc0;
		constexpr const static size_t HitTransform = 0x80;
		constexpr const static size_t HitPart = 0x40;
		constexpr const static size_t HitMaterial = 0x78;
		constexpr const static size_t DidHit = 0x30;
		constexpr const static size_t MaxDistance = 0x88;
		constexpr const static size_t HitPoint = 0x48;
		constexpr const static size_t HitNormal = 0x54;
		constexpr const static size_t HitEntity = 0x38;
		constexpr const static size_t ignoreEntity = 0xc8;
	}

	// obf name: ::%4ec6209b85086a73cd9c11f6ef423f37deaa6415
#define GameTrace_ClassName "%4ec6209b85086a73cd9c11f6ef423f37deaa6415"
#define GameTrace_ClassNameShort "%4ec6209b85086a73cd9c11f6ef423f37deaa6415"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x25ed3d0;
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
		constexpr const static size_t ProcessAttack = 0x1da8ad0;
		constexpr const static size_t DoThrow = 0x1da6ac0;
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
		constexpr const static size_t GetStringBonusScale = 0x2988d10;
	}

	// obf name: ::%d79d21359307c5ce5ef561bc0fb5ca9db12ce853
#define ItemContainer_ClassName "%d79d21359307c5ce5ef561bc0fb5ca9db12ce853"
#define ItemContainer_ClassNameShort "%d79d21359307c5ce5ef561bc0fb5ca9db12ce853"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x20;
		constexpr const static size_t itemList = 0x10;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x2c78e80;
		constexpr const static size_t GetSlot = 0x2c6bb20;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x38;
		constexpr const static size_t containerBelt = 0x58;
		constexpr const static size_t containerWear = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x2646cc0;
		constexpr const static size_t FindItemsByItemID = 0x263a060;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x1621b30;
		constexpr const static size_t get_rotation = 0x1636870;
		constexpr const static size_t set_rotation = 0x1613890;
		constexpr const static size_t HeadForward = 0x162f860;
	}

	// obf name: ::%92a7436b12f296ed200f4e9de30f7f19ba3ffcab
#define PlayerEyes_Static_ClassName "PlayerEyes/%92a7436b12f296ed200f4e9de30f7f19ba3ffcab"
#define PlayerEyes_Static_ClassNameShort "%92a7436b12f296ed200f4e9de30f7f19ba3ffcab"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xd4;
	}

	// obf name: ::%5752a80e579787586abeaeee7e5f6bb054f90c3d
#define PlayerBelt_ClassName "%5752a80e579787586abeaeee7e5f6bb054f90c3d"
#define PlayerBelt_ClassNameShort "%5752a80e579787586abeaeee7e5f6bb054f90c3d"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x30d48f0;
		constexpr const static size_t GetActiveItem = 0x30c84e0;
	}

	// obf name: ::%fb81bd047ec31515a4b17e7ad6c22f3b2e4540e1
#define LocalPlayer_ClassName "%fb81bd047ec31515a4b17e7ad6c22f3b2e4540e1"
#define LocalPlayer_ClassNameShort "%fb81bd047ec31515a4b17e7ad6c22f3b2e4540e1"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x1d90390;
		constexpr const static size_t MoveItem = 0x1d96740;
		constexpr const static size_t get_Entity = 0x1d8d900;
	}

	// obf name: ::%0afc217cb738147142fdb54af26720ad54e58edf
#define LocalPlayer_Static_ClassName "%fb81bd047ec31515a4b17e7ad6c22f3b2e4540e1/%0afc217cb738147142fdb54af26720ad54e58edf"
#define LocalPlayer_Static_ClassNameShort "%0afc217cb738147142fdb54af26720ad54e58edf"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x3c0;
	}

	// obf name: ::%2b42f74d5594c8fc939d09d717936b5669f04676
#define BasePlayer_Static_ClassName "BasePlayer/%2b42f74d5594c8fc939d09d717936b5669f04676"
#define BasePlayer_Static_ClassNameShort "%2b42f74d5594c8fc939d09d717936b5669f04676"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x8d0;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x2a0;
		constexpr const static size_t input = 0x478;
		constexpr const static size_t movement = 0x280;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x2e8;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x3a0;
		constexpr const static size_t playerRigidbody = 0x250;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x588;
		constexpr const static size_t inventory = 0x268;
		constexpr const static size_t _displayName = 0x3f8;
		constexpr const static size_t _lookingAt = 0x410;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x2b8;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x2d0;
		constexpr const static size_t _lookingAtEntity = 0x258;
		constexpr const static size_t currentGesture = 0x340;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x4a2cbd0;
		constexpr const static size_t Menu_AssistPlayer = 0x4973470;
		constexpr const static size_t OnViewModeChanged = 0x499ab90;
		constexpr const static size_t ChatMessage = 0x49afb10;
		constexpr const static size_t IsOnGround = 0x48f0060;
		constexpr const static size_t GetSpeed = 0x4a2b500;
		constexpr const static size_t SendProjectileUpdate = 0x48fde80;
		constexpr const static size_t CanBuild = 0x49cb8e0;
		constexpr const static size_t GetMounted = 0x4a47f10;
		constexpr const static size_t GetHeldEntity = 0x49f0930;
		constexpr const static size_t get_inventory = 0x49395a0;
		constexpr const static size_t get_eyes = 0x4a238e0;
		constexpr const static size_t SendClientTick = 0x4a5b490;
		constexpr const static size_t ClientInput = 0x4a783a0;
		constexpr const static size_t ClientInput_vtableoff = 0x39d8;
		constexpr const static size_t MaxHealth = 0x4a07ae0;
		constexpr const static size_t MaxHealth_vtableoff = 0x28e8;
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
		constexpr const static size_t BlockJump = 0x3755c20;
		constexpr const static size_t BlockSprint = 0x37682e0;
		constexpr const static size_t GroundCheck = 0x3771c20;
		constexpr const static size_t ClientInput = 0x3764f50;
		constexpr const static size_t ClientInput_vtableoff = 0x328;
		constexpr const static size_t DoFixedUpdate = 0x373b790;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x1f8;
		constexpr const static size_t FrameUpdate = 0x3756ae0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x3c8;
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

	// obf name: ::%f0c6ab685106592ac43b4b60c9f116c59efba3e8
#define ConsoleSystem_ClassName "%f0c6ab685106592ac43b4b60c9f116c59efba3e8"
#define ConsoleSystem_ClassNameShort "%f0c6ab685106592ac43b4b60c9f116c59efba3e8"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5c1f700;
	}

#define ConsoleSystem_Option_ClassName "%f0c6ab685106592ac43b4b60c9f116c59efba3e8/%f98d9165b5de8951788285ff393d0bd5525729e1"
#define ConsoleSystem_Option_ClassNameShort "%f98d9165b5de8951788285ff393d0bd5525729e1"

#define ConsoleSystem_Command_ClassName "%f0c6ab685106592ac43b4b60c9f116c59efba3e8/%de84480ba1a503b5fb503ae86bb3927d7f32169a"
#define ConsoleSystem_Command_ClassNameShort "%de84480ba1a503b5fb503ae86bb3927d7f32169a"

	// obf name: ::%65bedad50df9b9b5eccec9752b067a0b568dae40
#define ConsoleSystem_Index_Static_ClassName "%f0c6ab685106592ac43b4b60c9f116c59efba3e8/%459b7335afa3890d30c7de6f0bb7f5ccb719a205.%65bedad50df9b9b5eccec9752b067a0b568dae40"
#define ConsoleSystem_Index_Static_ClassNameShort "%65bedad50df9b9b5eccec9752b067a0b568dae40"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x40;
	}

	// obf name: ::%93ea2d879896de7cc020a72a74f647a8e7888030
#define ConsoleSystem_Arg_ClassName "%f0c6ab685106592ac43b4b60c9f116c59efba3e8/%93ea2d879896de7cc020a72a74f647a8e7888030"
#define ConsoleSystem_Arg_ClassNameShort "%93ea2d879896de7cc020a72a74f647a8e7888030"

// obf name: ::%ed8c4b7667683b6a9bd395ecbc82a986323f22b2
#define Facepunch_Network_SteamNetworking_ClassName "%ed8c4b7667683b6a9bd395ecbc82a986323f22b2"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%ed8c4b7667683b6a9bd395ecbc82a986323f22b2"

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
		constexpr const static size_t mainCamera = 0x48;
		constexpr const static size_t mainCameraTransform = 0x60;

		// Functions
		constexpr const static size_t Update = 0x4849d40;
		constexpr const static size_t Trace = 0x4846850;
	}

	// obf name: ::%5db156aafdbc4e7d388f8a81f6ded608b71df70e
#define PlayerTick_ClassName "%5db156aafdbc4e7d388f8a81f6ded608b71df70e"
#define PlayerTick_ClassNameShort "%5db156aafdbc4e7d388f8a81f6ded608b71df70e"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x30;
		constexpr const static size_t modelState = 0x10;
		constexpr const static size_t activeItem = 0x50;
		constexpr const static size_t parentID = 0x48;
		constexpr const static size_t position = 0x3c;
		constexpr const static size_t eyePos = 0x18;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x8109110;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x218;
	}

	// obf name: ::%c7160dbafcc50ff07d624fe240c8d1aa2090efd6
#define InputMessage_ClassName "%c7160dbafcc50ff07d624fe240c8d1aa2090efd6"
#define InputMessage_ClassNameShort "%c7160dbafcc50ff07d624fe240c8d1aa2090efd6"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x14;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%e015d4470e5b89e635b7a61a06ee455795fde07e
#define InputState_ClassName "%e015d4470e5b89e635b7a61a06ee455795fde07e"
#define InputState_ClassNameShort "%e015d4470e5b89e635b7a61a06ee455795fde07e"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x10;
		constexpr const static size_t previous = 0x18;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%8796157ee213e5ebbb9f38b4774f1adeedd8add5
#define ModelState_ClassName "%8796157ee213e5ebbb9f38b4774f1adeedd8add5"
#define ModelState_ClassNameShort "%8796157ee213e5ebbb9f38b4774f1adeedd8add5"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x38;
		constexpr const static size_t waterLevel = 0x3c;
		constexpr const static size_t lookDir = 0x4c;
	}

	// obf name: ::%9d92956bf9e9fa99ae19195465d1d6dee7af8a94
#define Item_ClassName "%9d92956bf9e9fa99ae19195465d1d6dee7af8a94"
#define Item_ClassNameShort "%9d92956bf9e9fa99ae19195465d1d6dee7af8a94"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x60;
		constexpr const static size_t uid = 0xc8;
		constexpr const static size_t _condition = 0x38;
		constexpr const static size_t _maxCondition = 0x40;
		constexpr const static size_t position = 0x50;
		constexpr const static size_t amount = 0xa8;
		constexpr const static size_t contents = 0x98;
		constexpr const static size_t parent = 0xc0;
		constexpr const static size_t heldEntity = 0x80;
		constexpr const static size_t worldEnt = 0xd8;

		// Functions
		constexpr const static size_t get_iconSprite = 0x34fecf0;
	}

	// obf name: ::%03888c7a274e6f18cea9dcccd22003ff6b886d4b
#define WaterLevel_ClassName "%03888c7a274e6f18cea9dcccd22003ff6b886d4b"
#define WaterLevel_ClassNameShort "%03888c7a274e6f18cea9dcccd22003ff6b886d4b"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x3c90350;
		constexpr const static size_t GetWaterLevel = 0x3c9b520;
	}

	// obf name: ::%c24c536330784660e3ba56abc50d9d4db9c78cad
#define ConVar_Graphics_Static_ClassName "%515d4528ecc2f43e863b411fa4cfde210cd86cd2/%c24c536330784660e3ba56abc50d9d4db9c78cad"
#define ConVar_Graphics_Static_ClassNameShort "%c24c536330784660e3ba56abc50d9d4db9c78cad"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x4e8;

		// Functions
		constexpr const static size_t _fov_getter = 0x4190fc0;
		constexpr const static size_t _fov_setter = 0x4191c90;
		constexpr const static size_t viewmodelcamera_getter = 0x418a650;
		constexpr const static size_t viewmodelcamera_setter = 0x419ab30;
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
		constexpr const static size_t UpdateLineRenderer = 0x1845090;
		constexpr const static size_t EvaluateFishingPosition = 0x1858a60;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2ea2480;
	}

	// obf name: ::%41aee2f24c3e03477d3c5b07d1c9095e4f692e12
#define GameManager_ClassName "%41aee2f24c3e03477d3c5b07d1c9095e4f692e12"
#define GameManager_ClassNameShort "%41aee2f24c3e03477d3c5b07d1c9095e4f692e12"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x28d4da0;
	}

	// obf name: ::%3d1fe6811abb23cca41a3600f1e195b721d1916d
#define GameManager_Static_ClassName "%41aee2f24c3e03477d3c5b07d1c9095e4f692e12/%3d1fe6811abb23cca41a3600f1e195b721d1916d"
#define GameManager_Static_ClassNameShort "%3d1fe6811abb23cca41a3600f1e195b721d1916d"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x8;
	}

	// obf name: ::%f0d411e3eafbc19164c5de35e7c8b0709eadc997
#define PrefabPoolCollection_ClassName "%f0d411e3eafbc19164c5de35e7c8b0709eadc997"
#define PrefabPoolCollection_ClassNameShort "%f0d411e3eafbc19164c5de35e7c8b0709eadc997"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%4916d4d56242639f5385d07e2e41ac0d6fb7317f
#define PrefabPool_ClassName "%4916d4d56242639f5385d07e2e41ac0d6fb7317f"
#define PrefabPool_ClassNameShort "%4916d4d56242639f5385d07e2e41ac0d6fb7317f"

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
		constexpr const static size_t owner = 0x108;
		constexpr const static size_t sourceProjectilePrefab = 0x1c8;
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
		constexpr const static size_t CalculateEffectScale = 0x4634e50;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2c8;
		constexpr const static size_t SetEffectScale = 0x4644fd0;
		constexpr const static size_t UpdateVelocity = 0x46313b0;
		constexpr const static size_t Retire = 0x46399c0;
		constexpr const static size_t DoHit = 0x4636330;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%07ff42cc58486c67b2ee0786f1274209d6d69c3e
#define CraftingQueue_Static_ClassName "CraftingQueue/%07ff42cc58486c67b2ee0786f1274209d6d69c3e"
#define CraftingQueue_Static_ClassNameShort "%07ff42cc58486c67b2ee0786f1274209d6d69c3e"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x30;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%ce9ae1dcbce464293f134b6a13207bbedceaaf9f
#define Planner_Static_ClassName "Planner/%ce9ae1dcbce464293f134b6a13207bbedceaaf9f"
#define Planner_Static_ClassNameShort "%ce9ae1dcbce464293f134b6a13207bbedceaaf9f"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0xc0;
	}

	// obf name: ::%d25411bf7c8ff10da587bc105f733fe410aa3a5a
#define Planner_Guide_ClassName "Planner/%d25411bf7c8ff10da587bc105f733fe410aa3a5a"
#define Planner_Guide_ClassNameShort "%d25411bf7c8ff10da587bc105f733fe410aa3a5a"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x60;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x278;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x178;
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
		constexpr const static size_t OnDeploy = 0x2381b10;
	}

	// obf name: ::%1075ea677de5459cbd8ed63ef0bd77ea1ef2933b
#define PunchEntry_ClassName "HeldEntity/%1075ea677de5459cbd8ed63ef0bd77ea1ef2933b"
#define PunchEntry_ClassNameShort "%1075ea677de5459cbd8ed63ef0bd77ea1ef2933b"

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
		constexpr const static size_t ironSights = 0x78;
		constexpr const static size_t model = 0xe0;
		constexpr const static size_t lower = 0xa0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0xd799f0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x3aaaa20;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x58;
	}

	// obf name: ::%cf09b3836aa8449f976825b00a746afc10896710
#define WaterSystem_Static_ClassName "WaterSystem/%cf09b3836aa8449f976825b00a746afc10896710"
#define WaterSystem_Static_ClassNameShort "%cf09b3836aa8449f976825b00a746afc10896710"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x70;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x17e4e90;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x5c8;
		constexpr const static size_t HeightMap = 0x10;
		constexpr const static size_t SplatMap = 0x448;
		constexpr const static size_t TopologyMap = 0x468;
		constexpr const static size_t Texturing = 0x700;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x3BDEAE0;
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

	// obf name: ::%42e2fac308dbf1dc808604ac6b081b6ee28db2a6
#define World_Static_ClassName "%f244a86d6001bd9024d5ff485833dfee5eebdb68/%42e2fac308dbf1dc808604ac6b081b6ee28db2a6"
#define World_Static_ClassNameShort "%42e2fac308dbf1dc808604ac6b081b6ee28db2a6"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x94;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x2ab8a60;
	}

	// obf name: ::%cb2c16f742ca46ad2043e99708f98b7eb9f12188
#define ItemIcon_Static_ClassName "ItemIcon/%cb2c16f742ca46ad2043e99708f98b7eb9f12188"
#define ItemIcon_Static_ClassNameShort "%cb2c16f742ca46ad2043e99708f98b7eb9f12188"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%cee4d1d9fdeaab6740e5736880e02b837c827310
#define Effect_ClassName "%cee4d1d9fdeaab6740e5736880e02b837c827310"
#define Effect_ClassNameShort "%cee4d1d9fdeaab6740e5736880e02b837c827310"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x68;
		constexpr const static size_t worldPos = 0x94;
	}

	// obf name: ::%3ea48e3c1129f2a12dae7376d6f661ffc283aab9
#define EffectNetwork_ClassName "%3ea48e3c1129f2a12dae7376d6f661ffc283aab9"
#define EffectNetwork_ClassNameShort "%3ea48e3c1129f2a12dae7376d6f661ffc283aab9"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%552ed5429c7bcc6ecfb40aa7809231f119546f70
#define EffectNetwork_Static_ClassName "%3ea48e3c1129f2a12dae7376d6f661ffc283aab9/%552ed5429c7bcc6ecfb40aa7809231f119546f70"
#define EffectNetwork_Static_ClassNameShort "%552ed5429c7bcc6ecfb40aa7809231f119546f70"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x18;

		// Functions
		constexpr const static size_t cctor = 0x1d42b20;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x16be770;
		constexpr const static size_t HasUpgradePrivilege = 0x16b3790;
		constexpr const static size_t CanAffordUpgrade = 0x16c3870;
	}

	// obf name: ::%cd3911939e74b89b7a2d6235552d2e520645a7f3
#define GameObjectEx_ClassName "%cd3911939e74b89b7a2d6235552d2e520645a7f3"
#define GameObjectEx_ClassNameShort "%cd3911939e74b89b7a2d6235552d2e520645a7f3"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x3a52960;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x26a1950;
	}

	// obf name: ::%bc95a53d126628623c2282785500bb3650921ab9
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%bc95a53d126628623c2282785500bb3650921ab9"
#define BaseScreenShake_Static_ClassNameShort "%bc95a53d126628623c2282785500bb3650921ab9"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x58;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%a890443ca230e90564d31663257f2c76455c9594
#define StringPool_ClassName "%a890443ca230e90564d31663257f2c76455c9594"
#define StringPool_ClassNameShort "%a890443ca230e90564d31663257f2c76455c9594"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x8;

		// Functions
		constexpr const static size_t Get = 0x20f78b0;
	}

	// obf name: ::%0ab4a9799f9c3203c4adc3e2fa0823a99dc52f11
#define Network_Networkable_ClassName "%0ab4a9799f9c3203c4adc3e2fa0823a99dc52f11"
#define Network_Networkable_ClassNameShort "%0ab4a9799f9c3203c4adc3e2fa0823a99dc52f11"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x18;
	}

	// obf name: ::%ffcd2bae7d0c3e9cf752d0d057e2351c4c76a92c
#define Network_Net_ClassName "%ffcd2bae7d0c3e9cf752d0d057e2351c4c76a92c"
#define Network_Net_ClassNameShort "%ffcd2bae7d0c3e9cf752d0d057e2351c4c76a92c"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x20;
	}

	// obf name: ::%8becddd8469c0359e723006bb86d22773fa9b7d4
#define Network_Client_ClassName "%8becddd8469c0359e723006bb86d22773fa9b7d4"
#define Network_Client_ClassNameShort "%8becddd8469c0359e723006bb86d22773fa9b7d4"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xe0;
		constexpr const static size_t ConnectedPort = 0xd8;
		constexpr const static size_t ConnectedAddress = 0xe8;
		constexpr const static size_t ServerName = 0x108;
	}

	// obf name: ::%f130bbb0a52f5702a7f3bbac9355f91e827d261d
#define Network_BaseNetwork_ClassName "%f130bbb0a52f5702a7f3bbac9355f91e827d261d"
#define Network_BaseNetwork_ClassNameShort "%f130bbb0a52f5702a7f3bbac9355f91e827d261d"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5c8b6a0;
	}

	// obf name: ::%08607d2bd652bc0026048ac582514c595e67b3b1
#define Network_SendInfo_ClassName "%08607d2bd652bc0026048ac582514c595e67b3b1"
#define Network_SendInfo_ClassNameShort "%08607d2bd652bc0026048ac582514c595e67b3b1"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%8a6120f068c7c130ccb28be65aa1b6d362affda9
#define Network_Message_ClassName "%8a6120f068c7c130ccb28be65aa1b6d362affda9"
#define Network_Message_ClassNameShort "%8a6120f068c7c130ccb28be65aa1b6d362affda9"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%23545e8f6bdd606f7021ee5ed07dabdfbc612771
#define Network_NetRead_ClassName "%23545e8f6bdd606f7021ee5ed07dabdfbc612771"
#define Network_NetRead_ClassNameShort "%23545e8f6bdd606f7021ee5ed07dabdfbc612771"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t stream = 0x48;
	}

	// obf name: ::%db6978884ad99e50ee1f6fd7321119f1074f0213
#define Network_NetWrite_ClassName "%db6978884ad99e50ee1f6fd7321119f1074f0213"
#define Network_NetWrite_ClassNameShort "%db6978884ad99e50ee1f6fd7321119f1074f0213"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t stream = 0x28;

		// Functions
		constexpr const static size_t UInt8 = 0x315420;
		constexpr const static size_t UInt64 = 0x315350;
		constexpr const static size_t UInt32 = 0x315690;
		constexpr const static size_t String = 0x5cd08a0;
		constexpr const static size_t Send = 0x5cd0e30;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x210e640;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x32dfd50;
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
		constexpr const static size_t get_Instance = 0xb31a00;
	}

	// obf name: ::%246920fc4ef4fcc2e33e65c05db78efe6f43a4f0
#define TOD_Sky_Static_ClassName "TOD_Sky/%246920fc4ef4fcc2e33e65c05db78efe6f43a4f0"
#define TOD_Sky_Static_ClassNameShort "%246920fc4ef4fcc2e33e65c05db78efe6f43a4f0"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x28;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x96d390;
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
		constexpr const static size_t Get = 0x3f0dd70;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%dfa11d62789d1d400f575cae16900c23fcf9c878/Phrase"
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

	// obf name: ::%aa9f62bd9ac720743ec8ec5e69b99f18d0e9e6b3
#define ListHashSet_ClassName "%aa9f62bd9ac720743ec8ec5e69b99f18d0e9e6b3<UIChat>"
#define ListHashSet_ClassNameShort "%aa9f62bd9ac720743ec8ec5e69b99f18d0e9e6b3"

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

	// obf name: ::%9b81a01e048627d4c55ec33aeea1c41945425ac8
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%9b81a01e048627d4c55ec33aeea1c41945425ac8"
#define CameraUpdateHook_Static_ClassNameShort "%9b81a01e048627d4c55ec33aeea1c41945425ac8"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0xe0;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x189ffc0;
	}

	// obf name: ::%2b30edad4469400876acb98d7706c363e97ccc17
#define AimConeUtil_ClassName "%2b30edad4469400876acb98d7706c363e97ccc17"
#define AimConeUtil_ClassNameShort "%2b30edad4469400876acb98d7706c363e97ccc17"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x3595400;
	}

	// obf name: ::%8694afb5c93f9c79fb858b7371c207cb699c2949
#define Buttons_ConButton_ClassName "%e916b575008672b004966501b04a4351e4a42541/%8694afb5c93f9c79fb858b7371c207cb699c2949"
#define Buttons_ConButton_ClassNameShort "%8694afb5c93f9c79fb858b7371c207cb699c2949"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%1362bee15516bce6d64a0e878da44434e8525a13
#define Buttons_Static_ClassName "%e916b575008672b004966501b04a4351e4a42541/%1362bee15516bce6d64a0e878da44434e8525a13"
#define Buttons_Static_ClassNameShort "%1362bee15516bce6d64a0e878da44434e8525a13"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x728;
		constexpr const static size_t Attack = 0xbc8;
		constexpr const static size_t Attack2 = 0x468;
		constexpr const static size_t Forward = 0x40;
		constexpr const static size_t Backward = 0xc08;
		constexpr const static size_t Right = 0xa90;
		constexpr const static size_t Left = 0x7b8;
		constexpr const static size_t Sprint = 0x490;

		// Functions
		constexpr const static size_t Pets_setter = 0x41827b0;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2a8;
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
		constexpr const static size_t Instance = 0x18;
		constexpr const static size_t timeCounter = 0x2c;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%15e63f266eb7673105419c3b11e1d8c4e72b168f
#define ConVar_Admin_Static_ClassName "%e054f74900645902cb45312adb9c6098f7e8985c/%15e63f266eb7673105419c3b11e1d8c4e72b168f"
#define ConVar_Admin_Static_ClassNameShort "%15e63f266eb7673105419c3b11e1d8c4e72b168f"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0xd0;

		// Functions
		constexpr const static size_t admintime_getter = 0x41658c0;
		constexpr const static size_t admintime_setter = 0x4178670;
	}

	// obf name: ::%ce006ccedd3fe7214a8a5caef54bb45c651ffe01
#define ConVar_Player_Static_ClassName "%e812f95d2964418bac6fc545caa1805cc3415b97/%ce006ccedd3fe7214a8a5caef54bb45c651ffe01"
#define ConVar_Player_Static_ClassNameShort "%ce006ccedd3fe7214a8a5caef54bb45c651ffe01"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0xac;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x417f390;
		constexpr const static size_t clientTickRate_setter = 0x4175410;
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
		constexpr const static size_t authorizedPlayers = 0x310;
		constexpr const static size_t lastYaw = 0x3a8;
		constexpr const static size_t muzzlePos = 0x3c8;
		constexpr const static size_t gun_yaw = 0x3e0;
		constexpr const static size_t gun_pitch = 0x3e8;
		constexpr const static size_t sightRange = 0x3f0;

		// Functions
		constexpr const static size_t IsAuthed = 0x11f5230;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x4c56620;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x4c7fd40;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x3161cb0;
		constexpr const static size_t Load_vtableoff = 0x538;
	}

	// obf name: ::%7ca7c893922e705c9b87be49bc83d26eded7db19
#define ItemManager_Static_ClassName "%fd2076b9994124a3231541b0340d1432eb83fda8/%7ca7c893922e705c9b87be49bc83d26eded7db19"
#define ItemManager_Static_ClassNameShort "%7ca7c893922e705c9b87be49bc83d26eded7db19"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xb8;
		constexpr const static size_t itemDictionary = 0x1c0;
		constexpr const static size_t itemDictionaryByName = 0x58;
	}

	// obf name: ::%d0136154b861cc395773fd9b44b0e1e61f01a830
#define ConVar_Server_Static_ClassName "%6df7305651fa8866e05e57491ec3f60ed2f5933c/%d0136154b861cc395773fd9b44b0e1e61f01a830"
#define ConVar_Server_Static_ClassNameShort "%d0136154b861cc395773fd9b44b0e1e61f01a830"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x36deed0;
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

#define MapView_Static_ClassName "MapView/%06674e4100f43b21457ea5d6d6983e88028bb00c"
#define MapView_Static_ClassNameShort "%06674e4100f43b21457ea5d6d6983e88028bb00c"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x4087370;
	}

	// obf name: ::%04d8612f60c15312aa1588bd96244533eee67cdf
#define GamePhysics_ClassName "%04d8612f60c15312aa1588bd96244533eee67cdf"
#define GamePhysics_ClassNameShort "%04d8612f60c15312aa1588bd96244533eee67cdf"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x45a1b60;
		constexpr const static size_t LineOfSightInternal = 0x45a3340;
		constexpr const static size_t Verify = 0x45c9d40;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x3d2b080;
		constexpr const static size_t Line = 0x3d3b3c0;
	}

	// obf name: ::%e502fbc21653873f7840ddf92c2ef3aac2a87c36
#define RaycastHitEx_ClassName "%e502fbc21653873f7840ddf92c2ef3aac2a87c36"
#define RaycastHitEx_ClassNameShort "%e502fbc21653873f7840ddf92c2ef3aac2a87c36"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x4487b90;
	}

	// obf name: ::%30a1542f77651f0d164cadbbe189b12561f4785e
#define OnParentDestroyingEx_ClassName "%30a1542f77651f0d164cadbbe189b12561f4785e"
#define OnParentDestroyingEx_ClassNameShort "%30a1542f77651f0d164cadbbe189b12561f4785e"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x467b670;
	}

	// obf name: ::%03f8c08a5539f8db43c2b5b4e7fb0c56eb0ed56d
#define ConsoleNetwork_ClassName "%03f8c08a5539f8db43c2b5b4e7fb0c56eb0ed56d"
#define ConsoleNetwork_ClassNameShort "%03f8c08a5539f8db43c2b5b4e7fb0c56eb0ed56d"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x2c253c0;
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

	// obf name: ::%67ccb4a7c37d416d85f5e7f5da5349c397c2a9c8
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%67ccb4a7c37d416d85f5e7f5da5349c397c2a9c8"
#define SmokeGrenade_Static_ClassNameShort "%67ccb4a7c37d416d85f5e7f5da5349c397c2a9c8"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x8;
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

	// obf name: ::%a37ef0ca5c504c60e8f70d6d32d9969375b8e2ee
#define ConVar_Client_Static_ClassName "%9a2f4b67cdfbb6828de296aadec809919346a285/%a37ef0ca5c504c60e8f70d6d32d9969375b8e2ee"
#define ConVar_Client_Static_ClassNameShort "%a37ef0ca5c504c60e8f70d6d32d9969375b8e2ee"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x2c8;
		constexpr const static size_t camspeed = 0x730;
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

	// obf name: ::%f7aa7a87f721bce03bccafcb63804e84dad609bd
#define Facepunch_Network_Raknet_Client_ClassName "%f7aa7a87f721bce03bccafcb63804e84dad609bd"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%f7aa7a87f721bce03bccafcb63804e84dad609bd"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5d49770;
		constexpr const static size_t IsConnected_vtableoff = 0x338;
	}

	// obf name: ::%2742bd160ed5525c503c3a3dad8754e5c9d3cda1
#define EncryptedValue_ClassName "%2742bd160ed5525c503c3a3dad8754e5c9d3cda1<System/Int32>"
#define EncryptedValue_ClassNameShort "%2742bd160ed5525c503c3a3dad8754e5c9d3cda1"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%60de913f3f2ede22ffed23bcc02567251971d677
#define HiddenValue_ClassName "%60de913f3f2ede22ffed23bcc02567251971d677<BaseNetworkable/%7dafe11803a7e3a7092cee7cc53507ebdb19bb73>"
#define HiddenValue_ClassNameShort "%60de913f3f2ede22ffed23bcc02567251971d677"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x2ee2270;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x3db6510;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x10;
	}

	// obf name: ::%061f824f0c14846a3b3f161e94bb0eec181d2f0b
#define BufferStream_ClassName "%061f824f0c14846a3b3f161e94bb0eec181d2f0b"
#define BufferStream_ClassNameShort "%061f824f0c14846a3b3f161e94bb0eec181d2f0b"

	namespace BufferStream {
		constexpr const static size_t EnsureCapacity = 0x8403970;
	}

	// obf name: ::%e9f77963a052060f49d009689c08188b11d88ca1
#define ProtoBuf_ProjectileShoot_ClassName "%e9f77963a052060f49d009689c08188b11d88ca1"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%e9f77963a052060f49d009689c08188b11d88ca1"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%69168b8ef74bfa953069dba640cce3dd04d924dc
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%e9f77963a052060f49d009689c08188b11d88ca1/%69168b8ef74bfa953069dba640cce3dd04d924dc"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%69168b8ef74bfa953069dba640cce3dd04d924dc"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t startPos = 0x14;
		constexpr const static size_t startVel = 0x24;
		constexpr const static size_t seed = 0x30;
	}

	// obf name: ::%bd6e5d1072554dd7b11725388c2e79dff3a61eff
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%bd6e5d1072554dd7b11725388c2e79dff3a61eff"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%bd6e5d1072554dd7b11725388c2e79dff3a61eff"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x10;
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t curPosition = 0x24;
		constexpr const static size_t curVelocity = 0x18;
		constexpr const static size_t travelTime = 0x30;

		// Functions
		constexpr const static size_t Dispose = 0x86501e0;
	}

	// obf name: ::%951f3c8400de49b6af01196f19ad474b46e32449
#define ProtoBuf_PlayerProjectileAttack_ClassName "%951f3c8400de49b6af01196f19ad474b46e32449"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%951f3c8400de49b6af01196f19ad474b46e32449"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x28;
		constexpr const static size_t hitDistance = 0x24;
		constexpr const static size_t travelTime = 0x14;
	}

	// obf name: ::%727ab5a8865e50f218081b2b32532b298e7ed2cf
#define ProtoBuf_PlayerAttack_ClassName "%727ab5a8865e50f218081b2b32532b298e7ed2cf"
#define ProtoBuf_PlayerAttack_ClassNameShort "%727ab5a8865e50f218081b2b32532b298e7ed2cf"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%e63c0b66bf2196aadb790894eec622011ecc2ed8
#define ProtoBuf_Attack_ClassName "%e63c0b66bf2196aadb790894eec622011ecc2ed8"
#define ProtoBuf_Attack_ClassNameShort "%e63c0b66bf2196aadb790894eec622011ecc2ed8"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x54;
		constexpr const static size_t pointEnd = 0x48;
		constexpr const static size_t hitID = 0x40;
		constexpr const static size_t hitBone = 0x38;
		constexpr const static size_t hitNormalLocal = 0x80;
		constexpr const static size_t hitPositionLocal = 0x1c;
		constexpr const static size_t hitNormalWorld = 0x60;
		constexpr const static size_t hitPositionWorld = 0x6c;
		constexpr const static size_t hitPartID = 0x78;
		constexpr const static size_t hitMaterialID = 0x7c;
		constexpr const static size_t srcParentID = 0x10;
		constexpr const static size_t dstParentID = 0x30;
	}
}