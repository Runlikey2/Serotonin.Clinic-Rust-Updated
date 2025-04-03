#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67ee1fb9;
		constexpr const static size_t gc_handles = 0xbf43170;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbc26698;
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
		constexpr const static size_t ctor = 0x9eb3ae0;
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
		constexpr const static size_t ctor = 0x9ecbc00;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f0cc70;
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
		constexpr const static size_t ctor = 0x9eeef50;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9eef1a0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9ebc840;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9ebc570;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f21860;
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
		constexpr const static size_t children = 0x48;
	}

	// obf name: ::%a317b5963a1de689853e475a49534b6095398d15
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%a317b5963a1de689853e475a49534b6095398d15"
#define BaseNetworkable_Static_ClassNameShort "%a317b5963a1de689853e475a49534b6095398d15"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x8;
	}

	// obf name: ::%daf20001ad923761128b2b57ff1164feb346f6f3
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%daf20001ad923761128b2b57ff1164feb346f6f3"
#define BaseNetworkable_EntityRealm_ClassNameShort "%daf20001ad923761128b2b57ff1164feb346f6f3"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x26bae20;
	}

	// obf name: ::%fee685a0f13d90075197b20de71b51223003a45e
#define System_ListDictionary_ClassName "%fee685a0f13d90075197b20de71b51223003a45e<%5251d76d02148ceedc93b780b7506f9d4f2fef7c,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%fee685a0f13d90075197b20de71b51223003a45e"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x6d02400;
		constexpr const static size_t TryGetValue_methodinfo = 0xbc94548;
	}

	// obf name: ::%a1b332ad9fe94038e7658af255fd375680a7b09e
#define System_BufferList_ClassName "%a1b332ad9fe94038e7658af255fd375680a7b09e<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%a1b332ad9fe94038e7658af255fd375680a7b09e"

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
		constexpr const static size_t Instance = 0x20;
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
		constexpr const static size_t positionLerp = 0xf8;

		// Functions
		constexpr const static size_t ServerRPC = 0x2481970;
		constexpr const static size_t FindBone = 0x243db80;
		constexpr const static size_t GetWorldVelocity = 0x2443860;
		constexpr const static size_t GetParentVelocity = 0x2479200;
	}

	// obf name: ::%6e7c99894e4f982e34dee90ac453d16517e4ee1b
#define PositionLerp_ClassName "%6e7c99894e4f982e34dee90ac453d16517e4ee1b"
#define PositionLerp_ClassNameShort "%6e7c99894e4f982e34dee90ac453d16517e4ee1b"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x50;
	}

	// obf name: ::%d84ba8e75ed6be871ec808b0b1dd949c099135e9
#define Interpolator_ClassName "%d84ba8e75ed6be871ec808b0b1dd949c099135e9<%559b7196b4a2386547a3116485a55b6d3dae9325>"
#define Interpolator_ClassNameShort "%d84ba8e75ed6be871ec808b0b1dd949c099135e9"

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
		constexpr const static size_t ItemModWearable = 0x148;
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
		constexpr const static size_t SpectatorNotifyTick = 0x23b9c50;
		constexpr const static size_t StartAttackCooldown = 0x23bad30;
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
		constexpr const static size_t LaunchProjectile = 0x3432c30;
		constexpr const static size_t LaunchProjectileClientSide = 0x3445e60;
		constexpr const static size_t ScaleRepeatDelay = 0x3447c10;
		constexpr const static size_t GetAimCone = 0x3431c50;
		constexpr const static size_t GetAimCone_vtableoff = 0x3b08;
		constexpr const static size_t UpdateAmmoDisplay = 0x342ce70;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3a38;
	}

	// obf name: ::%dfa9f3f8d88a5472b971adb667c7cd2fa44d496e
#define BaseProjectile_Static_ClassName "BaseProjectile/%dfa9f3f8d88a5472b971adb667c7cd2fa44d496e"
#define BaseProjectile_Static_ClassNameShort "%dfa9f3f8d88a5472b971adb667c7cd2fa44d496e"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x3460510;
	}

	// obf name: ::%9adf59d9d9b84a554bdc688f0c9376ccc96f47db
#define HitTest_ClassName "%9adf59d9d9b84a554bdc688f0c9376ccc96f47db"
#define HitTest_ClassNameShort "%9adf59d9d9b84a554bdc688f0c9376ccc96f47db"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x58;
		constexpr const static size_t AttackRay = 0x20;
		constexpr const static size_t RayHit = 0x5c;
		constexpr const static size_t damageProperties = 0x50;
		constexpr const static size_t gameObject = 0x18;
		constexpr const static size_t collider = 0x90;
		constexpr const static size_t ignoredTypes = 0x40;
		constexpr const static size_t HitTransform = 0xb0;
		constexpr const static size_t HitPart = 0x98;
		constexpr const static size_t HitMaterial = 0x48;
		constexpr const static size_t DidHit = 0x8c;
		constexpr const static size_t MaxDistance = 0x88;
		constexpr const static size_t HitPoint = 0x9c;
		constexpr const static size_t HitNormal = 0xb8;
		constexpr const static size_t ignoreEntity = 0x10;
		constexpr const static size_t HitEntity = 0xd0;
	}

	// obf name: ::%dc66a150a69235eaf324d1fc73699a5bb2ca6934
