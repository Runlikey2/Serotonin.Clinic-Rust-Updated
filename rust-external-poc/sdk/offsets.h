#pragma once

#include <cstdint>

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x6790b5ee;
		constexpr const static size_t gc_handles = 0xe0e3260;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xddf31c8;
	}

	namespace Object {

		// Offsets
		constexpr const static size_t m_CachedPtr = 0x10;

		// Functions
		constexpr const static size_t Destroy = 0x104530;
		constexpr const static size_t DestroyImmediate = 0x1046c0;
		constexpr const static size_t DontDestroyOnLoad = 0x104e40;
		constexpr const static size_t FindObjectFromInstanceID = 0x106cb0;
		constexpr const static size_t GetName = 0x1065f0;
		constexpr const static size_t get_hideFlags = 0x104f80;
		constexpr const static size_t set_hideFlags = 0x1050b0;
	}

	namespace GameObject {

		// Functions
		constexpr const static size_t Internal_AddComponentWithType = 0xfbd90;
		constexpr const static size_t GetComponent = 0xf9800;
		constexpr const static size_t GetComponentCount = 0x6a690;
		constexpr const static size_t GetComponentInChildren = 0xfa950;
		constexpr const static size_t GetComponentInParent = 0xfacd0;
		constexpr const static size_t GetComponentsInternal = 0xfb060;
		constexpr const static size_t Internal_CreateGameObject = 0xff3e0;
		constexpr const static size_t get_layer = 0x773a0;
		constexpr const static size_t get_tag = 0xfcf30;
		constexpr const static size_t get_transform = 0xfc3a0;
	}

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7ca0;
		constexpr const static size_t get_transform = 0xf7900;
	}

	namespace Transform {

		// Functions
		constexpr const static size_t GetChild = 0x115840;
		constexpr const static size_t GetParent = 0x111fc0;
		constexpr const static size_t GetRoot = 0x114060;
		constexpr const static size_t InverseTransformDirection_Injected = 0x1131e0;
		constexpr const static size_t InverseTransformPoint_Injected = 0x113d90;
		constexpr const static size_t InverseTransformVector_Injected = 0x113780;
		constexpr const static size_t SetLocalPositionAndRotation_Injected = 0x1126b0;
		constexpr const static size_t SetPositionAndRotation_Injected = 0x112570;
		constexpr const static size_t TransformDirection_Injected = 0x112f10;
		constexpr const static size_t TransformPoint_Injected = 0x113ac0;
		constexpr const static size_t TransformVector_Injected = 0x1134b0;
		constexpr const static size_t get_childCount = 0x77650;
		constexpr const static size_t get_eulerAngles = 0x77650;
		constexpr const static size_t get_localPosition_Injected = 0x111340;
		constexpr const static size_t get_localRotation_Injected = 0x111ac0;
		constexpr const static size_t get_localScale_Injected = 0x111d40;
		constexpr const static size_t get_lossyScale_Injected = 0x114f70;
		constexpr const static size_t get_position_Injected = 0x1110c0;
		constexpr const static size_t get_rotation_Injected = 0x111840;
		constexpr const static size_t set_localPosition_Injected = 0x111480;
		constexpr const static size_t set_localRotation_Injected = 0x111c00;
		constexpr const static size_t set_localScale_Injected = 0x111e80;
		constexpr const static size_t set_position_Injected = 0x111200;
		constexpr const static size_t set_rotation_Injected = 0x111980;
	}

	namespace Time {

		// Functions
		constexpr const static size_t get_deltaTime = 0x10fab0;
		constexpr const static size_t get_fixedDeltaTime = 0x10fb70;
		constexpr const static size_t get_fixedTime = 0x10fac0;
		constexpr const static size_t get_frameCount = 0x10fe50;
		constexpr const static size_t get_realtimeSinceStartup = 0x10fe70;
		constexpr const static size_t get_smoothDeltaTime = 0x10fc50;
		constexpr const static size_t get_time = 0x10fa40;
	}

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7550;
	}

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0xba58b50;
		constexpr const static size_t SetFloatImpl = 0x9c130;
		constexpr const static size_t SetTextureImpl = 0x9c420;
	}

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

	namespace Mesh {

		// Functions
		constexpr const static size_t Internal_Create = 0xcbb20;
		constexpr const static size_t MarkDynamicImpl = 0xd6d80;
		constexpr const static size_t ClearImpl = 0xd6850;
		constexpr const static size_t set_subMeshCount = 0xd59c0;
		constexpr const static size_t SetVertexBufferParamsFromPtr = 0xcc590;
		constexpr const static size_t SetIndexBufferParams = 0xcc010;
		constexpr const static size_t InternalSetVertexBufferData = 0xcc890;
		constexpr const static size_t InternalSetIndexBufferData = 0xcc280;
		constexpr const static size_t SetAllSubMeshesAtOnceFromNativeArray = 0xd6460;
		constexpr const static size_t UploadMeshDataImpl = 0xd7030;
	}

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda6a0;
		constexpr const static size_t GetNativeTexturePtr = 0xdabc0;
	}

	namespace Texture2D {
		constexpr const static size_t ctor = 0xba70550;
		constexpr const static size_t Internal_CreateImpl = 0xdc2c0;
		constexpr const static size_t GetRawImageDataSize = 0xde2a0;
		constexpr const static size_t GetWritableImageData = 0xde150;
		constexpr const static size_t ApplyImpl = 0xdc6a0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xbab1370;
		constexpr const static size_t Clear = 0x12f920;
		constexpr const static size_t ClearRenderTarget_Injected = 0x1323f0;
		constexpr const static size_t SetViewport_Injected = 0x1313c0;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x137290;
		constexpr const static size_t EnableScissorRect_Injected = 0x131530;
		constexpr const static size_t DisableScissorRect = 0x1316a0;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x1306a0;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f9b0;
	}

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0xba93990;
		constexpr const static size_t get_count = 0x7c950;
		constexpr const static size_t Release = 0xba93be0;
		constexpr const static size_t InternalSetNativeData = 0xbb9f0;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xba61330;
		constexpr const static size_t get_count = 0x7c950;
		constexpr const static size_t Dispose = 0xba61060;
		constexpr const static size_t InternalSetNativeData = 0xbb9f0;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xbac59a0;
		constexpr const static size_t get_type = 0x23aa40;
		constexpr const static size_t PopEvent = 0x23b780;
		constexpr const static size_t Internal_Use = 0x23b380;
	}

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89dd0;
	}

	namespace Matrix4x4 {

		// Functions
		constexpr const static size_t Ortho_Injected = 0xef340;
	}

	namespace AssetBundle {

		// Functions
		constexpr const static size_t LoadFromFile_Internal = 0x1cadc0;
		constexpr const static size_t LoadAsset_Internal = 0x1cc770;
	}

	namespace Screen {

		// Functions
		constexpr const static size_t get_width = 0x818d0;
		constexpr const static size_t get_height = 0x818e0;
	}

	namespace Input {

		// Functions
		constexpr const static size_t get_mousePosition_Injected = 0x2220b0;
		constexpr const static size_t get_mouseScrollDelta_Injected = 0x2221b0;
		constexpr const static size_t GetMouseButtonDown = 0x221350;
		constexpr const static size_t GetMouseButtonUp = 0x221420;
		constexpr const static size_t GetMouseButton = 0x221250;
		constexpr const static size_t GetKeyDownInt = 0x221180;
		constexpr const static size_t GetKeyUpInt = 0x2210b0;
		constexpr const static size_t GetKeyInt = 0x220fa0;
	}

	// obf name: ::%896289e8e4077b0a63452371c1b4a54489e19b3a
