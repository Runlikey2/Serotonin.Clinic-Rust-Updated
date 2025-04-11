#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67f9113c;
		constexpr const static size_t gc_handles = 0xbf45ad0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbc49fa0;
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
		constexpr const static size_t ctor = 0x9ea9bd0;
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
		constexpr const static size_t ctor = 0x9ec19a0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f02830;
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
		constexpr const static size_t ctor = 0x9ee4c80;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9ee4ed0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9eb2480;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9eb21b0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f17430;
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
		constexpr const static size_t net = 0x48;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x50;
	}

	// obf name: ::%4bc9adc2cfecf132537e99dc57ac4fcca9885437
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%4bc9adc2cfecf132537e99dc57ac4fcca9885437"
#define BaseNetworkable_Static_ClassNameShort "%4bc9adc2cfecf132537e99dc57ac4fcca9885437"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x10;
	}

	// obf name: ::%925942d1806cd4f3f51932c86eef7de9b3502e65
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%925942d1806cd4f3f51932c86eef7de9b3502e65"
#define BaseNetworkable_EntityRealm_ClassNameShort "%925942d1806cd4f3f51932c86eef7de9b3502e65"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x4364460;
	}

	// obf name: ::%b9c57c1929c9fe098a514891de091ba48f3e0e7d
#define System_ListDictionary_ClassName "%b9c57c1929c9fe098a514891de091ba48f3e0e7d<%80b9b71b4a706163642a1ef524af898d2b7b0c57,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%b9c57c1929c9fe098a514891de091ba48f3e0e7d"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x6ccd2b0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbcd32e8;
	}

	// obf name: ::%1539bcd6e69f7431b065c7b557d2a1cf7294dc48
#define System_BufferList_ClassName "%1539bcd6e69f7431b065c7b557d2a1cf7294dc48<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%1539bcd6e69f7431b065c7b557d2a1cf7294dc48"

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
		constexpr const static size_t triggers = 0x98;
		constexpr const static size_t positionLerp = 0x128;

		// Functions
		constexpr const static size_t ServerRPC = 0x3f07c50;
		constexpr const static size_t FindBone = 0x3ee5dd0;
		constexpr const static size_t GetWorldVelocity = 0x3f2cbb0;
		constexpr const static size_t GetParentVelocity = 0x3ee2520;
	}

	// obf name: ::%a14b74820f6725ee766ded7e2237d81d44e36ef4
#define PositionLerp_ClassName "%a14b74820f6725ee766ded7e2237d81d44e36ef4"
#define PositionLerp_ClassNameShort "%a14b74820f6725ee766ded7e2237d81d44e36ef4"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x28;
	}

	// obf name: ::%570d2926d6cf644bb5b75c7f796eebbec8d17821
#define Interpolator_ClassName "%570d2926d6cf644bb5b75c7f796eebbec8d17821<%cc7cd4bb4a2a194b502559891bbcc3f861eed95d>"
#define Interpolator_ClassNameShort "%570d2926d6cf644bb5b75c7f796eebbec8d17821"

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
		constexpr const static size_t SpectatorNotifyTick = 0x2867a90;
		constexpr const static size_t StartAttackCooldown = 0x286ac70;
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
		constexpr const static size_t LaunchProjectile = 0x32cf830;
		constexpr const static size_t LaunchProjectileClientSide = 0x32e95d0;
		constexpr const static size_t ScaleRepeatDelay = 0x32f36f0;
		constexpr const static size_t GetAimCone = 0x32eeed0;
		constexpr const static size_t GetAimCone_vtableoff = 0x3bc8;
		constexpr const static size_t UpdateAmmoDisplay = 0x32ee8f0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3b98;
	}

	// obf name: ::%39ff7a3cbd6683675ada2a3e2c0708ed460b7c73
#define BaseProjectile_Static_ClassName "BaseProjectile/%39ff7a3cbd6683675ada2a3e2c0708ed460b7c73"
#define BaseProjectile_Static_ClassNameShort "%39ff7a3cbd6683675ada2a3e2c0708ed460b7c73"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x28;

		// Functions
		constexpr const static size_t cctor = 0x35806f0;
	}

	// obf name: ::%4dbae319b40feb3e1cc7e3eafc1a2d4911cafbe4
#define HitTest_ClassName "%4dbae319b40feb3e1cc7e3eafc1a2d4911cafbe4"
#define HitTest_ClassNameShort "%4dbae319b40feb3e1cc7e3eafc1a2d4911cafbe4"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x80;
		constexpr const static size_t AttackRay = 0x38;
		constexpr const static size_t RayHit = 0x54;
		constexpr const static size_t damageProperties = 0xb8;
		constexpr const static size_t gameObject = 0x20;
		constexpr const static size_t collider = 0x90;
		constexpr const static size_t ignoredTypes = 0x98;
		constexpr const static size_t HitTransform = 0xc8;
		constexpr const static size_t HitPart = 0xc0;
		constexpr const static size_t HitMaterial = 0x88;
		constexpr const static size_t DidHit = 0x18;
		constexpr const static size_t MaxDistance = 0x50;
		constexpr const static size_t HitPoint = 0x2c;
		constexpr const static size_t HitNormal = 0xa4;
		constexpr const static size_t HitEntity = 0x10;
		constexpr const static size_t ignoreEntity = 0xb0;
	}

	// obf name: ::%01ed2af54e03ac66a06314729d5bee540e981f71