#define GameTrace_ClassName "%dc66a150a69235eaf324d1fc73699a5bb2ca6934"
#define GameTrace_ClassNameShort "%dc66a150a69235eaf324d1fc73699a5bb2ca6934"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x1706150;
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
		constexpr const static size_t ProcessAttack = 0x345a680;
		constexpr const static size_t DoThrow = 0x345c880;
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
		constexpr const static size_t GetStringBonusScale = 0x3d885a0;
	}

	// obf name: ::%2600d199d78a8ed7fc886042f0bbb0fa6df4cdc5
#define ItemContainer_ClassName "%2600d199d78a8ed7fc886042f0bbb0fa6df4cdc5"
#define ItemContainer_ClassNameShort "%2600d199d78a8ed7fc886042f0bbb0fa6df4cdc5"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x58;
		constexpr const static size_t itemList = 0x60;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x414bef0;
		constexpr const static size_t GetSlot = 0x41385a0;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x38;
		constexpr const static size_t containerWear = 0x58;
		constexpr const static size_t containerBelt = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x3168010;
		constexpr const static size_t FindItemsByItemID = 0x315e160;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x27f7cd0;
		constexpr const static size_t get_rotation = 0x27f2930;
		constexpr const static size_t set_rotation = 0x27f3a90;
		constexpr const static size_t HeadForward = 0x28096e0;
	}

	// obf name: ::%e80ea9d3cbd0de3e6c6791ed672514817327e386
#define PlayerEyes_Static_ClassName "PlayerEyes/%e80ea9d3cbd0de3e6c6791ed672514817327e386"
#define PlayerEyes_Static_ClassNameShort "%e80ea9d3cbd0de3e6c6791ed672514817327e386"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xd4;
	}

	// obf name: ::%2856e205e64f6509e9e5f14bca9075590d030b88
#define PlayerBelt_ClassName "%2856e205e64f6509e9e5f14bca9075590d030b88"
#define PlayerBelt_ClassNameShort "%2856e205e64f6509e9e5f14bca9075590d030b88"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x472aaa0;
		constexpr const static size_t GetActiveItem = 0x4724f00;
	}

	// obf name: ::%e0f6093abac4aafd55d29c07a416f8780e0ee530
#define LocalPlayer_ClassName "%e0f6093abac4aafd55d29c07a416f8780e0ee530"
#define LocalPlayer_ClassNameShort "%e0f6093abac4aafd55d29c07a416f8780e0ee530"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x35116f0;
		constexpr const static size_t MoveItem = 0x351dfb0;
		constexpr const static size_t get_Entity = 0x35288d0;
	}

	// obf name: ::%53ea21f43cd3d688f4a89b77eb446544bb446f35
#define LocalPlayer_Static_ClassName "%e0f6093abac4aafd55d29c07a416f8780e0ee530/%53ea21f43cd3d688f4a89b77eb446544bb446f35"
#define LocalPlayer_Static_ClassNameShort "%53ea21f43cd3d688f4a89b77eb446544bb446f35"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x88;
	}

	// obf name: ::%e67bb46009d931f6af01d4f2db30a7bb57879b35
#define BasePlayer_Static_ClassName "BasePlayer/%e67bb46009d931f6af01d4f2db30a7bb57879b35"
#define BasePlayer_Static_ClassNameShort "%e67bb46009d931f6af01d4f2db30a7bb57879b35"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xd98;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x518;
		constexpr const static size_t input = 0x5a8;
		constexpr const static size_t movement = 0x258;
		constexpr const static size_t currentTeam = 0x428;
		constexpr const static size_t clActiveItem = 0x458;
		constexpr const static size_t modelState = 0x588;
		constexpr const static size_t playerFlags = 0x550;
		constexpr const static size_t eyes = 0x430;
		constexpr const static size_t playerRigidbody = 0x338;
		constexpr const static size_t userID = 0x598;
		constexpr const static size_t UserIDString = 0x558;
		constexpr const static size_t inventory = 0x3b8;
		constexpr const static size_t _displayName = 0x268;
		constexpr const static size_t _lookingAt = 0x560;
		constexpr const static size_t lastSentTickTime = 0x50c;
		constexpr const static size_t lastSentTick = 0x2b0;
		constexpr const static size_t mounted = 0x498;
		constexpr const static size_t Belt = 0x408;
		constexpr const static size_t _lookingAtEntity = 0x580;
		constexpr const static size_t currentGesture = 0x3d8;
		constexpr const static size_t weaponMoveSpeedScale = 0x628;
		constexpr const static size_t clothingBlocksAiming = 0x62c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x630;
		constexpr const static size_t clothingWaterSpeedBonus = 0x634;
		constexpr const static size_t equippingBlocked = 0x63c;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x197b3d0;
		constexpr const static size_t Menu_AssistPlayer = 0x1984120;
		constexpr const static size_t OnViewModeChanged = 0x199b9d0;
		constexpr const static size_t ChatMessage = 0x198d9e0;
		constexpr const static size_t IsOnGround = 0x188f1f0;
		constexpr const static size_t GetSpeed = 0x19e5450;
		constexpr const static size_t SendProjectileUpdate = 0x197ee00;
		constexpr const static size_t SendProjectileAttack = 0x1989a80;
		constexpr const static size_t CanBuild = 0x198dc30;
		constexpr const static size_t GetMounted = 0x193b100;
		constexpr const static size_t GetHeldEntity = 0x1893fe0;
		constexpr const static size_t get_inventory = 0x18eba00;
		constexpr const static size_t get_eyes = 0x196c030;
		constexpr const static size_t SendClientTick = 0x19e93f0;
		constexpr const static size_t ClientInput = 0x1963ee0;
		constexpr const static size_t ClientInput_vtableoff = 0x3838;
		constexpr const static size_t MaxHealth = 0x19b0ee0;
		constexpr const static size_t MaxHealth_vtableoff = 0x2a28;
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
		constexpr const static size_t BlockJump = 0xf99430;
		constexpr const static size_t BlockSprint = 0xfa8c90;
		constexpr const static size_t GroundCheck = 0xf8f9b0;
		constexpr const static size_t ClientInput = 0xfac950;
		constexpr const static size_t ClientInput_vtableoff = 0x3a8;
		constexpr const static size_t DoFixedUpdate = 0xf972a0;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x368;
		constexpr const static size_t FrameUpdate = 0xfabe60;
		constexpr const static size_t FrameUpdate_vtableoff = 0x268;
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

	// obf name: ::%c699d09073f5249a9c1ccdf4667d5e43829df7b2
