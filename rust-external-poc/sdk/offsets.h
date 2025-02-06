#pragma once

#include <cstdint>

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x6793cb8d;
		constexpr const static size_t gc_handles = 0xdeda540;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xdc5a680;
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
		constexpr const static size_t ctor = 0xb88a430;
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
		constexpr const static size_t ctor = 0xb8a1bd0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xb8e2810;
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
		constexpr const static size_t ctor = 0xb8c4e40;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xb8c5090;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xb892a00;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xb892730;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xb8f6f00;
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

	// obf name: ::%5f237dcc9ba9ed6b5ba298c97b5b0ba2087a6155
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%5f237dcc9ba9ed6b5ba298c97b5b0ba2087a6155"
#define BaseNetworkable_Static_ClassNameShort "%5f237dcc9ba9ed6b5ba298c97b5b0ba2087a6155"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x38;
	}

	// obf name: ::%e94ac33a7dec96d02f8046e0caaa041f25220285
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%e94ac33a7dec96d02f8046e0caaa041f25220285"
#define BaseNetworkable_EntityRealm_ClassNameShort "%e94ac33a7dec96d02f8046e0caaa041f25220285"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x3652b40;
	}

	// obf name: ::%763dfb7d852504f5d59488c49391da423e6e18f7
#define System_ListDictionary_ClassName "%763dfb7d852504f5d59488c49391da423e6e18f7<%b7f6fa7aa4e28acff7b5ad63b06feb98aa3bd603,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%763dfb7d852504f5d59488c49391da423e6e18f7"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x7f77790;
		constexpr const static size_t TryGetValue_methodinfo = 0xdb87bc0;
	}

	// obf name: ::%f3b0d0b46669340cd7b1efcd1b6963af70f619c7
#define System_BufferList_ClassName "%f3b0d0b46669340cd7b1efcd1b6963af70f619c7<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%f3b0d0b46669340cd7b1efcd1b6963af70f619c7"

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
		constexpr const static size_t positionLerp = 0xe0;

		// Functions
		constexpr const static size_t FindBone = 0x5f6c360;
		constexpr const static size_t GetWorldVelocity = 0x5fb5dd0;
		constexpr const static size_t GetParentVelocity = 0x5f856e0;
	}

	// obf name: ::%2206e145fbf80bf2a5218b49df68d6e2d4474ada
#define PositionLerp_ClassName "%2206e145fbf80bf2a5218b49df68d6e2d4474ada"
#define PositionLerp_ClassNameShort "%2206e145fbf80bf2a5218b49df68d6e2d4474ada"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x28;
	}

	// obf name: ::%35521b7baee9aa82307a69b853d6518fca1ec2f6
#define Interpolator_ClassName "%35521b7baee9aa82307a69b853d6518fca1ec2f6<%7c369028e1fad3ca04e08b769fd58e4624fe6a60>"
#define Interpolator_ClassNameShort "%35521b7baee9aa82307a69b853d6518fca1ec2f6"

	namespace Interpolator {
		constexpr const static size_t List = 0x30;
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
		constexpr const static size_t displayName = 0x30;
		constexpr const static size_t iconSprite = 0x40;
		constexpr const static size_t category = 0x48;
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
	}

	namespace BaseProjectile {

		// Offsets
		constexpr const static size_t projectileVelocityScale = 0x2c4;
		constexpr const static size_t automatic = 0x2c8;
		constexpr const static size_t reloadTime = 0x2f8;
		constexpr const static size_t primaryMagazine = 0x300;
		constexpr const static size_t fractionalReload = 0x308;
		constexpr const static size_t aimSway = 0x31c;
		constexpr const static size_t aimSwaySpeed = 0x320;
		constexpr const static size_t recoil = 0x328;
		constexpr const static size_t aimconeCurve = 0x330;
		constexpr const static size_t aimCone = 0x338;
		constexpr const static size_t cachedModHash = 0x38c;
		constexpr const static size_t sightAimConeScale = 0x390;
		constexpr const static size_t sightAimConeOffset = 0x394;
		constexpr const static size_t hipAimConeScale = 0x398;
		constexpr const static size_t hipAimConeOffset = 0x39c;

		// Functions
		constexpr const static size_t LaunchProjectile = 0x1b8e8c0;
		constexpr const static size_t LaunchProjectileClientSide = 0x1b85e20;
		constexpr const static size_t ScaleRepeatDelay = 0x1b76580;
		constexpr const static size_t GetAimCone = 0x1b7fe70;
		constexpr const static size_t GetAimCone_vtableoff = 0x37c8;
		constexpr const static size_t UpdateAmmoDisplay = 0x1b752e0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x35e8;
	}

	// obf name: ::%360f0401bebdb80ed8bc1db87c418bfdbd0a3a9a