#define ProtoBuf_ProjectileShoot_ClassName "%896289e8e4077b0a63452371c1b4a54489e19b3a"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%896289e8e4077b0a63452371c1b4a54489e19b3a"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%869e6a03b686153c5816f14db9cc3955897cd4ca
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%896289e8e4077b0a63452371c1b4a54489e19b3a/%869e6a03b686153c5816f14db9cc3955897cd4ca"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%869e6a03b686153c5816f14db9cc3955897cd4ca"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x2c;
		constexpr const static size_t startPos = 0x20;
		constexpr const static size_t startVel = 0x10;
		constexpr const static size_t seed = 0x30;
	}

	// obf name: ::%bcb94867402f1d2d6e18d4137c8e3efc6aaa380b
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%bcb94867402f1d2d6e18d4137c8e3efc6aaa380b"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%bcb94867402f1d2d6e18d4137c8e3efc6aaa380b"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x34;
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t curPosition = 0x18;
		constexpr const static size_t curVelocity = 0x24;
		constexpr const static size_t travelTime = 0x10;

		// Functions
		constexpr const static size_t Dispose = 0x9bae270;
	}

	// obf name: ::%2a8bc421197d3e109050566853e8861d5b78b46a
#define ProtoBuf_PlayerProjectileAttack_ClassName "%2a8bc421197d3e109050566853e8861d5b78b46a"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%2a8bc421197d3e109050566853e8861d5b78b46a"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x20;
		constexpr const static size_t hitDistance = 0x30;
		constexpr const static size_t travelTime = 0x10;
	}

	// obf name: ::%a0ca080c973ca7c39c3a17de35ebac7414b52609