#define ConsoleSystem_ClassName "%c699d09073f5249a9c1ccdf4667d5e43829df7b2"
#define ConsoleSystem_ClassNameShort "%c699d09073f5249a9c1ccdf4667d5e43829df7b2"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5aba360;
	}

#define ConsoleSystem_Option_ClassName "%c699d09073f5249a9c1ccdf4667d5e43829df7b2/%254a00acc5a23f442a5e3a0a261703874adaa4ff"
#define ConsoleSystem_Option_ClassNameShort "%254a00acc5a23f442a5e3a0a261703874adaa4ff"

#define ConsoleSystem_Command_ClassName "%c699d09073f5249a9c1ccdf4667d5e43829df7b2/%efaa28cbb073c272f87131ddddb9aeeb6db8d9bd"
#define ConsoleSystem_Command_ClassNameShort "%efaa28cbb073c272f87131ddddb9aeeb6db8d9bd"

	// obf name: ::%bd0f7755050166533f55e6b5c63679a3327917f3
#define ConsoleSystem_Index_Static_ClassName "%c699d09073f5249a9c1ccdf4667d5e43829df7b2/%394a65b70f831d8c8ee85d0bff217129b6c01c4a.%bd0f7755050166533f55e6b5c63679a3327917f3"
#define ConsoleSystem_Index_Static_ClassNameShort "%bd0f7755050166533f55e6b5c63679a3327917f3"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x48;
	}

	// obf name: ::%5bf164f12f136bed8f3677ddba3a6069f1c1d831
#define ConsoleSystem_Arg_ClassName "%c699d09073f5249a9c1ccdf4667d5e43829df7b2/%5bf164f12f136bed8f3677ddba3a6069f1c1d831"
#define ConsoleSystem_Arg_ClassNameShort "%5bf164f12f136bed8f3677ddba3a6069f1c1d831"

// obf name: ::%8f23e825352b1e466ce96e2100b564747b84ecc6
#define Facepunch_Network_SteamNetworking_ClassName "%8f23e825352b1e466ce96e2100b564747b84ecc6"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%8f23e825352b1e466ce96e2100b564747b84ecc6"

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
		constexpr const static size_t mainCamera = 0x78;
		constexpr const static size_t mainCameraTransform = 0xb0;

		// Functions
		constexpr const static size_t Update = 0x35355d0;
		constexpr const static size_t Trace = 0x353a210;
	}

	// obf name: ::%f0453cb6e568eb6916f28888ff452ab27ae67025
#define PlayerTick_ClassName "%f0453cb6e568eb6916f28888ff452ab27ae67025"
#define PlayerTick_ClassNameShort "%f0453cb6e568eb6916f28888ff452ab27ae67025"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x50;
		constexpr const static size_t modelState = 0x38;
		constexpr const static size_t activeItem = 0x48;
		constexpr const static size_t parentID = 0x18;
		constexpr const static size_t position = 0x20;
		constexpr const static size_t eyePos = 0x2c;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7c42d00;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x3d8;
	}

	// obf name: ::%cb891963f52eda87db7d7a8a385753d9c568142a
#define InputMessage_ClassName "%cb891963f52eda87db7d7a8a385753d9c568142a"
#define InputMessage_ClassNameShort "%cb891963f52eda87db7d7a8a385753d9c568142a"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x2c;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x20;
	}

	// obf name: ::%3728ddc3b342b26f6db95dfa62a4fed4cb215cd2
#define InputState_ClassName "%3728ddc3b342b26f6db95dfa62a4fed4cb215cd2"
#define InputState_ClassNameShort "%3728ddc3b342b26f6db95dfa62a4fed4cb215cd2"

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

	// obf name: ::%4da6d0252d1793eacc7d0682fe666c9594d60924