#define GameTrace_ClassName "%01ed2af54e03ac66a06314729d5bee540e981f71"
#define GameTrace_ClassNameShort "%01ed2af54e03ac66a06314729d5bee540e981f71"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x134a710;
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
		constexpr const static size_t ProcessAttack = 0x4af1040;
		constexpr const static size_t DoThrow = 0x4aecef0;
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
		constexpr const static size_t GetStringBonusScale = 0x3dc9250;
	}

	// obf name: ::%8e84899c790cfa0b6ba4cc05d3f5871f0146c0e1
#define ItemContainer_ClassName "%8e84899c790cfa0b6ba4cc05d3f5871f0146c0e1"
#define ItemContainer_ClassNameShort "%8e84899c790cfa0b6ba4cc05d3f5871f0146c0e1"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x20;
		constexpr const static size_t itemList = 0x60;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x37658e0;
		constexpr const static size_t GetSlot = 0x3763c10;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerBelt = 0x38;
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t containerWear = 0x60;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x2e4eec0;
		constexpr const static size_t FindItemsByItemID = 0x2e4fc80;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x47707a0;
		constexpr const static size_t get_rotation = 0x4766340;
		constexpr const static size_t set_rotation = 0x476c2c0;
		constexpr const static size_t HeadForward = 0x4768120;
	}

	// obf name: ::%bc8f09710614ac8b320023e4e6be0647777b7c3d
#define PlayerEyes_Static_ClassName "PlayerEyes/%bc8f09710614ac8b320023e4e6be0647777b7c3d"
#define PlayerEyes_Static_ClassNameShort "%bc8f09710614ac8b320023e4e6be0647777b7c3d"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x5c;
	}

	// obf name: ::%e588080785d1792975e9c39c66cb6c4f02ee818e
#define PlayerBelt_ClassName "%e588080785d1792975e9c39c66cb6c4f02ee818e"
#define PlayerBelt_ClassNameShort "%e588080785d1792975e9c39c66cb6c4f02ee818e"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x2cd9f60;
		constexpr const static size_t GetActiveItem = 0x2cd9e60;
	}

	// obf name: ::%f1032ebe6f3f59fe43a47dcc31a6c606c4251cfd
#define LocalPlayer_ClassName "%f1032ebe6f3f59fe43a47dcc31a6c606c4251cfd"
#define LocalPlayer_ClassNameShort "%f1032ebe6f3f59fe43a47dcc31a6c606c4251cfd"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x3a152c0;
		constexpr const static size_t MoveItem = 0x3a0e330;
		constexpr const static size_t get_Entity = 0x3a0f8a0;
	}

	// obf name: ::%45e6002d26238e81a4bdf7972a1d5c8571c4cf52
#define LocalPlayer_Static_ClassName "%f1032ebe6f3f59fe43a47dcc31a6c606c4251cfd/%45e6002d26238e81a4bdf7972a1d5c8571c4cf52"
#define LocalPlayer_Static_ClassNameShort "%45e6002d26238e81a4bdf7972a1d5c8571c4cf52"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x228;
	}

	// obf name: ::%96c03ff833f1774afc4ef84d3550ceec5e373762
#define BasePlayer_Static_ClassName "BasePlayer/%96c03ff833f1774afc4ef84d3550ceec5e373762"
#define BasePlayer_Static_ClassNameShort "%96c03ff833f1774afc4ef84d3550ceec5e373762"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x13c0;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x408;
		constexpr const static size_t input = 0x328;
		constexpr const static size_t movement = 0x300;
		constexpr const static size_t currentTeam = 0x428;
		constexpr const static size_t clActiveItem = 0x458;
		constexpr const static size_t modelState = 0x5b8;
		constexpr const static size_t playerFlags = 0x550;
		constexpr const static size_t eyes = 0x648;
		constexpr const static size_t playerRigidbody = 0x2d0;
		constexpr const static size_t userID = 0x598;
		constexpr const static size_t UserIDString = 0x568;
		constexpr const static size_t inventory = 0x590;
		constexpr const static size_t _displayName = 0x558;
		constexpr const static size_t _lookingAt = 0x3f0;
		constexpr const static size_t lastSentTickTime = 0x50c;
		constexpr const static size_t lastSentTick = 0x470;
		constexpr const static size_t mounted = 0x498;
		constexpr const static size_t Belt = 0x4f0;
		constexpr const static size_t _lookingAtEntity = 0x3e0;
		constexpr const static size_t currentGesture = 0x2a8;
		constexpr const static size_t weaponMoveSpeedScale = 0x628;
		constexpr const static size_t clothingBlocksAiming = 0x62c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x630;
		constexpr const static size_t clothingWaterSpeedBonus = 0x634;
		constexpr const static size_t equippingBlocked = 0x63c;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x1ff9e70;
		constexpr const static size_t Menu_AssistPlayer = 0x1f4a2c0;
		constexpr const static size_t OnViewModeChanged = 0x20719b0;
		constexpr const static size_t ChatMessage = 0x1f7fd20;
		constexpr const static size_t IsOnGround = 0x1f15cd0;
		constexpr const static size_t GetSpeed = 0x207ab30;
		constexpr const static size_t SendProjectileUpdate = 0x1f9c7c0;
		constexpr const static size_t CanBuild = 0x1f1cb60;
		constexpr const static size_t GetMounted = 0x2062f70;
		constexpr const static size_t GetHeldEntity = 0x200c250;
		constexpr const static size_t get_inventory = 0x1f18bd0;
		constexpr const static size_t get_eyes = 0x1f90960;
		constexpr const static size_t SendClientTick = 0x1f4abf0;
		constexpr const static size_t ClientInput = 0x208cb50;
		constexpr const static size_t ClientInput_vtableoff = 0x39a8;
		constexpr const static size_t MaxHealth = 0x1f9a2c0;
		constexpr const static size_t MaxHealth_vtableoff = 0x2b68;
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
		constexpr const static size_t BlockJump = 0x1b65a00;
		constexpr const static size_t BlockSprint = 0x1b34b20;
		constexpr const static size_t GroundCheck = 0x1b34600;
		constexpr const static size_t ClientInput = 0x1b273c0;
		constexpr const static size_t ClientInput_vtableoff = 0x2c8;
		constexpr const static size_t DoFixedUpdate = 0x1b3c4e0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x408;
		constexpr const static size_t FrameUpdate = 0x1b49fc0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x178;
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

	// obf name: ::%0a637dc070467ce2a4fd9667698706f89b6e6d12