#define ProtoBuf_PlayerAttack_ClassName "%a0ca080c973ca7c39c3a17de35ebac7414b52609"
#define ProtoBuf_PlayerAttack_ClassNameShort "%a0ca080c973ca7c39c3a17de35ebac7414b52609"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%3ce4a2e49748045a11ef026ac3d3e9702351d709
#define ProtoBuf_Attack_ClassName "%3ce4a2e49748045a11ef026ac3d3e9702351d709"
#define ProtoBuf_Attack_ClassNameShort "%3ce4a2e49748045a11ef026ac3d3e9702351d709"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x3c;
		constexpr const static size_t pointEnd = 0x10;
		constexpr const static size_t hitID = 0x48;
		constexpr const static size_t hitBone = 0x50;
		constexpr const static size_t hitNormalLocal = 0x80;
		constexpr const static size_t hitPositionLocal = 0x24;
		constexpr const static size_t hitNormalWorld = 0x64;
		constexpr const static size_t hitPositionWorld = 0x30;
		constexpr const static size_t hitPartID = 0x70;
		constexpr const static size_t hitMaterialID = 0x1c;
		constexpr const static size_t srcParentID = 0x58;
		constexpr const static size_t dstParentID = 0x78;
	}

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x50;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x28;
	}

	// obf name: ::%9a9b6cf5280fce3f290cb8dfacde1c1a7bb2d5ee
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%9a9b6cf5280fce3f290cb8dfacde1c1a7bb2d5ee"
#define BaseNetworkable_Static_ClassNameShort "%9a9b6cf5280fce3f290cb8dfacde1c1a7bb2d5ee"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x20;
	}

	// obf name: ::%de7e54a962a52f13879d00e4b23e6f77d008668a
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%de7e54a962a52f13879d00e4b23e6f77d008668a"
#define BaseNetworkable_EntityRealm_ClassNameShort "%de7e54a962a52f13879d00e4b23e6f77d008668a"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x31f2d50;
	}

	// obf name: ::%a2121ce42b2da768727e5fef479c2598b017f011
#define System_ListDictionary_ClassName "%a2121ce42b2da768727e5fef479c2598b017f011<%441aa983ca821dc31eb07b42d42898c94e5864af,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%a2121ce42b2da768727e5fef479c2598b017f011"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x88b4460;
		constexpr const static size_t TryGetValue_methodinfo = 0xddad860;
	}

	// obf name: ::%2ea56ba3413c243fc8b0b1fbe1477ade83c2320d
#define System_BufferList_ClassName "%2ea56ba3413c243fc8b0b1fbe1477ade83c2320d<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%2ea56ba3413c243fc8b0b1fbe1477ade83c2320d"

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
		constexpr const static size_t positionLerp = 0x80;

		// Functions
		constexpr const static size_t FindBone = 0x2c03040;
		constexpr const static size_t GetWorldVelocity = 0x2c26ef0;
		constexpr const static size_t GetParentVelocity = 0x2c212f0;
	}

	// obf name: ::%38bcb3bfc99ff13f74fa8a1a903d425df6266a02
#define PositionLerp_ClassName "%38bcb3bfc99ff13f74fa8a1a903d425df6266a02"
#define PositionLerp_ClassNameShort "%38bcb3bfc99ff13f74fa8a1a903d425df6266a02"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x28;
	}

	// obf name: ::%23e5a5dd2d11180c5eb9001a82328e1494985f9b
#define Interpolator_ClassName "%23e5a5dd2d11180c5eb9001a82328e1494985f9b<%e2a3cb085cf1bb66f9d38227b2d93e8413312046>"
#define Interpolator_ClassNameShort "%23e5a5dd2d11180c5eb9001a82328e1494985f9b"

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
		constexpr const static size_t LaunchProjectile = 0x1a01550;
		constexpr const static size_t LaunchProjectileClientSide = 0x1a1c680;
		constexpr const static size_t ScaleRepeatDelay = 0x1a037f0;
		constexpr const static size_t GetAimCone = 0x1a212d0;
		constexpr const static size_t GetAimCone_vtableoff = 0x3a78;
		constexpr const static size_t UpdateAmmoDisplay = 0x1a1a8c0;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x39e8;
	}

	// obf name: ::%c86d0efaa69256815d6d00a1520400e03f82242a
#define BaseProjectile_Static_ClassName "BaseProjectile/%c86d0efaa69256815d6d00a1520400e03f82242a"
#define BaseProjectile_Static_ClassNameShort "%c86d0efaa69256815d6d00a1520400e03f82242a"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x28;

		// Functions
		constexpr const static size_t cctor = 0x1a48a40;
	}

	// obf name: ::%96a9050114c079478cccf8848a7ba856acea85a6
#define HitTest_ClassName "%96a9050114c079478cccf8848a7ba856acea85a6"
#define HitTest_ClassNameShort "%96a9050114c079478cccf8848a7ba856acea85a6"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x30;
		constexpr const static size_t AttackRay = 0xc8;
		constexpr const static size_t RayHit = 0x4c;
		constexpr const static size_t damageProperties = 0xc0;
		constexpr const static size_t gameObject = 0x98;
		constexpr const static size_t collider = 0x38;
		constexpr const static size_t ignoredTypes = 0x10;
		constexpr const static size_t HitTransform = 0x78;
		constexpr const static size_t HitPart = 0x88;
		constexpr const static size_t HitMaterial = 0x28;
		constexpr const static size_t DidHit = 0xa4;
		constexpr const static size_t MaxDistance = 0xa0;
		constexpr const static size_t HitPoint = 0x18;
		constexpr const static size_t HitNormal = 0x40;
		constexpr const static size_t HitEntity = 0x80;
		constexpr const static size_t ignoreEntity = 0xb0;
	}

	// obf name: ::%df1b179d65d73ce84df039b9dc0e8d1ce8359afe
