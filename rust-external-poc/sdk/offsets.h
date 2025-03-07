#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67cac3dc;
		constexpr const static size_t gc_handles = 0xbf4d210;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbc4aef0;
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
		constexpr const static size_t ctor = 0x9ec6ec0;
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
		constexpr const static size_t ctor = 0x9ede790;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f1f7a0;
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
		constexpr const static size_t ctor = 0x9f01b70;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9f01dc0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9ecf6b0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9ecf3e0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f344a0;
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

	// obf name: ::%7cc854c962afc4fbae9d7af780c15f2cd84c85a1
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%7cc854c962afc4fbae9d7af780c15f2cd84c85a1"
#define BaseNetworkable_Static_ClassNameShort "%7cc854c962afc4fbae9d7af780c15f2cd84c85a1"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x18;
	}

	// obf name: ::%f93c04a0c99f6f6fa6824246fc4bc4b358297daf
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%f93c04a0c99f6f6fa6824246fc4bc4b358297daf"
#define BaseNetworkable_EntityRealm_ClassNameShort "%f93c04a0c99f6f6fa6824246fc4bc4b358297daf"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x2f7bd50;
	}

	// obf name: ::%9b5b1209e75ac37590ac7e3b6c4885bd8e8d7d22
#define System_ListDictionary_ClassName "%9b5b1209e75ac37590ac7e3b6c4885bd8e8d7d22<%e7d8f970b13f1026f78259535407a684d4b57b0e,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%9b5b1209e75ac37590ac7e3b6c4885bd8e8d7d22"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x10;

		// Functions
		constexpr const static size_t TryGetValue = 0x63a7f60;
		constexpr const static size_t TryGetValue_methodinfo = 0xbcd4b98;
	}

	// obf name: ::%cbd1e75ef5a5e721762becdfa6c5342c37373de9
#define System_BufferList_ClassName "%cbd1e75ef5a5e721762becdfa6c5342c37373de9<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%cbd1e75ef5a5e721762becdfa6c5342c37373de9"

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
		constexpr const static size_t Instance = 0x48;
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
		constexpr const static size_t ServerRPC = 0x26d7cf0;
		constexpr const static size_t FindBone = 0x26da6a0;
		constexpr const static size_t GetWorldVelocity = 0x26e1340;
		constexpr const static size_t GetParentVelocity = 0x26f8070;
	}

	// obf name: ::%9925ff1c1ec4889c99c9456920efd18bd14829a5
#define PositionLerp_ClassName "%9925ff1c1ec4889c99c9456920efd18bd14829a5"
#define PositionLerp_ClassNameShort "%9925ff1c1ec4889c99c9456920efd18bd14829a5"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x20;
	}

	// obf name: ::%f0469d73198593b60fe0f876da0a687bb9d6bac6
#define Interpolator_ClassName "%f0469d73198593b60fe0f876da0a687bb9d6bac6<%88f0cb9065f186ce99ffa143b8c0779655777764>"
#define Interpolator_ClassNameShort "%f0469d73198593b60fe0f876da0a687bb9d6bac6"

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1b0;
		constexpr const static size_t lifestate = 0x224;
		constexpr const static size_t markAttackerHostile = 0x22a;
		constexpr const static size_t _health = 0x22c;
		constexpr const static size_t _maxHealth = 0x230;
		constexpr const static size_t lastNotifyFrame = 0x23c;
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
		constexpr const static size_t ItemModWearable = 0x138;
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
		constexpr const static size_t StartAttackCooldown = 0x1e71710;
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
		constexpr const static size_t noAimingWhileCycling = 0x36d;
		constexpr const static size_t isBurstWeapon = 0x372;
		constexpr const static size_t cachedModHash = 0x3a4;
		constexpr const static size_t sightAimConeScale = 0x3a8;
		constexpr const static size_t sightAimConeOffset = 0x3ac;
		constexpr const static size_t hipAimConeScale = 0x3b0;
		constexpr const static size_t hipAimConeOffset = 0x3b4;

		// Functions
		constexpr const static size_t LaunchProjectile = 0x112df30;
		constexpr const static size_t LaunchProjectileClientSide = 0x11443b0;
		constexpr const static size_t ScaleRepeatDelay = 0x113e5e0;
		constexpr const static size_t GetAimCone = 0x1149570;
		constexpr const static size_t GetAimCone_vtableoff = 0x3ba8;
		constexpr const static size_t UpdateAmmoDisplay = 0x1128550;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3838;
	}

	// obf name: ::%2f42d462e3801328061f17edef2b651ccdb88ece
#define BaseProjectile_Static_ClassName "BaseProjectile/%2f42d462e3801328061f17edef2b651ccdb88ece"
#define BaseProjectile_Static_ClassNameShort "%2f42d462e3801328061f17edef2b651ccdb88ece"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x18;

		// Functions
		constexpr const static size_t cctor = 0x11561a0;
	}

	// obf name: ::%6d019cda644e1dc499acca4127bfe68ab3569e3c
