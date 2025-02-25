#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67bc6804;
		constexpr const static size_t gc_handles = 0xe7c3ac0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xe43f9d0;
	}

	namespace Object {

		// Offsets
		constexpr const static size_t m_CachedPtr = 0x10;

		// Functions
		constexpr const static size_t Destroy = 0x1046d0;
		constexpr const static size_t DestroyImmediate = 0x104860;
		constexpr const static size_t DontDestroyOnLoad = 0x104fe0;
		constexpr const static size_t FindObjectFromInstanceID = 0x106e40;
		constexpr const static size_t GetName = 0x106780;
		constexpr const static size_t get_hideFlags = 0x105120;
		constexpr const static size_t set_hideFlags = 0x105250;
	}

	namespace GameObject {

		// Functions
		constexpr const static size_t SetActive = 0xfcb20;
		constexpr const static size_t Internal_AddComponentWithType = 0xfbf30;
		constexpr const static size_t GetComponent = 0xf99a0;
		constexpr const static size_t GetComponentCount = 0x6a690;
		constexpr const static size_t GetComponentInChildren = 0xfaaf0;
		constexpr const static size_t GetComponentInParent = 0xfae70;
		constexpr const static size_t GetComponentsInternal = 0xfb200;
		constexpr const static size_t Internal_CreateGameObject = 0xff580;
		constexpr const static size_t get_layer = 0x773a0;
		constexpr const static size_t get_tag = 0xfd0d0;
		constexpr const static size_t get_transform = 0xfc540;
	}

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7e40;
		constexpr const static size_t get_transform = 0xf7aa0;
	}

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa2040;
	}

	namespace Transform {

		// Functions
		constexpr const static size_t GetChild = 0x1158f0;
		constexpr const static size_t GetParent = 0x112150;
		constexpr const static size_t GetRoot = 0x114260;
		constexpr const static size_t InverseTransformDirection_Injected = 0x113440;
		constexpr const static size_t InverseTransformPoint_Injected = 0x113fa0;
		constexpr const static size_t InverseTransformVector_Injected = 0x1139c0;
		constexpr const static size_t SetLocalPositionAndRotation_Injected = 0x112940;
		constexpr const static size_t SetPositionAndRotation_Injected = 0x112800;
		constexpr const static size_t TransformDirection_Injected = 0x113180;
		constexpr const static size_t TransformPoint_Injected = 0x113ce0;
		constexpr const static size_t TransformVector_Injected = 0x113700;
		constexpr const static size_t get_childCount = 0x77650;
		constexpr const static size_t get_eulerAngles = 0x77650;
		constexpr const static size_t get_localPosition_Injected = 0x111460;
		constexpr const static size_t get_localRotation_Injected = 0x111c10;
		constexpr const static size_t get_localScale_Injected = 0x111ed0;
		constexpr const static size_t get_lossyScale_Injected = 0x115170;
		constexpr const static size_t get_position_Injected = 0x1111e0;
		constexpr const static size_t get_rotation_Injected = 0x111960;
		constexpr const static size_t set_localPosition_Injected = 0x1115a0;
		constexpr const static size_t set_localRotation_Injected = 0x111d90;
		constexpr const static size_t set_localScale_Injected = 0x112010;
		constexpr const static size_t set_position_Injected = 0x111320;
		constexpr const static size_t set_rotation_Injected = 0x111ad0;
	}

	namespace Time {

		// Functions
		constexpr const static size_t get_deltaTime = 0x10fbd0;
		constexpr const static size_t get_fixedDeltaTime = 0x10fc90;
		constexpr const static size_t get_fixedTime = 0x10fbe0;
		constexpr const static size_t get_frameCount = 0x10ff70;
		constexpr const static size_t get_realtimeSinceStartup = 0x10ff90;
		constexpr const static size_t get_smoothDeltaTime = 0x10fd70;
		constexpr const static size_t get_time = 0x10fb60;
	}

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf420;
		constexpr const static size_t CreateWithShader = 0xaf2b0;
		constexpr const static size_t SetBufferImpl = 0xb76f0;
	}

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0xc056130;
		constexpr const static size_t SetFloatImpl = 0x9c130;
		constexpr const static size_t SetTextureImpl = 0x9c420;
	}

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa900;
	}

	namespace Mesh {

		// Functions
		constexpr const static size_t Internal_Create = 0xcbcc0;
		constexpr const static size_t MarkDynamicImpl = 0xd6f20;
		constexpr const static size_t ClearImpl = 0xd69f0;
		constexpr const static size_t set_subMeshCount = 0xd5b60;
		constexpr const static size_t SetVertexBufferParamsFromPtr = 0xcc730;
		constexpr const static size_t SetIndexBufferParams = 0xcc1b0;
		constexpr const static size_t InternalSetVertexBufferData = 0xcca30;
		constexpr const static size_t InternalSetIndexBufferData = 0xcc420;
		constexpr const static size_t SetAllSubMeshesAtOnceFromNativeArray = 0xd6600;
		constexpr const static size_t UploadMeshDataImpl = 0xd71d0;
	}

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda840;
		constexpr const static size_t GetNativeTexturePtr = 0xdad60;
	}

	namespace Texture2D {
		constexpr const static size_t ctor = 0xc06e040;
		constexpr const static size_t Internal_CreateImpl = 0xdc460;
		constexpr const static size_t GetRawImageDataSize = 0xde440;
		constexpr const static size_t GetWritableImageData = 0xde2f0;
		constexpr const static size_t ApplyImpl = 0xdc840;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc0aeca0;
		constexpr const static size_t Clear = 0x12f730;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132200;
		constexpr const static size_t SetViewport_Injected = 0x1311d0;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x1370a0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131340;
		constexpr const static size_t DisableScissorRect = 0x1314b0;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x1304b0;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f7c0;
	}

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc0912a0;
		constexpr const static size_t get_count = 0x7c950;
		constexpr const static size_t Release = 0xc0914f0;
		constexpr const static size_t InternalSetNativeData = 0xbbb90;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc05ea70;
		constexpr const static size_t get_count = 0x7c950;
		constexpr const static size_t Dispose = 0xc05e7a0;
		constexpr const static size_t InternalSetNativeData = 0xbbb90;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xc0c3290;
		constexpr const static size_t get_type = 0x23a450;
		constexpr const static size_t PopEvent = 0x23b190;
		constexpr const static size_t Internal_Use = 0x23ad90;
	}

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89dd0;
	}

	namespace Matrix4x4 {

		// Functions
		constexpr const static size_t Ortho_Injected = 0xef4e0;
	}

	namespace AssetBundle {

		// Functions
		constexpr const static size_t LoadFromFile_Internal = 0x1ca7f0;
		constexpr const static size_t LoadAsset_Internal = 0x1cc1a0;
	}

	namespace Screen {

		// Functions
		constexpr const static size_t get_width = 0x818d0;
		constexpr const static size_t get_height = 0x818e0;
	}

	namespace Input {

		// Functions
		constexpr const static size_t get_mousePosition_Injected = 0x221ac0;
		constexpr const static size_t get_mouseScrollDelta_Injected = 0x221bc0;
		constexpr const static size_t GetMouseButtonDown = 0x220d60;
		constexpr const static size_t GetMouseButtonUp = 0x220e30;
		constexpr const static size_t GetMouseButton = 0x220c60;
		constexpr const static size_t GetKeyDownInt = 0x220b90;
		constexpr const static size_t GetKeyUpInt = 0x220ac0;
		constexpr const static size_t GetKeyInt = 0x2209b0;
	}

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x48;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x50;
	}

	// obf name: ::%ab07d93686dc6ef345a9dd04821f9261a092980e
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%ab07d93686dc6ef345a9dd04821f9261a092980e"
#define BaseNetworkable_Static_ClassNameShort "%ab07d93686dc6ef345a9dd04821f9261a092980e"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x10;
	}

	// obf name: ::%5b5d345de768e11719e971ccec3410aae5565c42
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%5b5d345de768e11719e971ccec3410aae5565c42"
#define BaseNetworkable_EntityRealm_ClassNameShort "%5b5d345de768e11719e971ccec3410aae5565c42"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x4b1a7d0;
	}

	// obf name: ::%97296eae1c9fb26df930f90842982fbb6b5356d4