#define GameTrace_ClassName "%df1b179d65d73ce84df039b9dc0e8d1ce8359afe"
#define GameTrace_ClassNameShort "%df1b179d65d73ce84df039b9dc0e8d1ce8359afe"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0xe4f060;
	}

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2b8;
		constexpr const static size_t maxDistance = 0x2d0;
		constexpr const static size_t gathering = 0x308;

		// Functions
		constexpr const static size_t ProcessAttack = 0xe8e020;
		constexpr const static size_t DoThrow = 0xe8f4a0;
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

	// obf name: ::%dc1e33db1a30bba55084cb1b7250cd18d075a92a
#define ItemContainer_ClassName "%dc1e33db1a30bba55084cb1b7250cd18d075a92a"
#define ItemContainer_ClassNameShort "%dc1e33db1a30bba55084cb1b7250cd18d075a92a"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x60;
		constexpr const static size_t itemList = 0x20;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0xd865d0;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x58;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t containerWear = 0x78;

		// Functions
		constexpr const static size_t Initialize = 0x20740c0;
		constexpr const static size_t FindItemsByItemID = 0x2073f60;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x285fb00;
		constexpr const static size_t get_rotation = 0x285a330;
		constexpr const static size_t HeadForward = 0x2845440;
	}

	// obf name: ::%10bfa3f651bd54515bdea1ec5d49723b4f263a3e
#define PlayerEyes_Static_ClassName "PlayerEyes/%10bfa3f651bd54515bdea1ec5d49723b4f263a3e"
#define PlayerEyes_Static_ClassNameShort "%10bfa3f651bd54515bdea1ec5d49723b4f263a3e"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x1a8;
	}

	// obf name: ::%042dc2727e534bc3ec7d8326bc14f7625ad5d2d6
#define PlayerBelt_ClassName "%042dc2727e534bc3ec7d8326bc14f7625ad5d2d6"
#define PlayerBelt_ClassNameShort "%042dc2727e534bc3ec7d8326bc14f7625ad5d2d6"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x17dfef0;
		constexpr const static size_t GetActiveItem = 0x17cbfc0;
	}

	// obf name: ::%7f86324e17754948f05ae34a392a17bc4122cec8
#define LocalPlayer_ClassName "%7f86324e17754948f05ae34a392a17bc4122cec8"
#define LocalPlayer_ClassNameShort "%7f86324e17754948f05ae34a392a17bc4122cec8"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x4cc4210;
		constexpr const static size_t MoveItem = 0x4cb2420;
		constexpr const static size_t get_Entity = 0x4cc1570;
	}

	// obf name: ::%0acaac2389bf7c0505b9bc5667b230e3350661e6
#define LocalPlayer_Static_ClassName "%7f86324e17754948f05ae34a392a17bc4122cec8/%0acaac2389bf7c0505b9bc5667b230e3350661e6"
#define LocalPlayer_Static_ClassNameShort "%0acaac2389bf7c0505b9bc5667b230e3350661e6"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x1b0;
	}

	// obf name: ::%6dca55e91bcf6b50ba154da4968b1f50625a8b25
#define BasePlayer_Static_ClassName "BasePlayer/%6dca55e91bcf6b50ba154da4968b1f50625a8b25"
#define BasePlayer_Static_ClassNameShort "%6dca55e91bcf6b50ba154da4968b1f50625a8b25"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x13e0;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x4a8;
		constexpr const static size_t input = 0x298;
		constexpr const static size_t movement = 0x500;
		constexpr const static size_t currentTeam = 0x3f8;
		constexpr const static size_t clActiveItem = 0x438;
		constexpr const static size_t modelState = 0x3b0;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x508;
		constexpr const static size_t playerRigidbody = 0x308;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t inventory = 0x5a0;
		constexpr const static size_t _displayName = 0x370;
		constexpr const static size_t _lookingAt = 0x2e0;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x278;
		constexpr const static size_t mounted = 0x478;
		constexpr const static size_t Belt = 0x2e8;
		constexpr const static size_t _lookingAtEntity = 0x3c8;

		// Functions
		constexpr const static size_t ChatMessage = 0x4a5d7e0;
		constexpr const static size_t IsOnGround = 0x4a83a70;
		constexpr const static size_t GetHeldItemID = 0x4a559d0;
		constexpr const static size_t GetSpeed = 0x4bb9890;
		constexpr const static size_t SendProjectileUpdate = 0x4b4bcb0;
		constexpr const static size_t SendProjectileAttack = 0x7c250000;
		constexpr const static size_t CanBuild = 0x4ba4070;
		constexpr const static size_t SendClientTick = 0x4aa6ce0;
		constexpr const static size_t ClientInput = 0x4aac4c0;
		constexpr const static size_t ClientInput_vtableoff = 0x34b8;
		constexpr const static size_t MaxHealth = 0x4b30850;
		constexpr const static size_t MaxHealth_vtableoff = 0x1158;
	}

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
	}

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t gravityMultiplierSwimming = 0x90;
		constexpr const static size_t capsule = 0xa8;
		constexpr const static size_t ladder = 0xb8;
		constexpr const static size_t modify = 0x188;

		// Functions
		constexpr const static size_t ClientInput = 0x58ab860;
		constexpr const static size_t ClientInput_vtableoff = 0x3b8;
		constexpr const static size_t DoFixedUpdate = 0x58c0600;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x3d8;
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
		constexpr const static size_t projectileVelocity = 0x1b0;
		constexpr const static size_t recoil = 0x1ec;
	}

	// obf name: ::%16b50c2bdd21c2bd412624af5040a6c7a1306219
