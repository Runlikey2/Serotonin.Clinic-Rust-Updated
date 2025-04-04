#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67efa686;
		constexpr const static size_t gc_handles = 0xbf78710;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbcc3618;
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
		constexpr const static size_t ctor = 0x9eeca70;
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
		constexpr const static size_t ctor = 0x9f041d0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f450c0;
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
		constexpr const static size_t ctor = 0x9f27380;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9f275d0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9ef5020;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9ef4d50;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f59c30;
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
		constexpr const static size_t children = 0x38;
	}

	// obf name: ::%1fe591626d5e839ab443955c35609e50336e3f30
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%1fe591626d5e839ab443955c35609e50336e3f30"
#define BaseNetworkable_Static_ClassNameShort "%1fe591626d5e839ab443955c35609e50336e3f30"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x28;
	}

	// obf name: ::%18b030091e854eabc9d742248ffd3aae5e7bfbbc
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%18b030091e854eabc9d742248ffd3aae5e7bfbbc"
#define BaseNetworkable_EntityRealm_ClassNameShort "%18b030091e854eabc9d742248ffd3aae5e7bfbbc"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x26da210;
	}

	// obf name: ::%4d19fc01076486c393bcd9580a85bb27e35e8695
#define System_ListDictionary_ClassName "%4d19fc01076486c393bcd9580a85bb27e35e8695<%e68e4f510a759689fb11c1a2f91581e581659df4,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%4d19fc01076486c393bcd9580a85bb27e35e8695"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x10;

		// Functions
		constexpr const static size_t TryGetValue = 0x63a14e0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbccf408;
	}

	// obf name: ::%ff70e18dd0c306154a1825aa983d4bb4470dfc31
#define System_BufferList_ClassName "%ff70e18dd0c306154a1825aa983d4bb4470dfc31<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%ff70e18dd0c306154a1825aa983d4bb4470dfc31"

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
		constexpr const static size_t triggers = 0x128;
		constexpr const static size_t positionLerp = 0x120;

		// Functions
		constexpr const static size_t ServerRPC = 0x46e6930;
		constexpr const static size_t FindBone = 0x46c3110;
		constexpr const static size_t GetWorldVelocity = 0x46bf300;
		constexpr const static size_t GetParentVelocity = 0x46e1210;
	}

	// obf name: ::%45a5bdb7fb3042a310793963c1cd46880fa9c424
#define PositionLerp_ClassName "%45a5bdb7fb3042a310793963c1cd46880fa9c424"
#define PositionLerp_ClassNameShort "%45a5bdb7fb3042a310793963c1cd46880fa9c424"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x28;
	}

	// obf name: ::%9bf10f83a8e4e5715c4951dd47340b7e66eccab7
#define Interpolator_ClassName "%9bf10f83a8e4e5715c4951dd47340b7e66eccab7<%1947cfd32550a9d59260585b70df76b34d00fcc0>"
#define Interpolator_ClassNameShort "%9bf10f83a8e4e5715c4951dd47340b7e66eccab7"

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
		constexpr const static size_t ItemModWearable = 0x140;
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
		constexpr const static size_t SpectatorNotifyTick = 0x292fd70;
		constexpr const static size_t StartAttackCooldown = 0x2930720;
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
		constexpr const static size_t LaunchProjectile = 0x437e110;
		constexpr const static size_t LaunchProjectileClientSide = 0x43593a0;
		constexpr const static size_t ScaleRepeatDelay = 0x43775a0;
		constexpr const static size_t GetAimCone = 0x437d110;
		constexpr const static size_t GetAimCone_vtableoff = 0x3c08;
		constexpr const static size_t UpdateAmmoDisplay = 0x435e160;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3788;
	}

	// obf name: ::%58d6081b1c6e662c23a2ed87d6c585063c3b07c7
#define BaseProjectile_Static_ClassName "BaseProjectile/%58d6081b1c6e662c23a2ed87d6c585063c3b07c7"
#define BaseProjectile_Static_ClassNameShort "%58d6081b1c6e662c23a2ed87d6c585063c3b07c7"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x30;

		// Functions
		constexpr const static size_t cctor = 0x44098c0;
	}

	// obf name: ::%c64cf7385c6d62c03d535c916dacbb61801024cc
#define HitTest_ClassName "%c64cf7385c6d62c03d535c916dacbb61801024cc"
#define HitTest_ClassNameShort "%c64cf7385c6d62c03d535c916dacbb61801024cc"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x78;
		constexpr const static size_t AttackRay = 0x5c;
		constexpr const static size_t RayHit = 0xac;
		constexpr const static size_t damageProperties = 0x20;
		constexpr const static size_t gameObject = 0x28;
		constexpr const static size_t collider = 0x30;
		constexpr const static size_t ignoredTypes = 0x40;
		constexpr const static size_t HitTransform = 0x18;
		constexpr const static size_t HitPart = 0x9c;
		constexpr const static size_t HitMaterial = 0x80;
		constexpr const static size_t DidHit = 0x48;
		constexpr const static size_t MaxDistance = 0x98;
		constexpr const static size_t HitNormal = 0x88;
		constexpr const static size_t HitPoint = 0xa0;
		constexpr const static size_t ignoreEntity = 0x10;
		constexpr const static size_t HitEntity = 0x50;
	}

	// obf name: ::%ffe89a483f9c4188a19e0d5f49c6d33ea6c22542
