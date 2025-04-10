#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67f665db;
		constexpr const static size_t gc_handles = 0xbf341f0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbca8358;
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
		constexpr const static size_t ctor = 0x9ea4b60;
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
		constexpr const static size_t ctor = 0x9ebc770;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9efd510;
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
		constexpr const static size_t ctor = 0x9edf900;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9edfb50;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9ead480;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9ead1b0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f12110;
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
		constexpr const static size_t net = 0x28;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x48;
	}

	// obf name: ::%cbed9a035af7b2ea4df8a713ee572c75ba07a889
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%cbed9a035af7b2ea4df8a713ee572c75ba07a889"
#define BaseNetworkable_Static_ClassNameShort "%cbed9a035af7b2ea4df8a713ee572c75ba07a889"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x18;
	}

	// obf name: ::%e6159bec59bca35c67eb9a3649860d40fdf8f5a8
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%e6159bec59bca35c67eb9a3649860d40fdf8f5a8"
#define BaseNetworkable_EntityRealm_ClassNameShort "%e6159bec59bca35c67eb9a3649860d40fdf8f5a8"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x33923f0;
	}

	// obf name: ::%45279b579d447d8f6f8faef9d41a37530333a942
#define System_ListDictionary_ClassName "%45279b579d447d8f6f8faef9d41a37530333a942<%d08ac4491e676cc36f93f85408d46fc635693ec0,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%45279b579d447d8f6f8faef9d41a37530333a942"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x63b2f60;
		constexpr const static size_t TryGetValue_methodinfo = 0xbc52288;
	}

	// obf name: ::%20e30c13ff868368c015c3d113dba3f225b3df38
#define System_BufferList_ClassName "%20e30c13ff868368c015c3d113dba3f225b3df38<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%20e30c13ff868368c015c3d113dba3f225b3df38"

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
		constexpr const static size_t triggers = 0xf8;
		constexpr const static size_t positionLerp = 0xe0;

		// Functions
		constexpr const static size_t ServerRPC = 0x2710e90;
		constexpr const static size_t FindBone = 0x270d300;
		constexpr const static size_t GetWorldVelocity = 0x2724040;
		constexpr const static size_t GetParentVelocity = 0x27278f0;
	}

	// obf name: ::%45a1d2be53760971793b0765333868e843f2a3ba
#define PositionLerp_ClassName "%45a1d2be53760971793b0765333868e843f2a3ba"
#define PositionLerp_ClassNameShort "%45a1d2be53760971793b0765333868e843f2a3ba"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x20;
	}

	// obf name: ::%398862d265c25a4caed3583e426e9b5fde3502f4
#define Interpolator_ClassName "%398862d265c25a4caed3583e426e9b5fde3502f4<%568df15d85163dc49684da25b038e7e44f78d325>"
#define Interpolator_ClassNameShort "%398862d265c25a4caed3583e426e9b5fde3502f4"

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
		constexpr const static size_t ItemModWearable = 0x168;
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
		constexpr const static size_t SpectatorNotifyTick = 0x3996df0;
		constexpr const static size_t StartAttackCooldown = 0x3996a60;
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
		constexpr const static size_t LaunchProjectile = 0x168ec60;
		constexpr const static size_t LaunchProjectileClientSide = 0x169cd90;
		constexpr const static size_t ScaleRepeatDelay = 0x168f070;
		constexpr const static size_t GetAimCone = 0x168d690;
		constexpr const static size_t GetAimCone_vtableoff = 0x38b8;
		constexpr const static size_t UpdateAmmoDisplay = 0x168ea30;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x38c8;
	}

	// obf name: ::%c43c5ee0fcef1bf31504948fc1751df026829dcd
#define BaseProjectile_Static_ClassName "BaseProjectile/%c43c5ee0fcef1bf31504948fc1751df026829dcd"
#define BaseProjectile_Static_ClassNameShort "%c43c5ee0fcef1bf31504948fc1751df026829dcd"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x16b6af0;
	}

	// obf name: ::%1ea2fbcfb98a2d520530232cb34139172c6c9728
#define HitTest_ClassName "%1ea2fbcfb98a2d520530232cb34139172c6c9728"
#define HitTest_ClassNameShort "%1ea2fbcfb98a2d520530232cb34139172c6c9728"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x30;
		constexpr const static size_t AttackRay = 0x34;
		constexpr const static size_t RayHit = 0x5c;
		constexpr const static size_t damageProperties = 0x88;
		constexpr const static size_t gameObject = 0x20;
		constexpr const static size_t collider = 0x98;
		constexpr const static size_t ignoredTypes = 0x10;
		constexpr const static size_t HitTransform = 0x28;
		constexpr const static size_t HitPart = 0x18;
		constexpr const static size_t HitMaterial = 0xb8;
		constexpr const static size_t DidHit = 0x94;
		constexpr const static size_t MaxDistance = 0x90;
		constexpr const static size_t HitPoint = 0xa0;
		constexpr const static size_t HitNormal = 0xc0;
		constexpr const static size_t HitEntity = 0x50;
		constexpr const static size_t ignoreEntity = 0xb0;
	}

	// obf name: ::%a294ed8fa93acfc444007599ae08a0b4ea66d195