#define ConsoleSystem_ClassName "%16b50c2bdd21c2bd412624af5040a6c7a1306219"
#define ConsoleSystem_ClassNameShort "%16b50c2bdd21c2bd412624af5040a6c7a1306219"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x75901c0;
	}

	// obf name: ::%a4dfb955503b14ee617bf991ac4ef857ed3590e5
#define ConsoleSystem_Option_ClassName "%16b50c2bdd21c2bd412624af5040a6c7a1306219/%a4dfb955503b14ee617bf991ac4ef857ed3590e5"
#define ConsoleSystem_Option_ClassNameShort "%a4dfb955503b14ee617bf991ac4ef857ed3590e5"

	namespace ConsoleSystem_Option {

		// Offsets
	}

	// obf name: ::%dc2ecca7c63114bb716cdc1dde148a38e10dd2a3
#define ConsoleSystem_Command_ClassName "%16b50c2bdd21c2bd412624af5040a6c7a1306219/%dc2ecca7c63114bb716cdc1dde148a38e10dd2a3"
#define ConsoleSystem_Command_ClassNameShort "%dc2ecca7c63114bb716cdc1dde148a38e10dd2a3"

	namespace ConsoleSystem_Command {

		// Offsets
		constexpr const static size_t AllowRunFromServer = 0x0;
	}

	// obf name: ::%077c66d1cf4839c7f9574a252c47c487f2f2208f
#define ConsoleSystem_Arg_ClassName "%16b50c2bdd21c2bd412624af5040a6c7a1306219/%077c66d1cf4839c7f9574a252c47c487f2f2208f"
#define ConsoleSystem_Arg_ClassNameShort "%077c66d1cf4839c7f9574a252c47c487f2f2208f"

// obf name: ::%ea7d1c42f5ced070396eef50e7da385f44dad22c
#define Facepunch_Network_SteamNetworking_ClassName "%ea7d1c42f5ced070396eef50e7da385f44dad22c"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%ea7d1c42f5ced070396eef50e7da385f44dad22c"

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
		constexpr const static size_t mainCamera = 0x58;
		constexpr const static size_t mainCameraTransform = 0x10;

		// Functions
		constexpr const static size_t Update = 0xe74ed0;
		constexpr const static size_t Trace = 0xe74580;
	}

	// obf name: ::%9bccbf9ba7220cc3a4807dd2327837700164470c
#define PlayerTick_ClassName "%9bccbf9ba7220cc3a4807dd2327837700164470c"
#define PlayerTick_ClassNameShort "%9bccbf9ba7220cc3a4807dd2327837700164470c"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x48;
		constexpr const static size_t modelState = 0x30;
		constexpr const static size_t activeItem = 0x20;
		constexpr const static size_t parentID = 0x38;
		constexpr const static size_t position = 0x10;
		constexpr const static size_t eyePos = 0x50;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0xa32f260;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x348;
	}

	// obf name: ::%c0b11156936f5a921d2a98331b1225fb5e88efa7
#define InputMessage_ClassName "%c0b11156936f5a921d2a98331b1225fb5e88efa7"
#define InputMessage_ClassNameShort "%c0b11156936f5a921d2a98331b1225fb5e88efa7"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x1c;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%419c4e251d8f57c823411f79f7117c911d21313d
#define InputState_ClassName "%419c4e251d8f57c823411f79f7117c911d21313d"
#define InputState_ClassNameShort "%419c4e251d8f57c823411f79f7117c911d21313d"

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

	// obf name: ::%4927a7c6e597aa991747cadb6f72b8b078a1282c
#define ModelState_ClassName "%4927a7c6e597aa991747cadb6f72b8b078a1282c"
#define ModelState_ClassNameShort "%4927a7c6e597aa991747cadb6f72b8b078a1282c"

	namespace ModelState {

		// Offsets
		constexpr const static size_t waterLevel = 0x54;
		constexpr const static size_t flags = 0x5c;
		constexpr const static size_t lookDir = 0x10;
	}

	// obf name: ::%19ffe8a75b752032e7329d7608d3f2f7622f3066
#define Item_ClassName "%19ffe8a75b752032e7329d7608d3f2f7622f3066"
#define Item_ClassNameShort "%19ffe8a75b752032e7329d7608d3f2f7622f3066"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x40;
		constexpr const static size_t uid = 0xa8;
		constexpr const static size_t _maxCondition = 0x28;
		constexpr const static size_t _condition = 0x2c;
		constexpr const static size_t amount = 0x94;
		constexpr const static size_t position = 0x9c;
		constexpr const static size_t contents = 0x80;
		constexpr const static size_t parent = 0x88;
		constexpr const static size_t worldEnt = 0x10;
		constexpr const static size_t heldEntity = 0xc0;
	}

	// obf name: ::%02f6e98f38cbcabc96e8ec29bd2cea4554f4546b