#define GameTrace_ClassName "%ffe89a483f9c4188a19e0d5f49c6d33ea6c22542"
#define GameTrace_ClassNameShort "%ffe89a483f9c4188a19e0d5f49c6d33ea6c22542"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x33efd60;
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
		constexpr const static size_t ProcessAttack = 0x152eb40;
		constexpr const static size_t DoThrow = 0x152ef80;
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
		constexpr const static size_t GetStringBonusScale = 0x116afb0;
	}

	// obf name: ::%651c7216646c0882f6e9ba6a5158e2ff88728c7a
#define ItemContainer_ClassName "%651c7216646c0882f6e9ba6a5158e2ff88728c7a"
#define ItemContainer_ClassNameShort "%651c7216646c0882f6e9ba6a5158e2ff88728c7a"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x20;
		constexpr const static size_t itemList = 0x40;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x455b850;
		constexpr const static size_t GetSlot = 0x454dbc0;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x38;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t containerWear = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x246ca30;
		constexpr const static size_t FindItemsByItemID = 0x247e5e0;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x16be170;
		constexpr const static size_t get_rotation = 0x16a3400;
		constexpr const static size_t set_rotation = 0x16b1730;
		constexpr const static size_t HeadForward = 0x16c7a20;
	}

	// obf name: ::%d57cf09088352560d98f711289a762909a22fa60
#define PlayerEyes_Static_ClassName "PlayerEyes/%d57cf09088352560d98f711289a762909a22fa60"
#define PlayerEyes_Static_ClassNameShort "%d57cf09088352560d98f711289a762909a22fa60"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x124;
	}

	// obf name: ::%e3cbf95e082956cabeb67b01d5d3da78329bdc9e
#define PlayerBelt_ClassName "%e3cbf95e082956cabeb67b01d5d3da78329bdc9e"
#define PlayerBelt_ClassNameShort "%e3cbf95e082956cabeb67b01d5d3da78329bdc9e"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x40c5f60;
		constexpr const static size_t GetActiveItem = 0x40d37f0;
	}

	// obf name: ::%93c50503eb5d051f9afb3ef2c6020381ccc8d1e2
#define LocalPlayer_ClassName "%93c50503eb5d051f9afb3ef2c6020381ccc8d1e2"
#define LocalPlayer_ClassNameShort "%93c50503eb5d051f9afb3ef2c6020381ccc8d1e2"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x15b7420;
		constexpr const static size_t MoveItem = 0x15bc0b0;
		constexpr const static size_t get_Entity = 0x15afff0;
	}

	// obf name: ::%4d8a3f51313f50708f8b7c98452cf571e2bdc6cd
#define LocalPlayer_Static_ClassName "%93c50503eb5d051f9afb3ef2c6020381ccc8d1e2/%4d8a3f51313f50708f8b7c98452cf571e2bdc6cd"
#define LocalPlayer_Static_ClassNameShort "%4d8a3f51313f50708f8b7c98452cf571e2bdc6cd"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x1c0;
	}

	// obf name: ::%fd81836a7b3b839e975bb12fb6779ec7e2d3042f
#define BasePlayer_Static_ClassName "BasePlayer/%fd81836a7b3b839e975bb12fb6779ec7e2d3042f"
#define BasePlayer_Static_ClassNameShort "%fd81836a7b3b839e975bb12fb6779ec7e2d3042f"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xdf0;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x280;
		constexpr const static size_t input = 0x568;
		constexpr const static size_t movement = 0x2d0;
		constexpr const static size_t currentTeam = 0x428;
		constexpr const static size_t clActiveItem = 0x458;
		constexpr const static size_t modelState = 0x338;
		constexpr const static size_t playerFlags = 0x550;
		constexpr const static size_t eyes = 0x520;
		constexpr const static size_t playerRigidbody = 0x328;
		constexpr const static size_t userID = 0x598;
		constexpr const static size_t UserIDString = 0x340;
		constexpr const static size_t inventory = 0x298;
		constexpr const static size_t _displayName = 0x558;
		constexpr const static size_t _lookingAt = 0x468;
		constexpr const static size_t lastSentTickTime = 0x50c;
		constexpr const static size_t lastSentTick = 0x308;
		constexpr const static size_t mounted = 0x498;
		constexpr const static size_t Belt = 0x580;
		constexpr const static size_t _lookingAtEntity = 0x5b8;
		constexpr const static size_t currentGesture = 0x330;
		constexpr const static size_t weaponMoveSpeedScale = 0x628;
		constexpr const static size_t clothingBlocksAiming = 0x62c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x630;
		constexpr const static size_t clothingWaterSpeedBonus = 0x634;
		constexpr const static size_t equippingBlocked = 0x63c;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x36f6660;
		constexpr const static size_t Menu_AssistPlayer = 0x36a99b0;
		constexpr const static size_t OnViewModeChanged = 0x366b110;
		constexpr const static size_t ChatMessage = 0x35bb7f0;
		constexpr const static size_t IsOnGround = 0x35d8230;
		constexpr const static size_t GetSpeed = 0x3692250;
		constexpr const static size_t SendProjectileUpdate = 0x35f76e0;
		constexpr const static size_t SendProjectileAttack = 0x3710a60;
		constexpr const static size_t CanBuild = 0x3709970;
		constexpr const static size_t GetMounted = 0x35b1150;
		constexpr const static size_t GetHeldEntity = 0x363f830;
		constexpr const static size_t get_inventory = 0x3654040;
		constexpr const static size_t get_eyes = 0x370bf20;
		constexpr const static size_t SendClientTick = 0x36e3bf0;
		constexpr const static size_t ClientInput = 0x35cd720;
		constexpr const static size_t ClientInput_vtableoff = 0x3498;
		constexpr const static size_t MaxHealth = 0x3724250;
		constexpr const static size_t MaxHealth_vtableoff = 0x1918;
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
		constexpr const static size_t BlockJump = 0x3766460;
		constexpr const static size_t BlockSprint = 0x37609c0;
		constexpr const static size_t GroundCheck = 0x3766660;
		constexpr const static size_t ClientInput = 0x3763220;
		constexpr const static size_t ClientInput_vtableoff = 0x2d8;
		constexpr const static size_t DoFixedUpdate = 0x374e730;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x3c8;
		constexpr const static size_t FrameUpdate = 0x3782960;
		constexpr const static size_t FrameUpdate_vtableoff = 0x2a8;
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

	// obf name: ::%1c9213b03b27e76260aa25cff964da98cfe57f3c