#define GameTrace_ClassName "%a294ed8fa93acfc444007599ae08a0b4ea66d195"
#define GameTrace_ClassNameShort "%a294ed8fa93acfc444007599ae08a0b4ea66d195"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x315a6b0;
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
		constexpr const static size_t ProcessAttack = 0x184dd50;
		constexpr const static size_t DoThrow = 0x18551c0;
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
		constexpr const static size_t GetStringBonusScale = 0x2536e10;
	}

	// obf name: ::%6dd32b05be502454bd12e3f4c3b31f01ee3a1f7c
#define ItemContainer_ClassName "%6dd32b05be502454bd12e3f4c3b31f01ee3a1f7c"
#define ItemContainer_ClassNameShort "%6dd32b05be502454bd12e3f4c3b31f01ee3a1f7c"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x70;
		constexpr const static size_t itemList = 0x28;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x3ecf150;
		constexpr const static size_t GetSlot = 0x3ed96e0;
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
		constexpr const static size_t Initialize = 0x2dddad0;
		constexpr const static size_t FindItemsByItemID = 0x2de93c0;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x3ad40f0;
		constexpr const static size_t get_rotation = 0x3acb610;
		constexpr const static size_t set_rotation = 0x3ae3c00;
		constexpr const static size_t HeadForward = 0x3ae0da0;
	}

	// obf name: ::%89f230c89655ba83ee161a34138637d94b73a5e2
#define PlayerEyes_Static_ClassName "PlayerEyes/%89f230c89655ba83ee161a34138637d94b73a5e2"
#define PlayerEyes_Static_ClassNameShort "%89f230c89655ba83ee161a34138637d94b73a5e2"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xd0;
	}

	// obf name: ::%db399800de7ec1d1e5988065d8616bb63c476df2
#define PlayerBelt_ClassName "%db399800de7ec1d1e5988065d8616bb63c476df2"
#define PlayerBelt_ClassNameShort "%db399800de7ec1d1e5988065d8616bb63c476df2"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x2521e20;
		constexpr const static size_t GetActiveItem = 0x2529470;
	}

	// obf name: ::%c94cb689647bbb91574473a296bcdcd096b03b99
#define LocalPlayer_ClassName "%c94cb689647bbb91574473a296bcdcd096b03b99"
#define LocalPlayer_ClassNameShort "%c94cb689647bbb91574473a296bcdcd096b03b99"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0xeb17a0;
		constexpr const static size_t MoveItem = 0xeb91a0;
		constexpr const static size_t get_Entity = 0xea5ff0;
	}

	// obf name: ::%0f5edca2c394f9b1ab146ebff19a80f39b5408cb
#define LocalPlayer_Static_ClassName "%c94cb689647bbb91574473a296bcdcd096b03b99/%0f5edca2c394f9b1ab146ebff19a80f39b5408cb"
#define LocalPlayer_Static_ClassNameShort "%0f5edca2c394f9b1ab146ebff19a80f39b5408cb"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x68;
	}

	// obf name: ::%7e37cdcada90042bdf3e8aa6e6b9c356530aabbe
#define BasePlayer_Static_ClassName "BasePlayer/%7e37cdcada90042bdf3e8aa6e6b9c356530aabbe"
#define BasePlayer_Static_ClassNameShort "%7e37cdcada90042bdf3e8aa6e6b9c356530aabbe"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1620;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x570;
		constexpr const static size_t input = 0x2f0;
		constexpr const static size_t movement = 0x4e0;
		constexpr const static size_t currentTeam = 0x428;
		constexpr const static size_t clActiveItem = 0x458;
		constexpr const static size_t modelState = 0x288;
		constexpr const static size_t playerFlags = 0x550;
		constexpr const static size_t eyes = 0x308;
		constexpr const static size_t playerRigidbody = 0x568;
		constexpr const static size_t userID = 0x598;
		constexpr const static size_t UserIDString = 0x470;
		constexpr const static size_t inventory = 0x300;
		constexpr const static size_t _displayName = 0x5c0;
		constexpr const static size_t _lookingAt = 0x260;
		constexpr const static size_t lastSentTickTime = 0x50c;
		constexpr const static size_t lastSentTick = 0x468;
		constexpr const static size_t mounted = 0x498;
		constexpr const static size_t Belt = 0x2d0;
		constexpr const static size_t _lookingAtEntity = 0x2a8;
		constexpr const static size_t currentGesture = 0x2e0;
		constexpr const static size_t weaponMoveSpeedScale = 0x628;
		constexpr const static size_t clothingBlocksAiming = 0x62c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x630;
		constexpr const static size_t clothingWaterSpeedBonus = 0x634;
		constexpr const static size_t equippingBlocked = 0x63c;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x1c055c0;
		constexpr const static size_t Menu_AssistPlayer = 0x1aa2040;
		constexpr const static size_t OnViewModeChanged = 0x1af63e0;
		constexpr const static size_t ChatMessage = 0x1affec0;
		constexpr const static size_t IsOnGround = 0x1a6cfd0;
		constexpr const static size_t GetSpeed = 0x1b3ec10;
		constexpr const static size_t SendProjectileUpdate = 0x1b0b9e0;
		constexpr const static size_t SendProjectileAttack = 0x1be8330;
		constexpr const static size_t CanBuild = 0x1b3c090;
		constexpr const static size_t GetMounted = 0x1ad8be0;
		constexpr const static size_t GetHeldEntity = 0x1b71b40;
		constexpr const static size_t get_inventory = 0x1b02b70;
		constexpr const static size_t get_eyes = 0x1abd730;
		constexpr const static size_t SendClientTick = 0x1bed0c0;
		constexpr const static size_t ClientInput = 0x1bea270;
		constexpr const static size_t ClientInput_vtableoff = 0x38f8;
		constexpr const static size_t MaxHealth = 0x1b14520;
		constexpr const static size_t MaxHealth_vtableoff = 0x2208;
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
		constexpr const static size_t BlockJump = 0x3b3a240;
		constexpr const static size_t BlockSprint = 0x3b72830;
		constexpr const static size_t GroundCheck = 0x3b6bbb0;
		constexpr const static size_t ClientInput = 0x3b78860;
		constexpr const static size_t ClientInput_vtableoff = 0x328;
		constexpr const static size_t DoFixedUpdate = 0x3b7a940;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x228;
		constexpr const static size_t FrameUpdate = 0x3b63de0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x348;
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

	// obf name: ::%2ccc219ddec1700d1dbf1325b80293f58bcc97fa