#define System_ListDictionary_ClassName "%97296eae1c9fb26df930f90842982fbb6b5356d4<%b7e8af059be9240e016b8fdfa1163da71ade207a,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%97296eae1c9fb26df930f90842982fbb6b5356d4"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x862c640;
		constexpr const static size_t TryGetValue_methodinfo = 0xe489500;
	}

	// obf name: ::%ba4fb500ddbb39d74301fdb107290094b413da23
#define System_BufferList_ClassName "%ba4fb500ddbb39d74301fdb107290094b413da23<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%ba4fb500ddbb39d74301fdb107290094b413da23"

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
		constexpr const static size_t triggers = 0x148;
		constexpr const static size_t positionLerp = 0x138;

		// Functions
		constexpr const static size_t ServerRPC = 0x37f3040;
		constexpr const static size_t FindBone = 0x37b5a30;
		constexpr const static size_t GetWorldVelocity = 0x37fcc90;
		constexpr const static size_t GetParentVelocity = 0x37f4090;
	}

	// obf name: ::%9d9e161fc42850ab90f067e57cb21ce9cacea46f
#define PositionLerp_ClassName "%9d9e161fc42850ab90f067e57cb21ce9cacea46f"
#define PositionLerp_ClassNameShort "%9d9e161fc42850ab90f067e57cb21ce9cacea46f"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x28;
	}

	// obf name: ::%5509101d3ee2369184eb68272bf657087949db0d
#define Interpolator_ClassName "%5509101d3ee2369184eb68272bf657087949db0d<%583ede3ec09e64bf3798a6698b64f04c32356aaf>"
#define Interpolator_ClassNameShort "%5509101d3ee2369184eb68272bf657087949db0d"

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
		constexpr const static size_t deployDelay = 0x220;
		constexpr const static size_t repeatDelay = 0x224;
		constexpr const static size_t animationDelay = 0x228;
		constexpr const static size_t noHeadshots = 0x276;
		constexpr const static size_t nextAttackTime = 0x278;
		constexpr const static size_t timeSinceDeploy = 0x290;

		// Functions
		constexpr const static size_t StartAttackCooldown = 0x4651110;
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
		constexpr const static size_t LaunchProjectile = 0x59a0140;
		constexpr const static size_t LaunchProjectileClientSide = 0x59b6900;
		constexpr const static size_t ScaleRepeatDelay = 0x59bcb80;
		constexpr const static size_t GetAimCone = 0x59adb30;
		constexpr const static size_t GetAimCone_vtableoff = 0x3b08;
		constexpr const static size_t UpdateAmmoDisplay = 0x59b7d90;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3b98;
	}

	// obf name: ::%45acea9edbdad3a689a64d158537e713061d7b94
#define BaseProjectile_Static_ClassName "BaseProjectile/%45acea9edbdad3a689a64d158537e713061d7b94"
#define BaseProjectile_Static_ClassNameShort "%45acea9edbdad3a689a64d158537e713061d7b94"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x59cb030;
	}

	// obf name: ::%0508449164e2f73b54dc3f5967d3b7dc08437338