#define ModelState_ClassName "%4da6d0252d1793eacc7d0682fe666c9594d60924"
#define ModelState_ClassNameShort "%4da6d0252d1793eacc7d0682fe666c9594d60924"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x64;
		constexpr const static size_t waterLevel = 0x14;
		constexpr const static size_t lookDir = 0x28;
	}

	// obf name: ::%3cb2b6ef1006499b03a7892f03b1a08cd741ba5a
#define Item_ClassName "%3cb2b6ef1006499b03a7892f03b1a08cd741ba5a"
#define Item_ClassNameShort "%3cb2b6ef1006499b03a7892f03b1a08cd741ba5a"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0xb0;
		constexpr const static size_t uid = 0x60;
		constexpr const static size_t _condition = 0x48;
		constexpr const static size_t _maxCondition = 0xc8;
		constexpr const static size_t position = 0x28;
		constexpr const static size_t amount = 0x7c;
		constexpr const static size_t parent = 0x98;
		constexpr const static size_t contents = 0xd8;
		constexpr const static size_t worldEnt = 0x38;
		constexpr const static size_t heldEntity = 0x80;

		// Functions
		constexpr const static size_t get_iconSprite = 0x2b2bac0;
	}

	// obf name: ::%0fc4965b68b09322670ab57a6035a9f2ca33f8b8
#define WaterLevel_ClassName "%0fc4965b68b09322670ab57a6035a9f2ca33f8b8"
#define WaterLevel_ClassNameShort "%0fc4965b68b09322670ab57a6035a9f2ca33f8b8"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x3fec430;
		constexpr const static size_t GetWaterLevel = 0x3fce110;
	}

	// obf name: ::%6dc68874bb9698a0546bda44ce3623353539f5c8
#define ConVar_Graphics_Static_ClassName "%14023bbe0b5ae8a4fa0cfcf5bce0e4734d358cf0/%6dc68874bb9698a0546bda44ce3623353539f5c8"
#define ConVar_Graphics_Static_ClassNameShort "%6dc68874bb9698a0546bda44ce3623353539f5c8"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x508;

		// Functions
		constexpr const static size_t _fov_getter = 0x2eb7aa0;
		constexpr const static size_t _fov_setter = 0x2e9bc60;
		constexpr const static size_t viewmodelcamera_getter = 0x2ebe9b0;
		constexpr const static size_t viewmodelcamera_setter = 0x2e8a1c0;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2b8;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x207f6e0;
		constexpr const static size_t EvaluateFishingPosition = 0x20979f0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x4341520;
	}

	// obf name: ::%00e68fb7806ff1555c8f4f99b6bfb2a839fc6fe7
#define GameManager_ClassName "%00e68fb7806ff1555c8f4f99b6bfb2a839fc6fe7"
#define GameManager_ClassNameShort "%00e68fb7806ff1555c8f4f99b6bfb2a839fc6fe7"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x28;

		// Functions
		constexpr const static size_t CreatePrefab = 0x2c3d250;
	}

	// obf name: ::%c0436d94b02f6a4c2b4746572d5b87af7fb52eb5
#define GameManager_Static_ClassName "%00e68fb7806ff1555c8f4f99b6bfb2a839fc6fe7/%c0436d94b02f6a4c2b4746572d5b87af7fb52eb5"
#define GameManager_Static_ClassNameShort "%c0436d94b02f6a4c2b4746572d5b87af7fb52eb5"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x18;
	}

	// obf name: ::%6e96d56fb8dfee3a6caf6ea70e93fedd4ddb0059
#define PrefabPoolCollection_ClassName "%6e96d56fb8dfee3a6caf6ea70e93fedd4ddb0059"
#define PrefabPoolCollection_ClassNameShort "%6e96d56fb8dfee3a6caf6ea70e93fedd4ddb0059"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%27d2991769e5449becf5b7eef03f0b66324dbf5e
#define PrefabPool_ClassName "%27d2991769e5449becf5b7eef03f0b66324dbf5e"
#define PrefabPool_ClassNameShort "%27d2991769e5449becf5b7eef03f0b66324dbf5e"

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
		constexpr const static size_t owner = 0xf8;
		constexpr const static size_t sourceProjectilePrefab = 0x108;
		constexpr const static size_t mod = 0x1c0;
		constexpr const static size_t hitTest = 0x1b8;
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
		constexpr const static size_t CalculateEffectScale = 0xe4a430;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x3c8;
		constexpr const static size_t SetEffectScale = 0xe42130;
		constexpr const static size_t UpdateVelocity = 0xe3e300;
		constexpr const static size_t Retire = 0xe307d0;
		constexpr const static size_t DoHit = 0xe43340;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%d6eb6c994ca5eb3a7f886b1c97eff0d25698379b
