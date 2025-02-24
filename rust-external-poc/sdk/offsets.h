#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67b5dca3;
		constexpr const static size_t gc_handles = 0xe9bfb20;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xe635138;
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
		constexpr const static size_t ctor = 0xc1e2df0;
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
		constexpr const static size_t ctor = 0xc1fa670;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc23afd0;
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
		constexpr const static size_t ctor = 0xc21d3e0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xc21d630;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc1eb160;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xc1eae90;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xc24f6c0;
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
		constexpr const static size_t net = 0x50;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%9b2ed750a7a7c78c5e1eb537db797dc187a9e484
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%9b2ed750a7a7c78c5e1eb537db797dc187a9e484"
#define BaseNetworkable_Static_ClassNameShort "%9b2ed750a7a7c78c5e1eb537db797dc187a9e484"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x10;
	}

	// obf name: ::%f79fac6740a0b7c45f0332bd9fce9cd48ff3f889
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%f79fac6740a0b7c45f0332bd9fce9cd48ff3f889"
#define BaseNetworkable_EntityRealm_ClassNameShort "%f79fac6740a0b7c45f0332bd9fce9cd48ff3f889"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x64df860;
	}

	// obf name: ::%b2f75827905399080f5433218de39ad63ff9769a
#define System_ListDictionary_ClassName "%b2f75827905399080f5433218de39ad63ff9769a<%cbd33ec8c5314365ebf06c9ccfa070065b670757,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%b2f75827905399080f5433218de39ad63ff9769a"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x10;

		// Functions
		constexpr const static size_t TryGetValue = 0x8f57360;
		constexpr const static size_t TryGetValue_methodinfo = 0xe69f338;
	}

	// obf name: ::%d1e82b0385dcc9c7b4bc6d128baf533aeb43a014
#define System_BufferList_ClassName "%d1e82b0385dcc9c7b4bc6d128baf533aeb43a014<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%d1e82b0385dcc9c7b4bc6d128baf533aeb43a014"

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
		constexpr const static size_t triggers = 0xe0;
		constexpr const static size_t positionLerp = 0x80;

		// Functions
		constexpr const static size_t ServerRPC = 0x2343d40;
		constexpr const static size_t FindBone = 0x22fca50;
		constexpr const static size_t GetWorldVelocity = 0x2332d90;
		constexpr const static size_t GetParentVelocity = 0x234df90;
	}

	// obf name: ::%cef3ccdfec4c8f00a281b8674b77ef99ac703151
#define PositionLerp_ClassName "%cef3ccdfec4c8f00a281b8674b77ef99ac703151"
#define PositionLerp_ClassNameShort "%cef3ccdfec4c8f00a281b8674b77ef99ac703151"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x38;
	}

	// obf name: ::%8cf1005e3377152d9fe949a0fffa1dde04c5c350
#define Interpolator_ClassName "%8cf1005e3377152d9fe949a0fffa1dde04c5c350<%45278cb9d0eceb18d96519461c7479321f1fd0fa>"
#define Interpolator_ClassNameShort "%8cf1005e3377152d9fe949a0fffa1dde04c5c350"

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1a0;
		constexpr const static size_t lifestate = 0x214;
		constexpr const static size_t markAttackerHostile = 0x21a;
		constexpr const static size_t _health = 0x21c;
		constexpr const static size_t _maxHealth = 0x220;
		constexpr const static size_t lastNotifyFrame = 0x22c;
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
		constexpr const static size_t rarity = 0x7c;
		constexpr const static size_t ItemModWearable = 0x150;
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
		constexpr const static size_t deployDelay = 0x220;
		constexpr const static size_t repeatDelay = 0x224;
		constexpr const static size_t animationDelay = 0x228;
		constexpr const static size_t noHeadshots = 0x276;
		constexpr const static size_t nextAttackTime = 0x278;
		constexpr const static size_t timeSinceDeploy = 0x290;

		// Functions
		constexpr const static size_t StartAttackCooldown = 0x2e24790;
	}

	namespace BaseProjectile {

		// Offsets
		constexpr const static size_t projectileVelocityScale = 0x2c4;
		constexpr const static size_t automatic = 0x2c8;
		constexpr const static size_t reloadTime = 0x300;
		constexpr const static size_t primaryMagazine = 0x308;
		constexpr const static size_t fractionalReload = 0x310;
		constexpr const static size_t aimSway = 0x324;
		constexpr const static size_t aimSwaySpeed = 0x328;
		constexpr const static size_t recoil = 0x330;
		constexpr const static size_t aimconeCurve = 0x338;
		constexpr const static size_t aimCone = 0x340;
		constexpr const static size_t noAimingWhileCycling = 0x35d;
		constexpr const static size_t isBurstWeapon = 0x362;
		constexpr const static size_t cachedModHash = 0x394;
		constexpr const static size_t sightAimConeScale = 0x398;
		constexpr const static size_t sightAimConeOffset = 0x39c;
		constexpr const static size_t hipAimConeScale = 0x3a0;
		constexpr const static size_t hipAimConeOffset = 0x3a4;

		// Functions
		constexpr const static size_t LaunchProjectile = 0x5b7aea0;
		constexpr const static size_t LaunchProjectileClientSide = 0x5b81400;
		constexpr const static size_t ScaleRepeatDelay = 0x5b64280;
		constexpr const static size_t GetAimCone = 0x5b7df50;
		constexpr const static size_t GetAimCone_vtableoff = 0x3b38;
		constexpr const static size_t UpdateAmmoDisplay = 0x5b67e40;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3778;
	}

	// obf name: ::%b55cd4134058a45c0c53e6d1f7174adf82c400f0