#define HitTest_ClassName "%0508449164e2f73b54dc3f5967d3b7dc08437338"
#define HitTest_ClassNameShort "%0508449164e2f73b54dc3f5967d3b7dc08437338"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x98;
		constexpr const static size_t AttackRay = 0x18;
		constexpr const static size_t RayHit = 0x60;
		constexpr const static size_t damageProperties = 0x58;
		constexpr const static size_t gameObject = 0xe0;
		constexpr const static size_t collider = 0xb0;
		constexpr const static size_t ignoredTypes = 0x90;
		constexpr const static size_t HitTransform = 0xd0;
		constexpr const static size_t HitPart = 0x4c;
		constexpr const static size_t HitMaterial = 0xa0;
		constexpr const static size_t DidHit = 0x30;
		constexpr const static size_t MaxDistance = 0xb8;
		constexpr const static size_t HitNormal = 0x40;
		constexpr const static size_t HitPoint = 0xc0;
		constexpr const static size_t ignoreEntity = 0x10;
		constexpr const static size_t HitEntity = 0x38;
	}

	// obf name: ::%a0136487be04ba1de2593b2ba4750e693cc69e29
#define GameTrace_ClassName "%a0136487be04ba1de2593b2ba4750e693cc69e29"
#define GameTrace_ClassNameShort "%a0136487be04ba1de2593b2ba4750e693cc69e29"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x44c4930;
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
		constexpr const static size_t ProcessAttack = 0x44e1910;
		constexpr const static size_t DoThrow = 0x44e6af0;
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
		constexpr const static size_t GetStringBonusScale = 0x11652a0;
	}

	// obf name: ::%f02987ba2419f2395de5918237230c6b60b119dc
#define ItemContainer_ClassName "%f02987ba2419f2395de5918237230c6b60b119dc"
#define ItemContainer_ClassNameShort "%f02987ba2419f2395de5918237230c6b60b119dc"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x40;
		constexpr const static size_t itemList = 0x58;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x4268e70;
		constexpr const static size_t GetSlot = 0x42537d0;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x28;
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x3e2b190;
		constexpr const static size_t FindItemsByItemID = 0x3e37600;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x6155720;
		constexpr const static size_t get_rotation = 0x6133310;
		constexpr const static size_t set_rotation = 0x613f660;
		constexpr const static size_t HeadForward = 0x61393c0;
	}

	// obf name: ::%788d9552f45061f3d0c99a3d95379086367a53c7
#define PlayerEyes_Static_ClassName "PlayerEyes/%788d9552f45061f3d0c99a3d95379086367a53c7"
#define PlayerEyes_Static_ClassNameShort "%788d9552f45061f3d0c99a3d95379086367a53c7"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x9c;
	}

	// obf name: ::%fac40697e95511f0fc4cd5b90c34f013f73abce3
#define PlayerBelt_ClassName "%fac40697e95511f0fc4cd5b90c34f013f73abce3"
#define PlayerBelt_ClassNameShort "%fac40697e95511f0fc4cd5b90c34f013f73abce3"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x340a2c0;
		constexpr const static size_t GetActiveItem = 0x340d540;
	}

	// obf name: ::%8fe7f4d48fab6bc32c3c4eb622fae80b85014303
#define LocalPlayer_ClassName "%8fe7f4d48fab6bc32c3c4eb622fae80b85014303"
#define LocalPlayer_ClassNameShort "%8fe7f4d48fab6bc32c3c4eb622fae80b85014303"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x3154af0;
		constexpr const static size_t MoveItem = 0x31458f0;
		constexpr const static size_t get_Entity = 0x3162c60;
	}

	// obf name: ::%98711a2cdff1343e3044df1245becda31081a014
#define LocalPlayer_Static_ClassName "%8fe7f4d48fab6bc32c3c4eb622fae80b85014303/%98711a2cdff1343e3044df1245becda31081a014"
#define LocalPlayer_Static_ClassNameShort "%98711a2cdff1343e3044df1245becda31081a014"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x60;
	}

	// obf name: ::%3c20615931b8c81cd76df1c0edde99c01fab2866
#define BasePlayer_Static_ClassName "BasePlayer/%3c20615931b8c81cd76df1c0edde99c01fab2866"
#define BasePlayer_Static_ClassNameShort "%3c20615931b8c81cd76df1c0edde99c01fab2866"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xec0;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x3b0;
		constexpr const static size_t input = 0x280;
		constexpr const static size_t movement = 0x290;
		constexpr const static size_t currentTeam = 0x400;
		constexpr const static size_t clActiveItem = 0x430;
		constexpr const static size_t modelState = 0x588;
		constexpr const static size_t playerFlags = 0x530;
		constexpr const static size_t eyes = 0x4b8;
		constexpr const static size_t playerRigidbody = 0x500;
		constexpr const static size_t userID = 0x578;
		constexpr const static size_t UserIDString = 0x260;
		constexpr const static size_t inventory = 0x4d0;
		constexpr const static size_t _displayName = 0x5f8;
		constexpr const static size_t _lookingAt = 0x568;
		constexpr const static size_t lastSentTickTime = 0x4ec;
		constexpr const static size_t lastSentTick = 0x310;
		constexpr const static size_t mounted = 0x470;
		constexpr const static size_t Belt = 0x278;
		constexpr const static size_t _lookingAtEntity = 0x3c8;
		constexpr const static size_t currentGesture = 0x2c0;
		constexpr const static size_t weaponMoveSpeedScale = 0x608;
		constexpr const static size_t clothingBlocksAiming = 0x60c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x610;
		constexpr const static size_t clothingWaterSpeedBonus = 0x614;
		constexpr const static size_t equippingBlocked = 0x61c;

		// Functions
		constexpr const static size_t Menu_AssistPlayer = 0x515a590;
		constexpr const static size_t OnViewModeChanged = 0x508dbf0;
		constexpr const static size_t ChatMessage = 0x5129ee0;
		constexpr const static size_t IsOnGround = 0x50881a0;
		constexpr const static size_t GetHeldItemID = 0x50faef0;
		constexpr const static size_t GetSpeed = 0x50fa490;
		constexpr const static size_t CanBuild = 0x51bb0e0;
		constexpr const static size_t GetMounted = 0x52025b0;
		constexpr const static size_t GetHeldEntity = 0x5158cb0;
		constexpr const static size_t get_inventory = 0x51cd5c0;
		constexpr const static size_t get_eyes = 0x51e7500;
		constexpr const static size_t SendClientTick = 0x51d72b0;
		constexpr const static size_t ClientInput = 0x51894e0;
		constexpr const static size_t ClientInput_vtableoff = 0x37e8;
		constexpr const static size_t MaxHealth = 0x51292c0;
		constexpr const static size_t MaxHealth_vtableoff = 0x29c8;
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
		constexpr const static size_t ClientInput = 0x27b1180;
		constexpr const static size_t ClientInput_vtableoff = 0x228;
		constexpr const static size_t DoFixedUpdate = 0x27c4240;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x448;
		constexpr const static size_t FrameUpdate = 0x27c7ee0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x2b8;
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

	// obf name: ::%ffee6c6446880ec4e3b39bf2eb72a8b21771c81b