#define HitTest_ClassName "%6d019cda644e1dc499acca4127bfe68ab3569e3c"
#define HitTest_ClassNameShort "%6d019cda644e1dc499acca4127bfe68ab3569e3c"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xb8;
		constexpr const static size_t AttackRay = 0x48;
		constexpr const static size_t RayHit = 0x1c;
		constexpr const static size_t damageProperties = 0xd8;
		constexpr const static size_t gameObject = 0x70;
		constexpr const static size_t collider = 0xc0;
		constexpr const static size_t ignoredTypes = 0x60;
		constexpr const static size_t HitTransform = 0xa0;
		constexpr const static size_t HitPart = 0xd4;
		constexpr const static size_t HitMaterial = 0x80;
		constexpr const static size_t DidHit = 0x90;
		constexpr const static size_t MaxDistance = 0xac;
		constexpr const static size_t HitPoint = 0x10;
		constexpr const static size_t HitNormal = 0xc8;
		constexpr const static size_t HitEntity = 0x88;
		constexpr const static size_t ignoreEntity = 0xb0;
	}

	// obf name: ::%337d3b299fd886245e884b3870268f645dfe203c
#define GameTrace_ClassName "%337d3b299fd886245e884b3870268f645dfe203c"
#define GameTrace_ClassNameShort "%337d3b299fd886245e884b3870268f645dfe203c"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x1861f90;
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
		constexpr const static size_t ProcessAttack = 0x2fa8fa0;
		constexpr const static size_t DoThrow = 0x2fa5a50;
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
		constexpr const static size_t GetStringBonusScale = 0x2a583d0;
	}

	// obf name: ::%da2c8d3bbbd583bf7f7d5fd203a70e25f6096623
#define ItemContainer_ClassName "%da2c8d3bbbd583bf7f7d5fd203a70e25f6096623"
#define ItemContainer_ClassNameShort "%da2c8d3bbbd583bf7f7d5fd203a70e25f6096623"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x60;
		constexpr const static size_t itemList = 0x10;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x4b78700;
		constexpr const static size_t GetSlot = 0x4b71b50;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x30;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t containerWear = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x427dff0;
		constexpr const static size_t FindItemsByItemID = 0x428a720;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x2670530;
		constexpr const static size_t get_rotation = 0x2668480;
		constexpr const static size_t set_rotation = 0x2679a70;
		constexpr const static size_t HeadForward = 0x268ce10;
	}

	// obf name: ::%d07674e2543f78b42ce151672eb5c85ef3cc9d83
#define PlayerEyes_Static_ClassName "PlayerEyes/%d07674e2543f78b42ce151672eb5c85ef3cc9d83"
#define PlayerEyes_Static_ClassNameShort "%d07674e2543f78b42ce151672eb5c85ef3cc9d83"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x11c;
	}

	// obf name: ::%06933a8b3be14c0c29a595ac794b038330cc4b2e
#define PlayerBelt_ClassName "%06933a8b3be14c0c29a595ac794b038330cc4b2e"
#define PlayerBelt_ClassNameShort "%06933a8b3be14c0c29a595ac794b038330cc4b2e"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x20982b0;
		constexpr const static size_t GetActiveItem = 0x209bc20;
	}

	// obf name: ::%ff259f20d6073c615dae85740adc1293c7164abb
#define LocalPlayer_ClassName "%ff259f20d6073c615dae85740adc1293c7164abb"
#define LocalPlayer_ClassNameShort "%ff259f20d6073c615dae85740adc1293c7164abb"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x3f462d0;
		constexpr const static size_t MoveItem = 0x3f396d0;
		constexpr const static size_t get_Entity = 0x3f3de80;
	}

	// obf name: ::%afe7a3b68d589c9fc7aec2faf494e3f55ca843b5
#define LocalPlayer_Static_ClassName "%ff259f20d6073c615dae85740adc1293c7164abb/%afe7a3b68d589c9fc7aec2faf494e3f55ca843b5"
#define LocalPlayer_Static_ClassNameShort "%afe7a3b68d589c9fc7aec2faf494e3f55ca843b5"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x10;
	}

	// obf name: ::%042fd99e9ad33b51448677f3bfd2ecb536d7d226