#define CraftingQueue_Static_ClassName "CraftingQueue/%d6eb6c994ca5eb3a7f886b1c97eff0d25698379b"
#define CraftingQueue_Static_ClassNameShort "%d6eb6c994ca5eb3a7f886b1c97eff0d25698379b"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x51;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%0b3fdcfd3ba49b63c97de3ca9da83ccba95f07d5
#define Planner_Static_ClassName "Planner/%0b3fdcfd3ba49b63c97de3ca9da83ccba95f07d5"
#define Planner_Static_ClassNameShort "%0b3fdcfd3ba49b63c97de3ca9da83ccba95f07d5"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x8;
	}

	// obf name: ::%e8b288f566f23d24a46e6f631f1c273a5d81a7aa
#define Planner_Guide_ClassName "Planner/%e8b288f566f23d24a46e6f631f1c273a5d81a7aa"
#define Planner_Guide_ClassNameShort "%e8b288f566f23d24a46e6f631f1c273a5d81a7aa"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0xa0;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x278;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x110;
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
		constexpr const static size_t OnDeploy = 0xde8480;
	}

	// obf name: ::%bae9bd289ec013e3c496d6541d9cde4dfaab973d
#define PunchEntry_ClassName "HeldEntity/%bae9bd289ec013e3c496d6541d9cde4dfaab973d"
#define PunchEntry_ClassNameShort "%bae9bd289ec013e3c496d6541d9cde4dfaab973d"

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
		constexpr const static size_t ironSights = 0x80;
		constexpr const static size_t model = 0x78;
		constexpr const static size_t lower = 0xc8;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x48152f0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x38d5e20;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	// obf name: ::%b13b9a9d7f2bbd2ee2179e6daaa44d4c8abf7b46
#define WaterSystem_Static_ClassName "WaterSystem/%b13b9a9d7f2bbd2ee2179e6daaa44d4c8abf7b46"
#define WaterSystem_Static_ClassNameShort "%b13b9a9d7f2bbd2ee2179e6daaa44d4c8abf7b46"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x100;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x46c3530;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x400;
		constexpr const static size_t HeightMap = 0x608;
		constexpr const static size_t SplatMap = 0x6b8;
		constexpr const static size_t TopologyMap = 0x510;
		constexpr const static size_t Texturing = 0x100;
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
		constexpr const static size_t shoreVectors = 0x0;
	}

	// obf name: ::%8cb81eb39f2ea7e7a9ed6f400f5ae315c5bd5858
#define World_Static_ClassName "%9e11c6a86f5c457242cd0d7fd671e40a6a54a47b/%8cb81eb39f2ea7e7a9ed6f400f5ae315c5bd5858"
#define World_Static_ClassNameShort "%8cb81eb39f2ea7e7a9ed6f400f5ae315c5bd5858"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x114;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x3732220;
	}

	// obf name: ::%5cac47bf2e9cb28dcd0cfcd7a6ff369af46fcc22
#define ItemIcon_Static_ClassName "ItemIcon/%5cac47bf2e9cb28dcd0cfcd7a6ff369af46fcc22"
#define ItemIcon_Static_ClassNameShort "%5cac47bf2e9cb28dcd0cfcd7a6ff369af46fcc22"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x38;
	}

	// obf name: ::%0cf5f5e92b3b2320e2d99f72ac2a4b6b279c2ee0
#define Effect_ClassName "%0cf5f5e92b3b2320e2d99f72ac2a4b6b279c2ee0"
#define Effect_ClassNameShort "%0cf5f5e92b3b2320e2d99f72ac2a4b6b279c2ee0"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0xa8;
		constexpr const static size_t worldPos = 0x74;
	}

	// obf name: ::%0d3273b6ff01a3110106a431dd9480e30fb20576
#define EffectNetwork_ClassName "%0d3273b6ff01a3110106a431dd9480e30fb20576"
#define EffectNetwork_ClassNameShort "%0d3273b6ff01a3110106a431dd9480e30fb20576"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%d05ebf12187272c6f1daf5091bc7597ba1021c6c
#define EffectNetwork_Static_ClassName "%0d3273b6ff01a3110106a431dd9480e30fb20576/%d05ebf12187272c6f1daf5091bc7597ba1021c6c"
#define EffectNetwork_Static_ClassNameShort "%d05ebf12187272c6f1daf5091bc7597ba1021c6c"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x4b6ca80;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2c8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x4003ed0;
		constexpr const static size_t HasUpgradePrivilege = 0x3feeb90;
		constexpr const static size_t CanAffordUpgrade = 0x4023d50;
	}

	// obf name: ::%933ca0fa7c39f727178fd1d0ee764015f3229d66
#define GameObjectEx_ClassName "%933ca0fa7c39f727178fd1d0ee764015f3229d66"
#define GameObjectEx_ClassNameShort "%933ca0fa7c39f727178fd1d0ee764015f3229d66"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x20bf4e0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x2dfa600;
	}

	// obf name: ::%7b094912a60cd9d42e6d71d80eea194dd8a1d2c0
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%7b094912a60cd9d42e6d71d80eea194dd8a1d2c0"
#define BaseScreenShake_Static_ClassNameShort "%7b094912a60cd9d42e6d71d80eea194dd8a1d2c0"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x38;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%7fc22c3248640d84f2899678bc24c985bd2e1e25
#define StringPool_ClassName "%7fc22c3248640d84f2899678bc24c985bd2e1e25"
#define StringPool_ClassNameShort "%7fc22c3248640d84f2899678bc24c985bd2e1e25"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xc8;

		// Functions
		constexpr const static size_t Get = 0x33d6f00;
	}

	// obf name: ::%b721616e4f209b535a42c199c7e077898f789691