#define BaseProjectile_Static_ClassName "BaseProjectile/%b55cd4134058a45c0c53e6d1f7174adf82c400f0"
#define BaseProjectile_Static_ClassNameShort "%b55cd4134058a45c0c53e6d1f7174adf82c400f0"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x5baae90;
	}

	// obf name: ::%c4edf6bbe05acc600c126b335650bcec8f3e52e8
#define HitTest_ClassName "%c4edf6bbe05acc600c126b335650bcec8f3e52e8"
#define HitTest_ClassNameShort "%c4edf6bbe05acc600c126b335650bcec8f3e52e8"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xd0;
		constexpr const static size_t AttackRay = 0x4c;
		constexpr const static size_t RayHit = 0xa0;
		constexpr const static size_t damageProperties = 0x98;
		constexpr const static size_t gameObject = 0x40;
		constexpr const static size_t collider = 0xd8;
		constexpr const static size_t ignoredTypes = 0x80;
		constexpr const static size_t HitTransform = 0x30;
		constexpr const static size_t HitPart = 0x88;
		constexpr const static size_t HitMaterial = 0x70;
		constexpr const static size_t DidHit = 0x28;
		constexpr const static size_t MaxDistance = 0x78;
		constexpr const static size_t HitNormal = 0x10;
		constexpr const static size_t HitPoint = 0x64;
		constexpr const static size_t HitEntity = 0x20;
		constexpr const static size_t ignoreEntity = 0x90;
	}

	// obf name: ::%8f8d13b95f9e6d3342ab10ecce04cc256dcf2b67
#define GameTrace_ClassName "%8f8d13b95f9e6d3342ab10ecce04cc256dcf2b67"
#define GameTrace_ClassNameShort "%8f8d13b95f9e6d3342ab10ecce04cc256dcf2b67"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x53a4520;
	}

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2b8;
		constexpr const static size_t maxDistance = 0x2d0;
		constexpr const static size_t attackRadius = 0x2d4;
		constexpr const static size_t blockSprintOnAttack = 0x2d9;
		constexpr const static size_t gathering = 0x308;
		constexpr const static size_t canThrowAsProjectile = 0x311;

		// Functions
		constexpr const static size_t ProcessAttack = 0x5276db0;
		constexpr const static size_t DoThrow = 0x5275370;
	}

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t strikeRecoil = 0x3e8;
		constexpr const static size_t _didSparkThisFrame = 0x3f0;
	}

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x3f8;
		constexpr const static size_t stringBonusVelocity = 0x404;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x250d150;
	}

	// obf name: ::%0aa2897e4eaa87a874edc04b32d49a017217b609
#define ItemContainer_ClassName "%0aa2897e4eaa87a874edc04b32d49a017217b609"
#define ItemContainer_ClassNameShort "%0aa2897e4eaa87a874edc04b32d49a017217b609"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x48;
		constexpr const static size_t itemList = 0x18;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x47a96f0;
		constexpr const static size_t GetSlot = 0x4796be0;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x38;
		constexpr const static size_t containerBelt = 0x58;
		constexpr const static size_t containerWear = 0x60;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x6a457a0;
		constexpr const static size_t FindItemsByItemID = 0x6a3ae50;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x26df420;
		constexpr const static size_t get_rotation = 0x26e0280;
		constexpr const static size_t set_rotation = 0x26f2a70;
		constexpr const static size_t HeadForward = 0x26ee9d0;
	}

	// obf name: ::%177b01eef0506ab4028f7f8e0dae73d212d5688f
#define PlayerEyes_Static_ClassName "PlayerEyes/%177b01eef0506ab4028f7f8e0dae73d212d5688f"
#define PlayerEyes_Static_ClassNameShort "%177b01eef0506ab4028f7f8e0dae73d212d5688f"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x4;
	}

	// obf name: ::%27ffa114a39f152f4b8625f963d33ce4e0d8fc59
#define PlayerBelt_ClassName "%27ffa114a39f152f4b8625f963d33ce4e0d8fc59"
#define PlayerBelt_ClassNameShort "%27ffa114a39f152f4b8625f963d33ce4e0d8fc59"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x2e2b490;
		constexpr const static size_t GetActiveItem = 0x2e2e220;
	}

	// obf name: ::%1ff80e483d55be65947435be7479c80f07278643
#define LocalPlayer_ClassName "%1ff80e483d55be65947435be7479c80f07278643"
#define LocalPlayer_ClassNameShort "%1ff80e483d55be65947435be7479c80f07278643"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0xe3a990;
		constexpr const static size_t MoveItem = 0xe36b70;
		constexpr const static size_t get_Entity = 0xe35850;
	}

	// obf name: ::%cff65a8619db2070d3b738921cffcedf44f82cce
#define LocalPlayer_Static_ClassName "%1ff80e483d55be65947435be7479c80f07278643/%cff65a8619db2070d3b738921cffcedf44f82cce"
#define LocalPlayer_Static_ClassNameShort "%cff65a8619db2070d3b738921cffcedf44f82cce"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x58;
	}

	// obf name: ::%de5947aac7a7b0323495aff8db71532dc84df653