#define ConsoleSystem_ClassName "%ffee6c6446880ec4e3b39bf2eb72a8b21771c81b"
#define ConsoleSystem_ClassNameShort "%ffee6c6446880ec4e3b39bf2eb72a8b21771c81b"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x79c0e30;
	}

	// obf name: ::%7681da214a1732b922398de71bbffa01d93a6a40
#define ConsoleSystem_Option_ClassName "%ffee6c6446880ec4e3b39bf2eb72a8b21771c81b/%7681da214a1732b922398de71bbffa01d93a6a40"
#define ConsoleSystem_Option_ClassNameShort "%7681da214a1732b922398de71bbffa01d93a6a40"

	namespace ConsoleSystem_Option {

		// Offsets
	}

	// obf name: ::%dfa0f1fbbeac24f1068ea35709fb6afe6c50d055
#define ConsoleSystem_Command_ClassName "%ffee6c6446880ec4e3b39bf2eb72a8b21771c81b/%dfa0f1fbbeac24f1068ea35709fb6afe6c50d055"
#define ConsoleSystem_Command_ClassNameShort "%dfa0f1fbbeac24f1068ea35709fb6afe6c50d055"

	namespace ConsoleSystem_Command {

		// Offsets
		constexpr const static size_t AllowRunFromServer = 0x0;
	}

	// obf name: ::%d38c5d66b34d2acb0fbbefc2158c22e84d716362
#define ConsoleSystem_Index_Static_ClassName "%ffee6c6446880ec4e3b39bf2eb72a8b21771c81b/%6c004876d4ee534b77af3d02e9ecb0ae79bc5b5c.%d38c5d66b34d2acb0fbbefc2158c22e84d716362"
#define ConsoleSystem_Index_Static_ClassNameShort "%d38c5d66b34d2acb0fbbefc2158c22e84d716362"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x8;
	}

	// obf name: ::%c679c46482963b1c1bd77692291eae8b5190b327
#define ConsoleSystem_Arg_ClassName "%ffee6c6446880ec4e3b39bf2eb72a8b21771c81b/%c679c46482963b1c1bd77692291eae8b5190b327"
#define ConsoleSystem_Arg_ClassNameShort "%c679c46482963b1c1bd77692291eae8b5190b327"

// obf name: ::%9e413c7f172c6180234711e4c019f26e27719de5
#define Facepunch_Network_SteamNetworking_ClassName "%9e413c7f172c6180234711e4c019f26e27719de5"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%9e413c7f172c6180234711e4c019f26e27719de5"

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
		constexpr const static size_t mainCamera = 0x60;
		constexpr const static size_t mainCameraTransform = 0xd8;

		// Functions
		constexpr const static size_t Update = 0x11e2040;
		constexpr const static size_t Trace = 0x11eac00;
	}

	// obf name: ::%1e44d5fdb667ce2b67bba2fd927c28ee62928c3d
#define PlayerTick_ClassName "%1e44d5fdb667ce2b67bba2fd927c28ee62928c3d"
#define PlayerTick_ClassNameShort "%1e44d5fdb667ce2b67bba2fd927c28ee62928c3d"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x38;
		constexpr const static size_t modelState = 0x40;
		constexpr const static size_t activeItem = 0x10;
		constexpr const static size_t parentID = 0x48;
		constexpr const static size_t position = 0x2c;
		constexpr const static size_t eyePos = 0x1c;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0xa003470;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x3d8;
	}

	// obf name: ::%62fa8991833c034033a9531258b0b364c9de2739
#define InputMessage_ClassName "%62fa8991833c034033a9531258b0b364c9de2739"
#define InputMessage_ClassNameShort "%62fa8991833c034033a9531258b0b364c9de2739"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x30;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x20;
	}

	// obf name: ::%559fa9d6ea76c0630280c8148ea9541f3bd8a12a
#define InputState_ClassName "%559fa9d6ea76c0630280c8148ea9541f3bd8a12a"
#define InputState_ClassNameShort "%559fa9d6ea76c0630280c8148ea9541f3bd8a12a"

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x18;
		constexpr const static size_t previous = 0x20;
	}

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%fc13dce46e11c1c303e8a6174fd9413848b6e98a
#define ModelState_ClassName "%fc13dce46e11c1c303e8a6174fd9413848b6e98a"
#define ModelState_ClassNameShort "%fc13dce46e11c1c303e8a6174fd9413848b6e98a"

	namespace ModelState {

		// Offsets
		constexpr const static size_t waterLevel = 0x2c;
		constexpr const static size_t flags = 0x10;
		constexpr const static size_t lookDir = 0x58;
	}

	// obf name: ::%39ea93cce3c726a5408080486113e8d0802943c5