#define WaterLevel_ClassName "%02f6e98f38cbcabc96e8ec29bd2cea4554f4546b"
#define WaterLevel_ClassNameShort "%02f6e98f38cbcabc96e8ec29bd2cea4554f4546b"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x47a9ba0;
		constexpr const static size_t GetWaterLevel = 0x479f590;
	}

	// obf name: ::%b2bf45f92d8196dac8765c5bc8ecadc9a5774ad8
#define ConVar_Graphics_Static_ClassName "%63049b6ed36c6c44e7306472a0fa33fa0329f6eb/%b2bf45f92d8196dac8765c5bc8ecadc9a5774ad8"
#define ConVar_Graphics_Static_ClassNameShort "%b2bf45f92d8196dac8765c5bc8ecadc9a5774ad8"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x198;

		// Functions
		constexpr const static size_t _fov_getter = 0x52a8eb0;
		constexpr const static size_t _fov_setter = 0x52c82d0;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x240;
		constexpr const static size_t currentBobber = 0x248;
		constexpr const static size_t clientStrainAmountNormalised = 0x2b0;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x5587130;
		constexpr const static size_t EvaluateFishingPosition = 0x5587780;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x248;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x3bbc630;
	}

	// obf name: ::%ee2bdb76054c8fb06502dee1e081917ec0cb91cf
#define GameManager_ClassName "%ee2bdb76054c8fb06502dee1e081917ec0cb91cf"
#define GameManager_ClassNameShort "%ee2bdb76054c8fb06502dee1e081917ec0cb91cf"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x18;

		// Functions
		constexpr const static size_t CreatePrefab = 0x5eda500;
	}

	// obf name: ::%ed17c43515f510c6915d6f5bc85bcc15583db52b
#define GameManager_Static_ClassName "%ee2bdb76054c8fb06502dee1e081917ec0cb91cf/%ed17c43515f510c6915d6f5bc85bcc15583db52b"
#define GameManager_Static_ClassNameShort "%ed17c43515f510c6915d6f5bc85bcc15583db52b"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x8;
	}

	// obf name: ::%0f7b45e0371144c05f0d5649fa3984ec9bb545a8
#define PrefabPoolCollection_ClassName "%0f7b45e0371144c05f0d5649fa3984ec9bb545a8"
#define PrefabPoolCollection_ClassNameShort "%0f7b45e0371144c05f0d5649fa3984ec9bb545a8"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x10;
	}

	// obf name: ::%d92feecaf76f910ec1a7d3d365ea1f5d246802be
#define PrefabPool_ClassName "%d92feecaf76f910ec1a7d3d365ea1f5d246802be"
#define PrefabPool_ClassNameShort "%d92feecaf76f910ec1a7d3d365ea1f5d246802be"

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
		constexpr const static size_t owner = 0x1a0;
		constexpr const static size_t sourceProjectilePrefab = 0xd8;
		constexpr const static size_t mod = 0xe0;
		constexpr const static size_t hitTest = 0xe8;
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
		constexpr const static size_t CalculateEffectScale = 0x3f0fae0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x348;
		constexpr const static size_t SetEffectScale = 0x3f08f50;
		constexpr const static size_t UpdateVelocity = 0x3ef1070;
		constexpr const static size_t Retire = 0x3f0bfc0;
		constexpr const static size_t DoHit = 0x3f025a0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%cfd8303ad6e58cba6f5a2fb9743b0215c847d9ac
#define CraftingQueue_Static_ClassName "CraftingQueue/%cfd8303ad6e58cba6f5a2fb9743b0215c847d9ac"
#define CraftingQueue_Static_ClassNameShort "%cfd8303ad6e58cba6f5a2fb9743b0215c847d9ac"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x48;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t currentConstruction = 0x248;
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
		constexpr const static size_t OnDeploy = 0x5743980;
	}

	// obf name: ::%b4ac331b9c65cf5514385d9a70c8f18e009f92eb
#define PunchEntry_ClassName "HeldEntity/%b4ac331b9c65cf5514385d9a70c8f18e009f92eb"
#define PunchEntry_ClassNameShort "%b4ac331b9c65cf5514385d9a70c8f18e009f92eb"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t startTime = 0x10;
		constexpr const static size_t duration = 0x20;
		constexpr const static size_t amountAdded = 0x14;
		constexpr const static size_t amount = 0x24;
	}

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t model = 0xb8;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x662f110;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2d8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x2fac350;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t _Terrain = 0x90;
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x748;
		constexpr const static size_t HeightMap = 0x4b0;
		constexpr const static size_t SplatMap = 0xd0;
		constexpr const static size_t TopologyMap = 0x160;
		constexpr const static size_t Texturing = 0x660;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x53D3530;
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

	// obf name: ::%a8b0baa6bdeac9f54a8d8b796e9d1f362a5fed7f
#define World_Static_ClassName "%5fd65d290f4be80a483ba83cbdd87d8ea03653b2/%a8b0baa6bdeac9f54a8d8b796e9d1f362a5fed7f"
#define World_Static_ClassNameShort "%a8b0baa6bdeac9f54a8d8b796e9d1f362a5fed7f"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x10c;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x19ad5c0;
	}

	// obf name: ::%5235ecea7b139366e1cdb13bbbbf659a357b7a70