#define BasePlayer_Static_ClassName "BasePlayer/%042fd99e9ad33b51448677f3bfd2ecb536d7d226"
#define BasePlayer_Static_ClassNameShort "%042fd99e9ad33b51448677f3bfd2ecb536d7d226"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1380;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x3d8;
		constexpr const static size_t input = 0x5a0;
		constexpr const static size_t movement = 0x560;
		constexpr const static size_t currentTeam = 0x410;
		constexpr const static size_t clActiveItem = 0x440;
		constexpr const static size_t modelState = 0x2b8;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x260;
		constexpr const static size_t playerRigidbody = 0x5a8;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t UserIDString = 0x458;
		constexpr const static size_t inventory = 0x258;
		constexpr const static size_t _displayName = 0x330;
		constexpr const static size_t _lookingAt = 0x2d0;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x570;
		constexpr const static size_t mounted = 0x480;
		constexpr const static size_t Belt = 0x568;
		constexpr const static size_t _lookingAtEntity = 0x600;
		constexpr const static size_t currentGesture = 0x2b0;
		constexpr const static size_t weaponMoveSpeedScale = 0x610;
		constexpr const static size_t clothingBlocksAiming = 0x614;
		constexpr const static size_t clothingMoveSpeedReduction = 0x618;
		constexpr const static size_t clothingWaterSpeedBonus = 0x61c;
		constexpr const static size_t equippingBlocked = 0x624;

		// Functions
		constexpr const static size_t Menu_AssistPlayer = 0x3cb5870;
		constexpr const static size_t OnViewModeChanged = 0x3c341d0;
		constexpr const static size_t ChatMessage = 0x3cf8670;
		constexpr const static size_t IsOnGround = 0x3c22030;
		constexpr const static size_t GetHeldItemID = 0x3c1b670;
		constexpr const static size_t GetSpeed = 0x3cae2b0;
		constexpr const static size_t SendProjectileUpdate = 0x3c9cb30;
		constexpr const static size_t SendProjectileAttack = 0x3c3fdc0;
		constexpr const static size_t CanBuild = 0x3c2dd30;
		constexpr const static size_t GetMounted = 0x3c578e0;
		constexpr const static size_t GetHeldEntity = 0x3c23d70;
		constexpr const static size_t get_inventory = 0x3c8aa20;
		constexpr const static size_t get_eyes = 0x3cd44e0;
		constexpr const static size_t SendClientTick = 0x3d7a6d0;
		constexpr const static size_t ClientInput = 0x3d10f00;
		constexpr const static size_t ClientInput_vtableoff = 0x36e8;
		constexpr const static size_t MaxHealth = 0x3c6e340;
		constexpr const static size_t MaxHealth_vtableoff = 0x12f8;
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
		constexpr const static size_t ClientInput = 0x30edf40;
		constexpr const static size_t ClientInput_vtableoff = 0x2f8;
		constexpr const static size_t DoFixedUpdate = 0x30f3690;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x3d8;
		constexpr const static size_t FrameUpdate = 0x30efd40;
		constexpr const static size_t FrameUpdate_vtableoff = 0x308;
	}

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x348;
		constexpr const static size_t cachedProtectedMinutes = 0x350;
	}

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x360;
		constexpr const static size_t hackSeconds = 0x370;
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

	// obf name: ::%7d2cfe6048a45dbbdde13698a2bebddffb9f5afc
#define ConsoleSystem_ClassName "%7d2cfe6048a45dbbdde13698a2bebddffb9f5afc"
#define ConsoleSystem_ClassNameShort "%7d2cfe6048a45dbbdde13698a2bebddffb9f5afc"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5a47020;
	}

#define ConsoleSystem_Option_ClassName "%7d2cfe6048a45dbbdde13698a2bebddffb9f5afc/%d5e63677538f98e729733c4857f2d4b2fa43932d"
#define ConsoleSystem_Option_ClassNameShort "%d5e63677538f98e729733c4857f2d4b2fa43932d"

#define ConsoleSystem_Command_ClassName "%7d2cfe6048a45dbbdde13698a2bebddffb9f5afc/%00416e7062e25cf79ccbf8b9fe8d1bf1d4f338b9"
#define ConsoleSystem_Command_ClassNameShort "%00416e7062e25cf79ccbf8b9fe8d1bf1d4f338b9"

	// obf name: ::%ab2b7bea98120f658098335a6997d72a571443fb
#define ConsoleSystem_Index_Static_ClassName "%7d2cfe6048a45dbbdde13698a2bebddffb9f5afc/%7de5111367012808ab16e020340b4e94616bf8a2.%ab2b7bea98120f658098335a6997d72a571443fb"
#define ConsoleSystem_Index_Static_ClassNameShort "%ab2b7bea98120f658098335a6997d72a571443fb"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x60;
	}

	// obf name: ::%a9e7f9877f0a49d5745d0cf310506dcbfe5d0130
#define ConsoleSystem_Arg_ClassName "%7d2cfe6048a45dbbdde13698a2bebddffb9f5afc/%a9e7f9877f0a49d5745d0cf310506dcbfe5d0130"
#define ConsoleSystem_Arg_ClassNameShort "%a9e7f9877f0a49d5745d0cf310506dcbfe5d0130"

// obf name: ::%6778c2df72a3387a8adfa8c93c452cb0525b9919
#define Facepunch_Network_SteamNetworking_ClassName "%6778c2df72a3387a8adfa8c93c452cb0525b9919"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%6778c2df72a3387a8adfa8c93c452cb0525b9919"

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x288;
		constexpr const static size_t _playerName = 0x298;
	}

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x258;
		constexpr const static size_t _playerName = 0x240;
	}

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0xd0;
		constexpr const static size_t mainCameraTransform = 0x70;

		// Functions
		constexpr const static size_t Update = 0x167e910;
		constexpr const static size_t Trace = 0x167c4b0;
	}

	// obf name: ::%1bd8878c2028f8c9de26aa7eb41bf87ea2648652
#define PlayerTick_ClassName "%1bd8878c2028f8c9de26aa7eb41bf87ea2648652"
#define PlayerTick_ClassNameShort "%1bd8878c2028f8c9de26aa7eb41bf87ea2648652"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x40;
		constexpr const static size_t modelState = 0x38;
		constexpr const static size_t activeItem = 0x50;
		constexpr const static size_t parentID = 0x18;
		constexpr const static size_t position = 0x20;
		constexpr const static size_t eyePos = 0x2c;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7e340e0;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x318;
	}

	// obf name: ::%4ca59e0c3d275230fd815b9a24c3ee9b7ae60685