#define ConsoleSystem_ClassName "%0a637dc070467ce2a4fd9667698706f89b6e6d12"
#define ConsoleSystem_ClassNameShort "%0a637dc070467ce2a4fd9667698706f89b6e6d12"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5a927f0;
	}

#define ConsoleSystem_Option_ClassName "%0a637dc070467ce2a4fd9667698706f89b6e6d12/%62f0e85acc9a8fef1ac968cbaf66f9fc924ef2d5"
#define ConsoleSystem_Option_ClassNameShort "%62f0e85acc9a8fef1ac968cbaf66f9fc924ef2d5"

#define ConsoleSystem_Command_ClassName "%0a637dc070467ce2a4fd9667698706f89b6e6d12/%e7c0ed40608b63113924714878e7ffc529ed11ce"
#define ConsoleSystem_Command_ClassNameShort "%e7c0ed40608b63113924714878e7ffc529ed11ce"

	// obf name: ::%1ab0206eb4951bb36dcbd115ce6bd58931dee52f
#define ConsoleSystem_Index_Static_ClassName "%0a637dc070467ce2a4fd9667698706f89b6e6d12/%a2d5bb22dd99d2fa8481525850980ff782b71d51.%1ab0206eb4951bb36dcbd115ce6bd58931dee52f"
#define ConsoleSystem_Index_Static_ClassNameShort "%1ab0206eb4951bb36dcbd115ce6bd58931dee52f"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x78;
	}

	// obf name: ::%e378ffaa9c9c86a1328280e65db98aa60d2b87ac
#define ConsoleSystem_Arg_ClassName "%0a637dc070467ce2a4fd9667698706f89b6e6d12/%e378ffaa9c9c86a1328280e65db98aa60d2b87ac"
#define ConsoleSystem_Arg_ClassNameShort "%e378ffaa9c9c86a1328280e65db98aa60d2b87ac"

// obf name: ::%89bbb671b447eb3c7f3b6279c343d1a1e7658bba
#define Facepunch_Network_SteamNetworking_ClassName "%89bbb671b447eb3c7f3b6279c343d1a1e7658bba"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%89bbb671b447eb3c7f3b6279c343d1a1e7658bba"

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
		constexpr const static size_t mainCamera = 0x30;
		constexpr const static size_t mainCameraTransform = 0x88;

		// Functions
		constexpr const static size_t Update = 0xf72230;
		constexpr const static size_t Trace = 0xf76130;
	}

	// obf name: ::%30b6e85618c28d1c4b1b86434819076125858551
#define PlayerTick_ClassName "%30b6e85618c28d1c4b1b86434819076125858551"
#define PlayerTick_ClassNameShort "%30b6e85618c28d1c4b1b86434819076125858551"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x50;
		constexpr const static size_t modelState = 0x38;
		constexpr const static size_t activeItem = 0x10;
		constexpr const static size_t parentID = 0x20;
		constexpr const static size_t position = 0x40;
		constexpr const static size_t eyePos = 0x28;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x84ffe20;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x3d8;
	}

	// obf name: ::%686936da2b05726150b6e791764502a817ebedb6
#define InputMessage_ClassName "%686936da2b05726150b6e791764502a817ebedb6"
#define InputMessage_ClassNameShort "%686936da2b05726150b6e791764502a817ebedb6"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x20;
		constexpr const static size_t aimAngles = 0x10;
		constexpr const static size_t mouseDelta = 0x24;
	}

	// obf name: ::%92021950211fe8425323be85d98adb5627d3dce0