#define ConsoleSystem_ClassName "%1c9213b03b27e76260aa25cff964da98cfe57f3c"
#define ConsoleSystem_ClassNameShort "%1c9213b03b27e76260aa25cff964da98cfe57f3c"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5a893b0;
	}

#define ConsoleSystem_Option_ClassName "%1c9213b03b27e76260aa25cff964da98cfe57f3c/%3d67cab7fee74c6f7e2e4b1004afd77669e454cb"
#define ConsoleSystem_Option_ClassNameShort "%3d67cab7fee74c6f7e2e4b1004afd77669e454cb"

#define ConsoleSystem_Command_ClassName "%1c9213b03b27e76260aa25cff964da98cfe57f3c/%04bed688a6d46247403a2e94a44b10dde11dae0a"
#define ConsoleSystem_Command_ClassNameShort "%04bed688a6d46247403a2e94a44b10dde11dae0a"

	// obf name: ::%becdd75333e81f1128fd6c9ff7252e15ede961ba
#define ConsoleSystem_Index_Static_ClassName "%1c9213b03b27e76260aa25cff964da98cfe57f3c/%c9fa191e94d6df662272d42170ce6e261a18a5aa.%becdd75333e81f1128fd6c9ff7252e15ede961ba"
#define ConsoleSystem_Index_Static_ClassNameShort "%becdd75333e81f1128fd6c9ff7252e15ede961ba"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x30;
	}

	// obf name: ::%ceeb8f05143bf8113118f2845700ea5003c79fb3
#define ConsoleSystem_Arg_ClassName "%1c9213b03b27e76260aa25cff964da98cfe57f3c/%ceeb8f05143bf8113118f2845700ea5003c79fb3"
#define ConsoleSystem_Arg_ClassNameShort "%ceeb8f05143bf8113118f2845700ea5003c79fb3"

// obf name: ::%c87a42c67c89cbd1395e9aa42087ffdbf800c57d
#define Facepunch_Network_SteamNetworking_ClassName "%c87a42c67c89cbd1395e9aa42087ffdbf800c57d"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%c87a42c67c89cbd1395e9aa42087ffdbf800c57d"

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
		constexpr const static size_t mainCamera = 0xc0;
		constexpr const static size_t mainCameraTransform = 0xa0;

		// Functions
		constexpr const static size_t Update = 0x1289e00;
		constexpr const static size_t Trace = 0x128b6d0;
	}

	// obf name: ::%4c2d0703f3306d2a6c76dbeffdf4eda0be06afae
#define PlayerTick_ClassName "%4c2d0703f3306d2a6c76dbeffdf4eda0be06afae"
#define PlayerTick_ClassNameShort "%4c2d0703f3306d2a6c76dbeffdf4eda0be06afae"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x18;
		constexpr const static size_t modelState = 0x48;
		constexpr const static size_t activeItem = 0x28;
		constexpr const static size_t parentID = 0x10;
		constexpr const static size_t position = 0x3c;
		constexpr const static size_t eyePos = 0x30;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7fbd9b0;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x278;
	}

	// obf name: ::%a102b8ef1543bc3ba8b71a2e3b03423a151e00c6
#define InputMessage_ClassName "%a102b8ef1543bc3ba8b71a2e3b03423a151e00c6"
#define InputMessage_ClassNameShort "%a102b8ef1543bc3ba8b71a2e3b03423a151e00c6"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x14;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%d02bfccebb676d7ea034a61773791a08d1ea51c8
#define InputState_ClassName "%d02bfccebb676d7ea034a61773791a08d1ea51c8"
#define InputState_ClassNameShort "%d02bfccebb676d7ea034a61773791a08d1ea51c8"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x10;
		constexpr const static size_t previous = 0x20;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%fcccde862d1cae6a25201fa8e3750daf41c2ab46
