#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67f05264;
		constexpr const static size_t gc_handles = 0xbf5e9d0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbd07d60;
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
		constexpr const static size_t ctor = 0x9ecfca0;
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
		constexpr const static size_t ctor = 0x9ee79d0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f28610;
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
		constexpr const static size_t ctor = 0x9f0ac80;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9f0aed0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9ed8a70;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9ed87a0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f3d350;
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
		constexpr const static size_t LoadFromFile_Internal = 0x1ca710;
		constexpr const static size_t LoadAsset_Internal = 0x1cc0c0;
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

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x70;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%8f42407b38977ad505b13aef9b9c5b273a918f73
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%8f42407b38977ad505b13aef9b9c5b273a918f73"
#define BaseNetworkable_Static_ClassNameShort "%8f42407b38977ad505b13aef9b9c5b273a918f73"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x28;
	}

	// obf name: ::%ed725c8be050687771b4eb5d0d61d90dd18011bb
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%ed725c8be050687771b4eb5d0d61d90dd18011bb"
#define BaseNetworkable_EntityRealm_ClassNameShort "%ed725c8be050687771b4eb5d0d61d90dd18011bb"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x2402cc0;
	}

	// obf name: ::%7ed65b08e236842aec0fba2f1cc47b817d778305
#define System_ListDictionary_ClassName "%7ed65b08e236842aec0fba2f1cc47b817d778305<%fc632bbe900bdc3cf6f7e2843e9e2d72ae9edcca,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%7ed65b08e236842aec0fba2f1cc47b817d778305"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x63df3e0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbc69cb8;
	}

	// obf name: ::%83d03e0d50a7672fa0e3dea27135d16eef1103a3
#define System_BufferList_ClassName "%83d03e0d50a7672fa0e3dea27135d16eef1103a3<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%83d03e0d50a7672fa0e3dea27135d16eef1103a3"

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
		constexpr const static size_t Instance = 0x8;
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
		constexpr const static size_t triggers = 0x88;
		constexpr const static size_t positionLerp = 0xe0;

		// Functions
		constexpr const static size_t ServerRPC = 0x1fd7430;
		constexpr const static size_t FindBone = 0x1fcfde0;
		constexpr const static size_t GetWorldVelocity = 0x200f880;
		constexpr const static size_t GetParentVelocity = 0x1fe76b0;
	}

	// obf name: ::%69311f2cec2fc8948abc353b22c7b12a48032d22
#define PositionLerp_ClassName "%69311f2cec2fc8948abc353b22c7b12a48032d22"
#define PositionLerp_ClassNameShort "%69311f2cec2fc8948abc353b22c7b12a48032d22"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x40;
	}

	// obf name: ::%0b4e677b36504f06c991d070097cc5da7f43f3d3
#define Interpolator_ClassName "%0b4e677b36504f06c991d070097cc5da7f43f3d3<%89deddaebd95cd53c6dd20e3128e8e4e3008aaf5>"
#define Interpolator_ClassNameShort "%0b4e677b36504f06c991d070097cc5da7f43f3d3"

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
		constexpr const static size_t ItemModWearable = 0x160;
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
		constexpr const static size_t SpectatorNotifyTick = 0x2711390;
		constexpr const static size_t StartAttackCooldown = 0x270d9b0;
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
		constexpr const static size_t LaunchProjectile = 0x2ec38e0;
		constexpr const static size_t LaunchProjectileClientSide = 0x2ed1300;
		constexpr const static size_t ScaleRepeatDelay = 0x2ee0870;
		constexpr const static size_t GetAimCone = 0x2ed6630;
		constexpr const static size_t GetAimCone_vtableoff = 0x3a58;
		constexpr const static size_t UpdateAmmoDisplay = 0x2ed5ba0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3a48;
	}

	// obf name: ::%f881963c1b7e1cca8b0527a6e16f145a350133e4
#define BaseProjectile_Static_ClassName "BaseProjectile/%f881963c1b7e1cca8b0527a6e16f145a350133e4"
#define BaseProjectile_Static_ClassNameShort "%f881963c1b7e1cca8b0527a6e16f145a350133e4"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x2ef01e0;
	}

	// obf name: ::%8d1c294a334ef2d95c29f6328962bf3e24bb830b
#define HitTest_ClassName "%8d1c294a334ef2d95c29f6328962bf3e24bb830b"
#define HitTest_ClassNameShort "%8d1c294a334ef2d95c29f6328962bf3e24bb830b"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x78;
		constexpr const static size_t AttackRay = 0x58;
		constexpr const static size_t RayHit = 0x7c;
		constexpr const static size_t damageProperties = 0x38;
		constexpr const static size_t gameObject = 0xc0;
		constexpr const static size_t collider = 0x28;
		constexpr const static size_t ignoredTypes = 0xb0;
		constexpr const static size_t HitTransform = 0x40;
		constexpr const static size_t HitPart = 0xb8;
		constexpr const static size_t HitMaterial = 0x70;
		constexpr const static size_t DidHit = 0x30;
		constexpr const static size_t MaxDistance = 0xbc;
		constexpr const static size_t HitNormal = 0x4c;
		constexpr const static size_t HitPoint = 0xd0;
		constexpr const static size_t HitEntity = 0x18;
		constexpr const static size_t ignoreEntity = 0xc8;
	}

	// obf name: ::%a1037e3b63daf09740eb3973f5122a83f697c80f