#define BasePlayer_Static_ClassName "BasePlayer/%de5947aac7a7b0323495aff8db71532dc84df653"
#define BasePlayer_Static_ClassNameShort "%de5947aac7a7b0323495aff8db71532dc84df653"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x708;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x4f8;
		constexpr const static size_t input = 0x248;
		constexpr const static size_t movement = 0x538;
		constexpr const static size_t currentTeam = 0x400;
		constexpr const static size_t clActiveItem = 0x430;
		constexpr const static size_t modelState = 0x410;
		constexpr const static size_t playerFlags = 0x530;
		constexpr const static size_t eyes = 0x4d0;
		constexpr const static size_t playerRigidbody = 0x2f0;
		constexpr const static size_t userID = 0x578;
		constexpr const static size_t UserIDString = 0x3d0;
		constexpr const static size_t inventory = 0x298;
		constexpr const static size_t _displayName = 0x3e8;
		constexpr const static size_t _lookingAt = 0x408;
		constexpr const static size_t lastSentTickTime = 0x4ec;
		constexpr const static size_t lastSentTick = 0x230;
		constexpr const static size_t mounted = 0x470;
		constexpr const static size_t Belt = 0x2d8;
		constexpr const static size_t _lookingAtEntity = 0x2e0;
		constexpr const static size_t currentGesture = 0x588;
		constexpr const static size_t weaponMoveSpeedScale = 0x608;
		constexpr const static size_t clothingBlocksAiming = 0x60c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x610;
		constexpr const static size_t clothingWaterSpeedBonus = 0x614;
		constexpr const static size_t equippingBlocked = 0x61c;

		// Functions
		constexpr const static size_t Menu_AssistPlayer = 0x148e770;
		constexpr const static size_t OnViewModeChanged = 0x1498ef0;
		constexpr const static size_t ChatMessage = 0x1482840;
		constexpr const static size_t IsOnGround = 0x13d19f0;
		constexpr const static size_t GetHeldItemID = 0x1400410;
		constexpr const static size_t GetSpeed = 0x1479150;
		constexpr const static size_t SendProjectileUpdate = 0x13f1f00;
		constexpr const static size_t SendProjectileAttack = 0x1415b90;
		constexpr const static size_t CanBuild = 0x144a320;
		constexpr const static size_t GetMounted = 0x13fa3c0;
		constexpr const static size_t GetHeldEntity = 0x14d8ed0;
		constexpr const static size_t get_inventory = 0x144a450;
		constexpr const static size_t get_eyes = 0x144f760;
		constexpr const static size_t SendClientTick = 0x142a290;
		constexpr const static size_t ClientInput = 0x1525580;
		constexpr const static size_t ClientInput_vtableoff = 0x38b8;
		constexpr const static size_t MaxHealth = 0x149b580;
		constexpr const static size_t MaxHealth_vtableoff = 0x2408;
	}

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t gravityMultiplierSwimming = 0x0;
		constexpr const static size_t capsule = 0xf0;
		constexpr const static size_t ladder = 0xd8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t ClientInput = 0x566a1c0;
		constexpr const static size_t ClientInput_vtableoff = 0x488;
		constexpr const static size_t DoFixedUpdate = 0x5659590;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x3f8;
		constexpr const static size_t FrameUpdate = 0x5658ad0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x368;
	}

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x338;
		constexpr const static size_t cachedProtectedMinutes = 0x340;
	}

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x190;
		constexpr const static size_t item = 0x198;
	}

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x350;
		constexpr const static size_t hackSeconds = 0x360;
	}

	namespace ProjectileWeaponMod {

		// Offsets
		constexpr const static size_t repeatDelay = 0x1a4;
		constexpr const static size_t projectileVelocity = 0x1b0;
		constexpr const static size_t projectileDamage = 0x1bc;
		constexpr const static size_t projectileDistance = 0x1c8;
		constexpr const static size_t aimsway = 0x1d4;
		constexpr const static size_t aimswaySpeed = 0x1e0;
		constexpr const static size_t recoil = 0x1ec;
		constexpr const static size_t sightAimCone = 0x1f8;
		constexpr const static size_t hipAimCone = 0x204;
	}

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%a3c081b0dbac1dd789b9089cf33c07c8892218b3
#define ConsoleSystem_ClassName "%a3c081b0dbac1dd789b9089cf33c07c8892218b3"
#define ConsoleSystem_ClassNameShort "%a3c081b0dbac1dd789b9089cf33c07c8892218b3"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x7b7dc20;
	}

	// obf name: ::%f2f5eef58e60336c1198b4cb8a28de7f05cccb8b
#define ConsoleSystem_Option_ClassName "%a3c081b0dbac1dd789b9089cf33c07c8892218b3/%f2f5eef58e60336c1198b4cb8a28de7f05cccb8b"
#define ConsoleSystem_Option_ClassNameShort "%f2f5eef58e60336c1198b4cb8a28de7f05cccb8b"

	namespace ConsoleSystem_Option {

		// Offsets
	}

	// obf name: ::%230ca96fd469dc73dce06e748da465dfc66f87ef
#define ConsoleSystem_Command_ClassName "%a3c081b0dbac1dd789b9089cf33c07c8892218b3/%230ca96fd469dc73dce06e748da465dfc66f87ef"
#define ConsoleSystem_Command_ClassNameShort "%230ca96fd469dc73dce06e748da465dfc66f87ef"

	namespace ConsoleSystem_Command {

		// Offsets
		constexpr const static size_t AllowRunFromServer = 0x0;
	}

	// obf name: ::%fd97eb972e2978369268e43e459ec7cd81820e4d