#define BaseProjectile_Static_ClassName "BaseProjectile/%360f0401bebdb80ed8bc1db87c418bfdbd0a3a9a"
#define BaseProjectile_Static_ClassNameShort "%360f0401bebdb80ed8bc1db87c418bfdbd0a3a9a"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x40;

		// Functions
		constexpr const static size_t cctor = 0x1bb2290;
	}

	// obf name: ::%3ba234447851e1bc5fb9c6f72e8913a8896b1047
#define HitTest_ClassName "%3ba234447851e1bc5fb9c6f72e8913a8896b1047"
#define HitTest_ClassNameShort "%3ba234447851e1bc5fb9c6f72e8913a8896b1047"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x70;
		constexpr const static size_t AttackRay = 0x78;
		constexpr const static size_t RayHit = 0xa4;
		constexpr const static size_t damageProperties = 0x40;
		constexpr const static size_t gameObject = 0x68;
		constexpr const static size_t collider = 0x38;
		constexpr const static size_t ignoredTypes = 0x48;
		constexpr const static size_t HitTransform = 0x18;
		constexpr const static size_t HitPart = 0x24;
		constexpr const static size_t HitMaterial = 0x10;
		constexpr const static size_t DidHit = 0x28;
		constexpr const static size_t MaxDistance = 0x74;
		constexpr const static size_t HitPoint = 0x50;
		constexpr const static size_t HitNormal = 0x98;
		constexpr const static size_t ignoreEntity = 0x30;
		constexpr const static size_t HitEntity = 0x90;
	}

	// obf name: ::%2e8a626e00748bcec0c70722159c7e434ae979a7
#define GameTrace_ClassName "%2e8a626e00748bcec0c70722159c7e434ae979a7"
#define GameTrace_ClassNameShort "%2e8a626e00748bcec0c70722159c7e434ae979a7"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x1d8a1a0;
	}

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2b8;
		constexpr const static size_t maxDistance = 0x2d0;
		constexpr const static size_t gathering = 0x308;

		// Functions
		constexpr const static size_t ProcessAttack = 0x20f0de0;
		constexpr const static size_t DoThrow = 0x20ee980;
	}

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t strikeRecoil = 0x3e0;
		constexpr const static size_t _didSparkThisFrame = 0x3e8;
	}

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x3f0;
	}

	// obf name: ::%135a7c233d9416e916e6012574c43e668d709689
#define ItemContainer_ClassName "%135a7c233d9416e916e6012574c43e668d709689"
#define ItemContainer_ClassNameShort "%135a7c233d9416e916e6012574c43e668d709689"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x58;
		constexpr const static size_t itemList = 0x38;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x5b93980;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerBelt = 0x28;
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t containerWear = 0x60;

		// Functions
		constexpr const static size_t Initialize = 0x1111430;
		constexpr const static size_t FindItemsByItemID = 0x1102cb0;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x356b9f0;
		constexpr const static size_t get_rotation = 0x3579920;
		constexpr const static size_t HeadForward = 0x3559b70;
	}

	// obf name: ::%f0c62b6a02f62e81e8aafaeea6bf61f700351404
#define PlayerEyes_Static_ClassName "PlayerEyes/%f0c62b6a02f62e81e8aafaeea6bf61f700351404"
#define PlayerEyes_Static_ClassNameShort "%f0c62b6a02f62e81e8aafaeea6bf61f700351404"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0xcc;
	}

	// obf name: ::%19344fd142bcfdf70e2399547627332a589c8b4a
#define PlayerBelt_ClassName "%19344fd142bcfdf70e2399547627332a589c8b4a"
#define PlayerBelt_ClassNameShort "%19344fd142bcfdf70e2399547627332a589c8b4a"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x5443820;
		constexpr const static size_t GetActiveItem = 0x54464d0;
	}

	// obf name: ::%8f9276b215f98be63f2c55a15aa4b087bfd8f6e4
#define LocalPlayer_ClassName "%8f9276b215f98be63f2c55a15aa4b087bfd8f6e4"
#define LocalPlayer_ClassNameShort "%8f9276b215f98be63f2c55a15aa4b087bfd8f6e4"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x47328c0;
		constexpr const static size_t MoveItem = 0x471adf0;
		constexpr const static size_t get_Entity = 0x4718d40;
	}

	// obf name: ::%b97b06ac0f1717b2658d774b7c6651993be3b9e2
#define LocalPlayer_Static_ClassName "%8f9276b215f98be63f2c55a15aa4b087bfd8f6e4/%b97b06ac0f1717b2658d774b7c6651993be3b9e2"
#define LocalPlayer_Static_ClassNameShort "%b97b06ac0f1717b2658d774b7c6651993be3b9e2"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x40;
	}

	// obf name: ::%0f13c1dfa3610989adb6598ef3d5e962b0d3a220