#define GameTrace_ClassName "%a1037e3b63daf09740eb3973f5122a83f697c80f"
#define GameTrace_ClassNameShort "%a1037e3b63daf09740eb3973f5122a83f697c80f"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x2b76110;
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
		constexpr const static size_t ProcessAttack = 0x2c57c60;
		constexpr const static size_t DoThrow = 0x2c60aa0;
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
		constexpr const static size_t GetStringBonusScale = 0x47479d0;
	}

	// obf name: ::%8893ef0adb6c80ffbfbb66a0059ad05161e95736
#define ItemContainer_ClassName "%8893ef0adb6c80ffbfbb66a0059ad05161e95736"
#define ItemContainer_ClassNameShort "%8893ef0adb6c80ffbfbb66a0059ad05161e95736"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x10;
		constexpr const static size_t itemList = 0x68;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x30ceb20;
		constexpr const static size_t GetSlot = 0x30bede0;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x30;
		constexpr const static size_t containerBelt = 0x38;
		constexpr const static size_t containerWear = 0x58;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x4026140;
		constexpr const static size_t FindItemsByItemID = 0x401bb60;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x1a6a920;
		constexpr const static size_t get_rotation = 0x1a55040;
		constexpr const static size_t set_rotation = 0x1a7f1a0;
		constexpr const static size_t HeadForward = 0x1a6ce50;
	}

	// obf name: ::%901e9bde06c368ec276ad4e5c1b0332f09d22ba0
#define PlayerEyes_Static_ClassName "PlayerEyes/%901e9bde06c368ec276ad4e5c1b0332f09d22ba0"
#define PlayerEyes_Static_ClassNameShort "%901e9bde06c368ec276ad4e5c1b0332f09d22ba0"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x8c;
	}

	// obf name: ::%52454cfeb144caefe77ab53e774841b14c098b42
#define PlayerBelt_ClassName "%52454cfeb144caefe77ab53e774841b14c098b42"
#define PlayerBelt_ClassNameShort "%52454cfeb144caefe77ab53e774841b14c098b42"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x37fd040;
		constexpr const static size_t GetActiveItem = 0x37fcf40;
	}

	// obf name: ::%c13365bc64a1b01b4ef286f7d1dd75c40a6ad7d7
#define LocalPlayer_ClassName "%c13365bc64a1b01b4ef286f7d1dd75c40a6ad7d7"
#define LocalPlayer_ClassNameShort "%c13365bc64a1b01b4ef286f7d1dd75c40a6ad7d7"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x1676310;
		constexpr const static size_t MoveItem = 0x1686070;
		constexpr const static size_t get_Entity = 0x1673670;
	}

	// obf name: ::%d4b15f08673e0d8c1a561a9236badb788e8d1a77
#define LocalPlayer_Static_ClassName "%c13365bc64a1b01b4ef286f7d1dd75c40a6ad7d7/%d4b15f08673e0d8c1a561a9236badb788e8d1a77"
#define LocalPlayer_Static_ClassNameShort "%d4b15f08673e0d8c1a561a9236badb788e8d1a77"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x158;
	}

	// obf name: ::%53f5e780d719d371b43687e21e1c322df4cf7c76
#define BasePlayer_Static_ClassName "BasePlayer/%53f5e780d719d371b43687e21e1c322df4cf7c76"
#define BasePlayer_Static_ClassNameShort "%53f5e780d719d371b43687e21e1c322df4cf7c76"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xef8;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x470;
		constexpr const static size_t input = 0x570;
		constexpr const static size_t movement = 0x278;
		constexpr const static size_t currentTeam = 0x428;
		constexpr const static size_t clActiveItem = 0x458;
		constexpr const static size_t modelState = 0x338;
		constexpr const static size_t playerFlags = 0x550;
		constexpr const static size_t eyes = 0x590;
		constexpr const static size_t playerRigidbody = 0x328;
		constexpr const static size_t userID = 0x598;
		constexpr const static size_t UserIDString = 0x2b0;
		constexpr const static size_t inventory = 0x4f0;
		constexpr const static size_t _displayName = 0x398;
		constexpr const static size_t _lookingAt = 0x468;
		constexpr const static size_t lastSentTickTime = 0x50c;
		constexpr const static size_t lastSentTick = 0x568;
		constexpr const static size_t mounted = 0x498;
		constexpr const static size_t Belt = 0x2b8;
		constexpr const static size_t _lookingAtEntity = 0x2d0;
		constexpr const static size_t currentGesture = 0x558;
		constexpr const static size_t weaponMoveSpeedScale = 0x628;
		constexpr const static size_t clothingBlocksAiming = 0x62c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x630;
		constexpr const static size_t clothingWaterSpeedBonus = 0x634;
		constexpr const static size_t equippingBlocked = 0x63c;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x1560af0;
		constexpr const static size_t Menu_AssistPlayer = 0x1447af0;
		constexpr const static size_t OnViewModeChanged = 0x14b0840;
		constexpr const static size_t ChatMessage = 0x1547dc0;
		constexpr const static size_t IsOnGround = 0x14317a0;
		constexpr const static size_t GetSpeed = 0x14bf080;
		constexpr const static size_t SendProjectileUpdate = 0x157b9e0;
		constexpr const static size_t CanBuild = 0x146be80;
		constexpr const static size_t GetMounted = 0x14c7bd0;
		constexpr const static size_t GetHeldEntity = 0x15975f0;
		constexpr const static size_t get_inventory = 0x14a97f0;
		constexpr const static size_t get_eyes = 0x14d48a0;
		constexpr const static size_t SendClientTick = 0x150bc40;
		constexpr const static size_t ClientInput = 0x159e9d0;
		constexpr const static size_t ClientInput_vtableoff = 0x3a48;
		constexpr const static size_t MaxHealth = 0x14d8c90;
		constexpr const static size_t MaxHealth_vtableoff = 0x1898;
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
		constexpr const static size_t BlockJump = 0x24cd550;
		constexpr const static size_t BlockSprint = 0x249dba0;
		constexpr const static size_t GroundCheck = 0x24c6b20;
		constexpr const static size_t ClientInput = 0x24bfda0;
		constexpr const static size_t ClientInput_vtableoff = 0x2c8;
		constexpr const static size_t DoFixedUpdate = 0x24c6f70;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x1f8;
		constexpr const static size_t FrameUpdate = 0x24b6c10;
		constexpr const static size_t FrameUpdate_vtableoff = 0x2f8;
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

	// obf name: ::%f2cac190d1cd5a5ccba1ef3a4456075183008e04