#define Network_Networkable_ClassName "%b721616e4f209b535a42c199c7e077898f789691"
#define Network_Networkable_ClassNameShort "%b721616e4f209b535a42c199c7e077898f789691"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x30;
	}

	// obf name: ::%f7013fa1c6b0b9a60ba41cf114a15241e6d78c40
#define Network_Net_ClassName "%f7013fa1c6b0b9a60ba41cf114a15241e6d78c40"
#define Network_Net_ClassNameShort "%f7013fa1c6b0b9a60ba41cf114a15241e6d78c40"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x8;
	}

	// obf name: ::%44208968e823a254f4ddd47639e919f2b4e314aa
#define Network_Client_ClassName "%44208968e823a254f4ddd47639e919f2b4e314aa"
#define Network_Client_ClassNameShort "%44208968e823a254f4ddd47639e919f2b4e314aa"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0x110;
		constexpr const static size_t ConnectedAddress = 0xf0;
		constexpr const static size_t ServerName = 0x100;
	}

	// obf name: ::%171b326f7c79cf7746e85ac3219c610b085b0b0b
#define Network_BaseNetwork_ClassName "%171b326f7c79cf7746e85ac3219c610b085b0b0b"
#define Network_BaseNetwork_ClassNameShort "%171b326f7c79cf7746e85ac3219c610b085b0b0b"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5b58380;
	}

	// obf name: ::%e7669d2c53c9f65078cd497fbdb8204cfc5185b2
#define Network_SendInfo_ClassName "%e7669d2c53c9f65078cd497fbdb8204cfc5185b2"
#define Network_SendInfo_ClassNameShort "%e7669d2c53c9f65078cd497fbdb8204cfc5185b2"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%d4a9215c046550be5dc3bd07e227b82d69af86ee
#define Network_Message_ClassName "%d4a9215c046550be5dc3bd07e227b82d69af86ee"
#define Network_Message_ClassNameShort "%d4a9215c046550be5dc3bd07e227b82d69af86ee"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%9672f32285b68a5f69bdb09d8e93a8051abe88af
#define Network_NetRead_ClassName "%9672f32285b68a5f69bdb09d8e93a8051abe88af"
#define Network_NetRead_ClassNameShort "%9672f32285b68a5f69bdb09d8e93a8051abe88af"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x30;
	}

	// obf name: ::%0b2b89d9cf949fe6557d9a0c9673253149e84ae9
#define Network_NetWrite_ClassName "%0b2b89d9cf949fe6557d9a0c9673253149e84ae9"
#define Network_NetWrite_ClassNameShort "%0b2b89d9cf949fe6557d9a0c9673253149e84ae9"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x40;

		// Functions
		constexpr const static size_t UInt8 = 0x5b392e0;
		constexpr const static size_t UInt32 = 0x5b3c0c0;
		constexpr const static size_t UInt64 = 0x5b35ba0;
		constexpr const static size_t String = 0x5b37980;
		constexpr const static size_t Send = 0x5b38200;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x12edd50;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x177f340;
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
		constexpr const static size_t get_Instance = 0xb4c8a0;
	}

	// obf name: ::%da3735d45ff04865d319949b798dc36ec5e97e12
#define TOD_Sky_Static_ClassName "TOD_Sky/%da3735d45ff04865d319949b798dc36ec5e97e12"
#define TOD_Sky_Static_ClassNameShort "%da3735d45ff04865d319949b798dc36ec5e97e12"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x38;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xa21b60;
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
		constexpr const static size_t Get = 0x447e6d0;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%83b90bdcd66c86fea3b0c5f36c4499743b59c70c/Phrase"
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

	// obf name: ::%efb34d30781004ab3632cb6dba060f47d7839989
#define ListHashSet_ClassName "%efb34d30781004ab3632cb6dba060f47d7839989<UIChat>"
#define ListHashSet_ClassNameShort "%efb34d30781004ab3632cb6dba060f47d7839989"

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

	// obf name: ::%7503f8ca4c4192c1ab2419c16b897588b771e677
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%7503f8ca4c4192c1ab2419c16b897588b771e677"
#define CameraUpdateHook_Static_ClassNameShort "%7503f8ca4c4192c1ab2419c16b897588b771e677"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x90;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x2de1800;
	}

	// obf name: ::%d7b6aac1c33e2332cec8680789095845d09348d4
#define AimConeUtil_ClassName "%d7b6aac1c33e2332cec8680789095845d09348d4"
#define AimConeUtil_ClassNameShort "%d7b6aac1c33e2332cec8680789095845d09348d4"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x1048c30;
	}

	// obf name: ::%9a249dc9841f1992487039ee4f637ba75a602474