#define Item_ClassName "%39ea93cce3c726a5408080486113e8d0802943c5"
#define Item_ClassNameShort "%39ea93cce3c726a5408080486113e8d0802943c5"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x88;
		constexpr const static size_t uid = 0xa0;
		constexpr const static size_t _condition = 0x40;
		constexpr const static size_t _maxCondition = 0x98;
		constexpr const static size_t position = 0x54;
		constexpr const static size_t amount = 0x90;
		constexpr const static size_t contents = 0x48;
		constexpr const static size_t parent = 0xa8;
		constexpr const static size_t worldEnt = 0x20;
		constexpr const static size_t heldEntity = 0xb8;

		// Functions
		constexpr const static size_t get_iconSprite = 0x1eb28a0;
	}

	// obf name: ::%675a6d840a140d8605a7c578ab6ca0da45d29908
#define WaterLevel_ClassName "%675a6d840a140d8605a7c578ab6ca0da45d29908"
#define WaterLevel_ClassNameShort "%675a6d840a140d8605a7c578ab6ca0da45d29908"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0xdce490;
		constexpr const static size_t GetWaterLevel = 0xdc54f0;
	}

	// obf name: ::%a18a14f34e395c512f37fcf40d78d44238a95517
#define ConVar_Graphics_Static_ClassName "%8ebacb9fdef4ba581494f056ffcbfa258be55e36/%a18a14f34e395c512f37fcf40d78d44238a95517"
#define ConVar_Graphics_Static_ClassNameShort "%a18a14f34e395c512f37fcf40d78d44238a95517"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x1c0;

		// Functions
		constexpr const static size_t _fov_getter = 0x20f68a0;
		constexpr const static size_t _fov_setter = 0x21009b0;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x240;
		constexpr const static size_t currentBobber = 0x248;
		constexpr const static size_t MaxCastDistance = 0x264;
		constexpr const static size_t BobberPreview = 0x270;
		constexpr const static size_t clientStrainAmountNormalised = 0x2b0;
		constexpr const static size_t strainGainMod = 0x2c0;
		constexpr const static size_t aimAnimationReady = 0x2c8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x25461c0;
		constexpr const static size_t EvaluateFishingPosition = 0x2544df0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x248;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2b01560;
	}

	// obf name: ::%e5b85776a99a34c6a62665186b53bc642058bba9
#define GameManager_ClassName "%e5b85776a99a34c6a62665186b53bc642058bba9"
#define GameManager_ClassNameShort "%e5b85776a99a34c6a62665186b53bc642058bba9"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x4f2a250;
	}

	// obf name: ::%7c4fd591d0e20742f13ac57a832ca20c09f7c083
#define GameManager_Static_ClassName "%e5b85776a99a34c6a62665186b53bc642058bba9/%7c4fd591d0e20742f13ac57a832ca20c09f7c083"
#define GameManager_Static_ClassNameShort "%7c4fd591d0e20742f13ac57a832ca20c09f7c083"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x10;
	}

	// obf name: ::%65d67bc4526f722d1293fc17384f20cd1186b54c
#define PrefabPoolCollection_ClassName "%65d67bc4526f722d1293fc17384f20cd1186b54c"
#define PrefabPoolCollection_ClassNameShort "%65d67bc4526f722d1293fc17384f20cd1186b54c"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%efb554dac1c8838094231eb5260dc30c85cbcc73
#define PrefabPool_ClassName "%efb554dac1c8838094231eb5260dc30c85cbcc73"
#define PrefabPool_ClassNameShort "%efb554dac1c8838094231eb5260dc30c85cbcc73"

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
		constexpr const static size_t CalculateEffectScale = 0x57001d0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x398;
		constexpr const static size_t SetEffectScale = 0x56e01d0;
		constexpr const static size_t UpdateVelocity = 0x56e9870;
		constexpr const static size_t Retire = 0x56f5d60;
		constexpr const static size_t DoHit = 0x56e2d80;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%dd56ad814a300dd1b39753550a88589fff3c138d
#define CraftingQueue_Static_ClassName "CraftingQueue/%dd56ad814a300dd1b39753550a88589fff3c138d"
#define CraftingQueue_Static_ClassNameShort "%dd56ad814a300dd1b39753550a88589fff3c138d"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x31;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%0eeb53be6ba05d2c8f0bd87cf935cf676f783367
#define Planner_Static_ClassName "Planner/%0eeb53be6ba05d2c8f0bd87cf935cf676f783367"
#define Planner_Static_ClassNameShort "%0eeb53be6ba05d2c8f0bd87cf935cf676f783367"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x128;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x268;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x150;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2b0;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t _punches = 0x1b0;
		constexpr const static size_t viewModel = 0x208;

		// Functions
		constexpr const static size_t OnDeploy = 0x18ca020;
	}

	// obf name: ::%f0d6406c851e3d141bc5900756442a6bd6919ee8
#define PunchEntry_ClassName "HeldEntity/%f0d6406c851e3d141bc5900756442a6bd6919ee8"
#define PunchEntry_ClassNameShort "%f0d6406c851e3d141bc5900756442a6bd6919ee8"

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
		constexpr const static size_t ironSights = 0xb8;
		constexpr const static size_t model = 0xa8;
		constexpr const static size_t lower = 0x78;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x431e1c0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x4034460;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2d8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x53f4f00;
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
		constexpr const static size_t Collision = 0x4b0;
		constexpr const static size_t HeightMap = 0x128;
		constexpr const static size_t SplatMap = 0x4c0;
		constexpr const static size_t TopologyMap = 0x4a0;
		constexpr const static size_t Texturing = 0x6a8;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x33445E0;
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

	// obf name: ::%6705dc86246eef7d74ebf0259333d476230c51a6