#define ConsoleSystem_ClassName "%2ccc219ddec1700d1dbf1325b80293f58bcc97fa"
#define ConsoleSystem_ClassNameShort "%2ccc219ddec1700d1dbf1325b80293f58bcc97fa"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5a95870;
	}

#define ConsoleSystem_Option_ClassName "%2ccc219ddec1700d1dbf1325b80293f58bcc97fa/%f8ee149a4e680a520238c2b4108ab27a69f07ba7"
#define ConsoleSystem_Option_ClassNameShort "%f8ee149a4e680a520238c2b4108ab27a69f07ba7"

#define ConsoleSystem_Command_ClassName "%2ccc219ddec1700d1dbf1325b80293f58bcc97fa/%38dabab74706828369f431b59e4f99d78b740300"
#define ConsoleSystem_Command_ClassNameShort "%38dabab74706828369f431b59e4f99d78b740300"

	// obf name: ::%978be09d4dd2e1750a674237a7a1790e642a401b
#define ConsoleSystem_Index_Static_ClassName "%2ccc219ddec1700d1dbf1325b80293f58bcc97fa/%99cff965f461bb109eb8e59da6c7c9f527f000b5.%978be09d4dd2e1750a674237a7a1790e642a401b"
#define ConsoleSystem_Index_Static_ClassNameShort "%978be09d4dd2e1750a674237a7a1790e642a401b"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x58;
	}

	// obf name: ::%c3c14559f202c5669511f968dbd610399d1d85b0
#define ConsoleSystem_Arg_ClassName "%2ccc219ddec1700d1dbf1325b80293f58bcc97fa/%c3c14559f202c5669511f968dbd610399d1d85b0"
#define ConsoleSystem_Arg_ClassNameShort "%c3c14559f202c5669511f968dbd610399d1d85b0"

// obf name: ::%e9cdf8c8a2fa63140c3563f06f5a5ddb8c11e345
#define Facepunch_Network_SteamNetworking_ClassName "%e9cdf8c8a2fa63140c3563f06f5a5ddb8c11e345"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%e9cdf8c8a2fa63140c3563f06f5a5ddb8c11e345"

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
		constexpr const static size_t mainCamera = 0x10;
		constexpr const static size_t mainCameraTransform = 0x70;

		// Functions
		constexpr const static size_t Update = 0x4827220;
		constexpr const static size_t Trace = 0x4821d80;
	}

	// obf name: ::%c156ddfe242a48219999b7412df96f259380611b
#define PlayerTick_ClassName "%c156ddfe242a48219999b7412df96f259380611b"
#define PlayerTick_ClassNameShort "%c156ddfe242a48219999b7412df96f259380611b"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x48;
		constexpr const static size_t activeItem = 0x30;
		constexpr const static size_t parentID = 0x50;
		constexpr const static size_t position = 0x24;
		constexpr const static size_t eyePos = 0x3c;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7b65420;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x3b8;
	}

	// obf name: ::%de202069349c858c6d111741dd76b99926a559f7
#define InputMessage_ClassName "%de202069349c858c6d111741dd76b99926a559f7"
#define InputMessage_ClassNameShort "%de202069349c858c6d111741dd76b99926a559f7"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x20;
	}

	// obf name: ::%c277d91463198a7e232161c0d81bb55cfbb81c23
#define InputState_ClassName "%c277d91463198a7e232161c0d81bb55cfbb81c23"
#define InputState_ClassNameShort "%c277d91463198a7e232161c0d81bb55cfbb81c23"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x20;
		constexpr const static size_t previous = 0x10;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%a8659cfad6664ec8b0e340d948c7cc85baad3527