#define ConsoleSystem_ClassName "%f2cac190d1cd5a5ccba1ef3a4456075183008e04"
#define ConsoleSystem_ClassNameShort "%f2cac190d1cd5a5ccba1ef3a4456075183008e04"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5a93480;
	}

#define ConsoleSystem_Option_ClassName "%f2cac190d1cd5a5ccba1ef3a4456075183008e04/%7d219ae7cf20d387862e5feb5544faace1d6e5bc"
#define ConsoleSystem_Option_ClassNameShort "%7d219ae7cf20d387862e5feb5544faace1d6e5bc"

#define ConsoleSystem_Command_ClassName "%f2cac190d1cd5a5ccba1ef3a4456075183008e04/%00643d960ef7a8084862c1a6430b5138b5c76835"
#define ConsoleSystem_Command_ClassNameShort "%00643d960ef7a8084862c1a6430b5138b5c76835"

	// obf name: ::%266c2fbae5345a6a9675ccbdb63efbc575b659c6
#define ConsoleSystem_Index_Static_ClassName "%f2cac190d1cd5a5ccba1ef3a4456075183008e04/%02b4dda363a6048679138f2c69aa7cb6717d6072.%266c2fbae5345a6a9675ccbdb63efbc575b659c6"
#define ConsoleSystem_Index_Static_ClassNameShort "%266c2fbae5345a6a9675ccbdb63efbc575b659c6"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x28;
	}

	// obf name: ::%ad5d74b0e23a195173ffc4ca08e45c166e22a152
#define ConsoleSystem_Arg_ClassName "%f2cac190d1cd5a5ccba1ef3a4456075183008e04/%ad5d74b0e23a195173ffc4ca08e45c166e22a152"
#define ConsoleSystem_Arg_ClassNameShort "%ad5d74b0e23a195173ffc4ca08e45c166e22a152"

// obf name: ::%2e581f3b2701fda51b6fa7dd539fc3a60c2e20f1
#define Facepunch_Network_SteamNetworking_ClassName "%2e581f3b2701fda51b6fa7dd539fc3a60c2e20f1"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%2e581f3b2701fda51b6fa7dd539fc3a60c2e20f1"

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x288;
	}

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x90;
		constexpr const static size_t mainCameraTransform = 0x28;

		// Functions
		constexpr const static size_t Update = 0x10e8fc0;
		constexpr const static size_t Trace = 0x10eea60;
	}

	// obf name: ::%b49c985e3e9d97b62b4f24656957b8370b9c7b1b
#define PlayerTick_ClassName "%b49c985e3e9d97b62b4f24656957b8370b9c7b1b"
#define PlayerTick_ClassNameShort "%b49c985e3e9d97b62b4f24656957b8370b9c7b1b"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x40;
		constexpr const static size_t modelState = 0x48;
		constexpr const static size_t activeItem = 0x50;
		constexpr const static size_t parentID = 0x18;
		constexpr const static size_t position = 0x24;
		constexpr const static size_t eyePos = 0x30;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x8501f30;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x2f8;
	}

	// obf name: ::%de1c08e49f92fe4f259cb5fc59782757d3dc64d0
#define InputMessage_ClassName "%de1c08e49f92fe4f259cb5fc59782757d3dc64d0"
#define InputMessage_ClassNameShort "%de1c08e49f92fe4f259cb5fc59782757d3dc64d0"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x20;
	}

	// obf name: ::%e869671d38fe2a5f3c3fed7d0d3cb030421ca183
#define InputState_ClassName "%e869671d38fe2a5f3c3fed7d0d3cb030421ca183"
#define InputState_ClassNameShort "%e869671d38fe2a5f3c3fed7d0d3cb030421ca183"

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

	// obf name: ::%58fb0d7d2f46242b04b9079871596a9bca301d02