#define InputState_ClassName "%92021950211fe8425323be85d98adb5627d3dce0"
#define InputState_ClassNameShort "%92021950211fe8425323be85d98adb5627d3dce0"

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

	// obf name: ::%185c02852a154d0c3a3bc7e2bf9607667a55a336
#define ModelState_ClassName "%185c02852a154d0c3a3bc7e2bf9607667a55a336"
#define ModelState_ClassNameShort "%185c02852a154d0c3a3bc7e2bf9607667a55a336"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x44;
		constexpr const static size_t waterLevel = 0x48;
		constexpr const static size_t lookDir = 0x5c;
	}

	// obf name: ::%e1ac09b7f113111b9b80a112c6358b07ced328b8
#define Item_ClassName "%e1ac09b7f113111b9b80a112c6358b07ced328b8"
#define Item_ClassNameShort "%e1ac09b7f113111b9b80a112c6358b07ced328b8"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0xa8;
		constexpr const static size_t uid = 0x28;
		constexpr const static size_t _condition = 0x48;
		constexpr const static size_t _maxCondition = 0x70;
		constexpr const static size_t amount = 0x78;
		constexpr const static size_t position = 0xb0;
		constexpr const static size_t parent = 0x80;
		constexpr const static size_t contents = 0xc0;
		constexpr const static size_t heldEntity = 0x18;
		constexpr const static size_t worldEnt = 0x58;

		// Functions
		constexpr const static size_t get_iconSprite = 0x2ce7970;
	}

	// obf name: ::%e129d93bef2d1cbd113be6daec9e5e0b739ed7fa
#define WaterLevel_ClassName "%e129d93bef2d1cbd113be6daec9e5e0b739ed7fa"
#define WaterLevel_ClassNameShort "%e129d93bef2d1cbd113be6daec9e5e0b739ed7fa"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x329c410;
		constexpr const static size_t GetWaterLevel = 0x329f010;
	}

	// obf name: ::%b12761aeae98ab8f55a5fbc6cc5053bcde244860
#define ConVar_Graphics_Static_ClassName "%5e2bcc56d413e06e0021c5cf74cd8e4e2eb8ade2/%b12761aeae98ab8f55a5fbc6cc5053bcde244860"
#define ConVar_Graphics_Static_ClassNameShort "%b12761aeae98ab8f55a5fbc6cc5053bcde244860"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x148;

		// Functions
		constexpr const static size_t _fov_getter = 0x342c890;
		constexpr const static size_t _fov_setter = 0x345c680;
		constexpr const static size_t viewmodelcamera_getter = 0x34223b0;
		constexpr const static size_t viewmodelcamera_setter = 0x3451c20;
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
		constexpr const static size_t UpdateLineRenderer = 0x4589080;
		constexpr const static size_t EvaluateFishingPosition = 0x4585ed0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x439e7b0;
	}

	// obf name: ::%0e46c9583ae7865ddd03d978bb47f17c29d59dad
#define GameManager_ClassName "%0e46c9583ae7865ddd03d978bb47f17c29d59dad"
#define GameManager_ClassNameShort "%0e46c9583ae7865ddd03d978bb47f17c29d59dad"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x10870d0;
	}

	// obf name: ::%3fb10b5a014fb9dcc4a0b7f4d4ff76afb6f6eb26
#define GameManager_Static_ClassName "%0e46c9583ae7865ddd03d978bb47f17c29d59dad/%3fb10b5a014fb9dcc4a0b7f4d4ff76afb6f6eb26"
#define GameManager_Static_ClassNameShort "%3fb10b5a014fb9dcc4a0b7f4d4ff76afb6f6eb26"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x20;
	}

	// obf name: ::%4b2fcd9a4b7a12b43bae07d7b9a38d775cd258ba
#define PrefabPoolCollection_ClassName "%4b2fcd9a4b7a12b43bae07d7b9a38d775cd258ba"
#define PrefabPoolCollection_ClassNameShort "%4b2fcd9a4b7a12b43bae07d7b9a38d775cd258ba"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%b14bc86fd66469345833ede1565055119618cb16
#define PrefabPool_ClassName "%b14bc86fd66469345833ede1565055119618cb16"
#define PrefabPool_ClassNameShort "%b14bc86fd66469345833ede1565055119618cb16"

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
		constexpr const static size_t owner = 0x1c0;
		constexpr const static size_t sourceProjectilePrefab = 0x108;
		constexpr const static size_t mod = 0xf8;
		constexpr const static size_t hitTest = 0x100;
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
		constexpr const static size_t CalculateEffectScale = 0x3fea6e0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x298;
		constexpr const static size_t SetEffectScale = 0x4007410;
		constexpr const static size_t UpdateVelocity = 0x4008b10;
		constexpr const static size_t Retire = 0x3fef680;
		constexpr const static size_t DoHit = 0x3fe59f0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%e4790faacfe1548a61b75007ca380317e368f980