#define ConsoleSystem_Index_Static_ClassName "%a3c081b0dbac1dd789b9089cf33c07c8892218b3/%6853c024ea2cd58f9ee89df48ead386de106bec7.%fd97eb972e2978369268e43e459ec7cd81820e4d"
#define ConsoleSystem_Index_Static_ClassNameShort "%fd97eb972e2978369268e43e459ec7cd81820e4d"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0xc0;
	}

	// obf name: ::%dc007f2d4aef76f471aa91202293448df7e653b2
#define ConsoleSystem_Arg_ClassName "%a3c081b0dbac1dd789b9089cf33c07c8892218b3/%dc007f2d4aef76f471aa91202293448df7e653b2"
#define ConsoleSystem_Arg_ClassNameShort "%dc007f2d4aef76f471aa91202293448df7e653b2"

// obf name: ::%2bc7f16628d69d27dcb46a55fd75fe83c058a66d
#define Facepunch_Network_SteamNetworking_ClassName "%2bc7f16628d69d27dcb46a55fd75fe83c058a66d"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%2bc7f16628d69d27dcb46a55fd75fe83c058a66d"

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x278;
		constexpr const static size_t _playerName = 0x288;
	}

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x248;
		constexpr const static size_t _playerName = 0x230;
	}

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x78;
		constexpr const static size_t mainCameraTransform = 0x58;

		// Functions
		constexpr const static size_t Update = 0x337bc20;
		constexpr const static size_t Trace = 0x3373770;
	}

	// obf name: ::%c7253e0f75feec36a16bd82c71b142663b155ab5
#define PlayerTick_ClassName "%c7253e0f75feec36a16bd82c71b142663b155ab5"
#define PlayerTick_ClassNameShort "%c7253e0f75feec36a16bd82c71b142663b155ab5"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x30;
		constexpr const static size_t modelState = 0x58;
		constexpr const static size_t activeItem = 0x10;
		constexpr const static size_t parentID = 0x48;
		constexpr const static size_t position = 0x38;
		constexpr const static size_t eyePos = 0x18;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0xa402060;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x278;
	}

	// obf name: ::%ea7a9bb804269bf823e6b3a6c5a66343a9cce043
#define InputMessage_ClassName "%ea7a9bb804269bf823e6b3a6c5a66343a9cce043"
#define InputMessage_ClassNameShort "%ea7a9bb804269bf823e6b3a6c5a66343a9cce043"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x14;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%4e5f943cd3afdf59ca3adeb8efd9ffc44f59bc88
#define InputState_ClassName "%4e5f943cd3afdf59ca3adeb8efd9ffc44f59bc88"
#define InputState_ClassNameShort "%4e5f943cd3afdf59ca3adeb8efd9ffc44f59bc88"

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

	// obf name: ::%5c6b37c664dc59dc3e3bd1c57add8b151934c724
#define ModelState_ClassName "%5c6b37c664dc59dc3e3bd1c57add8b151934c724"
#define ModelState_ClassNameShort "%5c6b37c664dc59dc3e3bd1c57add8b151934c724"

	namespace ModelState {

		// Offsets
		constexpr const static size_t waterLevel = 0x1c;
		constexpr const static size_t flags = 0x54;
		constexpr const static size_t lookDir = 0x34;
	}

	// obf name: ::%40ef5e55480a44150f5483c277a71defe6856a9b
#define Item_ClassName "%40ef5e55480a44150f5483c277a71defe6856a9b"
#define Item_ClassNameShort "%40ef5e55480a44150f5483c277a71defe6856a9b"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0xa8;
		constexpr const static size_t uid = 0x60;
		constexpr const static size_t _maxCondition = 0x40;
		constexpr const static size_t _condition = 0x48;
		constexpr const static size_t amount = 0x18;
		constexpr const static size_t position = 0x80;
		constexpr const static size_t parent = 0x78;
		constexpr const static size_t contents = 0x88;
		constexpr const static size_t heldEntity = 0x30;
		constexpr const static size_t worldEnt = 0x50;

		// Functions
		constexpr const static size_t get_iconSprite = 0x4a6f320;
	}

	// obf name: ::%391acf2c92a26c198e25f339fa557ff6803df1e4
#define WaterLevel_ClassName "%391acf2c92a26c198e25f339fa557ff6803df1e4"
#define WaterLevel_ClassNameShort "%391acf2c92a26c198e25f339fa557ff6803df1e4"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x32f6940;
		constexpr const static size_t GetWaterLevel = 0x3309500;
	}

	// obf name: ::%85ca3874ac9223cecd987729a1c3068e48f85ca5
#define ConVar_Graphics_Static_ClassName "%11a99002185a3102d275fb6b92f7f0e2d4f99893/%85ca3874ac9223cecd987729a1c3068e48f85ca5"
#define ConVar_Graphics_Static_ClassNameShort "%85ca3874ac9223cecd987729a1c3068e48f85ca5"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x2bc;

		// Functions
		constexpr const static size_t _fov_getter = 0x3cb6000;
		constexpr const static size_t _fov_setter = 0x3ca4f10;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x240;
		constexpr const static size_t currentBobber = 0x248;
		constexpr const static size_t MaxCastDistance = 0x264;
		constexpr const static size_t BobberPreview = 0x270;
		constexpr const static size_t clientStrainAmountNormalised = 0x2b0;
		constexpr const static size_t strainGainMod = 0x2b8;
		constexpr const static size_t aimAnimationReady = 0x2c8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x4844bf0;
		constexpr const static size_t EvaluateFishingPosition = 0x48580d0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x248;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2fae200;
	}

	// obf name: ::%a816194913aeabb9959f0432dcd83a80776a6e56