#define BasePlayer_Static_ClassName "BasePlayer/%0f13c1dfa3610989adb6598ef3d5e962b0d3a220"
#define BasePlayer_Static_ClassNameShort "%0f13c1dfa3610989adb6598ef3d5e962b0d3a220"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x1f8;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x288;
		constexpr const static size_t input = 0x250;
		constexpr const static size_t movement = 0x268;
		constexpr const static size_t currentTeam = 0x3f8;
		constexpr const static size_t clActiveItem = 0x438;
		constexpr const static size_t modelState = 0x5a0;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x600;
		constexpr const static size_t playerRigidbody = 0x280;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t inventory = 0x2d8;
		constexpr const static size_t _displayName = 0x558;
		constexpr const static size_t _lookingAt = 0x590;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x238;
		constexpr const static size_t mounted = 0x478;
		constexpr const static size_t Belt = 0x428;
		constexpr const static size_t _lookingAtEntity = 0x3c0;

		// Functions
		constexpr const static size_t ChatMessage = 0x4cb7030;
		constexpr const static size_t IsOnGround = 0x4c59f80;
		constexpr const static size_t GetHeldItemID = 0x4c5a510;
		constexpr const static size_t GetSpeed = 0x4d4d420;
		constexpr const static size_t SendProjectileUpdate = 0x4da3cb0;
		constexpr const static size_t SendProjectileAttack = 0x4d75ba0;
		constexpr const static size_t CanBuild = 0x4db50e0;
		constexpr const static size_t SendClientTick = 0x4c799c0;
		constexpr const static size_t ClientInput = 0x4cd2b20;
		constexpr const static size_t ClientInput_vtableoff = 0x3568;
		constexpr const static size_t MaxHealth = 0x4dd73f0;
		constexpr const static size_t MaxHealth_vtableoff = 0x1a18;
	}

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
	}

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t gravityMultiplierSwimming = 0x90;
		constexpr const static size_t capsule = 0xc0;
		constexpr const static size_t ladder = 0xa8;
		constexpr const static size_t modify = 0x188;

		// Functions
		constexpr const static size_t ClientInput = 0x2052270;
		constexpr const static size_t ClientInput_vtableoff = 0x188;
		constexpr const static size_t DoFixedUpdate = 0x203d340;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x268;
	}

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x330;
		constexpr const static size_t cachedProtectedMinutes = 0x338;
	}

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x190;
		constexpr const static size_t item = 0x198;
	}

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x348;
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

	// obf name: ::%c9cb43087ddb50bf27480b475eb022beab5c2626
#define ConsoleSystem_ClassName "%c9cb43087ddb50bf27480b475eb022beab5c2626"
#define ConsoleSystem_ClassNameShort "%c9cb43087ddb50bf27480b475eb022beab5c2626"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x73a3690;
	}

	// obf name: ::%1a28ed7917a84bee6363ca256b77ab1b4d953ea6
#define ConsoleSystem_Option_ClassName "%c9cb43087ddb50bf27480b475eb022beab5c2626/%1a28ed7917a84bee6363ca256b77ab1b4d953ea6"
#define ConsoleSystem_Option_ClassNameShort "%1a28ed7917a84bee6363ca256b77ab1b4d953ea6"

	namespace ConsoleSystem_Option {

		// Offsets
	}

	// obf name: ::%ef45f0921c7d157223ca8fbfa8b5f39755888653
#define ConsoleSystem_Command_ClassName "%c9cb43087ddb50bf27480b475eb022beab5c2626/%ef45f0921c7d157223ca8fbfa8b5f39755888653"
#define ConsoleSystem_Command_ClassNameShort "%ef45f0921c7d157223ca8fbfa8b5f39755888653"

	namespace ConsoleSystem_Command {

		// Offsets
		constexpr const static size_t AllowRunFromServer = 0x0;
	}

	// obf name: ::%99c7ec090d36f68af3ac1f8542a4dfc1f97cbc16
#define ConsoleSystem_Arg_ClassName "%c9cb43087ddb50bf27480b475eb022beab5c2626/%99c7ec090d36f68af3ac1f8542a4dfc1f97cbc16"
#define ConsoleSystem_Arg_ClassNameShort "%99c7ec090d36f68af3ac1f8542a4dfc1f97cbc16"