#define ModelState_ClassName "%fcccde862d1cae6a25201fa8e3750daf41c2ab46"
#define ModelState_ClassNameShort "%fcccde862d1cae6a25201fa8e3750daf41c2ab46"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x64;
		constexpr const static size_t waterLevel = 0x4c;
		constexpr const static size_t lookDir = 0x30;
	}

	// obf name: ::%f301a8534eac01964d10438b9b4ef3cf241acdbf
#define Item_ClassName "%f301a8534eac01964d10438b9b4ef3cf241acdbf"
#define Item_ClassNameShort "%f301a8534eac01964d10438b9b4ef3cf241acdbf"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x88;
		constexpr const static size_t uid = 0x40;
		constexpr const static size_t _condition = 0x20;
		constexpr const static size_t _maxCondition = 0x24;
		constexpr const static size_t amount = 0x10;
		constexpr const static size_t position = 0x90;
		constexpr const static size_t parent = 0x28;
		constexpr const static size_t contents = 0x98;
		constexpr const static size_t heldEntity = 0x48;
		constexpr const static size_t worldEnt = 0xc0;

		// Functions
		constexpr const static size_t get_iconSprite = 0x385ee10;
	}

	// obf name: ::%76e30c18200d934a5ee9a046178f26203f57134c
#define WaterLevel_ClassName "%76e30c18200d934a5ee9a046178f26203f57134c"
#define WaterLevel_ClassNameShort "%76e30c18200d934a5ee9a046178f26203f57134c"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x3d0cb10;
		constexpr const static size_t GetWaterLevel = 0x3d14860;
	}

	// obf name: ::%5d5a8902cafc1c0596138c533bc6b52cb5a80654
#define ConVar_Graphics_Static_ClassName "%5c620f341f9c3908b192ef8a32350016c7b98aa6/%5d5a8902cafc1c0596138c533bc6b52cb5a80654"
#define ConVar_Graphics_Static_ClassNameShort "%5d5a8902cafc1c0596138c533bc6b52cb5a80654"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x1a0;

		// Functions
		constexpr const static size_t _fov_getter = 0x3961670;
		constexpr const static size_t _fov_setter = 0x3941aa0;
		constexpr const static size_t viewmodelcamera_getter = 0x3950670;
		constexpr const static size_t viewmodelcamera_setter = 0x39752a0;
	}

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
		constexpr const static size_t UpdateLineRenderer = 0x1406830;
		constexpr const static size_t EvaluateFishingPosition = 0x1423570;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2a1f820;
	}

	// obf name: ::%9b770da947d7a7500833f88364acc69140f3e015
#define GameManager_ClassName "%9b770da947d7a7500833f88364acc69140f3e015"
#define GameManager_ClassNameShort "%9b770da947d7a7500833f88364acc69140f3e015"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x18e56d0;
	}

	// obf name: ::%bebc1528f92d1f9261ec74116f57a9d0d98a9ea3
#define GameManager_Static_ClassName "%9b770da947d7a7500833f88364acc69140f3e015/%bebc1528f92d1f9261ec74116f57a9d0d98a9ea3"
#define GameManager_Static_ClassNameShort "%bebc1528f92d1f9261ec74116f57a9d0d98a9ea3"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x18;
	}

	// obf name: ::%cfc05d24c0021d0d1ece25f7e6e7609bd4caacec
#define PrefabPoolCollection_ClassName "%cfc05d24c0021d0d1ece25f7e6e7609bd4caacec"
#define PrefabPoolCollection_ClassNameShort "%cfc05d24c0021d0d1ece25f7e6e7609bd4caacec"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%1c835720d622adb820e19296ddf1b17c933b252c
#define PrefabPool_ClassName "%1c835720d622adb820e19296ddf1b17c933b252c"
#define PrefabPool_ClassNameShort "%1c835720d622adb820e19296ddf1b17c933b252c"

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x10;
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
		constexpr const static size_t owner = 0x1b8;
		constexpr const static size_t sourceProjectilePrefab = 0xf8;
		constexpr const static size_t mod = 0xf0;
		constexpr const static size_t hitTest = 0x108;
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
		constexpr const static size_t CalculateEffectScale = 0x3e04390;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x3a8;
		constexpr const static size_t SetEffectScale = 0x3deb000;
		constexpr const static size_t UpdateVelocity = 0x3e054a0;
		constexpr const static size_t Retire = 0x3de0630;
		constexpr const static size_t DoHit = 0x3df5290;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%b7f1e32f839104d7e27e4983236e3511f0ce2abf
#define CraftingQueue_Static_ClassName "CraftingQueue/%b7f1e32f839104d7e27e4983236e3511f0ce2abf"
#define CraftingQueue_Static_ClassNameShort "%b7f1e32f839104d7e27e4983236e3511f0ce2abf"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x38;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%c215de88082ac77115a7f473ebcba241db34084f
#define Planner_Static_ClassName "Planner/%c215de88082ac77115a7f473ebcba241db34084f"
#define Planner_Static_ClassNameShort "%c215de88082ac77115a7f473ebcba241db34084f"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x150;
	}

	// obf name: ::%a56c5924b70390765d26baf0ae526abeabc51b6f