#define GameManager_ClassName "%a816194913aeabb9959f0432dcd83a80776a6e56"
#define GameManager_ClassNameShort "%a816194913aeabb9959f0432dcd83a80776a6e56"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x2d6f4d0;
	}

	// obf name: ::%68bfca4a0d2b11af25ddff058dae04e1854b03a9
#define GameManager_Static_ClassName "%a816194913aeabb9959f0432dcd83a80776a6e56/%68bfca4a0d2b11af25ddff058dae04e1854b03a9"
#define GameManager_Static_ClassNameShort "%68bfca4a0d2b11af25ddff058dae04e1854b03a9"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x30;
	}

	// obf name: ::%9f46d1903a7e894c3452c52093b742824b45156f
#define PrefabPoolCollection_ClassName "%9f46d1903a7e894c3452c52093b742824b45156f"
#define PrefabPoolCollection_ClassNameShort "%9f46d1903a7e894c3452c52093b742824b45156f"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%445ca1160036ff3149c9416580e8d7ff5c744009
#define PrefabPool_ClassName "%445ca1160036ff3149c9416580e8d7ff5c744009"
#define PrefabPool_ClassNameShort "%445ca1160036ff3149c9416580e8d7ff5c744009"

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
		constexpr const static size_t sourceProjectilePrefab = 0x1b8;
		constexpr const static size_t mod = 0xf0;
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
		constexpr const static size_t CalculateEffectScale = 0x5d5be60;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2c8;
		constexpr const static size_t SetEffectScale = 0x5d786b0;
		constexpr const static size_t UpdateVelocity = 0x5d81f40;
		constexpr const static size_t Retire = 0x5d71550;
		constexpr const static size_t DoHit = 0x5d79c10;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%2bac8f79c9724330bbc52d729fca3c40ac66c2ff
#define CraftingQueue_Static_ClassName "CraftingQueue/%2bac8f79c9724330bbc52d729fca3c40ac66c2ff"
#define CraftingQueue_Static_ClassNameShort "%2bac8f79c9724330bbc52d729fca3c40ac66c2ff"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x44;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%977ab8bd4da87ccda0915d622597ef3e66d1eb25
#define Planner_Static_ClassName "Planner/%977ab8bd4da87ccda0915d622597ef3e66d1eb25"
#define Planner_Static_ClassNameShort "%977ab8bd4da87ccda0915d622597ef3e66d1eb25"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x0;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x250;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x170;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2c8;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t _punches = 0x1b0;
		constexpr const static size_t viewModel = 0x208;

		// Functions
		constexpr const static size_t OnDeploy = 0x2e5a680;
	}

	// obf name: ::%2e81f6f69245c2da4685a0f568151a273abe1a69
#define PunchEntry_ClassName "HeldEntity/%2e81f6f69245c2da4685a0f568151a273abe1a69"
#define PunchEntry_ClassNameShort "%2e81f6f69245c2da4685a0f568151a273abe1a69"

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

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0x90;
		constexpr const static size_t model = 0xa8;
		constexpr const static size_t lower = 0xc0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x4f159d0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x6298920;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2d8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x3d14ba0;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x88;
		constexpr const static size_t HeightMap = 0x160;
		constexpr const static size_t SplatMap = 0x470;
		constexpr const static size_t TopologyMap = 0x4a8;
		constexpr const static size_t Texturing = 0x4d0;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0xf0fc0000;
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
		constexpr const static size_t shoreMapSize = 0x84;
		constexpr const static size_t terrainSize = 0x80;
		constexpr const static size_t shoreDistanceScale = 0x88;
		constexpr const static size_t shoreVectors = 0x50;
	}

	// obf name: ::%0de88a7fcd5d1311a2bea2a8d7f344fdcbf42016
#define World_Static_ClassName "%2ae59e4a83034cf18ff52c331e904852dda5d4ed/%0de88a7fcd5d1311a2bea2a8d7f344fdcbf42016"
#define World_Static_ClassNameShort "%0de88a7fcd5d1311a2bea2a8d7f344fdcbf42016"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x5c;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x3ea5fa0;
	}

	// obf name: ::%5c00447219e17b900dfe52bbfb639ff1ea1fec60
#define ItemIcon_Static_ClassName "ItemIcon/%5c00447219e17b900dfe52bbfb639ff1ea1fec60"
#define ItemIcon_Static_ClassNameShort "%5c00447219e17b900dfe52bbfb639ff1ea1fec60"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x30;
	}

	// obf name: ::%1672b39c38f3fba64539e6dc14ffe80cb75ea869
#define Effect_ClassName "%1672b39c38f3fba64539e6dc14ffe80cb75ea869"
#define Effect_ClassNameShort "%1672b39c38f3fba64539e6dc14ffe80cb75ea869"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x98;
		constexpr const static size_t worldPos = 0x60;
	}

	// obf name: ::%8d0d8c1089a6ce7cd685016db8071e9dea2f1af8
#define EffectNetwork_ClassName "%8d0d8c1089a6ce7cd685016db8071e9dea2f1af8"
#define EffectNetwork_ClassNameShort "%8d0d8c1089a6ce7cd685016db8071e9dea2f1af8"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%3e457ada5af79365dbac2c9bc0612ba889fe5da0
#define EffectNetwork_Static_ClassName "%8d0d8c1089a6ce7cd685016db8071e9dea2f1af8/%3e457ada5af79365dbac2c9bc0612ba889fe5da0"
#define EffectNetwork_Static_ClassNameShort "%3e457ada5af79365dbac2c9bc0612ba889fe5da0"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x38;

		// Functions
		constexpr const static size_t cctor = 0x443fcd0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2a8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x1f3be40;
		constexpr const static size_t HasUpgradePrivilege = 0x1f43510;
		constexpr const static size_t CanAffordUpgrade = 0x1f5a800;
	}

	// obf name: ::%25ae6b3758ed6789c81f7bb5aaf7792bac7f6904