#define ModelState_ClassName "%58fb0d7d2f46242b04b9079871596a9bca301d02"
#define ModelState_ClassNameShort "%58fb0d7d2f46242b04b9079871596a9bca301d02"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x50;
		constexpr const static size_t waterLevel = 0x2c;
		constexpr const static size_t lookDir = 0x44;
	}

	// obf name: ::%03265a1828f9f81e83e8bb230f34c2a7071c6dc0
#define Item_ClassName "%03265a1828f9f81e83e8bb230f34c2a7071c6dc0"
#define Item_ClassNameShort "%03265a1828f9f81e83e8bb230f34c2a7071c6dc0"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x18;
		constexpr const static size_t uid = 0xc0;
		constexpr const static size_t _maxCondition = 0x9c;
		constexpr const static size_t _condition = 0xa0;
		constexpr const static size_t amount = 0xb8;
		constexpr const static size_t position = 0xc8;
		constexpr const static size_t contents = 0x60;
		constexpr const static size_t parent = 0x90;
		constexpr const static size_t worldEnt = 0x48;
		constexpr const static size_t heldEntity = 0xd0;

		// Functions
		constexpr const static size_t get_iconSprite = 0x3a5fff0;
	}

	// obf name: ::%eb046c152b2a0b154eb0d0088e14e31b4872d05b
#define WaterLevel_ClassName "%eb046c152b2a0b154eb0d0088e14e31b4872d05b"
#define WaterLevel_ClassNameShort "%eb046c152b2a0b154eb0d0088e14e31b4872d05b"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x2ff5770;
		constexpr const static size_t GetWaterLevel = 0x2ffa680;
	}

	// obf name: ::%7ad0f4a700cb03cbd33468a2157992aff701661e
#define ConVar_Graphics_Static_ClassName "%4626b393a99af58b0b8a870fb4bf9c154381eb11/%7ad0f4a700cb03cbd33468a2157992aff701661e"
#define ConVar_Graphics_Static_ClassNameShort "%7ad0f4a700cb03cbd33468a2157992aff701661e"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x1d8;

		// Functions
		constexpr const static size_t _fov_getter = 0x13aab80;
		constexpr const static size_t _fov_setter = 0x13a1340;
		constexpr const static size_t viewmodelcamera_getter = 0x13887c0;
		constexpr const static size_t viewmodelcamera_setter = 0x138fc20;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2b0;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x2122f60;
		constexpr const static size_t EvaluateFishingPosition = 0x21368b0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x366a300;
	}

	// obf name: ::%fb95af3ddfb8b19214cabe88a724bd894ebe1c15
#define GameManager_ClassName "%fb95af3ddfb8b19214cabe88a724bd894ebe1c15"
#define GameManager_ClassNameShort "%fb95af3ddfb8b19214cabe88a724bd894ebe1c15"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x18;

		// Functions
		constexpr const static size_t CreatePrefab = 0xd96910;
	}

	// obf name: ::%0be5206e5932e076471c6b37712b184926973ad0
#define GameManager_Static_ClassName "%fb95af3ddfb8b19214cabe88a724bd894ebe1c15/%0be5206e5932e076471c6b37712b184926973ad0"
#define GameManager_Static_ClassNameShort "%0be5206e5932e076471c6b37712b184926973ad0"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x10;
	}

	// obf name: ::%e3422c109d8fd31bb3d4b31d4f338d931a5ae89b
#define PrefabPoolCollection_ClassName "%e3422c109d8fd31bb3d4b31d4f338d931a5ae89b"
#define PrefabPoolCollection_ClassNameShort "%e3422c109d8fd31bb3d4b31d4f338d931a5ae89b"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%bb6a63da3f78440ae3c2678cc74187a5d855031a
#define PrefabPool_ClassName "%bb6a63da3f78440ae3c2678cc74187a5d855031a"
#define PrefabPool_ClassNameShort "%bb6a63da3f78440ae3c2678cc74187a5d855031a"

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x18;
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
		constexpr const static size_t initialDistance = 0x38;
		constexpr const static size_t swimScale = 0xd8;
		constexpr const static size_t swimSpeed = 0xe4;
		constexpr const static size_t owner = 0x100;
		constexpr const static size_t sourceProjectilePrefab = 0x1b8;
		constexpr const static size_t mod = 0xf8;
		constexpr const static size_t hitTest = 0xf0;
		constexpr const static size_t launchTime = 0x15c;
		constexpr const static size_t currentVelocity = 0x13c;
		constexpr const static size_t currentPosition = 0x148;
		constexpr const static size_t maxDistance = 0x120;
		constexpr const static size_t traveledDistance = 0x154;
		constexpr const static size_t traveledTime = 0x158;
		constexpr const static size_t previousTraveledTime = 0x184;
		constexpr const static size_t sentPosition = 0x160;
		constexpr const static size_t previousPosition = 0x16c;
		constexpr const static size_t previousVelocity = 0x178;
		constexpr const static size_t integrity = 0x11c;

		// Functions
		constexpr const static size_t CalculateEffectScale = 0x4b76f10;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x308;
		constexpr const static size_t SetEffectScale = 0x4b905a0;
		constexpr const static size_t UpdateVelocity = 0x4b84ac0;
		constexpr const static size_t Retire = 0x4b7d7a0;
		constexpr const static size_t DoHit = 0x4b96430;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%e8ea104aa8b4604b9cfdd60797b263d1f712ff6b