#define ModelState_ClassName "%a8659cfad6664ec8b0e340d948c7cc85baad3527"
#define ModelState_ClassNameShort "%a8659cfad6664ec8b0e340d948c7cc85baad3527"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x60;
		constexpr const static size_t waterLevel = 0x4c;
		constexpr const static size_t lookDir = 0x30;
	}

	// obf name: ::%11483d265a58f107f1813155bd8d63d2b5b26d5f
#define Item_ClassName "%11483d265a58f107f1813155bd8d63d2b5b26d5f"
#define Item_ClassNameShort "%11483d265a58f107f1813155bd8d63d2b5b26d5f"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x28;
		constexpr const static size_t uid = 0x50;
		constexpr const static size_t _condition = 0x44;
		constexpr const static size_t _maxCondition = 0xd8;
		constexpr const static size_t position = 0x14;
		constexpr const static size_t amount = 0x78;
		constexpr const static size_t parent = 0x70;
		constexpr const static size_t contents = 0xc8;
		constexpr const static size_t worldEnt = 0x88;
		constexpr const static size_t heldEntity = 0xb0;

		// Functions
		constexpr const static size_t get_iconSprite = 0x4602d00;
	}

	// obf name: ::%7310e161ceb3ec966ef0b5c3d95591ebf179e2ca
#define WaterLevel_ClassName "%7310e161ceb3ec966ef0b5c3d95591ebf179e2ca"
#define WaterLevel_ClassNameShort "%7310e161ceb3ec966ef0b5c3d95591ebf179e2ca"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x2fdec40;
		constexpr const static size_t GetWaterLevel = 0x2fdef80;
	}

	// obf name: ::%7d7a84f5f6b19524d84f2c02ab4c93e647427278
#define ConVar_Graphics_Static_ClassName "%52cbfa7a0d02ed184f1c09abfaacca29ee7b418f/%7d7a84f5f6b19524d84f2c02ab4c93e647427278"
#define ConVar_Graphics_Static_ClassNameShort "%7d7a84f5f6b19524d84f2c02ab4c93e647427278"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x1f8;

		// Functions
		constexpr const static size_t _fov_getter = 0x49718c0;
		constexpr const static size_t _fov_setter = 0x4985ed0;
		constexpr const static size_t viewmodelcamera_getter = 0x4955dd0;
		constexpr const static size_t viewmodelcamera_setter = 0x4970f30;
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
		constexpr const static size_t UpdateLineRenderer = 0x1874850;
		constexpr const static size_t EvaluateFishingPosition = 0x1875030;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2093c90;
	}

	// obf name: ::%5f5312d1b9c1ab0f6c218e80767014dc2d6e4fc8
#define GameManager_ClassName "%5f5312d1b9c1ab0f6c218e80767014dc2d6e4fc8"
#define GameManager_ClassNameShort "%5f5312d1b9c1ab0f6c218e80767014dc2d6e4fc8"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x379a610;
	}

	// obf name: ::%a22e58cb967fab15b8e13f20b5a1e11715bb3c98
#define GameManager_Static_ClassName "%5f5312d1b9c1ab0f6c218e80767014dc2d6e4fc8/%a22e58cb967fab15b8e13f20b5a1e11715bb3c98"
#define GameManager_Static_ClassNameShort "%a22e58cb967fab15b8e13f20b5a1e11715bb3c98"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x18;
	}

	// obf name: ::%53310b29f194ff31b8059526c1d8988e9f0e297a
#define PrefabPoolCollection_ClassName "%53310b29f194ff31b8059526c1d8988e9f0e297a"
#define PrefabPoolCollection_ClassNameShort "%53310b29f194ff31b8059526c1d8988e9f0e297a"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%a76a3f47adac91e050560e8ec3426eb9dda9d119
#define PrefabPool_ClassName "%a76a3f47adac91e050560e8ec3426eb9dda9d119"
#define PrefabPool_ClassNameShort "%a76a3f47adac91e050560e8ec3426eb9dda9d119"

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
		constexpr const static size_t initialDistance = 0x38;
		constexpr const static size_t swimScale = 0xd8;
		constexpr const static size_t swimSpeed = 0xe4;
		constexpr const static size_t owner = 0xf8;
		constexpr const static size_t sourceProjectilePrefab = 0x1c0;
		constexpr const static size_t mod = 0x1b8;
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
		constexpr const static size_t CalculateEffectScale = 0x45cd8c0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2b8;
		constexpr const static size_t SetEffectScale = 0x45cb510;
		constexpr const static size_t UpdateVelocity = 0x45d3fc0;
		constexpr const static size_t Retire = 0x45d80e0;
		constexpr const static size_t DoHit = 0x45e89e0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%0f8c058a13d029ff90bb33153f8318f76fbe2985
#define CraftingQueue_Static_ClassName "CraftingQueue/%0f8c058a13d029ff90bb33153f8318f76fbe2985"
#define CraftingQueue_Static_ClassNameShort "%0f8c058a13d029ff90bb33153f8318f76fbe2985"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x9;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%14d54941ca40981535fcea9b9cf85745784c2395
#define Planner_Static_ClassName "Planner/%14d54941ca40981535fcea9b9cf85745784c2395"
#define Planner_Static_ClassNameShort "%14d54941ca40981535fcea9b9cf85745784c2395"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x150;
	}

	// obf name: ::%a93a5da43cabb8eb82505740259cb69d4b2aa2d5