// obf name: ::%752cfeb34303862ce58f6b1e0950809fa705ffbd
#define Facepunch_Network_SteamNetworking_ClassName "%752cfeb34303862ce58f6b1e0950809fa705ffbd"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%752cfeb34303862ce58f6b1e0950809fa705ffbd"

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x278;
		constexpr const static size_t _playerName = 0x268;
	}

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x248;
		constexpr const static size_t _playerName = 0x230;
	}

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x98;
		constexpr const static size_t mainCameraTransform = 0x10;

		// Functions
		constexpr const static size_t Update = 0x54cc6d0;
		constexpr const static size_t Trace = 0x54c4a50;
	}

	// obf name: ::%426d85ef1955f17a6d5158cbf7156a4453b2beb2
#define PlayerTick_ClassName "%426d85ef1955f17a6d5158cbf7156a4453b2beb2"
#define PlayerTick_ClassNameShort "%426d85ef1955f17a6d5158cbf7156a4453b2beb2"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x28;
		constexpr const static size_t modelState = 0x38;
		constexpr const static size_t activeItem = 0x50;
		constexpr const static size_t parentID = 0x30;
		constexpr const static size_t position = 0x44;
		constexpr const static size_t eyePos = 0x10;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0xa0c5750;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x388;
	}

	// obf name: ::%f4436fa2ad39cf58602fdd41aa8d22ea47fe2634
#define InputMessage_ClassName "%f4436fa2ad39cf58602fdd41aa8d22ea47fe2634"
#define InputMessage_ClassNameShort "%f4436fa2ad39cf58602fdd41aa8d22ea47fe2634"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x14;
		constexpr const static size_t mouseDelta = 0x1c;
		constexpr const static size_t aimAngles = 0x28;
	}

	// obf name: ::%c23489a6b82ad93924ae1fe201b0e7e4fbaa1f8d
#define InputState_ClassName "%c23489a6b82ad93924ae1fe201b0e7e4fbaa1f8d"
#define InputState_ClassNameShort "%c23489a6b82ad93924ae1fe201b0e7e4fbaa1f8d"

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

	// obf name: ::%f8047f840b5eda86e4a78f8958d27b5a71a82e5f
#define ModelState_ClassName "%f8047f840b5eda86e4a78f8958d27b5a71a82e5f"
#define ModelState_ClassNameShort "%f8047f840b5eda86e4a78f8958d27b5a71a82e5f"

	namespace ModelState {

		// Offsets
		constexpr const static size_t waterLevel = 0x38;
		constexpr const static size_t flags = 0x50;
		constexpr const static size_t lookDir = 0x2c;
	}

	// obf name: ::%2e6f9d8b742034b414e71316b29a7cacd318d377
#define Item_ClassName "%2e6f9d8b742034b414e71316b29a7cacd318d377"
#define Item_ClassNameShort "%2e6f9d8b742034b414e71316b29a7cacd318d377"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0xb8;
		constexpr const static size_t uid = 0xa0;
		constexpr const static size_t _maxCondition = 0x7c;
		constexpr const static size_t _condition = 0x98;
		constexpr const static size_t position = 0x18;
		constexpr const static size_t amount = 0x94;
		constexpr const static size_t parent = 0x30;
		constexpr const static size_t contents = 0xb0;
		constexpr const static size_t worldEnt = 0x38;
		constexpr const static size_t heldEntity = 0xc0;
	}

	// obf name: ::%11a865410df6413b05134915205bc8e9e69276c9
#define WaterLevel_ClassName "%11a865410df6413b05134915205bc8e9e69276c9"
#define WaterLevel_ClassNameShort "%11a865410df6413b05134915205bc8e9e69276c9"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x2889e40;
		constexpr const static size_t GetWaterLevel = 0x288ffa0;
	}

	// obf name: ::%9902bfc2eb40c32fc7f735083e3ec0a02a967d25
#define ConVar_Graphics_Static_ClassName "%ee1824b3e4ecdb8bdd6f29c1916829b032568422/%9902bfc2eb40c32fc7f735083e3ec0a02a967d25"
#define ConVar_Graphics_Static_ClassNameShort "%9902bfc2eb40c32fc7f735083e3ec0a02a967d25"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0xb4;

		// Functions
		constexpr const static size_t _fov_getter = 0x2689140;
		constexpr const static size_t _fov_setter = 0x2666340;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x240;
		constexpr const static size_t currentBobber = 0x248;
		constexpr const static size_t clientStrainAmountNormalised = 0x2b0;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x1b524e0;
		constexpr const static size_t EvaluateFishingPosition = 0x1b62300;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x248;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x361a9a0;
	}

	// obf name: ::%24899bc610efb3df166d87e0cb786b3bfe7661f4