#define CraftingQueue_Static_ClassName "CraftingQueue/%e8ea104aa8b4604b9cfdd60797b263d1f712ff6b"
#define CraftingQueue_Static_ClassNameShort "%e8ea104aa8b4604b9cfdd60797b263d1f712ff6b"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x29;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%e324e1f1d1ed1b30cc6fee766c057d57d8d5c524
#define Planner_Static_ClassName "Planner/%e324e1f1d1ed1b30cc6fee766c057d57d8d5c524"
#define Planner_Static_ClassNameShort "%e324e1f1d1ed1b30cc6fee766c057d57d8d5c524"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x158;
	}

	// obf name: ::%8268e27b0a78dd6670d839fe68c88fa364eaf433
#define Planner_Guide_ClassName "Planner/%8268e27b0a78dd6670d839fe68c88fa364eaf433"
#define Planner_Guide_ClassNameShort "%8268e27b0a78dd6670d839fe68c88fa364eaf433"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x60;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x258;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x178;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2d0;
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
		constexpr const static size_t OnDeploy = 0x16d7320;
	}

	// obf name: ::%328a73947ea4aacf86360a018651f0cd81482083
#define PunchEntry_ClassName "HeldEntity/%328a73947ea4aacf86360a018651f0cd81482083"
#define PunchEntry_ClassNameShort "%328a73947ea4aacf86360a018651f0cd81482083"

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
		constexpr const static size_t ironsightsOverride = 0x60;
	}

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0xc0;
		constexpr const static size_t model = 0xd8;
		constexpr const static size_t lower = 0xb0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x3d5b850;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x373ca90;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%f46adc96fa65604cc94848a18daf04de8bf5c038
#define WaterSystem_Static_ClassName "WaterSystem/%f46adc96fa65604cc94848a18daf04de8bf5c038"
#define WaterSystem_Static_ClassNameShort "%f46adc96fa65604cc94848a18daf04de8bf5c038"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x120;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x2b85af0;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x528;
		constexpr const static size_t HeightMap = 0x120;
		constexpr const static size_t SplatMap = 0x388;
		constexpr const static size_t TopologyMap = 0x660;
		constexpr const static size_t Texturing = 0x470;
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

	// obf name: ::%0e8d8dfa2767cdeb2efbd256bac46e719ff69b82
#define World_Static_ClassName "%49492d03bc724009747ef3696972dfb14e387bca/%0e8d8dfa2767cdeb2efbd256bac46e719ff69b82"
#define World_Static_ClassNameShort "%0e8d8dfa2767cdeb2efbd256bac46e719ff69b82"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x22c;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x33d36c0;
	}

	// obf name: ::%43b640857a4ab781c6bce42f80eeb6f535e2698e
#define ItemIcon_Static_ClassName "ItemIcon/%43b640857a4ab781c6bce42f80eeb6f535e2698e"
#define ItemIcon_Static_ClassNameShort "%43b640857a4ab781c6bce42f80eeb6f535e2698e"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%aae078bf3fedf58590e945c10fb198a3211485df
#define Effect_ClassName "%aae078bf3fedf58590e945c10fb198a3211485df"
#define Effect_ClassNameShort "%aae078bf3fedf58590e945c10fb198a3211485df"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0xa8;
		constexpr const static size_t worldPos = 0x84;
	}

	// obf name: ::%372da64a602db4628611530f7bfe191f9836ffd6
#define EffectNetwork_ClassName "%372da64a602db4628611530f7bfe191f9836ffd6"
#define EffectNetwork_ClassNameShort "%372da64a602db4628611530f7bfe191f9836ffd6"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%0fafea012c34155c9de7c002ca81db780fa3b1d6
#define EffectNetwork_Static_ClassName "%372da64a602db4628611530f7bfe191f9836ffd6/%0fafea012c34155c9de7c002ca81db780fa3b1d6"
#define EffectNetwork_Static_ClassNameShort "%0fafea012c34155c9de7c002ca81db780fa3b1d6"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x10;

		// Functions
		constexpr const static size_t cctor = 0x1b4f230;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x4415e10;
		constexpr const static size_t HasUpgradePrivilege = 0x4400260;
		constexpr const static size_t CanAffordUpgrade = 0x4402d70;
	}

	// obf name: ::%1707c86ac22cdde13d58506627aca1d495d4d9c7
#define GameObjectEx_ClassName "%1707c86ac22cdde13d58506627aca1d495d4d9c7"
#define GameObjectEx_ClassNameShort "%1707c86ac22cdde13d58506627aca1d495d4d9c7"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x286bb20;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x2852d00;
	}

	// obf name: ::%69e9e473fd59b6c31c86792c951c1b175a711a1d
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%69e9e473fd59b6c31c86792c951c1b175a711a1d"
#define BaseScreenShake_Static_ClassNameShort "%69e9e473fd59b6c31c86792c951c1b175a711a1d"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x18;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%9ae1fe1df44eae1d97378c50c2aa81291e2acb28
#define StringPool_ClassName "%9ae1fe1df44eae1d97378c50c2aa81291e2acb28"
#define StringPool_ClassNameShort "%9ae1fe1df44eae1d97378c50c2aa81291e2acb28"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x80;

		// Functions
		constexpr const static size_t Get = 0xdfde10;
	}

	// obf name: ::%35078f6f103b99b3d497534bc34d48247ee04d70