#define InputMessage_ClassName "%4ca59e0c3d275230fd815b9a24c3ee9b7ae60685"
#define InputMessage_ClassNameShort "%4ca59e0c3d275230fd815b9a24c3ee9b7ae60685"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x20;
		constexpr const static size_t aimAngles = 0x10;
		constexpr const static size_t mouseDelta = 0x24;
	}

	// obf name: ::%80ef1821daa2f7549a24f827c8375949c147a363
#define InputState_ClassName "%80ef1821daa2f7549a24f827c8375949c147a363"
#define InputState_ClassNameShort "%80ef1821daa2f7549a24f827c8375949c147a363"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x18;
		constexpr const static size_t previous = 0x10;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%fd71ac1c94ef6d478f114694f5c5c3b170ef6db8
#define ModelState_ClassName "%fd71ac1c94ef6d478f114694f5c5c3b170ef6db8"
#define ModelState_ClassNameShort "%fd71ac1c94ef6d478f114694f5c5c3b170ef6db8"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x44;
		constexpr const static size_t waterLevel = 0x40;
		constexpr const static size_t lookDir = 0x64;
	}

	// obf name: ::%2a84b50558972fa6d0d5f30b90450b3c2d5bfda9
#define Item_ClassName "%2a84b50558972fa6d0d5f30b90450b3c2d5bfda9"
#define Item_ClassNameShort "%2a84b50558972fa6d0d5f30b90450b3c2d5bfda9"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0xd0;
		constexpr const static size_t uid = 0xe0;
		constexpr const static size_t _maxCondition = 0x90;
		constexpr const static size_t _condition = 0x98;
		constexpr const static size_t position = 0x10;
		constexpr const static size_t amount = 0x94;
		constexpr const static size_t parent = 0xb8;
		constexpr const static size_t contents = 0xd8;
		constexpr const static size_t heldEntity = 0x18;
		constexpr const static size_t worldEnt = 0x40;

		// Functions
		constexpr const static size_t get_iconSprite = 0x1cba720;
	}

	// obf name: ::%0ef2b2bbae6e6b5faba9bbf6cbdc8ad4a56610d6
#define WaterLevel_ClassName "%0ef2b2bbae6e6b5faba9bbf6cbdc8ad4a56610d6"
#define WaterLevel_ClassNameShort "%0ef2b2bbae6e6b5faba9bbf6cbdc8ad4a56610d6"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x12e4d20;
		constexpr const static size_t GetWaterLevel = 0xc84f0000;
	}

	// obf name: ::%c326a15fbc3fd49a78c5e4f5127c249aca041751
#define ConVar_Graphics_Static_ClassName "%c8043e019617a0817ed56452f19e42bb9e46c203/%c326a15fbc3fd49a78c5e4f5127c249aca041751"
#define ConVar_Graphics_Static_ClassNameShort "%c326a15fbc3fd49a78c5e4f5127c249aca041751"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x284;

		// Functions
		constexpr const static size_t _fov_getter = 0x10781d0;
		constexpr const static size_t _fov_setter = 0x10a6920;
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
		constexpr const static size_t UpdateLineRenderer = 0x41f7e80;
		constexpr const static size_t EvaluateFishingPosition = 0x4209610;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x258;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x3f514d0;
	}

	// obf name: ::%8c30c804e768fb479a80c286f947df401d72e13a
#define GameManager_ClassName "%8c30c804e768fb479a80c286f947df401d72e13a"
#define GameManager_ClassNameShort "%8c30c804e768fb479a80c286f947df401d72e13a"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x2f43c20;
	}

	// obf name: ::%b898f6e1d3d33f36a4818a8f1af5d925adf85ad7
#define GameManager_Static_ClassName "%8c30c804e768fb479a80c286f947df401d72e13a/%b898f6e1d3d33f36a4818a8f1af5d925adf85ad7"
#define GameManager_Static_ClassNameShort "%b898f6e1d3d33f36a4818a8f1af5d925adf85ad7"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x10;
	}

	// obf name: ::%798858b55e8d31259344fd8df70463cdf51fb292
#define PrefabPoolCollection_ClassName "%798858b55e8d31259344fd8df70463cdf51fb292"
#define PrefabPoolCollection_ClassNameShort "%798858b55e8d31259344fd8df70463cdf51fb292"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%2c2ba9081fd782f2f62e763efde55ab95b947998
#define PrefabPool_ClassName "%2c2ba9081fd782f2f62e763efde55ab95b947998"
#define PrefabPool_ClassNameShort "%2c2ba9081fd782f2f62e763efde55ab95b947998"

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
		constexpr const static size_t owner = 0x108;
		constexpr const static size_t sourceProjectilePrefab = 0x1b8;
		constexpr const static size_t mod = 0x1c0;
		constexpr const static size_t hitTest = 0xf8;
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
		constexpr const static size_t CalculateEffectScale = 0xf788b0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2e8;
		constexpr const static size_t SetEffectScale = 0xf974d0;
		constexpr const static size_t UpdateVelocity = 0xf78910;
		constexpr const static size_t Retire = 0xf9dd00;
		constexpr const static size_t DoHit = 0xf803b0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%a25db7b8dbb7fc6e07ac3aa87b35928365aa31bf