#define GameManager_ClassName "%24899bc610efb3df166d87e0cb786b3bfe7661f4"
#define GameManager_ClassNameShort "%24899bc610efb3df166d87e0cb786b3bfe7661f4"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x10;

		// Functions
		constexpr const static size_t CreatePrefab = 0x2f8e630;
	}

	// obf name: ::%83194d0906ec922455f22e73b49660fa960a1e67
#define GameManager_Static_ClassName "%24899bc610efb3df166d87e0cb786b3bfe7661f4/%83194d0906ec922455f22e73b49660fa960a1e67"
#define GameManager_Static_ClassNameShort "%83194d0906ec922455f22e73b49660fa960a1e67"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x20;
	}

	// obf name: ::%a305cfe5c25eb11cc26c00b2a962d6c4c6b8f4f1
#define PrefabPoolCollection_ClassName "%a305cfe5c25eb11cc26c00b2a962d6c4c6b8f4f1"
#define PrefabPoolCollection_ClassNameShort "%a305cfe5c25eb11cc26c00b2a962d6c4c6b8f4f1"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%2f3e16bd9600622fcdf29d0161726eedfc0ede3c
#define PrefabPool_ClassName "%2f3e16bd9600622fcdf29d0161726eedfc0ede3c"
#define PrefabPool_ClassNameShort "%2f3e16bd9600622fcdf29d0161726eedfc0ede3c"

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x30;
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
	}

	namespace Projectile {

		// Offsets
		constexpr const static size_t initialVelocity = 0x20;
		constexpr const static size_t drag = 0x2c;
		constexpr const static size_t gravityModifier = 0x30;
		constexpr const static size_t thickness = 0x34;
		constexpr const static size_t initialDistance = 0x38;
		constexpr const static size_t swimScale = 0xbc;
		constexpr const static size_t swimSpeed = 0xc8;
		constexpr const static size_t owner = 0xe0;
		constexpr const static size_t sourceProjectilePrefab = 0xd8;
		constexpr const static size_t mod = 0xe8;
		constexpr const static size_t hitTest = 0xf0;
		constexpr const static size_t launchTime = 0x144;
		constexpr const static size_t currentVelocity = 0x124;
		constexpr const static size_t currentPosition = 0x130;
		constexpr const static size_t maxDistance = 0x108;
		constexpr const static size_t traveledDistance = 0x13c;
		constexpr const static size_t traveledTime = 0x140;
		constexpr const static size_t previousTraveledTime = 0x16c;
		constexpr const static size_t sentPosition = 0x148;
		constexpr const static size_t previousPosition = 0x154;
		constexpr const static size_t previousVelocity = 0x160;
		constexpr const static size_t integrity = 0x104;

		// Functions
		constexpr const static size_t CalculateEffectScale = 0x38c7410;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x378;
		constexpr const static size_t SetEffectScale = 0x38c45e0;
		constexpr const static size_t UpdateVelocity = 0x38ba810;
		constexpr const static size_t Retire = 0x38c8cd0;
		constexpr const static size_t DoHit = 0x38ae1e0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%df0f19f1eebac3566c605b8b77626ec6baefe7a3
#define CraftingQueue_Static_ClassName "CraftingQueue/%df0f19f1eebac3566c605b8b77626ec6baefe7a3"
#define CraftingQueue_Static_ClassNameShort "%df0f19f1eebac3566c605b8b77626ec6baefe7a3"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x18;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t currentConstruction = 0x268;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t _punches = 0x1b0;
		constexpr const static size_t viewModel = 0x208;

		// Functions
		constexpr const static size_t OnDeploy = 0x5d554e0;
	}

	// obf name: ::%44f9da0a67100da6c447911cb47955f09b817c5e
#define PunchEntry_ClassName "HeldEntity/%44f9da0a67100da6c447911cb47955f09b817c5e"
#define PunchEntry_ClassNameShort "%44f9da0a67100da6c447911cb47955f09b817c5e"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t duration = 0x28;
		constexpr const static size_t startTime = 0x2c;
		constexpr const static size_t amountAdded = 0x10;
		constexpr const static size_t amount = 0x1c;
	}

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t model = 0x80;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x1bb51b0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2d8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x372f140;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x40;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t _Terrain = 0x3c0;
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x550;
		constexpr const static size_t HeightMap = 0x4d0;
		constexpr const static size_t SplatMap = 0x4b0;
		constexpr const static size_t TopologyMap = 0x3e8;
		constexpr const static size_t Texturing = 0x478;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x2D31870;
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
		constexpr const static size_t shoreVectors = 0x60;
	}

	// obf name: ::%c6ec15a82bcc9fa3d32d69bfca708720e22b14d8