#define Buttons_ConButton_ClassName "%782c5fb9ec0bf42a21e27f10967547a12932ca5c/%9a249dc9841f1992487039ee4f637ba75a602474"
#define Buttons_ConButton_ClassNameShort "%9a249dc9841f1992487039ee4f637ba75a602474"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%9491b50cffcbf6243b05cb57834f38302a6f42dc
#define Buttons_Static_ClassName "%782c5fb9ec0bf42a21e27f10967547a12932ca5c/%9491b50cffcbf6243b05cb57834f38302a6f42dc"
#define Buttons_Static_ClassNameShort "%9491b50cffcbf6243b05cb57834f38302a6f42dc"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xb48;
		constexpr const static size_t Attack = 0x2d8;
		constexpr const static size_t Attack2 = 0x268;
		constexpr const static size_t Forward = 0x108;
		constexpr const static size_t Backward = 0x480;
		constexpr const static size_t Right = 0xd10;
		constexpr const static size_t Left = 0xd98;
		constexpr const static size_t Sprint = 0x320;

		// Functions
		constexpr const static size_t Pets_setter = 0x2eb8bf0;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x288;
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
		constexpr const static size_t Instance = 0x18;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%1bf3cbebf0e8d8389432a7debf1d6020d850b87d
#define ConVar_Admin_Static_ClassName "%12576412f840ea4b8c454098d9edfbbee5ae80af/%1bf3cbebf0e8d8389432a7debf1d6020d850b87d"
#define ConVar_Admin_Static_ClassNameShort "%1bf3cbebf0e8d8389432a7debf1d6020d850b87d"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0xd4;

		// Functions
		constexpr const static size_t admintime_getter = 0x2e96060;
		constexpr const static size_t admintime_setter = 0x2ea2a70;
	}

	// obf name: ::%8c9f6866299049caf54d2245a58642db77af159f
#define ConVar_Player_Static_ClassName "%cd72be9f5dc1ddcf3a22168dcf7ecc3f40ab2c46/%8c9f6866299049caf54d2245a58642db77af159f"
#define ConVar_Player_Static_ClassNameShort "%8c9f6866299049caf54d2245a58642db77af159f"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x68;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x2e8ba80;
		constexpr const static size_t clientTickRate_setter = 0x2ebe0a0;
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
		constexpr const static size_t authorizedPlayers = 0x308;
		constexpr const static size_t lastYaw = 0x3a0;
		constexpr const static size_t muzzlePos = 0x3c0;
		constexpr const static size_t gun_yaw = 0x3d8;
		constexpr const static size_t gun_pitch = 0x3e0;
		constexpr const static size_t sightRange = 0x3e8;

		// Functions
		constexpr const static size_t IsAuthed = 0x30f8040;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x1d762a0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x1da51c0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x26b3bc0;
		constexpr const static size_t Load_vtableoff = 0x4c8;
	}

	// obf name: ::%54c5660967429959673ca06488ed96d98c2d4b3d
#define ItemManager_Static_ClassName "%00763a21e7166d5706187325fbd099e02e30ecb8/%54c5660967429959673ca06488ed96d98c2d4b3d"
#define ItemManager_Static_ClassNameShort "%54c5660967429959673ca06488ed96d98c2d4b3d"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xd8;
		constexpr const static size_t itemDictionary = 0x78;
		constexpr const static size_t itemDictionaryByName = 0x100;
	}

	// obf name: ::%398fedd5d7a791e49720dde752049622cde4832d
#define ConVar_Server_Static_ClassName "%7f981855820f7462bfb3aad40faa0f30e0342f2f/%398fedd5d7a791e49720dde752049622cde4832d"
#define ConVar_Server_Static_ClassNameShort "%398fedd5d7a791e49720dde752049622cde4832d"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x1807760;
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

#define MapView_Static_ClassName "MapView/%3c3dbdd6c930c932c6d0b1eac156bea8893623a6"
#define MapView_Static_ClassNameShort "%3c3dbdd6c930c932c6d0b1eac156bea8893623a6"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x1096a80;
	}

	// obf name: ::%ade53194dacabce4680e7555741584e0ac340e70
#define GamePhysics_ClassName "%ade53194dacabce4680e7555741584e0ac340e70"
#define GamePhysics_ClassNameShort "%ade53194dacabce4680e7555741584e0ac340e70"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x2bf4330;
		constexpr const static size_t LineOfSightInternal = 0x2c03bc0;
		constexpr const static size_t Verify = 0x2c00e30;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x1be4d50;
		constexpr const static size_t Line = 0x1bceb60;
	}

	// obf name: ::%8269d96aeb0fa152a6d5945103f773073f846a9f
#define RaycastHitEx_ClassName "%8269d96aeb0fa152a6d5945103f773073f846a9f"
#define RaycastHitEx_ClassNameShort "%8269d96aeb0fa152a6d5945103f773073f846a9f"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x42fd600;
	}

	// obf name: ::%a4267d22708d29fe0c3dd2185cf71fea02133efe
#define OnParentDestroyingEx_ClassName "%a4267d22708d29fe0c3dd2185cf71fea02133efe"
#define OnParentDestroyingEx_ClassNameShort "%a4267d22708d29fe0c3dd2185cf71fea02133efe"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x2aad110;
	}

	// obf name: ::%5c0753bbc805edb0c8b9cf9a03953d0fd69c1598