#define Planner_Guide_ClassName "Planner/%a93a5da43cabb8eb82505740259cb69d4b2aa2d5"
#define Planner_Guide_ClassNameShort "%a93a5da43cabb8eb82505740259cb69d4b2aa2d5"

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
		constexpr const static size_t grades = 0x128;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x298;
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
		constexpr const static size_t OnDeploy = 0x15adcd0;
	}

	// obf name: ::%07eb8649cef9784c819fc7b735ddafd67a5e844b
#define PunchEntry_ClassName "HeldEntity/%07eb8649cef9784c819fc7b735ddafd67a5e844b"
#define PunchEntry_ClassNameShort "%07eb8649cef9784c819fc7b735ddafd67a5e844b"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x10;
		constexpr const static size_t startTime = 0x2c;
		constexpr const static size_t amountAdded = 0x14;
		constexpr const static size_t amount = 0x20;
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
		constexpr const static size_t ironSights = 0x90;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t lower = 0x88;

		// Functions
		constexpr const static size_t get_ActiveModel = 0xe929c0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x2b5dd60;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	// obf name: ::%68b569e11f6919d45d3c710926a2e3dca19a4523
#define WaterSystem_Static_ClassName "WaterSystem/%68b569e11f6919d45d3c710926a2e3dca19a4523"
#define WaterSystem_Static_ClassNameShort "%68b569e11f6919d45d3c710926a2e3dca19a4523"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x130;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x40ee720;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x720;
		constexpr const static size_t HeightMap = 0x708;
		constexpr const static size_t SplatMap = 0x6f0;
		constexpr const static size_t TopologyMap = 0xd0;
		constexpr const static size_t Texturing = 0x658;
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

	// obf name: ::%623354024117958c8d4bd97462b6cae39683011b
#define World_Static_ClassName "%50af7f84d244312b2933d422cffed7a261b17018/%623354024117958c8d4bd97462b6cae39683011b"
#define World_Static_ClassNameShort "%623354024117958c8d4bd97462b6cae39683011b"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x234;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x42c29d0;
	}

	// obf name: ::%4a8db2b07da7eface07e1af7f15816c28ce1ce19
#define ItemIcon_Static_ClassName "ItemIcon/%4a8db2b07da7eface07e1af7f15816c28ce1ce19"
#define ItemIcon_Static_ClassNameShort "%4a8db2b07da7eface07e1af7f15816c28ce1ce19"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x20;
	}

	// obf name: ::%54c0db8c1bc6342e7164c54f6b83ba32ee6a7fdc
#define Effect_ClassName "%54c0db8c1bc6342e7164c54f6b83ba32ee6a7fdc"
#define Effect_ClassNameShort "%54c0db8c1bc6342e7164c54f6b83ba32ee6a7fdc"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x58;
		constexpr const static size_t worldPos = 0x88;
	}

	// obf name: ::%641d7e24a87ecf43dac970f99d06cccc8ba78e08
#define EffectNetwork_ClassName "%641d7e24a87ecf43dac970f99d06cccc8ba78e08"
#define EffectNetwork_ClassNameShort "%641d7e24a87ecf43dac970f99d06cccc8ba78e08"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%cc49589dc44e6e895e312d89340f1734df70965f
#define EffectNetwork_Static_ClassName "%641d7e24a87ecf43dac970f99d06cccc8ba78e08/%cc49589dc44e6e895e312d89340f1734df70965f"
#define EffectNetwork_Static_ClassNameShort "%cc49589dc44e6e895e312d89340f1734df70965f"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x20;

		// Functions
		constexpr const static size_t cctor = 0xdfac00;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x3775670;
		constexpr const static size_t HasUpgradePrivilege = 0x3757990;
		constexpr const static size_t CanAffordUpgrade = 0x3789200;
	}

	// obf name: ::%801266b3243df66cf64adce3c0aac50aa573d654
#define GameObjectEx_ClassName "%801266b3243df66cf64adce3c0aac50aa573d654"
#define GameObjectEx_ClassNameShort "%801266b3243df66cf64adce3c0aac50aa573d654"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x3222430;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x31ce7d0;
	}

	// obf name: ::%f2d20f733774e1a015bc8018288a214c20f83949
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%f2d20f733774e1a015bc8018288a214c20f83949"
#define BaseScreenShake_Static_ClassNameShort "%f2d20f733774e1a015bc8018288a214c20f83949"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x98;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%3502b4cbfe5bf1ef71a695b7ab24e4db077a5f16
#define StringPool_ClassName "%3502b4cbfe5bf1ef71a695b7ab24e4db077a5f16"
#define StringPool_ClassNameShort "%3502b4cbfe5bf1ef71a695b7ab24e4db077a5f16"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x70;

		// Functions
		constexpr const static size_t Get = 0x3e5cf80;
	}

	// obf name: ::%b27560c7355671df80266ec3cbbc557e1503bcb6