#define GameObjectEx_ClassName "%25ae6b3758ed6789c81f7bb5aaf7792bac7f6904"
#define GameObjectEx_ClassNameShort "%25ae6b3758ed6789c81f7bb5aaf7792bac7f6904"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x3d6f190;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x3e05680;
	}

	// obf name: ::%4e845bdd4eab661e4ecf78b604e4702909081481
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%4e845bdd4eab661e4ecf78b604e4702909081481"
#define BaseScreenShake_Static_ClassNameShort "%4e845bdd4eab661e4ecf78b604e4702909081481"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x90;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x8;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%17bceab8ddc311cdea78ea594f405d08b026f501
#define StringPool_ClassName "%17bceab8ddc311cdea78ea594f405d08b026f501"
#define StringPool_ClassNameShort "%17bceab8ddc311cdea78ea594f405d08b026f501"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x100;

		// Functions
		constexpr const static size_t Get = 0x3c13970;
	}

	// obf name: ::%e6427144a8ada48b89702ca9fe3da7388955ca58
#define Network_Networkable_ClassName "%e6427144a8ada48b89702ca9fe3da7388955ca58"
#define Network_Networkable_ClassNameShort "%e6427144a8ada48b89702ca9fe3da7388955ca58"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x40;
	}

	// obf name: ::%109da0e0fb3e37ac01916825726a228d31214a5e
#define Network_Net_ClassName "%109da0e0fb3e37ac01916825726a228d31214a5e"
#define Network_Net_ClassNameShort "%109da0e0fb3e37ac01916825726a228d31214a5e"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x60;
	}

	// obf name: ::%917fa3a5f52d0a9b9b5757e043a41423a64c1aaf
#define Network_Client_ClassName "%917fa3a5f52d0a9b9b5757e043a41423a64c1aaf"
#define Network_Client_ClassNameShort "%917fa3a5f52d0a9b9b5757e043a41423a64c1aaf"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0x108;
		constexpr const static size_t ConnectedAddress = 0xd0;
		constexpr const static size_t ServerName = 0x100;
	}

	// obf name: ::%d3421d8e148c3cde07c67f950c119e54096bd56c
#define Network_BaseNetwork_ClassName "%d3421d8e148c3cde07c67f950c119e54096bd56c"
#define Network_BaseNetwork_ClassNameShort "%d3421d8e148c3cde07c67f950c119e54096bd56c"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x7c56940;
	}

	// obf name: ::%f5dc9ea7fa6a7a5678ff19c1a4d959495af82755
#define Network_SendInfo_ClassName "%f5dc9ea7fa6a7a5678ff19c1a4d959495af82755"
#define Network_SendInfo_ClassNameShort "%f5dc9ea7fa6a7a5678ff19c1a4d959495af82755"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%5666b7c359d1cf7ffb7eb98d84a5195b31538224
#define Network_Message_ClassName "%5666b7c359d1cf7ffb7eb98d84a5195b31538224"
#define Network_Message_ClassNameShort "%5666b7c359d1cf7ffb7eb98d84a5195b31538224"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%8c9f9863546d114211e6b17e5e35cd9ed8008040
#define Network_NetRead_ClassName "%8c9f9863546d114211e6b17e5e35cd9ed8008040"
#define Network_NetRead_ClassNameShort "%8c9f9863546d114211e6b17e5e35cd9ed8008040"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x58;
	}

	// obf name: ::%b0fd128e3b2edfb180530f2ab992a7e47d0a231a
#define Network_NetWrite_ClassName "%b0fd128e3b2edfb180530f2ab992a7e47d0a231a"
#define Network_NetWrite_ClassNameShort "%b0fd128e3b2edfb180530f2ab992a7e47d0a231a"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x30;

		// Functions
		constexpr const static size_t UInt8 = 0x7bed710;
		constexpr const static size_t UInt32 = 0x7bef180;
		constexpr const static size_t UInt64 = 0x7bf3200;
		constexpr const static size_t String = 0x7bf1e80;
		constexpr const static size_t Send = 0x7becb50;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x1dab2f0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x3773cc0;
	}

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x270;
		constexpr const static size_t State = 0x280;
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
		constexpr const static size_t Atmosphere = 0x50;
		constexpr const static size_t Day = 0x58;
		constexpr const static size_t Night = 0x60;
		constexpr const static size_t Stars = 0x78;
		constexpr const static size_t Clouds = 0x80;
		constexpr const static size_t Ambient = 0x98;

		// Functions
		constexpr const static size_t get_Instance = 0xc83d60;
	}

	// obf name: ::%d534a2cf92a07d455abc140fc8e581ea7d880563
#define TOD_Sky_Static_ClassName "TOD_Sky/%d534a2cf92a07d455abc140fc8e581ea7d880563"
#define TOD_Sky_Static_ClassNameShort "%d534a2cf92a07d455abc140fc8e581ea7d880563"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x18;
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
		constexpr const static size_t Get = 0x6b7e0d0;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%cd1ca8c215fca63cfa13397be60c47c2b9cfd29c/Phrase"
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

	// obf name: ::%12cdd548439d240486fc0a5eeb63605f1105641d