#define Network_Networkable_ClassName "%35078f6f103b99b3d497534bc34d48247ee04d70"
#define Network_Networkable_ClassNameShort "%35078f6f103b99b3d497534bc34d48247ee04d70"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x38;
	}

	// obf name: ::%12d9b6ac07c85a15c0e7670c39dea12328971373
#define Network_Net_ClassName "%12d9b6ac07c85a15c0e7670c39dea12328971373"
#define Network_Net_ClassNameShort "%12d9b6ac07c85a15c0e7670c39dea12328971373"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x30;
	}

	// obf name: ::%78783555c740f2083fb65cc44f881b354f3143eb
#define Network_Client_ClassName "%78783555c740f2083fb65cc44f881b354f3143eb"
#define Network_Client_ClassNameShort "%78783555c740f2083fb65cc44f881b354f3143eb"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf0;
		constexpr const static size_t ConnectedPort = 0xf8;
		constexpr const static size_t ConnectedAddress = 0x108;
		constexpr const static size_t ServerName = 0x118;
	}

	// obf name: ::%e674dfee08a207d7c153521eb28f351d460f4230
#define Network_BaseNetwork_ClassName "%e674dfee08a207d7c153521eb28f351d460f4230"
#define Network_BaseNetwork_ClassNameShort "%e674dfee08a207d7c153521eb28f351d460f4230"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5b42e80;
	}

	// obf name: ::%83990f9046dcd8e2a161b5dfd4b1e9c9b1d08013
#define Network_SendInfo_ClassName "%83990f9046dcd8e2a161b5dfd4b1e9c9b1d08013"
#define Network_SendInfo_ClassNameShort "%83990f9046dcd8e2a161b5dfd4b1e9c9b1d08013"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%75c66a7936e907f1ce84df8dc3a878f518aa5fb9
#define Network_Message_ClassName "%75c66a7936e907f1ce84df8dc3a878f518aa5fb9"
#define Network_Message_ClassNameShort "%75c66a7936e907f1ce84df8dc3a878f518aa5fb9"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%6e26b98020fc07fcfa3c8631e8a0b7f5c885c9fd
#define Network_NetRead_ClassName "%6e26b98020fc07fcfa3c8631e8a0b7f5c885c9fd"
#define Network_NetRead_ClassNameShort "%6e26b98020fc07fcfa3c8631e8a0b7f5c885c9fd"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x38;
	}

	// obf name: ::%ac5232179507db2c1298d653734fdd2a245300df
#define Network_NetWrite_ClassName "%ac5232179507db2c1298d653734fdd2a245300df"
#define Network_NetWrite_ClassNameShort "%ac5232179507db2c1298d653734fdd2a245300df"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x50;

		// Functions
		constexpr const static size_t UInt8 = 0x5b5bed0;
		constexpr const static size_t UInt32 = 0x5b5a160;
		constexpr const static size_t UInt64 = 0x5b608f0;
		constexpr const static size_t String = 0x5b5b130;
		constexpr const static size_t Send = 0x5b5e5d0;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x3c6dc00;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x2c43e40;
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
		constexpr const static size_t get_Instance = 0x8fbf20;
	}

	// obf name: ::%10947e2904a3cb07474fcbd2954b546597a05836
#define TOD_Sky_Static_ClassName "TOD_Sky/%10947e2904a3cb07474fcbd2954b546597a05836"
#define TOD_Sky_Static_ClassNameShort "%10947e2904a3cb07474fcbd2954b546597a05836"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0xb0;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xa25270;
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
		constexpr const static size_t Get = 0x2d85210;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%4803b48d0e037de988c62fed5f1f0aa215b5cdf5/Phrase"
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

	// obf name: ::%60a40d344e83808f64816be4611f92f30485ae54
#define ListHashSet_ClassName "%60a40d344e83808f64816be4611f92f30485ae54<UIChat>"
#define ListHashSet_ClassNameShort "%60a40d344e83808f64816be4611f92f30485ae54"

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

	// obf name: ::%2611b949bc5e7eb41a203b53de663f8528181de4
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%2611b949bc5e7eb41a203b53de663f8528181de4"
#define CameraUpdateHook_Static_ClassNameShort "%2611b949bc5e7eb41a203b53de663f8528181de4"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x40;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0xd9ff80;
	}

	// obf name: ::%66ec2ea479900ef70b5f3909c2a1e6d9305c49dd
#define AimConeUtil_ClassName "%66ec2ea479900ef70b5f3909c2a1e6d9305c49dd"
#define AimConeUtil_ClassNameShort "%66ec2ea479900ef70b5f3909c2a1e6d9305c49dd"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x135d670;
	}

	// obf name: ::%14888259db4f2111ec9215df11050fbf90682105