#define Planner_Guide_ClassName "Planner/%a56c5924b70390765d26baf0ae526abeabc51b6f"
#define Planner_Guide_ClassNameShort "%a56c5924b70390765d26baf0ae526abeabc51b6f"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x38;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x258;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x128;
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
		constexpr const static size_t OnDeploy = 0x3419180;
	}

	// obf name: ::%afde8f6e942880b1e8f6d73d86bb5e0e3e41078c
#define PunchEntry_ClassName "HeldEntity/%afde8f6e942880b1e8f6d73d86bb5e0e3e41078c"
#define PunchEntry_ClassNameShort "%afde8f6e942880b1e8f6d73d86bb5e0e3e41078c"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t startTime = 0x10;
		constexpr const static size_t duration = 0x2c;
		constexpr const static size_t amount = 0x14;
		constexpr const static size_t amountAdded = 0x20;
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
		constexpr const static size_t model = 0x80;
		constexpr const static size_t lower = 0x78;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x2065050;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x358b1a0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%5b15eb831adc3947413dddb1cfda3dc4ff81dd45
#define WaterSystem_Static_ClassName "WaterSystem/%5b15eb831adc3947413dddb1cfda3dc4ff81dd45"
#define WaterSystem_Static_ClassNameShort "%5b15eb831adc3947413dddb1cfda3dc4ff81dd45"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0xb0;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x37d1e20;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x4e8;
		constexpr const static size_t HeightMap = 0xa8;
		constexpr const static size_t SplatMap = 0x178;
		constexpr const static size_t TopologyMap = 0x410;
		constexpr const static size_t Texturing = 0x568;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x3AF8B50;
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

	// obf name: ::%b4820a12e2b6bf9ac4827e568df8cc51b71ed67a
#define World_Static_ClassName "%4be8be7ad663d8b70a6bc627d7741c882f2044a7/%b4820a12e2b6bf9ac4827e568df8cc51b71ed67a"
#define World_Static_ClassNameShort "%b4820a12e2b6bf9ac4827e568df8cc51b71ed67a"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0xc8;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x1e0ca50;
	}

	// obf name: ::%cc5c1037e3021b94e67f3fba0e443ee1004618e9
#define ItemIcon_Static_ClassName "ItemIcon/%cc5c1037e3021b94e67f3fba0e443ee1004618e9"
#define ItemIcon_Static_ClassNameShort "%cc5c1037e3021b94e67f3fba0e443ee1004618e9"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x10;
	}

	// obf name: ::%942d51ca33b4da10438598439374751dc0c5e187
#define Effect_ClassName "%942d51ca33b4da10438598439374751dc0c5e187"
#define Effect_ClassNameShort "%942d51ca33b4da10438598439374751dc0c5e187"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x98;
		constexpr const static size_t worldPos = 0x58;
	}

	// obf name: ::%5b415bea96b344880ecc21c07c94f82a9af9933b
#define EffectNetwork_ClassName "%5b415bea96b344880ecc21c07c94f82a9af9933b"
#define EffectNetwork_ClassNameShort "%5b415bea96b344880ecc21c07c94f82a9af9933b"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%1498e8256850157877aca6006459c17389bdacb6
#define EffectNetwork_Static_ClassName "%5b415bea96b344880ecc21c07c94f82a9af9933b/%1498e8256850157877aca6006459c17389bdacb6"
#define EffectNetwork_Static_ClassNameShort "%1498e8256850157877aca6006459c17389bdacb6"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x8;

		// Functions
		constexpr const static size_t cctor = 0x292f290;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x1fc7230;
		constexpr const static size_t HasUpgradePrivilege = 0x1fcbe60;
		constexpr const static size_t CanAffordUpgrade = 0x1fd8610;
	}

	// obf name: ::%f45a6d9a80dd0e57319de2b6aac87fcf9a3eccb3
#define GameObjectEx_ClassName "%f45a6d9a80dd0e57319de2b6aac87fcf9a3eccb3"
#define GameObjectEx_ClassNameShort "%f45a6d9a80dd0e57319de2b6aac87fcf9a3eccb3"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x1bd4230;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x171cd40;
	}

	// obf name: ::%83bc7bb0e6b37679469b59102c2ef2d018272141
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%83bc7bb0e6b37679469b59102c2ef2d018272141"
#define BaseScreenShake_Static_ClassNameShort "%83bc7bb0e6b37679469b59102c2ef2d018272141"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x48;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x48;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%5e8fbb20ff53c85422284bf4e13189cd8a225c9d
#define StringPool_ClassName "%5e8fbb20ff53c85422284bf4e13189cd8a225c9d"
#define StringPool_ClassNameShort "%5e8fbb20ff53c85422284bf4e13189cd8a225c9d"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x78;

		// Functions
		constexpr const static size_t Get = 0x339e030;
	}

	// obf name: ::%cd9287dbc39077d8485eeaefc8620cbe187348c4