#define CraftingQueue_Static_ClassName "CraftingQueue/%a25db7b8dbb7fc6e07ac3aa87b35928365aa31bf"
#define CraftingQueue_Static_ClassNameShort "%a25db7b8dbb7fc6e07ac3aa87b35928365aa31bf"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x5;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%438b8a8e71aa2b893acd9127035c71b82da7fd24
#define Planner_Static_ClassName "Planner/%438b8a8e71aa2b893acd9127035c71b82da7fd24"
#define Planner_Static_ClassNameShort "%438b8a8e71aa2b893acd9127035c71b82da7fd24"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x50;
	}

	// obf name: ::%fb48e60dbf2c9885dcbdc1fe7c6b2fb106a9e725
#define Planner_Guide_ClassName "Planner/%fb48e60dbf2c9885dcbdc1fe7c6b2fb106a9e725"
#define Planner_Guide_ClassNameShort "%fb48e60dbf2c9885dcbdc1fe7c6b2fb106a9e725"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x20;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x258;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x110;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x288;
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
		constexpr const static size_t OnDeploy = 0x4682040;
	}

	// obf name: ::%c3c66920d0754bd7163047ffbe9f586f679e9dc0
#define PunchEntry_ClassName "HeldEntity/%c3c66920d0754bd7163047ffbe9f586f679e9dc0"
#define PunchEntry_ClassNameShort "%c3c66920d0754bd7163047ffbe9f586f679e9dc0"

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
		constexpr const static size_t ironSights = 0xa8;
		constexpr const static size_t model = 0xb0;
		constexpr const static size_t lower = 0xd0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x3ec8610;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x2dd56c0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	// obf name: ::%4969485e26b6dfe6bfd65fe469122f2d22e04dbf
#define WaterSystem_Static_ClassName "WaterSystem/%4969485e26b6dfe6bfd65fe469122f2d22e04dbf"
#define WaterSystem_Static_ClassNameShort "%4969485e26b6dfe6bfd65fe469122f2d22e04dbf"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x20;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x461ee70;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x3a0;
		constexpr const static size_t HeightMap = 0x10;
		constexpr const static size_t SplatMap = 0x5c8;
		constexpr const static size_t TopologyMap = 0x3b0;
		constexpr const static size_t Texturing = 0x4c8;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0xc84f0000;
	}

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x60;
	}

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x60;
	}

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0x48;
	}

	// obf name: ::%f47a97ec84854f8795b5fb121649fe99c97e79a1
#define World_Static_ClassName "%16f312829cbc7a013962c89c82b9f96d92494669/%f47a97ec84854f8795b5fb121649fe99c97e79a1"
#define World_Static_ClassNameShort "%f47a97ec84854f8795b5fb121649fe99c97e79a1"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x28;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x210a910;
	}

	// obf name: ::%3e0adbe4eec8bbddee59e6c774027f0076419fd5
#define ItemIcon_Static_ClassName "ItemIcon/%3e0adbe4eec8bbddee59e6c774027f0076419fd5"
#define ItemIcon_Static_ClassNameShort "%3e0adbe4eec8bbddee59e6c774027f0076419fd5"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x30;
	}

	// obf name: ::%e4a8636fb97a820f1ee28be452f518bd821470a0
#define Effect_ClassName "%e4a8636fb97a820f1ee28be452f518bd821470a0"
#define Effect_ClassNameShort "%e4a8636fb97a820f1ee28be452f518bd821470a0"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x90;
		constexpr const static size_t worldPos = 0x84;
	}

	// obf name: ::%03e0b820e23a076d00b1e5881f47d25086fe4553
#define EffectNetwork_ClassName "%03e0b820e23a076d00b1e5881f47d25086fe4553"
#define EffectNetwork_ClassNameShort "%03e0b820e23a076d00b1e5881f47d25086fe4553"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%36053ccc91d0445ef9ebfada5830ca4029870026
#define EffectNetwork_Static_ClassName "%03e0b820e23a076d00b1e5881f47d25086fe4553/%36053ccc91d0445ef9ebfada5830ca4029870026"
#define EffectNetwork_Static_ClassNameShort "%36053ccc91d0445ef9ebfada5830ca4029870026"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x28;

		// Functions
		constexpr const static size_t cctor = 0x3f69b30;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2b8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x1bcc4d0;
		constexpr const static size_t HasUpgradePrivilege = 0x1ba6ff0;
		constexpr const static size_t CanAffordUpgrade = 0x1badeb0;
	}

	// obf name: ::%1b21ce7cd3b5908cbb9569c46834b1d3162f24bf
#define GameObjectEx_ClassName "%1b21ce7cd3b5908cbb9569c46834b1d3162f24bf"
#define GameObjectEx_ClassNameShort "%1b21ce7cd3b5908cbb9569c46834b1d3162f24bf"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x2a2dd60;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x4733c80;
	}

	// obf name: ::%c023e61718643b96bbb71d55ef9ff665bdfc7566
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%c023e61718643b96bbb71d55ef9ff665bdfc7566"
#define BaseScreenShake_Static_ClassNameShort "%c023e61718643b96bbb71d55ef9ff665bdfc7566"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x98;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%24b3936df1c2346cd7e44aa19fd87fdf4df8664a
#define StringPool_ClassName "%24b3936df1c2346cd7e44aa19fd87fdf4df8664a"
#define StringPool_ClassNameShort "%24b3936df1c2346cd7e44aa19fd87fdf4df8664a"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x78;

		// Functions
		constexpr const static size_t Get = 0x34886b0;
	}

	// obf name: ::%cd8ce469d6ddb0783039118219a2886da3a27091