#define Buttons_ConButton_ClassName "%062257c72bd34e7e2bf20b98347cc5b11bdce6f9/%14888259db4f2111ec9215df11050fbf90682105"
#define Buttons_ConButton_ClassNameShort "%14888259db4f2111ec9215df11050fbf90682105"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%6ec251ffa3d02523f418cc8b4419e65f221c185a
#define Buttons_Static_ClassName "%062257c72bd34e7e2bf20b98347cc5b11bdce6f9/%6ec251ffa3d02523f418cc8b4419e65f221c185a"
#define Buttons_Static_ClassNameShort "%6ec251ffa3d02523f418cc8b4419e65f221c185a"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x918;
		constexpr const static size_t Attack = 0x8d0;
		constexpr const static size_t Attack2 = 0xe28;
		constexpr const static size_t Forward = 0x538;
		constexpr const static size_t Backward = 0x818;
		constexpr const static size_t Right = 0x880;
		constexpr const static size_t Left = 0x650;
		constexpr const static size_t Sprint = 0xa08;

		// Functions
		constexpr const static size_t Pets_setter = 0x13ad860;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x250;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x40;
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
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%b4eaf903c49c2471c7895a04cd881f01bd17eea7
#define ConVar_Admin_Static_ClassName "%fc2d25c745bfef636e8d75b83cf2aa6e0028e7ec/%b4eaf903c49c2471c7895a04cd881f01bd17eea7"
#define ConVar_Admin_Static_ClassNameShort "%b4eaf903c49c2471c7895a04cd881f01bd17eea7"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x4;

		// Functions
		constexpr const static size_t admintime_getter = 0x1379f20;
		constexpr const static size_t admintime_setter = 0x139d950;
	}

	// obf name: ::%ec63f1c9634404a1c618d4aa38d2b0daad311cce
#define ConVar_Player_Static_ClassName "%c0e5eb101657e3d28962643a02cf73bfd43ffa49/%ec63f1c9634404a1c618d4aa38d2b0daad311cce"
#define ConVar_Player_Static_ClassNameShort "%ec63f1c9634404a1c618d4aa38d2b0daad311cce"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x1e8;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x1380100;
		constexpr const static size_t clientTickRate_setter = 0x139ace0;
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
		constexpr const static size_t lastYaw = 0x3a0;
		constexpr const static size_t muzzlePos = 0x3c0;
		constexpr const static size_t gun_yaw = 0x3d8;
		constexpr const static size_t gun_pitch = 0x3e0;
		constexpr const static size_t sightRange = 0x3e8;

		// Functions
		constexpr const static size_t IsAuthed = 0x2c99ad0;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x1795050;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x1795f90;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x23fcb50;
		constexpr const static size_t Load_vtableoff = 0x678;
	}

	// obf name: ::%08c080d3b02a0f90f76112755e6252a0369e296e
#define ItemManager_Static_ClassName "%fe62e1a5bec94d2200c733875687aea6a60be895/%08c080d3b02a0f90f76112755e6252a0369e296e"
#define ItemManager_Static_ClassNameShort "%08c080d3b02a0f90f76112755e6252a0369e296e"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x90;
		constexpr const static size_t itemDictionary = 0x120;
		constexpr const static size_t itemDictionaryByName = 0xe8;
	}

	// obf name: ::%df258f6c252bc4806f632cd9d401124b66e132c0
#define ConVar_Server_Static_ClassName "%b151daafceb8db31f18b2bfeab64b1664fcbe4b2/%df258f6c252bc4806f632cd9d401124b66e132c0"
#define ConVar_Server_Static_ClassNameShort "%df258f6c252bc4806f632cd9d401124b66e132c0"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x30d2160;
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

#define MapView_Static_ClassName "MapView/%3e92ee7b84a96ad79388f730d7a01158adb8a7af"
#define MapView_Static_ClassNameShort "%3e92ee7b84a96ad79388f730d7a01158adb8a7af"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x293c230;
	}

	// obf name: ::%a2ccf0719d85c346e2d57e3ff6763026bd380641
#define GamePhysics_ClassName "%a2ccf0719d85c346e2d57e3ff6763026bd380641"
#define GamePhysics_ClassNameShort "%a2ccf0719d85c346e2d57e3ff6763026bd380641"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x1745c60;
		constexpr const static size_t LineOfSightInternal = 0x1751620;
		constexpr const static size_t Verify = 0x1747660;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x1d8a060;
		constexpr const static size_t Line = 0x1d8bdc0;
	}

	// obf name: ::%fc66457002158f88814bb7df42a3f5cda9b12c65
#define RaycastHitEx_ClassName "%fc66457002158f88814bb7df42a3f5cda9b12c65"
#define RaycastHitEx_ClassNameShort "%fc66457002158f88814bb7df42a3f5cda9b12c65"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x22b7d80;
	}

	// obf name: ::%35e8054ecf1718fb542e94f6f3d0e40c59537864
#define OnParentDestroyingEx_ClassName "%35e8054ecf1718fb542e94f6f3d0e40c59537864"
#define OnParentDestroyingEx_ClassNameShort "%35e8054ecf1718fb542e94f6f3d0e40c59537864"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x1dba450;
	}

	// obf name: ::%b1b73e9bdf9acb242295a528769b89242a70e302