#define Network_Networkable_ClassName "%cd9287dbc39077d8485eeaefc8620cbe187348c4"
#define Network_Networkable_ClassNameShort "%cd9287dbc39077d8485eeaefc8620cbe187348c4"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x28;
	}

	// obf name: ::%b2b565f67fe5de9108b8a632a09d9dc701fc1357
#define Network_Net_ClassName "%b2b565f67fe5de9108b8a632a09d9dc701fc1357"
#define Network_Net_ClassNameShort "%b2b565f67fe5de9108b8a632a09d9dc701fc1357"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x20;
	}

	// obf name: ::%1b34ad8a0aa6e82491892d6928cd7f9b706821a0
#define Network_Client_ClassName "%1b34ad8a0aa6e82491892d6928cd7f9b706821a0"
#define Network_Client_ClassNameShort "%1b34ad8a0aa6e82491892d6928cd7f9b706821a0"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf0;
		constexpr const static size_t ConnectedPort = 0x104;
		constexpr const static size_t ConnectedAddress = 0xe0;
		constexpr const static size_t ServerName = 0xe8;
	}

	// obf name: ::%6b84db2507545321e001a886b50243ac6c12c7ae
#define Network_BaseNetwork_ClassName "%6b84db2507545321e001a886b50243ac6c12c7ae"
#define Network_BaseNetwork_ClassNameShort "%6b84db2507545321e001a886b50243ac6c12c7ae"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5b17cf0;
	}

	// obf name: ::%0d6b08a9479c740851914f143dbc693f323993f1
#define Network_SendInfo_ClassName "%0d6b08a9479c740851914f143dbc693f323993f1"
#define Network_SendInfo_ClassNameShort "%0d6b08a9479c740851914f143dbc693f323993f1"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%4f74989cc0a03fb9605dc0fd2a65fe7c862e206b
#define Network_Message_ClassName "%4f74989cc0a03fb9605dc0fd2a65fe7c862e206b"
#define Network_Message_ClassNameShort "%4f74989cc0a03fb9605dc0fd2a65fe7c862e206b"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%0d773a46ce36d0e97bd79842b2064e1e10bc7528
#define Network_NetRead_ClassName "%0d773a46ce36d0e97bd79842b2064e1e10bc7528"
#define Network_NetRead_ClassNameShort "%0d773a46ce36d0e97bd79842b2064e1e10bc7528"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x38;
	}

	// obf name: ::%dd0cdffdb1542efb75c93fa765bc082507ef6abf
#define Network_NetWrite_ClassName "%dd0cdffdb1542efb75c93fa765bc082507ef6abf"
#define Network_NetWrite_ClassNameShort "%dd0cdffdb1542efb75c93fa765bc082507ef6abf"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x38;

		// Functions
		constexpr const static size_t UInt8 = 0x5b5a7c0;
		constexpr const static size_t UInt32 = 0x5b61f30;
		constexpr const static size_t UInt64 = 0x5b5d240;
		constexpr const static size_t String = 0x5b5f390;
		constexpr const static size_t Send = 0x5b5be10;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x19978d0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x18a1160;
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
		constexpr const static size_t get_Instance = 0x8fb070;
	}

	// obf name: ::%b44a902f13182c7a1ec1fc8301143ba37c2cdb0a
#define TOD_Sky_Static_ClassName "TOD_Sky/%b44a902f13182c7a1ec1fc8301143ba37c2cdb0a"
#define TOD_Sky_Static_ClassNameShort "%b44a902f13182c7a1ec1fc8301143ba37c2cdb0a"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x48;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xae0120;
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
		constexpr const static size_t Get = 0x2bf1930;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%4789e420561366d558bb81cab479ec324dd8296d/Phrase"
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
		constexpr const static size_t InstanceList = 0x28;
	}

	// obf name: ::%a6b6374184327a0bfa826d920e8a2a2114663106
#define ListHashSet_ClassName "%a6b6374184327a0bfa826d920e8a2a2114663106<UIChat>"
#define ListHashSet_ClassNameShort "%a6b6374184327a0bfa826d920e8a2a2114663106"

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

	// obf name: ::%2499a0d22b38bb60042f0d58ad8cd4841850c3b6
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%2499a0d22b38bb60042f0d58ad8cd4841850c3b6"
#define CameraUpdateHook_Static_ClassNameShort "%2499a0d22b38bb60042f0d58ad8cd4841850c3b6"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x18;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x1595730;
	}

	// obf name: ::%c76b3b4ca16162bd62671b8af72bc751713fd6fc
#define AimConeUtil_ClassName "%c76b3b4ca16162bd62671b8af72bc751713fd6fc"
#define AimConeUtil_ClassNameShort "%c76b3b4ca16162bd62671b8af72bc751713fd6fc"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x15f58e0;
	}

	// obf name: ::%131b8ade71d2de8857f48f28e9178d833f78b669