#define ConsoleNetwork_ClassName "%5c0753bbc805edb0c8b9cf9a03953d0fd69c1598"
#define ConsoleNetwork_ClassNameShort "%5c0753bbc805edb0c8b9cf9a03953d0fd69c1598"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x26db760;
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

	// obf name: ::%9de65401239a455bcc1293e7818259c7db8d0886
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%9de65401239a455bcc1293e7818259c7db8d0886"
#define SmokeGrenade_Static_ClassNameShort "%9de65401239a455bcc1293e7818259c7db8d0886"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x30;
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

	// obf name: ::%7dccbf0128b28c5d2fdffe7c5f4ac98b5c71dc1d
#define ConVar_Client_Static_ClassName "%5d318b70a14f8e35146cc763aa5cd1c28a00c9e3/%7dccbf0128b28c5d2fdffe7c5f4ac98b5c71dc1d"
#define ConVar_Client_Static_ClassNameShort "%7dccbf0128b28c5d2fdffe7c5f4ac98b5c71dc1d"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x77c;
		constexpr const static size_t camspeed = 0x2e8;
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

	// obf name: ::%a0f92b8f76bac1338b02d4a5e8f096233dfcffeb
#define Facepunch_Network_Raknet_Client_ClassName "%a0f92b8f76bac1338b02d4a5e8f096233dfcffeb"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%a0f92b8f76bac1338b02d4a5e8f096233dfcffeb"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5bf3950;
		constexpr const static size_t IsConnected_vtableoff = 0x4a8;
	}

	// obf name: ::%3923c32667e33ad63db70c3ee90df9e0d187c472
#define EncryptedValue_ClassName "%3923c32667e33ad63db70c3ee90df9e0d187c472<System/Int32>"
#define EncryptedValue_ClassNameShort "%3923c32667e33ad63db70c3ee90df9e0d187c472"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%3e4e4ace4fb1d9923b184364d4f4d60e31661030
#define HiddenValue_ClassName "%3e4e4ace4fb1d9923b184364d4f4d60e31661030<BaseNetworkable/%daf20001ad923761128b2b57ff1164feb346f6f3>"
#define HiddenValue_ClassNameShort "%3e4e4ace4fb1d9923b184364d4f4d60e31661030"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x25c2930;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x30aa630;
	}

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
	}

	// obf name: ::%1b999fcea60a9a11b475678251b92ff3416244dc
#define ProtoBuf_ProjectileShoot_ClassName "%1b999fcea60a9a11b475678251b92ff3416244dc"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%1b999fcea60a9a11b475678251b92ff3416244dc"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x20;
	}

	// obf name: ::%98c432792c846f0f88a8ca508dd976fc65acf36e
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%1b999fcea60a9a11b475678251b92ff3416244dc/%98c432792c846f0f88a8ca508dd976fc65acf36e"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%98c432792c846f0f88a8ca508dd976fc65acf36e"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x10;
		constexpr const static size_t seed = 0x24;
	}

	// obf name: ::%8c780ebeed71473a31fefc97a459caa29fbcc1b8
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%8c780ebeed71473a31fefc97a459caa29fbcc1b8"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%8c780ebeed71473a31fefc97a459caa29fbcc1b8"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t curPosition = 0x2c;
		constexpr const static size_t curVelocity = 0x20;
		constexpr const static size_t travelTime = 0x18;
		constexpr const static size_t ShouldPool = 0x10;

		// Functions
		constexpr const static size_t Dispose = 0x8972d00;
	}

	// obf name: ::%79f91cfcb4fff183b6b4ade26aef13425687c9f4
#define ProtoBuf_PlayerProjectileAttack_ClassName "%79f91cfcb4fff183b6b4ade26aef13425687c9f4"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%79f91cfcb4fff183b6b4ade26aef13425687c9f4"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x20;
		constexpr const static size_t hitDistance = 0x14;
		constexpr const static size_t travelTime = 0x30;
		constexpr const static size_t playerAttack = 0x18;
	}

	// obf name: ::%773244473764dc55214db95361d000a5a03eb95b
#define ProtoBuf_PlayerAttack_ClassName "%773244473764dc55214db95361d000a5a03eb95b"
#define ProtoBuf_PlayerAttack_ClassNameShort "%773244473764dc55214db95361d000a5a03eb95b"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x10;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%4ab327c607fc58e11d318da215dc1b9b403b7e4b
#define ProtoBuf_Attack_ClassName "%4ab327c607fc58e11d318da215dc1b9b403b7e4b"
#define ProtoBuf_Attack_ClassNameShort "%4ab327c607fc58e11d318da215dc1b9b403b7e4b"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x60;
		constexpr const static size_t pointEnd = 0x6c;
		constexpr const static size_t hitID = 0x58;
		constexpr const static size_t hitBone = 0x20;
		constexpr const static size_t hitNormalLocal = 0x48;
		constexpr const static size_t hitPositionLocal = 0x28;
		constexpr const static size_t hitNormalWorld = 0x10;
		constexpr const static size_t hitPositionWorld = 0x78;
		constexpr const static size_t hitPartID = 0x84;
		constexpr const static size_t hitMaterialID = 0x1c;
		constexpr const static size_t srcParentID = 0x40;
		constexpr const static size_t dstParentID = 0x38;
	}
}