#define ConsoleNetwork_ClassName "%b1b73e9bdf9acb242295a528769b89242a70e302"
#define ConsoleNetwork_ClassNameShort "%b1b73e9bdf9acb242295a528769b89242a70e302"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x283e180;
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

	// obf name: ::%01910de251a0bda3e9b99d122803af2377eb9231
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%01910de251a0bda3e9b99d122803af2377eb9231"
#define SmokeGrenade_Static_ClassNameShort "%01910de251a0bda3e9b99d122803af2377eb9231"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x28;
	}

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x248;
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

	namespace BaseRidableAnimal {

		// Offsets
		constexpr const static size_t maxSpeed = 0x4a8;
	}

	// obf name: ::%4f7eda2d98b09705d2807ffb9f891dcced4a8a7b
#define ConVar_Client_Static_ClassName "%5daead0ac4a3a92cff40a8c11a47c36bed387da8/%4f7eda2d98b09705d2807ffb9f891dcced4a8a7b"
#define ConVar_Client_Static_ClassNameShort "%4f7eda2d98b09705d2807ffb9f891dcced4a8a7b"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x574;
		constexpr const static size_t camspeed = 0x5a4;
	}

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x380;
		constexpr const static size_t Flag_TargetMode = 0x3bc;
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

	// obf name: ::%764232e251818fca5a511d4e3793a87af8a1bb5e
#define Facepunch_Network_Raknet_Client_ClassName "%764232e251818fca5a511d4e3793a87af8a1bb5e"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%764232e251818fca5a511d4e3793a87af8a1bb5e"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5bcbb00;
		constexpr const static size_t IsConnected_vtableoff = 0x388;
	}

	// obf name: ::%fdb63b8c9fd5984c6b163c72c2f85021f369dd0c
#define EncryptedValue_ClassName "%fdb63b8c9fd5984c6b163c72c2f85021f369dd0c<System/Int32>"
#define EncryptedValue_ClassNameShort "%fdb63b8c9fd5984c6b163c72c2f85021f369dd0c"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%3891e54c5e570f2d048663de0a4c2962c1ea59cb
#define HiddenValue_ClassName "%3891e54c5e570f2d048663de0a4c2962c1ea59cb<BaseNetworkable/%ed725c8be050687771b4eb5d0d61d90dd18011bb>"
#define HiddenValue_ClassNameShort "%3891e54c5e570f2d048663de0a4c2962c1ea59cb"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x24f28f0;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x214e1a0;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
	}

	// obf name: ::%73989be635fcef2b9e2b0a1e035ab1a6786870ff
#define ProtoBuf_ProjectileShoot_ClassName "%73989be635fcef2b9e2b0a1e035ab1a6786870ff"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%73989be635fcef2b9e2b0a1e035ab1a6786870ff"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x10;
	}

	// obf name: ::%50f5f5d6174bfce80754735bda3f1f668886fb09
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%73989be635fcef2b9e2b0a1e035ab1a6786870ff/%50f5f5d6174bfce80754735bda3f1f668886fb09"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%50f5f5d6174bfce80754735bda3f1f668886fb09"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x2c;
		constexpr const static size_t startPos = 0x14;
		constexpr const static size_t startVel = 0x20;
		constexpr const static size_t seed = 0x30;
	}

	// obf name: ::%a5ee2a1e01eb984df85faee0eb003c8e742ec6d5
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%a5ee2a1e01eb984df85faee0eb003c8e742ec6d5"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%a5ee2a1e01eb984df85faee0eb003c8e742ec6d5"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t curPosition = 0x20;
		constexpr const static size_t curVelocity = 0x10;
		constexpr const static size_t travelTime = 0x34;
		constexpr const static size_t ShouldPool = 0x2c;

		// Functions
		constexpr const static size_t Dispose = 0x7b74fe0;
	}

	// obf name: ::%b8c6d0ee4b21b9d196cad9d3c310469832d60cf0
#define ProtoBuf_PlayerProjectileAttack_ClassName "%b8c6d0ee4b21b9d196cad9d3c310469832d60cf0"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%b8c6d0ee4b21b9d196cad9d3c310469832d60cf0"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x18;
		constexpr const static size_t hitDistance = 0x28;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t playerAttack = 0x30;
	}

	// obf name: ::%56c9999e3d8e5c9816da5bf866b20ac95bcf58cd
#define ProtoBuf_PlayerAttack_ClassName "%56c9999e3d8e5c9816da5bf866b20ac95bcf58cd"
#define ProtoBuf_PlayerAttack_ClassNameShort "%56c9999e3d8e5c9816da5bf866b20ac95bcf58cd"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%3ffd7e9b10b7cc12c7f9feeb61c132f38a84f111
#define ProtoBuf_Attack_ClassName "%3ffd7e9b10b7cc12c7f9feeb61c132f38a84f111"
#define ProtoBuf_Attack_ClassNameShort "%3ffd7e9b10b7cc12c7f9feeb61c132f38a84f111"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x24;
		constexpr const static size_t pointEnd = 0x68;
		constexpr const static size_t hitID = 0x30;
		constexpr const static size_t hitBone = 0x38;
		constexpr const static size_t hitNormalLocal = 0x48;
		constexpr const static size_t hitPositionLocal = 0x58;
		constexpr const static size_t hitNormalWorld = 0x74;
		constexpr const static size_t hitPositionWorld = 0x18;
		constexpr const static size_t hitPartID = 0x3c;
		constexpr const static size_t hitMaterialID = 0x80;
		constexpr const static size_t srcParentID = 0x10;
		constexpr const static size_t dstParentID = 0x40;
	}
}