#define Buttons_ConButton_ClassName "%6eb444ae65aea6ce0fd88414eb05b58a43174d39/%131b8ade71d2de8857f48f28e9178d833f78b669"
#define Buttons_ConButton_ClassNameShort "%131b8ade71d2de8857f48f28e9178d833f78b669"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%3ef06d414bef8004685ebd1a1ad178b459931dfe
#define Buttons_Static_ClassName "%6eb444ae65aea6ce0fd88414eb05b58a43174d39/%3ef06d414bef8004685ebd1a1ad178b459931dfe"
#define Buttons_Static_ClassNameShort "%3ef06d414bef8004685ebd1a1ad178b459931dfe"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xb10;
		constexpr const static size_t Attack = 0xa68;
		constexpr const static size_t Attack2 = 0xd20;
		constexpr const static size_t Forward = 0x100;
		constexpr const static size_t Backward = 0x9d0;
		constexpr const static size_t Right = 0x530;
		constexpr const static size_t Left = 0x600;
		constexpr const static size_t Sprint = 0xc68;

		// Functions
		constexpr const static size_t Pets_setter = 0x396f5f0;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x268;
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
		constexpr const static size_t Instance = 0x30;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%ae7bf6b8ab2011134f91ecf22e340096f3b27fe6
#define ConVar_Admin_Static_ClassName "%2842390606dedaa0ae44cd1affb19d868e8854f5/%ae7bf6b8ab2011134f91ecf22e340096f3b27fe6"
#define ConVar_Admin_Static_ClassNameShort "%ae7bf6b8ab2011134f91ecf22e340096f3b27fe6"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x150;

		// Functions
		constexpr const static size_t admintime_getter = 0x3974740;
		constexpr const static size_t admintime_setter = 0x3944e80;
	}

	// obf name: ::%19717a7f9d2152282e3d2091ee077a2073d10ce7
#define ConVar_Player_Static_ClassName "%21bb6b3baf237d0aa38804ea64f840ad50fe6ed2/%19717a7f9d2152282e3d2091ee077a2073d10ce7"
#define ConVar_Player_Static_ClassNameShort "%19717a7f9d2152282e3d2091ee077a2073d10ce7"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x130;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x3940a00;
		constexpr const static size_t clientTickRate_setter = 0x39471e0;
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
		constexpr const static size_t authorizedPlayers = 0x320;
		constexpr const static size_t lastYaw = 0x3a0;
		constexpr const static size_t muzzlePos = 0x3c0;
		constexpr const static size_t gun_yaw = 0x3d8;
		constexpr const static size_t gun_pitch = 0x3e0;
		constexpr const static size_t sightRange = 0x3e8;

		// Functions
		constexpr const static size_t IsAuthed = 0x30315b0;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x3ae9f10;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x3ac58e0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x26d6450;
		constexpr const static size_t Load_vtableoff = 0x758;
	}

	// obf name: ::%f6b701bf4cefd4ab4fe119a6a40098a4d0996058
#define ItemManager_Static_ClassName "%dce6970cb8aa3d08ee03c386c918cb0ca8fa5187/%f6b701bf4cefd4ab4fe119a6a40098a4d0996058"
#define ItemManager_Static_ClassNameShort "%f6b701bf4cefd4ab4fe119a6a40098a4d0996058"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x130;
		constexpr const static size_t itemDictionary = 0x160;
		constexpr const static size_t itemDictionaryByName = 0x78;
	}

	// obf name: ::%41241ecfa7493378fd1af11ff1010217c316425d
#define ConVar_Server_Static_ClassName "%8d9e5b90be7d6b3ee6196d04da8813c8b656a612/%41241ecfa7493378fd1af11ff1010217c316425d"
#define ConVar_Server_Static_ClassNameShort "%41241ecfa7493378fd1af11ff1010217c316425d"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x14c27f0;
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

#define MapView_Static_ClassName "MapView/%232c212c9cf8dc723122fc919df3eafed85fdfd4"
#define MapView_Static_ClassNameShort "%232c212c9cf8dc723122fc919df3eafed85fdfd4"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x132a230;
	}

	// obf name: ::%2ff6e8a2c1ff54205697605ad91aec48c6fe8c59
#define GamePhysics_ClassName "%2ff6e8a2c1ff54205697605ad91aec48c6fe8c59"
#define GamePhysics_ClassNameShort "%2ff6e8a2c1ff54205697605ad91aec48c6fe8c59"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x15736e0;
		constexpr const static size_t LineOfSightInternal = 0x158be10;
		constexpr const static size_t Verify = 0x1584340;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x2528170;
		constexpr const static size_t Line = 0x2533400;
	}

	// obf name: ::%45bf94c821e3c42ea89636b904ae94fbe65321d7
#define RaycastHitEx_ClassName "%45bf94c821e3c42ea89636b904ae94fbe65321d7"
#define RaycastHitEx_ClassNameShort "%45bf94c821e3c42ea89636b904ae94fbe65321d7"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x4897940;
	}

	// obf name: ::%3c0d4a5dd54e0a72293f7d09d49fef8f80687f53
#define OnParentDestroyingEx_ClassName "%3c0d4a5dd54e0a72293f7d09d49fef8f80687f53"
#define OnParentDestroyingEx_ClassNameShort "%3c0d4a5dd54e0a72293f7d09d49fef8f80687f53"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x3d38850;
	}

	// obf name: ::%445c62b89ae62c8801fc1881f4ff38dc32254691