#define Network_Networkable_ClassName "%b27560c7355671df80266ec3cbbc557e1503bcb6"
#define Network_Networkable_ClassNameShort "%b27560c7355671df80266ec3cbbc557e1503bcb6"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x28;
	}

	// obf name: ::%6ff8041d56c60983bb62eb4ea6e7cbe781269f3d
#define Network_Net_ClassName "%6ff8041d56c60983bb62eb4ea6e7cbe781269f3d"
#define Network_Net_ClassNameShort "%6ff8041d56c60983bb62eb4ea6e7cbe781269f3d"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x0;
	}

	// obf name: ::%bd5024c54d0392d969f0ab652d01338ebf803f93
#define Network_Client_ClassName "%bd5024c54d0392d969f0ab652d01338ebf803f93"
#define Network_Client_ClassNameShort "%bd5024c54d0392d969f0ab652d01338ebf803f93"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0x110;
		constexpr const static size_t ConnectedAddress = 0xe8;
		constexpr const static size_t ServerName = 0x118;
	}

	// obf name: ::%909ebbe4acd55bc5b897ecbc3d60921282ba5316
#define Network_BaseNetwork_ClassName "%909ebbe4acd55bc5b897ecbc3d60921282ba5316"
#define Network_BaseNetwork_ClassNameShort "%909ebbe4acd55bc5b897ecbc3d60921282ba5316"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5b5bf80;
	}

	// obf name: ::%322ec30aa191a95f104911f9455747ed0ec275af
#define Network_SendInfo_ClassName "%322ec30aa191a95f104911f9455747ed0ec275af"
#define Network_SendInfo_ClassNameShort "%322ec30aa191a95f104911f9455747ed0ec275af"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%7ebcff0591937f54f55c22ab9dc77dfbeebc8dce
#define Network_Message_ClassName "%7ebcff0591937f54f55c22ab9dc77dfbeebc8dce"
#define Network_Message_ClassNameShort "%7ebcff0591937f54f55c22ab9dc77dfbeebc8dce"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%56f663d18ec8a731a0317c8c1a7d123334dabc10
#define Network_NetRead_ClassName "%56f663d18ec8a731a0317c8c1a7d123334dabc10"
#define Network_NetRead_ClassNameShort "%56f663d18ec8a731a0317c8c1a7d123334dabc10"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x50;
	}

	// obf name: ::%ba0396578991388cad1532282b00be4d1cb3c5fe
#define Network_NetWrite_ClassName "%ba0396578991388cad1532282b00be4d1cb3c5fe"
#define Network_NetWrite_ClassNameShort "%ba0396578991388cad1532282b00be4d1cb3c5fe"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x48;

		// Functions
		constexpr const static size_t UInt8 = 0x5b06730;
		constexpr const static size_t UInt32 = 0x5afe5a0;
		constexpr const static size_t UInt64 = 0x5b06af0;
		constexpr const static size_t String = 0x5b07740;
		constexpr const static size_t Send = 0x5b03e30;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x4934d50;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x3c15720;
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
		constexpr const static size_t get_Instance = 0xa38080;
	}

	// obf name: ::%1a0008712837882779e901c7d869805b73db90a1
#define TOD_Sky_Static_ClassName "TOD_Sky/%1a0008712837882779e901c7d869805b73db90a1"
#define TOD_Sky_Static_ClassNameShort "%1a0008712837882779e901c7d869805b73db90a1"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x8;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x832fc0;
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
		constexpr const static size_t Get = 0x3bc6a50;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%a7c90270472dc8d8b86b4cb56f2cce74abe89614/Phrase"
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

	// obf name: ::%3afbcc685f4f42899c73ce113a0fc61ee88e4212
#define ListHashSet_ClassName "%3afbcc685f4f42899c73ce113a0fc61ee88e4212<UIChat>"
#define ListHashSet_ClassNameShort "%3afbcc685f4f42899c73ce113a0fc61ee88e4212"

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

	// obf name: ::%58976c31ac122be97cce64ef9ede31be49c442f0
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%58976c31ac122be97cce64ef9ede31be49c442f0"
#define CameraUpdateHook_Static_ClassNameShort "%58976c31ac122be97cce64ef9ede31be49c442f0"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x20;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x17ac140;
	}

	// obf name: ::%83237fbbe20ba7a1569f5cfb6c505c3974eeb350
#define AimConeUtil_ClassName "%83237fbbe20ba7a1569f5cfb6c505c3974eeb350"
#define AimConeUtil_ClassNameShort "%83237fbbe20ba7a1569f5cfb6c505c3974eeb350"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x46560e0;
	}

	// obf name: ::%0539a84c4ca2ff593a59003e574220f4c85220fb