#define World_Static_ClassName "%99ec62da6f47e59fc3e0a142a49d76272cd62fbf/%6705dc86246eef7d74ebf0259333d476230c51a6"
#define World_Static_ClassNameShort "%6705dc86246eef7d74ebf0259333d476230c51a6"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x1c0;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x695caa0;
	}

	// obf name: ::%d3bbe85e5292dc8f33af0e2b827f6212138a7735
#define ItemIcon_Static_ClassName "ItemIcon/%d3bbe85e5292dc8f33af0e2b827f6212138a7735"
#define ItemIcon_Static_ClassNameShort "%d3bbe85e5292dc8f33af0e2b827f6212138a7735"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x10;
	}

	// obf name: ::%51aeeac1c10b1171c9efaeecc56f342622c7c7f9
#define Effect_ClassName "%51aeeac1c10b1171c9efaeecc56f342622c7c7f9"
#define Effect_ClassNameShort "%51aeeac1c10b1171c9efaeecc56f342622c7c7f9"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x80;
		constexpr const static size_t worldPos = 0xa0;
	}

	// obf name: ::%19c3783c2ae34f9b3101c0cfa2754f9323939050
#define EffectNetwork_ClassName "%19c3783c2ae34f9b3101c0cfa2754f9323939050"
#define EffectNetwork_ClassNameShort "%19c3783c2ae34f9b3101c0cfa2754f9323939050"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%545335484bab2a1a08c48538fee42fa0285f1fac
#define EffectNetwork_Static_ClassName "%19c3783c2ae34f9b3101c0cfa2754f9323939050/%545335484bab2a1a08c48538fee42fa0285f1fac"
#define EffectNetwork_Static_ClassNameShort "%545335484bab2a1a08c48538fee42fa0285f1fac"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x4bd01f0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2a8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x421bf00;
		constexpr const static size_t HasUpgradePrivilege = 0x41f5230;
		constexpr const static size_t CanAffordUpgrade = 0x41f9cf0;
	}

	// obf name: ::%2297a25644fb57e57348babbe0101f2562aec7b7
#define GameObjectEx_ClassName "%2297a25644fb57e57348babbe0101f2562aec7b7"
#define GameObjectEx_ClassNameShort "%2297a25644fb57e57348babbe0101f2562aec7b7"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x3dd9ac0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x46feca0;
	}

	// obf name: ::%e63ec7ea0aa232424433f0f7c49a5fbb64e05531
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%e63ec7ea0aa232424433f0f7c49a5fbb64e05531"
#define BaseScreenShake_Static_ClassNameShort "%e63ec7ea0aa232424433f0f7c49a5fbb64e05531"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x28;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x38;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%8856c0cdbc0f7271a1e6f3b640a70edaaa5fbf0e
#define StringPool_ClassName "%8856c0cdbc0f7271a1e6f3b640a70edaaa5fbf0e"
#define StringPool_ClassNameShort "%8856c0cdbc0f7271a1e6f3b640a70edaaa5fbf0e"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x1b0;

		// Functions
		constexpr const static size_t Get = 0x2359ce0;
	}

	// obf name: ::%192e90e921a59e42ad3106cc981c93f1b0a3ddb6
#define Network_Networkable_ClassName "%192e90e921a59e42ad3106cc981c93f1b0a3ddb6"
#define Network_Networkable_ClassNameShort "%192e90e921a59e42ad3106cc981c93f1b0a3ddb6"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x20;
	}

	// obf name: ::%e6e6edac5e0877042c01e52db4cff4045f8d0061
#define Network_Net_ClassName "%e6e6edac5e0877042c01e52db4cff4045f8d0061"
#define Network_Net_ClassNameShort "%e6e6edac5e0877042c01e52db4cff4045f8d0061"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x28;
	}

	// obf name: ::%ac2ac6ceab7558730fd2f04cdd78fc42f73ebf2a
#define Network_Client_ClassName "%ac2ac6ceab7558730fd2f04cdd78fc42f73ebf2a"
#define Network_Client_ClassNameShort "%ac2ac6ceab7558730fd2f04cdd78fc42f73ebf2a"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xd8;
		constexpr const static size_t ConnectedPort = 0xe8;
		constexpr const static size_t ServerName = 0xd0;
		constexpr const static size_t ConnectedAddress = 0xe0;
	}

	// obf name: ::%4e579c90fec4c8ead3b571ecebf6baaf3ea0370f
#define Network_BaseNetwork_ClassName "%4e579c90fec4c8ead3b571ecebf6baaf3ea0370f"
#define Network_BaseNetwork_ClassNameShort "%4e579c90fec4c8ead3b571ecebf6baaf3ea0370f"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x7a7ad60;
	}

	// obf name: ::%226375c555c4d001db83e5d89bbad9cf68c688f3
#define Network_SendInfo_ClassName "%226375c555c4d001db83e5d89bbad9cf68c688f3"
#define Network_SendInfo_ClassNameShort "%226375c555c4d001db83e5d89bbad9cf68c688f3"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%11774056bbd471c077c493df38ab5c5abc40c679
#define Network_Message_ClassName "%11774056bbd471c077c493df38ab5c5abc40c679"
#define Network_Message_ClassNameShort "%11774056bbd471c077c493df38ab5c5abc40c679"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%3b4f4fce6846aa44245e01934b0a9d185457668a
#define Network_NetRead_ClassName "%3b4f4fce6846aa44245e01934b0a9d185457668a"
#define Network_NetRead_ClassNameShort "%3b4f4fce6846aa44245e01934b0a9d185457668a"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x38;
	}

	// obf name: ::%e9067cfe4f8392ae42120340ff5161b4dbf9812b