#define CraftingQueue_Static_ClassName "CraftingQueue/%e4790faacfe1548a61b75007ca380317e368f980"
#define CraftingQueue_Static_ClassNameShort "%e4790faacfe1548a61b75007ca380317e368f980"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x4a;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%9a19c2159c11a3dfdbb15770d23423cfb29d8f8b
#define Planner_Static_ClassName "Planner/%9a19c2159c11a3dfdbb15770d23423cfb29d8f8b"
#define Planner_Static_ClassNameShort "%9a19c2159c11a3dfdbb15770d23423cfb29d8f8b"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x50;
	}

	// obf name: ::%357dcf9f25daa3c45accfba41a0996f17bb31ad5
#define Planner_Guide_ClassName "Planner/%357dcf9f25daa3c45accfba41a0996f17bb31ad5"
#define Planner_Guide_ClassNameShort "%357dcf9f25daa3c45accfba41a0996f17bb31ad5"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x98;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x260;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x178;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2e8;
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
		constexpr const static size_t OnDeploy = 0x222c6c0;
	}

	// obf name: ::%3c758ef03605ecaf417520d4e2f475bea3e38dbe
#define PunchEntry_ClassName "HeldEntity/%3c758ef03605ecaf417520d4e2f475bea3e38dbe"
#define PunchEntry_ClassNameShort "%3c758ef03605ecaf417520d4e2f475bea3e38dbe"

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
		constexpr const static size_t ironSights = 0xb0;
		constexpr const static size_t model = 0xd8;
		constexpr const static size_t lower = 0xc0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x2366190;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x18f7550;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	// obf name: ::%1677e8f1e1f191278bf05d8a9aaf920e95214a39
#define WaterSystem_Static_ClassName "WaterSystem/%1677e8f1e1f191278bf05d8a9aaf920e95214a39"
#define WaterSystem_Static_ClassNameShort "%1677e8f1e1f191278bf05d8a9aaf920e95214a39"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0xc8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x3a40eb0;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x5b8;
		constexpr const static size_t HeightMap = 0x6e0;
		constexpr const static size_t SplatMap = 0x6a8;
		constexpr const static size_t TopologyMap = 0x4c8;
		constexpr const static size_t Texturing = 0x690;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x2A8A6D0;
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

	// obf name: ::%451b48ab95f009a1106ea9d1f350d7aa6f0ccb82
#define World_Static_ClassName "%f640949f667d313b673cb6881b19748d574d6a64/%451b48ab95f009a1106ea9d1f350d7aa6f0ccb82"
#define World_Static_ClassNameShort "%451b48ab95f009a1106ea9d1f350d7aa6f0ccb82"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0xe8;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x3211070;
	}

	// obf name: ::%60abe8bcfcae39feb73ddf274b8866250d04c319
#define ItemIcon_Static_ClassName "ItemIcon/%60abe8bcfcae39feb73ddf274b8866250d04c319"
#define ItemIcon_Static_ClassNameShort "%60abe8bcfcae39feb73ddf274b8866250d04c319"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x18;
	}

	// obf name: ::%335dcffb2953cc3e0b93d2b0c3903f7845ddbab7
#define Effect_ClassName "%335dcffb2953cc3e0b93d2b0c3903f7845ddbab7"
#define Effect_ClassNameShort "%335dcffb2953cc3e0b93d2b0c3903f7845ddbab7"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x68;
		constexpr const static size_t worldPos = 0x98;
	}

	// obf name: ::%e718d2782b57eea8b042625c3af85cfc4e9f41cb
#define EffectNetwork_ClassName "%e718d2782b57eea8b042625c3af85cfc4e9f41cb"
#define EffectNetwork_ClassNameShort "%e718d2782b57eea8b042625c3af85cfc4e9f41cb"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%6b540e559fadfd3d22c21b6f102b13174ede0a1b
#define EffectNetwork_Static_ClassName "%e718d2782b57eea8b042625c3af85cfc4e9f41cb/%6b540e559fadfd3d22c21b6f102b13174ede0a1b"
#define EffectNetwork_Static_ClassNameShort "%6b540e559fadfd3d22c21b6f102b13174ede0a1b"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x8;

		// Functions
		constexpr const static size_t cctor = 0x1ca39c0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x332f090;
		constexpr const static size_t HasUpgradePrivilege = 0x3321350;
		constexpr const static size_t CanAffordUpgrade = 0x33244d0;
	}

	// obf name: ::%584021c9a4e0d9df35742f18993758b9e83c7c27
#define GameObjectEx_ClassName "%584021c9a4e0d9df35742f18993758b9e83c7c27"
#define GameObjectEx_ClassNameShort "%584021c9a4e0d9df35742f18993758b9e83c7c27"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x151cac0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x2d7e630;
	}

	// obf name: ::%b11e5f8db237a5b8069d996d267c568d36d977d6
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%b11e5f8db237a5b8069d996d267c568d36d977d6"
#define BaseScreenShake_Static_ClassNameShort "%b11e5f8db237a5b8069d996d267c568d36d977d6"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xd0;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%1566389dfbf70ce678002f5c249e50534ceca7bb
#define StringPool_ClassName "%1566389dfbf70ce678002f5c249e50534ceca7bb"
#define StringPool_ClassNameShort "%1566389dfbf70ce678002f5c249e50534ceca7bb"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xa8;

		// Functions
		constexpr const static size_t Get = 0x1db3fd0;
	}

	// obf name: ::%343ae2db0a10229375909bdc27be9bb78dac5712