#define ItemIcon_Static_ClassName "ItemIcon/%5235ecea7b139366e1cdb13bbbbf659a357b7a70"
#define ItemIcon_Static_ClassNameShort "%5235ecea7b139366e1cdb13bbbbf659a357b7a70"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x8;
	}

	// obf name: ::%4c589a408666b938f386426b06d842a7cc627ba4
#define Effect_ClassName "%4c589a408666b938f386426b06d842a7cc627ba4"
#define Effect_ClassNameShort "%4c589a408666b938f386426b06d842a7cc627ba4"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x80;
		constexpr const static size_t worldPos = 0xa0;
	}

	// obf name: ::%5133632d8b3b51affa9ed158103c8ef386e1907b
#define EffectNetwork_ClassName "%5133632d8b3b51affa9ed158103c8ef386e1907b"
#define EffectNetwork_ClassNameShort "%5133632d8b3b51affa9ed158103c8ef386e1907b"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%3387c3bd887bfb037c48c8ae2baf66bf12f84342
#define EffectNetwork_Static_ClassName "%5133632d8b3b51affa9ed158103c8ef386e1907b/%3387c3bd887bfb037c48c8ae2baf66bf12f84342"
#define EffectNetwork_Static_ClassNameShort "%3387c3bd887bfb037c48c8ae2baf66bf12f84342"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x48;

		// Functions
		constexpr const static size_t cctor = 0x5b5be00;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2a8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x30f8da0;
		constexpr const static size_t HasUpgradePrivilege = 0x30ed3d0;
		constexpr const static size_t CanAffordUpgrade = 0x30f6d60;
	}

	// obf name: ::%505bd3fe5932a9964675a454511284d4f5b24c70
#define GameObjectEx_ClassName "%505bd3fe5932a9964675a454511284d4f5b24c70"
#define GameObjectEx_ClassNameShort "%505bd3fe5932a9964675a454511284d4f5b24c70"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x2f1d8a0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x11a2c20;
	}

	// obf name: ::%191d7c1605508a3aab06b5b89a4440773ed8f472
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%191d7c1605508a3aab06b5b89a4440773ed8f472"
#define BaseScreenShake_Static_ClassNameShort "%191d7c1605508a3aab06b5b89a4440773ed8f472"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x48;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x10;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%7502e1cc96f8bd596f85954decb91def8545dbd6
#define StringPool_ClassName "%7502e1cc96f8bd596f85954decb91def8545dbd6"
#define StringPool_ClassNameShort "%7502e1cc96f8bd596f85954decb91def8545dbd6"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x158;

		// Functions
		constexpr const static size_t Get = 0x3743fe0;
	}

	// obf name: ::%e37cea87992950c23e5379c1c1082966a002b4e7
#define Network_Networkable_ClassName "%e37cea87992950c23e5379c1c1082966a002b4e7"
#define Network_Networkable_ClassNameShort "%e37cea87992950c23e5379c1c1082966a002b4e7"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x50;
	}

	// obf name: ::%efb7c67138ce702e4a477801fd4f2358ca955301
#define Network_Net_ClassName "%efb7c67138ce702e4a477801fd4f2358ca955301"
#define Network_Net_ClassNameShort "%efb7c67138ce702e4a477801fd4f2358ca955301"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x58;
	}

	// obf name: ::%548f21e0ab02d8ab2e971205eee4169a384b739d
#define Network_Client_ClassName "%548f21e0ab02d8ab2e971205eee4169a384b739d"
#define Network_Client_ClassNameShort "%548f21e0ab02d8ab2e971205eee4169a384b739d"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xd0;
		constexpr const static size_t ConnectedPort = 0xc8;
		constexpr const static size_t ConnectedAddress = 0xf0;
	}

	// obf name: ::%ff48862c976fd47854fe698e64c7171fc9362707
#define Network_BaseNetwork_ClassName "%ff48862c976fd47854fe698e64c7171fc9362707"
#define Network_BaseNetwork_ClassNameShort "%ff48862c976fd47854fe698e64c7171fc9362707"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x7645600;
	}

	// obf name: ::%f8784d0735e523e5ba0a5f29065112f983aec96d
#define Network_SendInfo_ClassName "%f8784d0735e523e5ba0a5f29065112f983aec96d"
#define Network_SendInfo_ClassNameShort "%f8784d0735e523e5ba0a5f29065112f983aec96d"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%efc19aa76b638cb829e4a6c670df9275f4838124
#define Network_Message_ClassName "%efc19aa76b638cb829e4a6c670df9275f4838124"
#define Network_Message_ClassNameShort "%efc19aa76b638cb829e4a6c670df9275f4838124"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%caf1d5819864cf459baec9f554c29f96af7ec096
#define Network_NetRead_ClassName "%caf1d5819864cf459baec9f554c29f96af7ec096"
#define Network_NetRead_ClassNameShort "%caf1d5819864cf459baec9f554c29f96af7ec096"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x30;
	}

	// obf name: ::%83d06e4f6136dd6af6adbd219bec03035a36347c