#define Network_NetWrite_ClassName "%e9067cfe4f8392ae42120340ff5161b4dbf9812b"
#define Network_NetWrite_ClassNameShort "%e9067cfe4f8392ae42120340ff5161b4dbf9812b"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x48;

		// Functions
		constexpr const static size_t UInt8 = 0x7a84b60;
		constexpr const static size_t UInt32 = 0x7a7b910;
		constexpr const static size_t UInt64 = 0x7a7cf00;
		constexpr const static size_t String = 0x7a7fca0;
		constexpr const static size_t Send = 0x7a81cc0;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x5369c30;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x55265f0;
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
		constexpr const static size_t get_Instance = 0xa5d840;
	}

	// obf name: ::%22756f3ab840d7d8e8a10641ffcd2cce8c03dd31
#define TOD_Sky_Static_ClassName "TOD_Sky/%22756f3ab840d7d8e8a10641ffcd2cce8c03dd31"
#define TOD_Sky_Static_ClassNameShort "%22756f3ab840d7d8e8a10641ffcd2cce8c03dd31"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x80;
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
		constexpr const static size_t Get = 0x5c51110;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%3f7c615a72f33822895a2e4078c39769e34e91e5/Phrase"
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
		constexpr const static size_t InstanceList = 0x38;
	}

	// obf name: ::%384793346d013c0660a6809e0eb1459a929fe875
#define ListHashSet_ClassName "%384793346d013c0660a6809e0eb1459a929fe875<UIChat>"
#define ListHashSet_ClassNameShort "%384793346d013c0660a6809e0eb1459a929fe875"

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

	// obf name: ::%6d965502a7ed579e5773307956dbd2ea9678607b
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%6d965502a7ed579e5773307956dbd2ea9678607b"
#define CameraUpdateHook_Static_ClassNameShort "%6d965502a7ed579e5773307956dbd2ea9678607b"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x48;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0xfb74d0;
	}

	// obf name: ::%2e8e6672989462f805b832383a2a3bb7c5e32ebb
#define AimConeUtil_ClassName "%2e8e6672989462f805b832383a2a3bb7c5e32ebb"
#define AimConeUtil_ClassNameShort "%2e8e6672989462f805b832383a2a3bb7c5e32ebb"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x66ffd70;
	}

	// obf name: ::%58c386f5019e7bcc52d32afd7d6b0e9ba8de2b8b
#define Buttons_ConButton_ClassName "%1ea3be039e821c77287e8a99e6b9bd0ab7e67cf0/%58c386f5019e7bcc52d32afd7d6b0e9ba8de2b8b"
#define Buttons_ConButton_ClassNameShort "%58c386f5019e7bcc52d32afd7d6b0e9ba8de2b8b"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%04672a6de8d829a0a4ea50eaef2914ee13df5cdf
#define Buttons_Static_ClassName "%1ea3be039e821c77287e8a99e6b9bd0ab7e67cf0/%04672a6de8d829a0a4ea50eaef2914ee13df5cdf"
#define Buttons_Static_ClassNameShort "%04672a6de8d829a0a4ea50eaef2914ee13df5cdf"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x1e0;
		constexpr const static size_t Attack = 0xbd8;
		constexpr const static size_t Attack2 = 0x840;
		constexpr const static size_t Forward = 0x670;
		constexpr const static size_t Backward = 0x410;
		constexpr const static size_t Right = 0xda0;
		constexpr const static size_t Left = 0x488;
		constexpr const static size_t Sprint = 0x348;

		// Functions
		constexpr const static size_t Pets_setter = 0x20fb630;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3c8;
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
		constexpr const static size_t Instance = 0x18;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3e0;
		constexpr const static size_t wasAiming = 0x3f0;
	}

	// obf name: ::%cc43afa3c7986ec6c21772c34ec018d6e4a65f58
#define ConVar_Admin_Static_ClassName "%60b0c069ea01dc1da993cd4d51cc27b773b673b9/%cc43afa3c7986ec6c21772c34ec018d6e4a65f58"
#define ConVar_Admin_Static_ClassNameShort "%cc43afa3c7986ec6c21772c34ec018d6e4a65f58"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x100;

		// Functions
		constexpr const static size_t admintime_getter = 0x210e120;
		constexpr const static size_t admintime_setter = 0x2104be0;
	}

	// obf name: ::%710b885dbd3035fa06874b8231ebdc12229126fb
#define ConVar_Player_Static_ClassName "%22f9326488d5bd8ecabb74d1efb158b54bbc147f/%710b885dbd3035fa06874b8231ebdc12229126fb"
#define ConVar_Player_Static_ClassNameShort "%710b885dbd3035fa06874b8231ebdc12229126fb"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0xc8;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x21003f0;
		constexpr const static size_t clientTickRate_setter = 0x2107c70;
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
		constexpr const static size_t IsAuthed = 0x57dba40;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x4b79320;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x4b76a40;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x4b19d60;
		constexpr const static size_t Load_vtableoff = 0x9b8;
	}

	// obf name: ::%83775769c0bdd19b2520e61b4b01eaf0be314559
#define ItemManager_Static_ClassName "%646ce7c885f5069fa55bc71fd04a7065494712cf/%83775769c0bdd19b2520e61b4b01eaf0be314559"
#define ItemManager_Static_ClassNameShort "%83775769c0bdd19b2520e61b4b01eaf0be314559"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x68;
		constexpr const static size_t itemDictionary = 0x38;
		constexpr const static size_t itemDictionaryByName = 0xf8;
	}

	// obf name: ::%a98af0d0c08629d3955c40894e6b6f486f42ce49