#define Network_Networkable_ClassName "%343ae2db0a10229375909bdc27be9bb78dac5712"
#define Network_Networkable_ClassNameShort "%343ae2db0a10229375909bdc27be9bb78dac5712"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x18;
	}

	// obf name: ::%a4ed3dba67c4491ea75ed02fc652d17fb6d0bc57
#define Network_Net_ClassName "%a4ed3dba67c4491ea75ed02fc652d17fb6d0bc57"
#define Network_Net_ClassNameShort "%a4ed3dba67c4491ea75ed02fc652d17fb6d0bc57"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x18;
	}

	// obf name: ::%29a479da7eac850d444f8ef2f71db2c57a065dca
#define Network_Client_ClassName "%29a479da7eac850d444f8ef2f71db2c57a065dca"
#define Network_Client_ClassNameShort "%29a479da7eac850d444f8ef2f71db2c57a065dca"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0xf0;
		constexpr const static size_t ConnectedAddress = 0xe8;
		constexpr const static size_t ServerName = 0x108;
	}

	// obf name: ::%0b78ff280e6b4934385c8689f93dcfd5d2555ec2
#define Network_BaseNetwork_ClassName "%0b78ff280e6b4934385c8689f93dcfd5d2555ec2"
#define Network_BaseNetwork_ClassNameShort "%0b78ff280e6b4934385c8689f93dcfd5d2555ec2"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5b46680;
	}

	// obf name: ::%6ed245d5b5d11585990faf592958873c0629cea1
#define Network_SendInfo_ClassName "%6ed245d5b5d11585990faf592958873c0629cea1"
#define Network_SendInfo_ClassNameShort "%6ed245d5b5d11585990faf592958873c0629cea1"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%db17bad96e7f91507e3e8408a43e2f526e5e4614
#define Network_Message_ClassName "%db17bad96e7f91507e3e8408a43e2f526e5e4614"
#define Network_Message_ClassNameShort "%db17bad96e7f91507e3e8408a43e2f526e5e4614"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%9ab8da145ff5b8cd1df7f6e52fd0a790623052b4
#define Network_NetRead_ClassName "%9ab8da145ff5b8cd1df7f6e52fd0a790623052b4"
#define Network_NetRead_ClassNameShort "%9ab8da145ff5b8cd1df7f6e52fd0a790623052b4"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x58;
	}

	// obf name: ::%37e1a2a7717499993c37eff0bc5a4a7ee713891d
#define Network_NetWrite_ClassName "%37e1a2a7717499993c37eff0bc5a4a7ee713891d"
#define Network_NetWrite_ClassNameShort "%37e1a2a7717499993c37eff0bc5a4a7ee713891d"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x38;

		// Functions
		constexpr const static size_t UInt8 = 0x5b775d0;
		constexpr const static size_t UInt32 = 0x5b71780;
		constexpr const static size_t UInt64 = 0x5b77f20;
		constexpr const static size_t String = 0x5b7b020;
		constexpr const static size_t Send = 0x5b76e40;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x2600e00;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x36ef0f0;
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
		constexpr const static size_t get_Instance = 0xc8ee60;
	}

	// obf name: ::%db98ba5d4bba33d886c03cb81ac133120aa0a0db
#define TOD_Sky_Static_ClassName "TOD_Sky/%db98ba5d4bba33d886c03cb81ac133120aa0a0db"
#define TOD_Sky_Static_ClassNameShort "%db98ba5d4bba33d886c03cb81ac133120aa0a0db"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x20;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0x92b040;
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
		constexpr const static size_t Get = 0x11caf10;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%f8b1c4386a9a37219a6cd54d0cd4f5d4625c28ea/Phrase"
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

	// obf name: ::%4c3dc14b7081cb4ce0cc332bcc2d40b052a0e3eb
#define ListHashSet_ClassName "%4c3dc14b7081cb4ce0cc332bcc2d40b052a0e3eb<UIChat>"
#define ListHashSet_ClassNameShort "%4c3dc14b7081cb4ce0cc332bcc2d40b052a0e3eb"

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

	// obf name: ::%a9983c2386b2bd4345381e33d3b859ea529b1813
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%a9983c2386b2bd4345381e33d3b859ea529b1813"
#define CameraUpdateHook_Static_ClassNameShort "%a9983c2386b2bd4345381e33d3b859ea529b1813"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x10;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x132c9b0;
	}

	// obf name: ::%f8972bce7aab76d4106bec497dfaadd29b9a1ad8
#define AimConeUtil_ClassName "%f8972bce7aab76d4106bec497dfaadd29b9a1ad8"
#define AimConeUtil_ClassNameShort "%f8972bce7aab76d4106bec497dfaadd29b9a1ad8"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x4290260;
	}

	// obf name: ::%d46e3a215e03188faa40a886dfb02fa75d6d89b8