#define Network_NetWrite_ClassName "%83d06e4f6136dd6af6adbd219bec03035a36347c"
#define Network_NetWrite_ClassNameShort "%83d06e4f6136dd6af6adbd219bec03035a36347c"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x48;

		// Functions
		constexpr const static size_t UInt8 = 0x7623700;
		constexpr const static size_t UInt32 = 0x7624ef0;
		constexpr const static size_t UInt64 = 0x761f7f0;
		constexpr const static size_t String = 0x761ad80;
		constexpr const static size_t Send = 0x761f080;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x2bf6670;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x1628630;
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
		constexpr const static size_t get_Instance = 0x98f630;
	}

	// obf name: ::%da4a6d271a5227da65aaa3e1f6e04534fecc6141
#define TOD_Sky_Static_ClassName "TOD_Sky/%da4a6d271a5227da65aaa3e1f6e04534fecc6141"
#define TOD_Sky_Static_ClassNameShort "%da4a6d271a5227da65aaa3e1f6e04534fecc6141"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x98;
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
		constexpr const static size_t Get = 0x649dd70;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%00ce19f9f2f2e410fdc68c38fb04949f5bcb29d6/Phrase"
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
		constexpr const static size_t InstanceList = 0x20;
	}

	// obf name: ::%0c84c44f0c85994fbec123e9491f637e74a25b9e
#define ListHashSet_ClassName "%0c84c44f0c85994fbec123e9491f637e74a25b9e<UIChat>"
#define ListHashSet_ClassNameShort "%0c84c44f0c85994fbec123e9491f637e74a25b9e"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
	}

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x238;
	}

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x364;
	}

	// obf name: ::%0deef43124dd034bb9970ffe0c7141bb18e77014
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%0deef43124dd034bb9970ffe0c7141bb18e77014"
#define CameraUpdateHook_Static_ClassNameShort "%0deef43124dd034bb9970ffe0c7141bb18e77014"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x30;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x39778c0;
	}

	// obf name: ::%bc459acf214976fae9186c5293b2d02cb7037a0b
#define AimConeUtil_ClassName "%bc459acf214976fae9186c5293b2d02cb7037a0b"
#define AimConeUtil_ClassNameShort "%bc459acf214976fae9186c5293b2d02cb7037a0b"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x1f401f0;
	}

	// obf name: ::%0f7f2ccbb7d1d0b8f046270fde27df0db2a719e8
#define Buttons_ConButton_ClassName "%4304e82eacbda26da67b8e6bcc2a8264629fb606/%0f7f2ccbb7d1d0b8f046270fde27df0db2a719e8"
#define Buttons_ConButton_ClassNameShort "%0f7f2ccbb7d1d0b8f046270fde27df0db2a719e8"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%dd3f015a51fdcd80d6d160c56b4b97ad7a332df7
#define Buttons_Static_ClassName "%4304e82eacbda26da67b8e6bcc2a8264629fb606/%dd3f015a51fdcd80d6d160c56b4b97ad7a332df7"
#define Buttons_Static_ClassNameShort "%dd3f015a51fdcd80d6d160c56b4b97ad7a332df7"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x790;
		constexpr const static size_t Attack = 0x930;
		constexpr const static size_t Attack2 = 0x520;
		constexpr const static size_t Forward = 0x508;
		constexpr const static size_t Backward = 0xa50;
		constexpr const static size_t Right = 0x398;
		constexpr const static size_t Left = 0x5a0;
		constexpr const static size_t Sprint = 0xbf0;

		// Functions
		constexpr const static size_t Pets_setter = 0x52b67f0;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x388;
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

	// obf name: ::%a0aa92afd96a4ace3b649c87e0c7a94582746b5a
#define ConVar_Admin_Static_ClassName "%0c1eb3cca6135c596b6ac00977cce1e16ca0392e/%a0aa92afd96a4ace3b649c87e0c7a94582746b5a"
#define ConVar_Admin_Static_ClassNameShort "%a0aa92afd96a4ace3b649c87e0c7a94582746b5a"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x60;

		// Functions
		constexpr const static size_t admintime_getter = 0x529e130;
		constexpr const static size_t admintime_setter = 0x52c2860;
	}

	// obf name: ::%5d16965b9e4be62992bd25c8ca72fbc049eb15b1
#define ConVar_Player_Static_ClassName "%13fa4174eb4b6c2570397df49153286282cedcb8/%5d16965b9e4be62992bd25c8ca72fbc049eb15b1"
#define ConVar_Player_Static_ClassNameShort "%5d16965b9e4be62992bd25c8ca72fbc049eb15b1"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x17c;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x52a3370;
		constexpr const static size_t clientTickRate_setter = 0x52b5290;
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
		constexpr const static size_t IsAuthed = 0x51a01d0;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x5aaeea0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x5ab0ef0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x31aae40;
		constexpr const static size_t Load_vtableoff = 0x918;
	}

	// obf name: ::%df2731ce4af30be0744c676bd219c4f83d49afd0
#define ItemManager_Static_ClassName "%9913ead99999a03ea03d153af14ebd998d839990/%df2731ce4af30be0744c676bd219c4f83d49afd0"
#define ItemManager_Static_ClassNameShort "%df2731ce4af30be0744c676bd219c4f83d49afd0"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x58;
		constexpr const static size_t itemDictionary = 0xc0;
		constexpr const static size_t itemDictionaryByName = 0x50;
	}
}