#define Network_Networkable_ClassName "%cd8ce469d6ddb0783039118219a2886da3a27091"
#define Network_Networkable_ClassNameShort "%cd8ce469d6ddb0783039118219a2886da3a27091"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x48;
	}

	// obf name: ::%fcc45d676014092ee7883dde7de375564e423711
#define Network_Net_ClassName "%fcc45d676014092ee7883dde7de375564e423711"
#define Network_Net_ClassNameShort "%fcc45d676014092ee7883dde7de375564e423711"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x70;
	}

	// obf name: ::%29ac8a31471d9303faab147a1d64fc3d7bdc0b53
#define Network_Client_ClassName "%29ac8a31471d9303faab147a1d64fc3d7bdc0b53"
#define Network_Client_ClassNameShort "%29ac8a31471d9303faab147a1d64fc3d7bdc0b53"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xe8;
		constexpr const static size_t ConnectedPort = 0x110;
		constexpr const static size_t ConnectedAddress = 0xd8;
		constexpr const static size_t ServerName = 0xf8;
	}

	// obf name: ::%6b85a0fbe4ab89eec4d1260e22349f09453147b3
#define Network_BaseNetwork_ClassName "%6b85a0fbe4ab89eec4d1260e22349f09453147b3"
#define Network_BaseNetwork_ClassNameShort "%6b85a0fbe4ab89eec4d1260e22349f09453147b3"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5abc7a0;
	}

	// obf name: ::%fc91c1c27dd5c66930305cb3a7afb7b81a122922
#define Network_SendInfo_ClassName "%fc91c1c27dd5c66930305cb3a7afb7b81a122922"
#define Network_SendInfo_ClassNameShort "%fc91c1c27dd5c66930305cb3a7afb7b81a122922"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%f62fda31a4373018eb3c7fd022c34533eeb8c34c
#define Network_Message_ClassName "%f62fda31a4373018eb3c7fd022c34533eeb8c34c"
#define Network_Message_ClassNameShort "%f62fda31a4373018eb3c7fd022c34533eeb8c34c"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%c2681c00a20651f6b7c57cc11a58b02657a0d805
#define Network_NetRead_ClassName "%c2681c00a20651f6b7c57cc11a58b02657a0d805"
#define Network_NetRead_ClassNameShort "%c2681c00a20651f6b7c57cc11a58b02657a0d805"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x38;
	}

	// obf name: ::%c100b9f784d64b58caf6db85b29aaad09306d559
#define Network_NetWrite_ClassName "%c100b9f784d64b58caf6db85b29aaad09306d559"
#define Network_NetWrite_ClassNameShort "%c100b9f784d64b58caf6db85b29aaad09306d559"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x58;

		// Functions
		constexpr const static size_t UInt8 = 0x5b107d0;
		constexpr const static size_t UInt32 = 0x5b10e50;
		constexpr const static size_t UInt64 = 0x5b0da70;
		constexpr const static size_t String = 0x5b16510;
		constexpr const static size_t Send = 0x5b135a0;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x1437c00;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x36490f0;
	}

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x290;
		constexpr const static size_t State = 0x2a0;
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
		constexpr const static size_t get_Instance = 0xc01120;
	}

	// obf name: ::%933fde15e31fb32151d502706d0f19ba5cc0435b
#define TOD_Sky_Static_ClassName "TOD_Sky/%933fde15e31fb32151d502706d0f19ba5cc0435b"
#define TOD_Sky_Static_ClassNameShort "%933fde15e31fb32151d502706d0f19ba5cc0435b"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x40;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xacc7a0;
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
		constexpr const static size_t Get = 0x11a4970;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%d153fadba9cd145c02f75af0f3014c1d57577ddb/Phrase"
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
		constexpr const static size_t InstanceList = 0x8;
	}

	// obf name: ::%4561c36714b7a93281e30fc482b60d6b100bec73
#define ListHashSet_ClassName "%4561c36714b7a93281e30fc482b60d6b100bec73<UIChat>"
#define ListHashSet_ClassNameShort "%4561c36714b7a93281e30fc482b60d6b100bec73"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x10;
	}

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x248;
		constexpr const static size_t weakspots = 0x3c8;
	}

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%9da83acda27f8908049098959c938e1333b5fa63
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%9da83acda27f8908049098959c938e1333b5fa63"
#define CameraUpdateHook_Static_ClassNameShort "%9da83acda27f8908049098959c938e1333b5fa63"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x58;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x36dd490;
	}

	// obf name: ::%ff0642e7e260757e7640b71a61bd6f34501ae11d
#define AimConeUtil_ClassName "%ff0642e7e260757e7640b71a61bd6f34501ae11d"
#define AimConeUtil_ClassNameShort "%ff0642e7e260757e7640b71a61bd6f34501ae11d"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x41b5ff0;
	}

	// obf name: ::%304ee269be3358949efd87af3201a316d45e3dec