#define ListHashSet_ClassName "%12cdd548439d240486fc0a5eeb63605f1105641d<UIChat>"
#define ListHashSet_ClassNameShort "%12cdd548439d240486fc0a5eeb63605f1105641d"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x10;
	}

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x238;
		constexpr const static size_t weakspots = 0x3b8;
	}

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x364;
	}

	// obf name: ::%fb6f834d79dc5319e314ad0d4320d55508f7e302
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%fb6f834d79dc5319e314ad0d4320d55508f7e302"
#define CameraUpdateHook_Static_ClassNameShort "%fb6f834d79dc5319e314ad0d4320d55508f7e302"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x50;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x3314850;
	}

	// obf name: ::%ddd1f606378a662d7caaaf9f53aac34936056068
#define AimConeUtil_ClassName "%ddd1f606378a662d7caaaf9f53aac34936056068"
#define AimConeUtil_ClassNameShort "%ddd1f606378a662d7caaaf9f53aac34936056068"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x288ff70;
	}

	// obf name: ::%cea948dc8003738c66481a425632698480481131
#define Buttons_ConButton_ClassName "%9099cd91a0da599b87d299e7a6302766badf4b67/%cea948dc8003738c66481a425632698480481131"
#define Buttons_ConButton_ClassNameShort "%cea948dc8003738c66481a425632698480481131"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%a8574bb724fe02749ecc9ba9f643109298f26e0c
#define Buttons_Static_ClassName "%9099cd91a0da599b87d299e7a6302766badf4b67/%a8574bb724fe02749ecc9ba9f643109298f26e0c"
#define Buttons_Static_ClassNameShort "%a8574bb724fe02749ecc9ba9f643109298f26e0c"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xc50;
		constexpr const static size_t Attack = 0x678;
		constexpr const static size_t Attack2 = 0x50;
		constexpr const static size_t Forward = 0xaa0;
		constexpr const static size_t Backward = 0x238;
		constexpr const static size_t Right = 0x5d0;
		constexpr const static size_t Left = 0xbf8;
		constexpr const static size_t Sprint = 0x1f0;

		// Functions
		constexpr const static size_t Pets_setter = 0x3ca3c10;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x260;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x58;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x254;
		constexpr const static size_t yawClamp = 0x25c;
		constexpr const static size_t canWieldItems = 0x264;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x20;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3e0;
		constexpr const static size_t wasAiming = 0x3f0;
	}

	// obf name: ::%c9244539a99e386c6453b0e51b6179b1fb7df144
#define ConVar_Admin_Static_ClassName "%d6dcfe2a75df65b2bc8281eb5b2d85d2b78ca4b9/%c9244539a99e386c6453b0e51b6179b1fb7df144"
#define ConVar_Admin_Static_ClassNameShort "%c9244539a99e386c6453b0e51b6179b1fb7df144"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0xf8;

		// Functions
		constexpr const static size_t admintime_getter = 0x3cb4060;
		constexpr const static size_t admintime_setter = 0x3ca3660;
	}

	// obf name: ::%8453fad265a4a408e672535733e39a0934932342
#define ConVar_Player_Static_ClassName "%6c97d7a9e59f59727430de8d619c8a5b972a380d/%8453fad265a4a408e672535733e39a0934932342"
#define ConVar_Player_Static_ClassNameShort "%8453fad265a4a408e672535733e39a0934932342"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x94;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x3ccc560;
		constexpr const static size_t clientTickRate_setter = 0x3cba190;
	}

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x200;
		constexpr const static size_t hasAuth = 0x201;
		constexpr const static size_t hasGuestAuth = 0x202;
	}

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x318;
		constexpr const static size_t lastYaw = 0x380;
		constexpr const static size_t muzzlePos = 0x3a0;
		constexpr const static size_t gun_yaw = 0x3b8;
		constexpr const static size_t gun_pitch = 0x3c0;
		constexpr const static size_t sightRange = 0x3c8;

		// Functions
		constexpr const static size_t IsAuthed = 0x3ba8940;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x5fd9900;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x6014330;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x5e6ae60;
		constexpr const static size_t Load_vtableoff = 0x858;
	}

	// obf name: ::%64648d4cba3bcfc3a7e1bf1a79eab336db314bc6
#define ItemManager_Static_ClassName "%c0e8a20fa91d9634c602b2c2f94456357e388135/%64648d4cba3bcfc3a7e1bf1a79eab336db314bc6"
#define ItemManager_Static_ClassNameShort "%64648d4cba3bcfc3a7e1bf1a79eab336db314bc6"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x10;
		constexpr const static size_t itemDictionary = 0x140;
		constexpr const static size_t itemDictionaryByName = 0x110;
	}

	// obf name: ::%b3ed8eff910e38ff5253159a020dfefd4026721e
#define ConVar_Server_Static_ClassName "%5de79eba5c5a26d7ebe0774e607bb2a78d69b532/%b3ed8eff910e38ff5253159a020dfefd4026721e"
#define ConVar_Server_Static_ClassNameShort "%b3ed8eff910e38ff5253159a020dfefd4026721e"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x6642050;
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

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x10b8170;
	}

	// obf name: ::%03bbf8dc2f1a80167ee410d01d4715b1e254380e
#define GamePhysics_ClassName "%03bbf8dc2f1a80167ee410d01d4715b1e254380e"
#define GamePhysics_ClassNameShort "%03bbf8dc2f1a80167ee410d01d4715b1e254380e"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x5f75df0;
		constexpr const static size_t LineOfSightInternal = 0x5f78c30;
		constexpr const static size_t Verify = 0x5f61db0;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x2bdfd20;
		constexpr const static size_t Line = 0x2bd1ef0;
	}

	// obf name: ::%04ca23eed6d89588f41476d9894ea1403bf64d99