#define Buttons_ConButton_ClassName "%f4f152454b56b6fd63e17cbe8d1711ba90872eca/%d46e3a215e03188faa40a886dfb02fa75d6d89b8"
#define Buttons_ConButton_ClassNameShort "%d46e3a215e03188faa40a886dfb02fa75d6d89b8"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%18015c6c219d7471b74d29592983236ddda906ae
#define Buttons_Static_ClassName "%f4f152454b56b6fd63e17cbe8d1711ba90872eca/%18015c6c219d7471b74d29592983236ddda906ae"
#define Buttons_Static_ClassNameShort "%18015c6c219d7471b74d29592983236ddda906ae"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x740;
		constexpr const static size_t Attack = 0xc70;
		constexpr const static size_t Attack2 = 0x5b0;
		constexpr const static size_t Forward = 0x3c0;
		constexpr const static size_t Backward = 0x888;
		constexpr const static size_t Right = 0xcd0;
		constexpr const static size_t Left = 0xb80;
		constexpr const static size_t Sprint = 0xda0;

		// Functions
		constexpr const static size_t Pets_setter = 0x345b350;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3c8;
		constexpr const static size_t position = 0x1d8;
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
		constexpr const static size_t Instance = 0x40;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%c1a3b703d690046e607dbbd2a7e62d65badb23cc
#define ConVar_Admin_Static_ClassName "%5ba848bce21b3b44ce9568b62950b89a74c67cd8/%c1a3b703d690046e607dbbd2a7e62d65badb23cc"
#define ConVar_Admin_Static_ClassNameShort "%c1a3b703d690046e607dbbd2a7e62d65badb23cc"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x7c;

		// Functions
		constexpr const static size_t admintime_getter = 0x3438fb0;
		constexpr const static size_t admintime_setter = 0x342fd60;
	}

	// obf name: ::%91713c587e34d0afb25f3570877c330aefedc433
#define ConVar_Player_Static_ClassName "%f5335bafad990eaa8faa4b5561675a69a68b161c/%91713c587e34d0afb25f3570877c330aefedc433"
#define ConVar_Player_Static_ClassNameShort "%91713c587e34d0afb25f3570877c330aefedc433"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x9c;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x3424f80;
		constexpr const static size_t clientTickRate_setter = 0x342c280;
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
		constexpr const static size_t lastYaw = 0x3a0;
		constexpr const static size_t muzzlePos = 0x3c0;
		constexpr const static size_t gun_yaw = 0x3d8;
		constexpr const static size_t gun_pitch = 0x3e0;
		constexpr const static size_t sightRange = 0x3e8;

		// Functions
		constexpr const static size_t IsAuthed = 0x1162020;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x40f7210;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x40cd270;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x435aa70;
		constexpr const static size_t Load_vtableoff = 0x558;
	}

	// obf name: ::%a1f89c5d52933a5028debacf7351f4dbd00011ce
#define ItemManager_Static_ClassName "%45fc155e66c56e3fcd209478a013cff20926f919/%a1f89c5d52933a5028debacf7351f4dbd00011ce"
#define ItemManager_Static_ClassNameShort "%a1f89c5d52933a5028debacf7351f4dbd00011ce"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x1c8;
		constexpr const static size_t itemDictionary = 0x158;
		constexpr const static size_t itemDictionaryByName = 0x188;
	}

	// obf name: ::%687986b7f2d764d899dfbdaba9941897b0bb2b15
#define ConVar_Server_Static_ClassName "%5228cd498a66edb8643d809802e7a3dd3547f0fa/%687986b7f2d764d899dfbdaba9941897b0bb2b15"
#define ConVar_Server_Static_ClassNameShort "%687986b7f2d764d899dfbdaba9941897b0bb2b15"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x475f1e0;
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

#define MapView_Static_ClassName "MapView/%035efd681926500bb9dc7be24b465ff266a51c99"
#define MapView_Static_ClassNameShort "%035efd681926500bb9dc7be24b465ff266a51c99"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x121c000;
	}

	// obf name: ::%c88db9ea58bf54feba61a858c9e4c035ed915ec3
#define GamePhysics_ClassName "%c88db9ea58bf54feba61a858c9e4c035ed915ec3"
#define GamePhysics_ClassNameShort "%c88db9ea58bf54feba61a858c9e4c035ed915ec3"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x2af6d60;
		constexpr const static size_t LineOfSightInternal = 0x2af6390;
		constexpr const static size_t Verify = 0x2af2160;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x214fdc0;
		constexpr const static size_t Line = 0x21651f0;
	}

	// obf name: ::%8a66e5fba02b1f5eed3b1a80f53c28fa66d793b0
#define RaycastHitEx_ClassName "%8a66e5fba02b1f5eed3b1a80f53c28fa66d793b0"
#define RaycastHitEx_ClassNameShort "%8a66e5fba02b1f5eed3b1a80f53c28fa66d793b0"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x4b65400;
	}

	// obf name: ::%1e331ace72c413234ad657038e4cf738629513dc
#define OnParentDestroyingEx_ClassName "%1e331ace72c413234ad657038e4cf738629513dc"
#define OnParentDestroyingEx_ClassNameShort "%1e331ace72c413234ad657038e4cf738629513dc"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x33fdc30;
	}

	// obf name: ::%2d558946e8bd77e6ab11199cca6a4fc81e40498d