#define Buttons_ConButton_ClassName "%acab761bd435a2629451492732abf1aac1410b27/%304ee269be3358949efd87af3201a316d45e3dec"
#define Buttons_ConButton_ClassNameShort "%304ee269be3358949efd87af3201a316d45e3dec"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%8e1b35103f3a75610b9679b8aec213f17146a5e4
#define Buttons_Static_ClassName "%acab761bd435a2629451492732abf1aac1410b27/%8e1b35103f3a75610b9679b8aec213f17146a5e4"
#define Buttons_Static_ClassNameShort "%8e1b35103f3a75610b9679b8aec213f17146a5e4"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xb50;
		constexpr const static size_t Attack = 0x7e0;
		constexpr const static size_t Attack2 = 0x610;
		constexpr const static size_t Forward = 0xcd0;
		constexpr const static size_t Backward = 0xaf0;
		constexpr const static size_t Right = 0xd38;
		constexpr const static size_t Left = 0xc70;
		constexpr const static size_t Sprint = 0x3c8;

		// Functions
		constexpr const static size_t Pets_setter = 0x1085e40;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2e0;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x40;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x264;
		constexpr const static size_t yawClamp = 0x26c;
		constexpr const static size_t canWieldItems = 0x274;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x10;
		constexpr const static size_t timeCounter = 0x2c;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%6c05b049dedb25ee3ff447c5fa767800ee03c63a
#define ConVar_Admin_Static_ClassName "%3b9220b1e2da46ab3eeffcb3b9fc6a4d8b7be11f/%6c05b049dedb25ee3ff447c5fa767800ee03c63a"
#define ConVar_Admin_Static_ClassNameShort "%6c05b049dedb25ee3ff447c5fa767800ee03c63a"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0xac;

		// Functions
		constexpr const static size_t admintime_getter = 0x10905a0;
		constexpr const static size_t admintime_setter = 0x1067f10;
	}

	// obf name: ::%1a510fcd6eae4e17254db3f9bdb85feca001925d
#define ConVar_Player_Static_ClassName "%6c64a9dfd917f80b4de74fe98973bebc1d06210c/%1a510fcd6eae4e17254db3f9bdb85feca001925d"
#define ConVar_Player_Static_ClassNameShort "%1a510fcd6eae4e17254db3f9bdb85feca001925d"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x184;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x108ea70;
		constexpr const static size_t clientTickRate_setter = 0x109a910;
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
		constexpr const static size_t authorizedPlayers = 0x318;
		constexpr const static size_t lastYaw = 0x390;
		constexpr const static size_t muzzlePos = 0x3b0;
		constexpr const static size_t gun_yaw = 0x3c8;
		constexpr const static size_t gun_pitch = 0x3d0;
		constexpr const static size_t sightRange = 0x3d8;

		// Functions
		constexpr const static size_t IsAuthed = 0x24b7310;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x1c61d20;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x1c380b0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x2f79150;
		constexpr const static size_t Load_vtableoff = 0x858;
	}

	// obf name: ::%2b967ad575e63d866fcfaae3f8b2605d9b07cea1
#define ItemManager_Static_ClassName "%bd8b13b378e5a71fa8bfcea013ec70ea9586f1d7/%2b967ad575e63d866fcfaae3f8b2605d9b07cea1"
#define ItemManager_Static_ClassNameShort "%2b967ad575e63d866fcfaae3f8b2605d9b07cea1"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x18;
		constexpr const static size_t itemDictionary = 0x90;
		constexpr const static size_t itemDictionaryByName = 0x98;
	}

	// obf name: ::%aae18cbb98c1a9b8f02bde78499b1ffdf57f7fe0
#define ConVar_Server_Static_ClassName "%9634cf135c7f9eac697666d4f94f1867891fd2a3/%aae18cbb98c1a9b8f02bde78499b1ffdf57f7fe0"
#define ConVar_Server_Static_ClassNameShort "%aae18cbb98c1a9b8f02bde78499b1ffdf57f7fe0"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x3045f40;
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

#define MapView_Static_ClassName "MapView/%d7350a042826e95093ee114bf663f4b990aa5015"
#define MapView_Static_ClassNameShort "%d7350a042826e95093ee114bf663f4b990aa5015"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x3dede50;
	}

	// obf name: ::%c902c8c2938845176beffde07790459b5430877d
#define GamePhysics_ClassName "%c902c8c2938845176beffde07790459b5430877d"
#define GamePhysics_ClassNameShort "%c902c8c2938845176beffde07790459b5430877d"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x1459030;
		constexpr const static size_t LineOfSightInternal = 0x14532d0;
		constexpr const static size_t Verify = 0x1451cc0;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x14d3610;
		constexpr const static size_t Line = 0x14c8fe0;
	}

	// obf name: ::%9272fd2ceb2f42bd7a4f88cd1b9018b4ea05a31f
#define RaycastHitEx_ClassName "%9272fd2ceb2f42bd7a4f88cd1b9018b4ea05a31f"
#define RaycastHitEx_ClassNameShort "%9272fd2ceb2f42bd7a4f88cd1b9018b4ea05a31f"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x217c0b0;
	}

	// obf name: ::%ca58b9adf2c99f0037bffb4524add2804f21c51d
#define OnParentDestroyingEx_ClassName "%ca58b9adf2c99f0037bffb4524add2804f21c51d"
#define OnParentDestroyingEx_ClassNameShort "%ca58b9adf2c99f0037bffb4524add2804f21c51d"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x3b83e70;
	}

	// obf name: ::%a17f81e5e3bf575c7479e3ac6c591b5dd0ace698