#define World_Static_ClassName "%0eca8b3bd22222309ed99b2e96809b851b83b518/%c6ec15a82bcc9fa3d32d69bfca708720e22b14d8"
#define World_Static_ClassNameShort "%c6ec15a82bcc9fa3d32d69bfca708720e22b14d8"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x244;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x205b320;
	}

	// obf name: ::%cfca053ee21a2fc68a6f5b7309c3577445c6d7dc
#define ItemIcon_Static_ClassName "ItemIcon/%cfca053ee21a2fc68a6f5b7309c3577445c6d7dc"
#define ItemIcon_Static_ClassNameShort "%cfca053ee21a2fc68a6f5b7309c3577445c6d7dc"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x20;
	}

	// obf name: ::%0b3c185b8129f35dcfc5b9eb9a8b246028439472
#define Effect_ClassName "%0b3c185b8129f35dcfc5b9eb9a8b246028439472"
#define Effect_ClassNameShort "%0b3c185b8129f35dcfc5b9eb9a8b246028439472"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x90;
		constexpr const static size_t worldPos = 0x74;
	}

	// obf name: ::%5588ed2b11db9c4005d6cc5da245b570858fa4d5
#define EffectNetwork_ClassName "%5588ed2b11db9c4005d6cc5da245b570858fa4d5"
#define EffectNetwork_ClassNameShort "%5588ed2b11db9c4005d6cc5da245b570858fa4d5"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%6b5854c850ca3fbfd026e0b499b944cdef95ee43
#define EffectNetwork_Static_ClassName "%5588ed2b11db9c4005d6cc5da245b570858fa4d5/%6b5854c850ca3fbfd026e0b499b944cdef95ee43"
#define EffectNetwork_Static_ClassNameShort "%6b5854c850ca3fbfd026e0b499b944cdef95ee43"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x28;

		// Functions
		constexpr const static size_t cctor = 0x1fef380;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2a8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x57e8110;
		constexpr const static size_t HasUpgradePrivilege = 0x57da110;
		constexpr const static size_t CanAffordUpgrade = 0x57e43f0;
	}

	// obf name: ::%b4e49082facad25b55853343bf336f6627663f93
#define GameObjectEx_ClassName "%b4e49082facad25b55853343bf336f6627663f93"
#define GameObjectEx_ClassNameShort "%b4e49082facad25b55853343bf336f6627663f93"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x309d770;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x2874bf0;
	}

	// obf name: ::%ada9714cea5616adb77e1e6322d0eb495bfef002
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%ada9714cea5616adb77e1e6322d0eb495bfef002"
#define BaseScreenShake_Static_ClassNameShort "%ada9714cea5616adb77e1e6322d0eb495bfef002"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x80;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x28;
		constexpr const static size_t flashLength = 0x50;
	}

	// obf name: ::%6d9cda0b9826e22e42abeaa11b0fbd9b7cd64dc5
#define StringPool_ClassName "%6d9cda0b9826e22e42abeaa11b0fbd9b7cd64dc5"
#define StringPool_ClassNameShort "%6d9cda0b9826e22e42abeaa11b0fbd9b7cd64dc5"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x78;

		// Functions
		constexpr const static size_t Get = 0x3f8a5a0;
	}

	// obf name: ::%637b8ae6f15ce83b2cdac08e0010c2de08eed2a1
#define Network_Networkable_ClassName "%637b8ae6f15ce83b2cdac08e0010c2de08eed2a1"
#define Network_Networkable_ClassNameShort "%637b8ae6f15ce83b2cdac08e0010c2de08eed2a1"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x18;
	}

	// obf name: ::%c08d112abd3388d437cd7279562c223a684305c4
#define Network_Net_ClassName "%c08d112abd3388d437cd7279562c223a684305c4"
#define Network_Net_ClassNameShort "%c08d112abd3388d437cd7279562c223a684305c4"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x70;
	}

	// obf name: ::%36a9b32748a07bd7254d049c0699fef96bc289a2
#define Network_Client_ClassName "%36a9b32748a07bd7254d049c0699fef96bc289a2"
#define Network_Client_ClassNameShort "%36a9b32748a07bd7254d049c0699fef96bc289a2"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xe0;
		constexpr const static size_t ConnectedPort = 0xd0;
		constexpr const static size_t ConnectedAddress = 0x108;
	}

	// obf name: ::%61fe52fefdbc56d8483a5a71de437c3bab02f093
#define Network_BaseNetwork_ClassName "%61fe52fefdbc56d8483a5a71de437c3bab02f093"
#define Network_BaseNetwork_ClassNameShort "%61fe52fefdbc56d8483a5a71de437c3bab02f093"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x742e890;
	}

	// obf name: ::%316093791b4bb66ed182082f890a112b9a6af9a8