#define ConsoleNetwork_ClassName "%2d558946e8bd77e6ab11199cca6a4fc81e40498d"
#define ConsoleNetwork_ClassNameShort "%2d558946e8bd77e6ab11199cca6a4fc81e40498d"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x2a27250;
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

	// obf name: ::%8cabf327a8a02e6bff2f7d75b3b82be0a26db0dd
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%8cabf327a8a02e6bff2f7d75b3b82be0a26db0dd"
#define SmokeGrenade_Static_ClassNameShort "%8cabf327a8a02e6bff2f7d75b3b82be0a26db0dd"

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

	// obf name: ::%71845f063602af7c6e729db0ac5284e4d761219e
#define ConVar_Client_Static_ClassName "%0831b7f345161f6055016e9d91cc6e73b99f4f0e/%71845f063602af7c6e729db0ac5284e4d761219e"
#define ConVar_Client_Static_ClassNameShort "%71845f063602af7c6e729db0ac5284e4d761219e"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x3f0;
		constexpr const static size_t camspeed = 0xfc;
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

	// obf name: ::%302c6f2097cfc860e2b760dfcaed777a14978dce
#define Facepunch_Network_Raknet_Client_ClassName "%302c6f2097cfc860e2b760dfcaed777a14978dce"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%302c6f2097cfc860e2b760dfcaed777a14978dce"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5bd58b0;
		constexpr const static size_t IsConnected_vtableoff = 0x358;
	}

	// obf name: ::%357382a261ec6a573be1192b2e172febbdbc477f
#define EncryptedValue_ClassName "%357382a261ec6a573be1192b2e172febbdbc477f<System/Int32>"
#define EncryptedValue_ClassNameShort "%357382a261ec6a573be1192b2e172febbdbc477f"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%6435a27070de78e6db1f1759ddf1048b9d22485c
#define HiddenValue_ClassName "%6435a27070de78e6db1f1759ddf1048b9d22485c<BaseNetworkable/%925942d1806cd4f3f51932c86eef7de9b3502e65>"
#define HiddenValue_ClassNameShort "%6435a27070de78e6db1f1759ddf1048b9d22485c"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x2611b30;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x13add70;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x18;
	}

	// obf name: ::%59055d8b26515690f6a3e623a74a3f71658158e8
#define ProtoBuf_ProjectileShoot_ClassName "%59055d8b26515690f6a3e623a74a3f71658158e8"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%59055d8b26515690f6a3e623a74a3f71658158e8"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%d247227ccece3423284a85cdd15e5dc9e3c57a7c
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%59055d8b26515690f6a3e623a74a3f71658158e8/%d247227ccece3423284a85cdd15e5dc9e3c57a7c"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%d247227ccece3423284a85cdd15e5dc9e3c57a7c"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x1c;
		constexpr const static size_t startPos = 0x20;
		constexpr const static size_t startVel = 0x2c;
		constexpr const static size_t seed = 0x14;
	}

	// obf name: ::%dbca5ab0ea15209318757612d378093ff5114a34
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%dbca5ab0ea15209318757612d378093ff5114a34"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%dbca5ab0ea15209318757612d378093ff5114a34"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x2c;
		constexpr const static size_t curPosition = 0x10;
		constexpr const static size_t curVelocity = 0x1c;
		constexpr const static size_t travelTime = 0x30;
		constexpr const static size_t ShouldPool = 0x29;

		// Functions
		constexpr const static size_t Dispose = 0x854a7d0;
	}

	// obf name: ::%cc0d5f96979cd0688c9e23e8a8a4f40fb1ca046f
#define ProtoBuf_PlayerProjectileAttack_ClassName "%cc0d5f96979cd0688c9e23e8a8a4f40fb1ca046f"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%cc0d5f96979cd0688c9e23e8a8a4f40fb1ca046f"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x20;
		constexpr const static size_t hitDistance = 0x14;
		constexpr const static size_t travelTime = 0x2c;
		constexpr const static size_t playerAttack = 0x18;
	}

	// obf name: ::%72236b7b315a67b10b097e5329c7bf4351379ab9
#define ProtoBuf_PlayerAttack_ClassName "%72236b7b315a67b10b097e5329c7bf4351379ab9"
#define ProtoBuf_PlayerAttack_ClassNameShort "%72236b7b315a67b10b097e5329c7bf4351379ab9"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x10;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%4f1eb22c0b088f332e669fc4e911614801b23bdb
#define ProtoBuf_Attack_ClassName "%4f1eb22c0b088f332e669fc4e911614801b23bdb"
#define ProtoBuf_Attack_ClassNameShort "%4f1eb22c0b088f332e669fc4e911614801b23bdb"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x50;
		constexpr const static size_t pointEnd = 0x18;
		constexpr const static size_t hitID = 0x60;
		constexpr const static size_t hitBone = 0x10;
		constexpr const static size_t hitNormalLocal = 0x24;
		constexpr const static size_t hitPositionLocal = 0x70;
		constexpr const static size_t hitNormalWorld = 0x44;
		constexpr const static size_t hitPositionWorld = 0x7c;
		constexpr const static size_t hitPartID = 0x38;
		constexpr const static size_t hitMaterialID = 0x40;
		constexpr const static size_t srcParentID = 0x68;
		constexpr const static size_t dstParentID = 0x30;
	}
}