#define ConsoleNetwork_ClassName "%a17f81e5e3bf575c7479e3ac6c591b5dd0ace698"
#define ConsoleNetwork_ClassNameShort "%a17f81e5e3bf575c7479e3ac6c591b5dd0ace698"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x35e1ab0;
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
		constexpr const static size_t inventorySlots = 0x288;
	}

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2c0;
	}

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%cb3b21b8bacaad0adbabd3f83cd5c3ab5a3e1327
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%cb3b21b8bacaad0adbabd3f83cd5c3ab5a3e1327"
#define SmokeGrenade_Static_ClassNameShort "%cb3b21b8bacaad0adbabd3f83cd5c3ab5a3e1327"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x20;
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
		constexpr const static size_t maxSpeed = 0x498;
	}

	// obf name: ::%c3ee3585dd4bbaa71fdcd54a6fcdcc7f31bba9f5
#define ConVar_Client_Static_ClassName "%4ec60888a13751545a5d068f45abdca8572ef791/%c3ee3585dd4bbaa71fdcd54a6fcdcc7f31bba9f5"
#define ConVar_Client_Static_ClassNameShort "%c3ee3585dd4bbaa71fdcd54a6fcdcc7f31bba9f5"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x7b0;
		constexpr const static size_t camspeed = 0x6e0;
	}

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x370;
		constexpr const static size_t Flag_TargetMode = 0x3ac;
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

	// obf name: ::%32635c74a135dfce1728c4226d53ffbed2d3e724
#define Facepunch_Network_Raknet_Client_ClassName "%32635c74a135dfce1728c4226d53ffbed2d3e724"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%32635c74a135dfce1728c4226d53ffbed2d3e724"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5b7a730;
		constexpr const static size_t IsConnected_vtableoff = 0x1a8;
	}

	// obf name: ::%e8126fda8435c3cf03f27ba63a64143675a8589f
#define EncryptedValue_ClassName "%e8126fda8435c3cf03f27ba63a64143675a8589f<System/Int32>"
#define EncryptedValue_ClassNameShort "%e8126fda8435c3cf03f27ba63a64143675a8589f"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%edce116b77ec0321b50e91a96ace20ff61f2c3a4
#define HiddenValue_ClassName "%edce116b77ec0321b50e91a96ace20ff61f2c3a4<BaseNetworkable/%f93c04a0c99f6f6fa6824246fc4bc4b358297daf>"
#define HiddenValue_ClassNameShort "%edce116b77ec0321b50e91a96ace20ff61f2c3a4"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

	// obf name: ::%21e68d9d55f90a936f15c33fbe6ecd23b2126091
#define ProtoBuf_ProjectileShoot_ClassName "%21e68d9d55f90a936f15c33fbe6ecd23b2126091"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%21e68d9d55f90a936f15c33fbe6ecd23b2126091"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%8aad90e975c24cb05bdabc1cb5eaeeac09ca4d25
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%21e68d9d55f90a936f15c33fbe6ecd23b2126091/%8aad90e975c24cb05bdabc1cb5eaeeac09ca4d25"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%8aad90e975c24cb05bdabc1cb5eaeeac09ca4d25"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x18;
		constexpr const static size_t seed = 0x24;
	}

	// obf name: ::%3dbdd98ae448f2b725a235104f070578f15de0e8
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%3dbdd98ae448f2b725a235104f070578f15de0e8"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%3dbdd98ae448f2b725a235104f070578f15de0e8"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t curPosition = 0x28;
		constexpr const static size_t curVelocity = 0x14;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t ShouldPool = 0x20;

		// Functions
		constexpr const static size_t Dispose = 0x7ebb260;
	}

	// obf name: ::%b0d0934aedb42313c65699201e7d13147fc04606
#define ProtoBuf_PlayerProjectileAttack_ClassName "%b0d0934aedb42313c65699201e7d13147fc04606"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%b0d0934aedb42313c65699201e7d13147fc04606"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x14;
		constexpr const static size_t hitDistance = 0x20;
		constexpr const static size_t travelTime = 0x30;
		constexpr const static size_t playerAttack = 0x28;
	}

	// obf name: ::%cacbd49533cbd34fb7e29fb90a96028f45eb54e2
#define ProtoBuf_PlayerAttack_ClassName "%cacbd49533cbd34fb7e29fb90a96028f45eb54e2"
#define ProtoBuf_PlayerAttack_ClassNameShort "%cacbd49533cbd34fb7e29fb90a96028f45eb54e2"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x10;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%4c642aecd5563dc1a5c3db73fcb38b0eb1faa975
#define ProtoBuf_Attack_ClassName "%4c642aecd5563dc1a5c3db73fcb38b0eb1faa975"
#define ProtoBuf_Attack_ClassNameShort "%4c642aecd5563dc1a5c3db73fcb38b0eb1faa975"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x58;
		constexpr const static size_t pointEnd = 0x38;
		constexpr const static size_t hitID = 0x18;
		constexpr const static size_t hitBone = 0x64;
		constexpr const static size_t hitNormalLocal = 0x4c;
		constexpr const static size_t hitPositionLocal = 0x20;
		constexpr const static size_t hitNormalWorld = 0x84;
		constexpr const static size_t hitPositionWorld = 0x78;
		constexpr const static size_t hitPartID = 0x68;
		constexpr const static size_t hitMaterialID = 0x44;
		constexpr const static size_t srcParentID = 0x70;
		constexpr const static size_t dstParentID = 0x30;
	}
}