#define Network_SendInfo_ClassName "%316093791b4bb66ed182082f890a112b9a6af9a8"
#define Network_SendInfo_ClassNameShort "%316093791b4bb66ed182082f890a112b9a6af9a8"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%121dc0672077cffc510754581b4f13f79b7c0059
#define Network_Message_ClassName "%121dc0672077cffc510754581b4f13f79b7c0059"
#define Network_Message_ClassNameShort "%121dc0672077cffc510754581b4f13f79b7c0059"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%d7141a25c1397aa50dce8fbe18cc09fc9beb5589
#define Network_NetRead_ClassName "%d7141a25c1397aa50dce8fbe18cc09fc9beb5589"
#define Network_NetRead_ClassNameShort "%d7141a25c1397aa50dce8fbe18cc09fc9beb5589"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x30;
	}

	// obf name: ::%1e60c944c77af0a0f118a34ccd0cd7536e882164
#define Network_NetWrite_ClassName "%1e60c944c77af0a0f118a34ccd0cd7536e882164"
#define Network_NetWrite_ClassNameShort "%1e60c944c77af0a0f118a34ccd0cd7536e882164"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x50;

		// Functions
		constexpr const static size_t UInt8 = 0x7471e90;
		constexpr const static size_t UInt32 = 0x74770f0;
		constexpr const static size_t UInt64 = 0x7476690;
		constexpr const static size_t String = 0x746fa90;
		constexpr const static size_t Send = 0x7473f10;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x420a530;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x38eba30;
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
		constexpr const static size_t get_Instance = 0x9e6ee0;
	}

	// obf name: ::%2d16eea6ee0a40def687902d6639d97c136aa4f6
#define TOD_Sky_Static_ClassName "TOD_Sky/%2d16eea6ee0a40def687902d6639d97c136aa4f6"
#define TOD_Sky_Static_ClassNameShort "%2d16eea6ee0a40def687902d6639d97c136aa4f6"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x30;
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
		constexpr const static size_t Get = 0x2c98420;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%50fe22f436698c5cdf79a6858ff6408b905b8ed9/Phrase"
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

	// obf name: ::%c8f6a0bed4b9ee23360a0be5ecfc3c23a0564e10
#define ListHashSet_ClassName "%c8f6a0bed4b9ee23360a0be5ecfc3c23a0564e10<UIChat>"
#define ListHashSet_ClassNameShort "%c8f6a0bed4b9ee23360a0be5ecfc3c23a0564e10"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x10;
	}

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x238;
	}

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x364;
	}

	// obf name: ::%c6a0abcea64db749dcbdd2021c8d60645979a08f
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%c6a0abcea64db749dcbdd2021c8d60645979a08f"
#define CameraUpdateHook_Static_ClassNameShort "%c6a0abcea64db749dcbdd2021c8d60645979a08f"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0xc0;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x588a9d0;
	}

	// obf name: ::%0d9294e53456fbf001190bc52e944b9b634116fa
#define AimConeUtil_ClassName "%0d9294e53456fbf001190bc52e944b9b634116fa"
#define AimConeUtil_ClassNameShort "%0d9294e53456fbf001190bc52e944b9b634116fa"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x47c38f0;
	}

	// obf name: ::%9a65f55b8e8dbb54f66ab8fd1bfb98f9b84c2c52
#define Buttons_ConButton_ClassName "%e517ed0dc4840102d4b02f3f1787093d1d83852c/%9a65f55b8e8dbb54f66ab8fd1bfb98f9b84c2c52"
#define Buttons_ConButton_ClassNameShort "%9a65f55b8e8dbb54f66ab8fd1bfb98f9b84c2c52"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%820908e0ba0127376116981e225e3e8ab411e8c1
#define Buttons_Static_ClassName "%e517ed0dc4840102d4b02f3f1787093d1d83852c/%820908e0ba0127376116981e225e3e8ab411e8c1"
#define Buttons_Static_ClassNameShort "%820908e0ba0127376116981e225e3e8ab411e8c1"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0xba8;
		constexpr const static size_t Attack = 0xcc8;
		constexpr const static size_t Attack2 = 0xb20;
		constexpr const static size_t Forward = 0xd40;
		constexpr const static size_t Backward = 0x2e0;
		constexpr const static size_t Right = 0x140;
		constexpr const static size_t Left = 0x340;
		constexpr const static size_t Sprint = 0x130;

		// Functions
		constexpr const static size_t Pets_setter = 0x265d080;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2b8;
		constexpr const static size_t position = 0x1d0;
		constexpr const static size_t newVelocity = 0x1f4;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x40;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t canWieldItems = 0x260;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x10;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3d8;
		constexpr const static size_t wasAiming = 0x3e8;
	}

	// obf name: ::%4ba5204293da2d6a0783987db16e1718657d7fd4