#define ConVar_Server_Static_ClassName "%3f83da0de878297266fda5bab62e3b70b4364b7a/%a98af0d0c08629d3955c40894e6b6f486f42ce49"
#define ConVar_Server_Static_ClassNameShort "%a98af0d0c08629d3955c40894e6b6f486f42ce49"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x6430470;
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
		constexpr const static size_t WorldPosToImagePos = 0x59819b0;
	}

	// obf name: ::%6370c4cce42419061cd20a474582acd2f36fb404
#define GamePhysics_ClassName "%6370c4cce42419061cd20a474582acd2f36fb404"
#define GamePhysics_ClassNameShort "%6370c4cce42419061cd20a474582acd2f36fb404"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x30c1c20;
		constexpr const static size_t LineOfSightInternal = 0x30b2b80;
		constexpr const static size_t Verify = 0x30c47d0;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x3e08530;
		constexpr const static size_t Line = 0x3e08fa0;
	}

	// obf name: ::%eb1c5aa00ff208799bcd6ada931820e8423a8a91
#define RaycastHitEx_ClassName "%eb1c5aa00ff208799bcd6ada931820e8423a8a91"
#define RaycastHitEx_ClassNameShort "%eb1c5aa00ff208799bcd6ada931820e8423a8a91"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x441cc00;
	}

	// obf name: ::%979bd54a5375ec401767a0bc51251b71ada59408
#define OnParentDestroyingEx_ClassName "%979bd54a5375ec401767a0bc51251b71ada59408"
#define OnParentDestroyingEx_ClassNameShort "%979bd54a5375ec401767a0bc51251b71ada59408"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x631a620;
	}

	// obf name: ::%da348027fc444e422b5ff4e400f92ef4ed8cd6c6
#define ConsoleNetwork_ClassName "%da348027fc444e422b5ff4e400f92ef4ed8cd6c6"
#define ConsoleNetwork_ClassNameShort "%da348027fc444e422b5ff4e400f92ef4ed8cd6c6"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x5f600d0;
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

	// obf name: ::%791eb3f7a2e3fcf6f36273ee03132ac581bdcd43
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%791eb3f7a2e3fcf6f36273ee03132ac581bdcd43"
#define SmokeGrenade_Static_ClassNameShort "%791eb3f7a2e3fcf6f36273ee03132ac581bdcd43"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x28;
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

	// obf name: ::%7731a9e608da5ea9b4bdb2e54b09ae1277f4ba34
#define ConVar_Client_Static_ClassName "%daf922fc7f6710865f5377f2c2701e642d8df5b2/%7731a9e608da5ea9b4bdb2e54b09ae1277f4ba34"
#define ConVar_Client_Static_ClassNameShort "%7731a9e608da5ea9b4bdb2e54b09ae1277f4ba34"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x6c0;
		constexpr const static size_t camspeed = 0x4b0;
	}

	// obf name: ::%611308e56e9b6c506a63344b849f4a82254f3714
#define ProtoBuf_ProjectileShoot_ClassName "%611308e56e9b6c506a63344b849f4a82254f3714"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%611308e56e9b6c506a63344b849f4a82254f3714"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%403cb2da32121082927acbb3fe04f94c97908122
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%611308e56e9b6c506a63344b849f4a82254f3714/%403cb2da32121082927acbb3fe04f94c97908122"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%403cb2da32121082927acbb3fe04f94c97908122"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x18;
		constexpr const static size_t startPos = 0x1c;
		constexpr const static size_t startVel = 0x2c;
		constexpr const static size_t seed = 0x10;
	}

	// obf name: ::%40346ba768330da1d13733e3a0fe8762cc5ccfa6
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%40346ba768330da1d13733e3a0fe8762cc5ccfa6"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%40346ba768330da1d13733e3a0fe8762cc5ccfa6"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x10;
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t curPosition = 0x2c;
		constexpr const static size_t curVelocity = 0x1c;
		constexpr const static size_t travelTime = 0x28;

		// Functions
		constexpr const static size_t Dispose = 0xa022db0;
	}

	// obf name: ::%264fa24eab1341246d7405d7f2555250725b41cf
#define ProtoBuf_PlayerProjectileAttack_ClassName "%264fa24eab1341246d7405d7f2555250725b41cf"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%264fa24eab1341246d7405d7f2555250725b41cf"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x24;
		constexpr const static size_t hitDistance = 0x20;
		constexpr const static size_t travelTime = 0x30;
	}

	// obf name: ::%1542da6be4ccca9a8ffd774001736ff1259e764e
#define ProtoBuf_PlayerAttack_ClassName "%1542da6be4ccca9a8ffd774001736ff1259e764e"
#define ProtoBuf_PlayerAttack_ClassNameShort "%1542da6be4ccca9a8ffd774001736ff1259e764e"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x10;
	}

	// obf name: ::%9118f0cb899bc9510073333364df78e9f12a5cde
#define ProtoBuf_Attack_ClassName "%9118f0cb899bc9510073333364df78e9f12a5cde"
#define ProtoBuf_Attack_ClassNameShort "%9118f0cb899bc9510073333364df78e9f12a5cde"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x64;
		constexpr const static size_t pointEnd = 0x48;
		constexpr const static size_t hitID = 0x28;
		constexpr const static size_t hitBone = 0x60;
		constexpr const static size_t hitNormalLocal = 0x30;
		constexpr const static size_t hitPositionLocal = 0x14;
		constexpr const static size_t hitNormalWorld = 0x7c;
		constexpr const static size_t hitPositionWorld = 0x70;
		constexpr const static size_t hitPartID = 0x20;
		constexpr const static size_t hitMaterialID = 0x88;
		constexpr const static size_t srcParentID = 0x58;
		constexpr const static size_t dstParentID = 0x40;
	}
}