#define Buttons_ConButton_ClassName "%60d21bc4f5608d6a60cf9999b72fe1c9a8b65525/%0539a84c4ca2ff593a59003e574220f4c85220fb"
#define Buttons_ConButton_ClassNameShort "%0539a84c4ca2ff593a59003e574220f4c85220fb"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%37794e1f201b9b2d745e43bc3d96568723dcdc15
#define Buttons_Static_ClassName "%60d21bc4f5608d6a60cf9999b72fe1c9a8b65525/%37794e1f201b9b2d745e43bc3d96568723dcdc15"
#define Buttons_Static_ClassNameShort "%37794e1f201b9b2d745e43bc3d96568723dcdc15"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xa18;
		constexpr const static size_t Attack = 0x460;
		constexpr const static size_t Attack2 = 0x180;
		constexpr const static size_t Forward = 0x588;
		constexpr const static size_t Backward = 0xea0;
		constexpr const static size_t Right = 0xac8;
		constexpr const static size_t Left = 0xac0;
		constexpr const static size_t Sprint = 0xc18;

		// Functions
		constexpr const static size_t Pets_setter = 0x4991230;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x278;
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
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%b9dda98afc1b36b77ee253b7b833b7a9a0b7fd6a
#define ConVar_Admin_Static_ClassName "%4533992018ef9a3ce0394d79ca2a55f9aecb60d3/%b9dda98afc1b36b77ee253b7b833b7a9a0b7fd6a"
#define ConVar_Admin_Static_ClassNameShort "%b9dda98afc1b36b77ee253b7b833b7a9a0b7fd6a"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x108;

		// Functions
		constexpr const static size_t admintime_getter = 0x4970e40;
		constexpr const static size_t admintime_setter = 0x4982b70;
	}

	// obf name: ::%bba0a7501d3ecf8d4b3dfa0121a3b56da44b87e2
#define ConVar_Player_Static_ClassName "%3ff42ecc64cae47055c9097c3d12739c0d6cbf8a/%bba0a7501d3ecf8d4b3dfa0121a3b56da44b87e2"
#define ConVar_Player_Static_ClassNameShort "%bba0a7501d3ecf8d4b3dfa0121a3b56da44b87e2"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x180;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x4991d70;
		constexpr const static size_t clientTickRate_setter = 0x497c450;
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
		constexpr const static size_t authorizedPlayers = 0x340;
		constexpr const static size_t lastYaw = 0x3a0;
		constexpr const static size_t muzzlePos = 0x3c0;
		constexpr const static size_t gun_yaw = 0x3d8;
		constexpr const static size_t gun_pitch = 0x3e0;
		constexpr const static size_t sightRange = 0x3e8;

		// Functions
		constexpr const static size_t IsAuthed = 0x4886f00;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x478a7f0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x479bd30;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x338c400;
		constexpr const static size_t Load_vtableoff = 0x4b8;
	}

	// obf name: ::%9e322ba690f2b6ca15462ae6758a0d0c8863be8d
#define ItemManager_Static_ClassName "%b835854e1f277624fd40b981e9bee68d1c9d58f6/%9e322ba690f2b6ca15462ae6758a0d0c8863be8d"
#define ItemManager_Static_ClassNameShort "%9e322ba690f2b6ca15462ae6758a0d0c8863be8d"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xe8;
		constexpr const static size_t itemDictionary = 0xd8;
		constexpr const static size_t itemDictionaryByName = 0xf0;
	}

	// obf name: ::%f08e09f5ea8363aa6fd7cf446f34be19d50f5bc7
#define ConVar_Server_Static_ClassName "%b60a1e71aaa0fa77a3d868d499bb5304bc0e62c3/%f08e09f5ea8363aa6fd7cf446f34be19d50f5bc7"
#define ConVar_Server_Static_ClassNameShort "%f08e09f5ea8363aa6fd7cf446f34be19d50f5bc7"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x1d47c10;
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

#define MapView_Static_ClassName "MapView/%f27a6ee96b193c5972233a8535ba5a7cd2a62a1d"
#define MapView_Static_ClassNameShort "%f27a6ee96b193c5972233a8535ba5a7cd2a62a1d"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x1e81950;
	}

	// obf name: ::%3f7af3ca6db44d00f63e3a46e01b403db66e8e73
#define GamePhysics_ClassName "%3f7af3ca6db44d00f63e3a46e01b403db66e8e73"
#define GamePhysics_ClassNameShort "%3f7af3ca6db44d00f63e3a46e01b403db66e8e73"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x2f6d8a0;
		constexpr const static size_t LineOfSightInternal = 0x2f671e0;
		constexpr const static size_t Verify = 0x2f600e0;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x3c8d320;
		constexpr const static size_t Line = 0x3c96b30;
	}

	// obf name: ::%bc93a06917a8728af0e25c6391aede8dbb7a9852
#define RaycastHitEx_ClassName "%bc93a06917a8728af0e25c6391aede8dbb7a9852"
#define RaycastHitEx_ClassNameShort "%bc93a06917a8728af0e25c6391aede8dbb7a9852"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x1326240;
	}

	// obf name: ::%d3523f8fbd00da8ee3b311da6fd670a2d4fdd21b
#define OnParentDestroyingEx_ClassName "%d3523f8fbd00da8ee3b311da6fd670a2d4fdd21b"
#define OnParentDestroyingEx_ClassNameShort "%d3523f8fbd00da8ee3b311da6fd670a2d4fdd21b"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x1eefcf0;
	}

	// obf name: ::%65a9ebb3ba026a598f45f0c69b2e873587e06a0f