#define ConVar_Admin_Static_ClassName "%148e1971a968d51236b89928f903de4964f5201d/%4ba5204293da2d6a0783987db16e1718657d7fd4"
#define ConVar_Admin_Static_ClassNameShort "%4ba5204293da2d6a0783987db16e1718657d7fd4"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x114;

		// Functions
		constexpr const static size_t admintime_getter = 0x266ad60;
		constexpr const static size_t admintime_setter = 0x2660be0;
	}

	// obf name: ::%5c93a9efac6084b49b696df9e7999f2eaf3ae9d5
#define ConVar_Player_Static_ClassName "%c72ba4b019de7e55bb5c30ffa85f09a11a67eb88/%5c93a9efac6084b49b696df9e7999f2eaf3ae9d5"
#define ConVar_Player_Static_ClassNameShort "%5c93a9efac6084b49b696df9e7999f2eaf3ae9d5"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0xc0;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x266f790;
		constexpr const static size_t clientTickRate_setter = 0x2662970;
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

		// Functions
		constexpr const static size_t IsAuthed = 0x2b6b970;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0xef5650;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0xefb390;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x3651560;
		constexpr const static size_t Load_vtableoff = 0x988;
	}

	// obf name: ::%f99d54dc8ce096b90fd79856b94ad58a72ae2425
#define ItemManager_Static_ClassName "%4366e68732c55a2b1f0803983a339db8e6769d83/%f99d54dc8ce096b90fd79856b94ad58a72ae2425"
#define ItemManager_Static_ClassNameShort "%f99d54dc8ce096b90fd79856b94ad58a72ae2425"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xa0;
		constexpr const static size_t itemDictionary = 0x40;
		constexpr const static size_t itemDictionaryByName = 0x1c0;
	}

	// obf name: ::%58deb0c895d0f2ad87b0d3123be3d11bef39000e
#define ProtoBuf_ProjectileShoot_ClassName "%58deb0c895d0f2ad87b0d3123be3d11bef39000e"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%58deb0c895d0f2ad87b0d3123be3d11bef39000e"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x20;
	}

	// obf name: ::%ca7cb117dea6c1b890a0ad9570c49d76a141fc66
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%58deb0c895d0f2ad87b0d3123be3d11bef39000e/%ca7cb117dea6c1b890a0ad9570c49d76a141fc66"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%ca7cb117dea6c1b890a0ad9570c49d76a141fc66"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x14;
		constexpr const static size_t seed = 0x10;
	}

	// obf name: ::%927f3219792364d1de616f595e02f906be656000
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%927f3219792364d1de616f595e02f906be656000"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%927f3219792364d1de616f595e02f906be656000"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t curPosition = 0x10;
		constexpr const static size_t curVelocity = 0x1c;
		constexpr const static size_t travelTime = 0x28;
		constexpr const static size_t ShouldPool = 0x34;

		// Functions
		constexpr const static size_t Dispose = 0x9ac8f00;
	}

	// obf name: ::%6b84a663981a21c969bea274aa811607d82989cd
#define ProtoBuf_PlayerProjectileAttack_ClassName "%6b84a663981a21c969bea274aa811607d82989cd"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%6b84a663981a21c969bea274aa811607d82989cd"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x24;
		constexpr const static size_t hitDistance = 0x34;
		constexpr const static size_t travelTime = 0x30;
	}

	// obf name: ::%7c57fc6499262e8f1a138949337cd81e611ac2d0
#define ProtoBuf_PlayerAttack_ClassName "%7c57fc6499262e8f1a138949337cd81e611ac2d0"
#define ProtoBuf_PlayerAttack_ClassNameShort "%7c57fc6499262e8f1a138949337cd81e611ac2d0"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%a58bc75888e59df18c2706f3285d4586a8fc17ce
#define ProtoBuf_Attack_ClassName "%a58bc75888e59df18c2706f3285d4586a8fc17ce"
#define ProtoBuf_Attack_ClassNameShort "%a58bc75888e59df18c2706f3285d4586a8fc17ce"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x54;
		constexpr const static size_t pointEnd = 0x48;
		constexpr const static size_t hitID = 0x38;
		constexpr const static size_t hitBone = 0x10;
		constexpr const static size_t hitNormalLocal = 0x20;
		constexpr const static size_t hitPositionLocal = 0x14;
		constexpr const static size_t hitNormalWorld = 0x78;
		constexpr const static size_t hitPositionWorld = 0x6c;
		constexpr const static size_t hitPartID = 0x30;
		constexpr const static size_t hitMaterialID = 0x84;
		constexpr const static size_t srcParentID = 0x60;
		constexpr const static size_t dstParentID = 0x40;
	}
}