#define ConsoleNetwork_ClassName "%445c62b89ae62c8801fc1881f4ff38dc32254691"
#define ConsoleNetwork_ClassNameShort "%445c62b89ae62c8801fc1881f4ff38dc32254691"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x4902aa0;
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

	// obf name: ::%b12cebdfa32787073a531e6bf442797728bade1c
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%b12cebdfa32787073a531e6bf442797728bade1c"
#define SmokeGrenade_Static_ClassNameShort "%b12cebdfa32787073a531e6bf442797728bade1c"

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
		constexpr const static size_t maxSpeed = 0x4a8;
	}

	// obf name: ::%908ef9092b6ca3f93806db445e0926d4d79d9551
#define ConVar_Client_Static_ClassName "%cc3420fc2fc32e1b5348a3fc3c924a1a73cfacd8/%908ef9092b6ca3f93806db445e0926d4d79d9551"
#define ConVar_Client_Static_ClassNameShort "%908ef9092b6ca3f93806db445e0926d4d79d9551"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x7ec;
		constexpr const static size_t camspeed = 0x7c;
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

	// obf name: ::%c52d6cd9780976c87bf9307a05b79467374510ba
#define Facepunch_Network_Raknet_Client_ClassName "%c52d6cd9780976c87bf9307a05b79467374510ba"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%c52d6cd9780976c87bf9307a05b79467374510ba"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5bcb940;
		constexpr const static size_t IsConnected_vtableoff = 0x398;
	}

	// obf name: ::%a42695dfbf4eeb4b5ec0d3b257e338ce38beb8fe
#define EncryptedValue_ClassName "%a42695dfbf4eeb4b5ec0d3b257e338ce38beb8fe<System/Int32>"
#define EncryptedValue_ClassNameShort "%a42695dfbf4eeb4b5ec0d3b257e338ce38beb8fe"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%3be4c5fc8bcfaafc6ee7ac0a7452e91d10737a4c
#define HiddenValue_ClassName "%3be4c5fc8bcfaafc6ee7ac0a7452e91d10737a4c<BaseNetworkable/%18b030091e854eabc9d742248ffd3aae5e7bfbbc>"
#define HiddenValue_ClassNameShort "%3be4c5fc8bcfaafc6ee7ac0a7452e91d10737a4c"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x21b0130;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0xdde280;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x20;
	}

	// obf name: ::%6b71e8ea299567e39f095d8f6f8bc7bbd561bf82
#define ProtoBuf_ProjectileShoot_ClassName "%6b71e8ea299567e39f095d8f6f8bc7bbd561bf82"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%6b71e8ea299567e39f095d8f6f8bc7bbd561bf82"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x20;
	}

	// obf name: ::%57f82c424cc83801eb6c3e3a05251b7976d19089
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%6b71e8ea299567e39f095d8f6f8bc7bbd561bf82/%57f82c424cc83801eb6c3e3a05251b7976d19089"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%57f82c424cc83801eb6c3e3a05251b7976d19089"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x14;
		constexpr const static size_t seed = 0x10;
	}

	// obf name: ::%44a998e3ed56080ab8c7928cf42471dbab9494db
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%44a998e3ed56080ab8c7928cf42471dbab9494db"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%44a998e3ed56080ab8c7928cf42471dbab9494db"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t curPosition = 0x24;
		constexpr const static size_t curVelocity = 0x14;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t ShouldPool = 0x34;

		// Functions
		constexpr const static size_t Dispose = 0x83b80f0;
	}

	// obf name: ::%3e44aff39285d3366bf3c0e1de279bc1a4f6b795
#define ProtoBuf_PlayerProjectileAttack_ClassName "%3e44aff39285d3366bf3c0e1de279bc1a4f6b795"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%3e44aff39285d3366bf3c0e1de279bc1a4f6b795"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x18;
		constexpr const static size_t hitDistance = 0x24;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t playerAttack = 0x30;
	}

	// obf name: ::%7254f274ab4a4f1da7147dba42e44715c93156bc
#define ProtoBuf_PlayerAttack_ClassName "%7254f274ab4a4f1da7147dba42e44715c93156bc"
#define ProtoBuf_PlayerAttack_ClassNameShort "%7254f274ab4a4f1da7147dba42e44715c93156bc"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x10;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%ba025a900e4e589454348c3d3b009b3eda3ddeef
#define ProtoBuf_Attack_ClassName "%ba025a900e4e589454348c3d3b009b3eda3ddeef"
#define ProtoBuf_Attack_ClassNameShort "%ba025a900e4e589454348c3d3b009b3eda3ddeef"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x38;
		constexpr const static size_t pointEnd = 0x54;
		constexpr const static size_t hitID = 0x80;
		constexpr const static size_t hitBone = 0x64;
		constexpr const static size_t hitNormalLocal = 0x48;
		constexpr const static size_t hitPositionLocal = 0x10;
		constexpr const static size_t hitNormalWorld = 0x20;
		constexpr const static size_t hitPositionWorld = 0x68;
		constexpr const static size_t hitPartID = 0x44;
		constexpr const static size_t hitMaterialID = 0x74;
		constexpr const static size_t srcParentID = 0x30;
		constexpr const static size_t dstParentID = 0x78;
	}
}