#define ConsoleNetwork_ClassName "%65a9ebb3ba026a598f45f0c69b2e873587e06a0f"
#define ConsoleNetwork_ClassNameShort "%65a9ebb3ba026a598f45f0c69b2e873587e06a0f"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x2a06bb0;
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

	// obf name: ::%c3ae969838b522c9e3b96dc927af42a81240833f
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%c3ae969838b522c9e3b96dc927af42a81240833f"
#define SmokeGrenade_Static_ClassNameShort "%c3ae969838b522c9e3b96dc927af42a81240833f"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x18;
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

	// obf name: ::%6d792894e72cf831b04e816d4652f85038ca51b1
#define ConVar_Client_Static_ClassName "%d0cc25b073687c8abceb5f6a936ce10af64ccd31/%6d792894e72cf831b04e816d4652f85038ca51b1"
#define ConVar_Client_Static_ClassNameShort "%6d792894e72cf831b04e816d4652f85038ca51b1"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x8f0;
		constexpr const static size_t camspeed = 0x6f4;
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

	// obf name: ::%685df4ac6c562b5ab0e9794354f683336170b49a
#define Facepunch_Network_Raknet_Client_ClassName "%685df4ac6c562b5ab0e9794354f683336170b49a"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%685df4ac6c562b5ab0e9794354f683336170b49a"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5bb5190;
		constexpr const static size_t IsConnected_vtableoff = 0x358;
	}

	// obf name: ::%6afe7424d79c52a02908052061f3b820a4d5ea84
#define EncryptedValue_ClassName "%6afe7424d79c52a02908052061f3b820a4d5ea84<System/Int32>"
#define EncryptedValue_ClassNameShort "%6afe7424d79c52a02908052061f3b820a4d5ea84"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%cc2299a05933953f0661769056a32933e5792ade
#define HiddenValue_ClassName "%cc2299a05933953f0661769056a32933e5792ade<BaseNetworkable/%e6159bec59bca35c67eb9a3649860d40fdf8f5a8>"
#define HiddenValue_ClassNameShort "%cc2299a05933953f0661769056a32933e5792ade"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x3633290;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x386b1a0;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x18;
	}

	// obf name: ::%692e9aa51ee0caf2e72c9f2b41b8ee0db60c2147
#define ProtoBuf_ProjectileShoot_ClassName "%692e9aa51ee0caf2e72c9f2b41b8ee0db60c2147"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%692e9aa51ee0caf2e72c9f2b41b8ee0db60c2147"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%330bb9710fb3aa9ca277f61e185283d1f041740b
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%692e9aa51ee0caf2e72c9f2b41b8ee0db60c2147/%330bb9710fb3aa9ca277f61e185283d1f041740b"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%330bb9710fb3aa9ca277f61e185283d1f041740b"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t startPos = 0x20;
		constexpr const static size_t startVel = 0x10;
		constexpr const static size_t seed = 0x1c;
	}

	// obf name: ::%815cc5aac9385fe42d46ba1fd3c67592d751a040
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%815cc5aac9385fe42d46ba1fd3c67592d751a040"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%815cc5aac9385fe42d46ba1fd3c67592d751a040"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x1c;
		constexpr const static size_t curPosition = 0x24;
		constexpr const static size_t curVelocity = 0x10;
		constexpr const static size_t travelTime = 0x30;
		constexpr const static size_t ShouldPool = 0x34;

		// Functions
		constexpr const static size_t Dispose = 0x880f5b0;
	}

	// obf name: ::%6600beb1562bc09c6fca6e8824344d3aa6a3d3c1
#define ProtoBuf_PlayerProjectileAttack_ClassName "%6600beb1562bc09c6fca6e8824344d3aa6a3d3c1"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%6600beb1562bc09c6fca6e8824344d3aa6a3d3c1"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x24;
		constexpr const static size_t hitDistance = 0x20;
		constexpr const static size_t travelTime = 0x14;
		constexpr const static size_t playerAttack = 0x18;
	}

	// obf name: ::%477f38f57689b1ed39cd1f5944435f329ba224e7
#define ProtoBuf_PlayerAttack_ClassName "%477f38f57689b1ed39cd1f5944435f329ba224e7"
#define ProtoBuf_PlayerAttack_ClassNameShort "%477f38f57689b1ed39cd1f5944435f329ba224e7"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x10;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%26a2d34922cb5df81c6caa7ec7b8de9465f9ab6e
#define ProtoBuf_Attack_ClassName "%26a2d34922cb5df81c6caa7ec7b8de9465f9ab6e"
#define ProtoBuf_Attack_ClassNameShort "%26a2d34922cb5df81c6caa7ec7b8de9465f9ab6e"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x64;
		constexpr const static size_t pointEnd = 0x58;
		constexpr const static size_t hitID = 0x28;
		constexpr const static size_t hitBone = 0x20;
		constexpr const static size_t hitNormalLocal = 0x40;
		constexpr const static size_t hitPositionLocal = 0x10;
		constexpr const static size_t hitNormalWorld = 0x78;
		constexpr const static size_t hitPositionWorld = 0x30;
		constexpr const static size_t hitPartID = 0x84;
		constexpr const static size_t hitMaterialID = 0x24;
		constexpr const static size_t srcParentID = 0x70;
		constexpr const static size_t dstParentID = 0x50;
	}
}