#define RaycastHitEx_ClassName "%04ca23eed6d89588f41476d9894ea1403bf64d99"
#define RaycastHitEx_ClassNameShort "%04ca23eed6d89588f41476d9894ea1403bf64d99"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x46226e0;
	}

	// obf name: ::%8ddbaa109864ed45f1b2193fe0e2373e19a6d13c
#define OnParentDestroyingEx_ClassName "%8ddbaa109864ed45f1b2193fe0e2373e19a6d13c"
#define OnParentDestroyingEx_ClassNameShort "%8ddbaa109864ed45f1b2193fe0e2373e19a6d13c"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x3a71810;
	}

	// obf name: ::%783abee0402fbc4c9c1fd8e17861e86604c594f1
#define ConsoleNetwork_ClassName "%783abee0402fbc4c9c1fd8e17861e86604c594f1"
#define ConsoleNetwork_ClassNameShort "%783abee0402fbc4c9c1fd8e17861e86604c594f1"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0xeb0400;
	}

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2c0;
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
		constexpr const static size_t inventorySlots = 0x278;
	}

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2b0;
	}

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x19c;
	}

	// obf name: ::%4ff762cc804c52e2e40931fa2f9480ccfed82105
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%4ff762cc804c52e2e40931fa2f9480ccfed82105"
#define SmokeGrenade_Static_ClassNameShort "%4ff762cc804c52e2e40931fa2f9480ccfed82105"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x20;
	}

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x238;
	}

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2d8;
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
		constexpr const static size_t maxSpeed = 0x488;
	}

	// obf name: ::%b2569a575a31bd6f006598c669f26d53f77a1c58
#define ConVar_Client_Static_ClassName "%1b361b187299d5e5fbdb56ee17ff5680079da639/%b2569a575a31bd6f006598c669f26d53f77a1c58"
#define ConVar_Client_Static_ClassNameShort "%b2569a575a31bd6f006598c669f26d53f77a1c58"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x5b0;
		constexpr const static size_t camspeed = 0x85c;
	}

	// obf name: ::%5f6eaf84da0b5ff31911ef05bd7dc4577bcaecdd
#define ProtoBuf_ProjectileShoot_ClassName "%5f6eaf84da0b5ff31911ef05bd7dc4577bcaecdd"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%5f6eaf84da0b5ff31911ef05bd7dc4577bcaecdd"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x10;
	}

	// obf name: ::%ddd1a33fe62bf377b79947a961a18e8217abf654
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%5f6eaf84da0b5ff31911ef05bd7dc4577bcaecdd/%ddd1a33fe62bf377b79947a961a18e8217abf654"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%ddd1a33fe62bf377b79947a961a18e8217abf654"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x34;
		constexpr const static size_t startPos = 0x24;
		constexpr const static size_t startVel = 0x10;
		constexpr const static size_t seed = 0x20;
	}

	// obf name: ::%9f2ee5427618b362e222fb0f5946c061c94d60c5
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%9f2ee5427618b362e222fb0f5946c061c94d60c5"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%9f2ee5427618b362e222fb0f5946c061c94d60c5"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x34;
		constexpr const static size_t projectileID = 0x2c;
		constexpr const static size_t curPosition = 0x20;
		constexpr const static size_t curVelocity = 0x10;
		constexpr const static size_t travelTime = 0x30;

		// Functions
		constexpr const static size_t Dispose = 0xabdc8b0;
	}

	// obf name: ::%a8dd7370dc43038438ab137c4d27214740aaa883
#define ProtoBuf_PlayerProjectileAttack_ClassName "%a8dd7370dc43038438ab137c4d27214740aaa883"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%a8dd7370dc43038438ab137c4d27214740aaa883"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x20;
		constexpr const static size_t hitVelocity = 0x28;
		constexpr const static size_t hitDistance = 0x1c;
		constexpr const static size_t travelTime = 0x14;
	}

	// obf name: ::%f8cc98de90161244fc5af9b26672d021f7c484e1
#define ProtoBuf_PlayerAttack_ClassName "%f8cc98de90161244fc5af9b26672d021f7c484e1"
#define ProtoBuf_PlayerAttack_ClassNameShort "%f8cc98de90161244fc5af9b26672d021f7c484e1"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x14;
	}

	// obf name: ::%c4a48af13bd4458604e1e0bbd104999fdcc540dc
#define ProtoBuf_Attack_ClassName "%c4a48af13bd4458604e1e0bbd104999fdcc540dc"
#define ProtoBuf_Attack_ClassNameShort "%c4a48af13bd4458604e1e0bbd104999fdcc540dc"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x54;
		constexpr const static size_t pointEnd = 0x7c;
		constexpr const static size_t hitID = 0x48;
		constexpr const static size_t hitBone = 0x78;
		constexpr const static size_t hitNormalLocal = 0x10;
		constexpr const static size_t hitPositionLocal = 0x1c;
		constexpr const static size_t hitNormalWorld = 0x60;
		constexpr const static size_t hitPositionWorld = 0x28;
		constexpr const static size_t hitPartID = 0x50;
		constexpr const static size_t hitMaterialID = 0x88;
		constexpr const static size_t srcParentID = 0x38;
		constexpr const static size_t dstParentID = 0x70;
	}
}