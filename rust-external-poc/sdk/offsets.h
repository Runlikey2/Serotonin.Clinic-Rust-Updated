#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67c02392;
		constexpr const static size_t gc_handles = 0xe81caf0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xe487d90;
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
		constexpr const static size_t ctor = 0xc07f920;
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
		constexpr const static size_t ctor = 0xc097260;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc0d7e50;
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
		constexpr const static size_t ctor = 0xc0ba190;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xc0ba3e0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xc087e00;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xc087b30;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xc0ec5f0;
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
		constexpr const static size_t children = 0x48;
	}

	// obf name: ::%f8cead75507dac2c2c261512754427f25553a191
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%f8cead75507dac2c2c261512754427f25553a191"
#define BaseNetworkable_Static_ClassNameShort "%f8cead75507dac2c2c261512754427f25553a191"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x10;
	}

	// obf name: ::%908b58730bdcc47ede2b466f065b5d41e0940acd
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%908b58730bdcc47ede2b466f065b5d41e0940acd"
#define BaseNetworkable_EntityRealm_ClassNameShort "%908b58730bdcc47ede2b466f065b5d41e0940acd"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x39bd9a0;
	}

	// obf name: ::%c96e4f654fcf06d1071078b853eb7fb599fcf0a4
#define System_ListDictionary_ClassName "%c96e4f654fcf06d1071078b853eb7fb599fcf0a4<%c33f4f990a6b352ce27f092d67085519b481b46f,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%c96e4f654fcf06d1071078b853eb7fb599fcf0a4"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x18;

		// Functions
		constexpr const static size_t TryGetValue = 0x8dab930;
		constexpr const static size_t TryGetValue_methodinfo = 0xe4c7ec0;
	}

	// obf name: ::%7dea460043b13f2c1ecee121c148a01fdbcf2e16
#define System_BufferList_ClassName "%7dea460043b13f2c1ecee121c148a01fdbcf2e16<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%7dea460043b13f2c1ecee121c148a01fdbcf2e16"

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
		constexpr const static size_t triggers = 0x128;
		constexpr const static size_t positionLerp = 0x98;

		// Functions
		constexpr const static size_t ServerRPC = 0x43b1d30;
		constexpr const static size_t FindBone = 0x43a09b0;
		constexpr const static size_t GetWorldVelocity = 0x43bd6c0;
		constexpr const static size_t GetParentVelocity = 0x43bb590;
	}

	// obf name: ::%22a1dd64c2901af7d600a35835c90d18e24856b9
#define PositionLerp_ClassName "%22a1dd64c2901af7d600a35835c90d18e24856b9"
#define PositionLerp_ClassNameShort "%22a1dd64c2901af7d600a35835c90d18e24856b9"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x50;
	}

	// obf name: ::%ec0cc0d0f4b59d1f85a0ce23a84b8a5417eadd31
#define Interpolator_ClassName "%ec0cc0d0f4b59d1f85a0ce23a84b8a5417eadd31<%7098f23fdca9882b1cf5b02effbfc7ce1cf6bbbc>"
#define Interpolator_ClassNameShort "%ec0cc0d0f4b59d1f85a0ce23a84b8a5417eadd31"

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
		constexpr const static size_t StartAttackCooldown = 0x41d4800;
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
		constexpr const static size_t LaunchProjectile = 0x419aa20;
		constexpr const static size_t LaunchProjectileClientSide = 0x418e6c0;
		constexpr const static size_t ScaleRepeatDelay = 0x419d270;
		constexpr const static size_t GetAimCone = 0x4183d00;
		constexpr const static size_t GetAimCone_vtableoff = 0x3698;
		constexpr const static size_t UpdateAmmoDisplay = 0x418ab10;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3718;
	}

	// obf name: ::%4809fde826eb087aa20a5cca1042b763d56729f3
#define BaseProjectile_Static_ClassName "BaseProjectile/%4809fde826eb087aa20a5cca1042b763d56729f3"
#define BaseProjectile_Static_ClassNameShort "%4809fde826eb087aa20a5cca1042b763d56729f3"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x48;

		// Functions
		constexpr const static size_t cctor = 0x41cfd40;
	}

	// obf name: ::%8af284c473f14707aa733520a005afba67648b61
#define HitTest_ClassName "%8af284c473f14707aa733520a005afba67648b61"
#define HitTest_ClassNameShort "%8af284c473f14707aa733520a005afba67648b61"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x30;
		constexpr const static size_t AttackRay = 0xd0;
		constexpr const static size_t RayHit = 0x58;
		constexpr const static size_t damageProperties = 0xb0;
		constexpr const static size_t gameObject = 0x18;
		constexpr const static size_t collider = 0x98;
		constexpr const static size_t ignoredTypes = 0x88;
		constexpr const static size_t HitTransform = 0x38;
		constexpr const static size_t HitPart = 0x40;
		constexpr const static size_t HitMaterial = 0xb8;
		constexpr const static size_t DidHit = 0x20;
		constexpr const static size_t MaxDistance = 0x44;
		constexpr const static size_t HitNormal = 0x4c;
		constexpr const static size_t HitPoint = 0xa0;
		constexpr const static size_t ignoreEntity = 0x28;
		constexpr const static size_t HitEntity = 0xc8;
	}

	// obf name: ::%ede8b1cdfe09f6348e8bd57f4394a1ba9ec73651
#define GameTrace_ClassName "%ede8b1cdfe09f6348e8bd57f4394a1ba9ec73651"
#define GameTrace_ClassNameShort "%ede8b1cdfe09f6348e8bd57f4394a1ba9ec73651"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x69ae880;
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
		constexpr const static size_t ProcessAttack = 0x6408740;
		constexpr const static size_t DoThrow = 0x6406fb0;
	}

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3e0;
		constexpr const static size_t strikeRecoil = 0x3e8;
		constexpr const static size_t _didSparkThisFrame = 0x3f0;
	}

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x3f8;
		constexpr const static size_t stringBonusVelocity = 0x404;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x1a74130;
	}

	// obf name: ::%2a11ccb22d643492f86fb62f5ba9500eab7a1286
#define ItemContainer_ClassName "%2a11ccb22d643492f86fb62f5ba9500eab7a1286"
#define ItemContainer_ClassNameShort "%2a11ccb22d643492f86fb62f5ba9500eab7a1286"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x10;
		constexpr const static size_t itemList = 0x60;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x44894a0;
		constexpr const static size_t GetSlot = 0x448c110;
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
		constexpr const static size_t Initialize = 0x14bef00;
		constexpr const static size_t FindItemsByItemID = 0x14cda00;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x570ef30;
		constexpr const static size_t get_rotation = 0x5703330;
		constexpr const static size_t set_rotation = 0x571a630;
		constexpr const static size_t HeadForward = 0x5701ab0;
	}

	// obf name: ::%2a360b9a6f0cd432beba4c95e6d9f6a9ab0843e0
#define PlayerEyes_Static_ClassName "PlayerEyes/%2a360b9a6f0cd432beba4c95e6d9f6a9ab0843e0"
#define PlayerEyes_Static_ClassNameShort "%2a360b9a6f0cd432beba4c95e6d9f6a9ab0843e0"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x4c;
	}

	// obf name: ::%00b8ed4d52665de731b99aeb94cb5433342bd86c
#define PlayerBelt_ClassName "%00b8ed4d52665de731b99aeb94cb5433342bd86c"
#define PlayerBelt_ClassNameShort "%00b8ed4d52665de731b99aeb94cb5433342bd86c"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x6ad0c00;
		constexpr const static size_t GetActiveItem = 0x6ad5060;
	}

	// obf name: ::%67c9e1061dfcb19f0758467043dced9cc82205aa
#define LocalPlayer_ClassName "%67c9e1061dfcb19f0758467043dced9cc82205aa"
#define LocalPlayer_ClassNameShort "%67c9e1061dfcb19f0758467043dced9cc82205aa"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x5a4c2b0;
		constexpr const static size_t MoveItem = 0x5a64530;
		constexpr const static size_t get_Entity = 0x5a5c420;
	}

	// obf name: ::%a316c5160b5d3a5d0286a66d7a52358a3d536e78
#define LocalPlayer_Static_ClassName "%67c9e1061dfcb19f0758467043dced9cc82205aa/%a316c5160b5d3a5d0286a66d7a52358a3d536e78"
#define LocalPlayer_Static_ClassNameShort "%a316c5160b5d3a5d0286a66d7a52358a3d536e78"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x98;
	}

	// obf name: ::%7e9fbcd3abac3cd89a5596b691f922716db18f1c
#define BasePlayer_Static_ClassName "BasePlayer/%7e9fbcd3abac3cd89a5596b691f922716db18f1c"
#define BasePlayer_Static_ClassNameShort "%7e9fbcd3abac3cd89a5596b691f922716db18f1c"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xbd8;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x4d0;
		constexpr const static size_t input = 0x320;
		constexpr const static size_t movement = 0x238;
		constexpr const static size_t currentTeam = 0x400;
		constexpr const static size_t clActiveItem = 0x430;
		constexpr const static size_t modelState = 0x3e0;
		constexpr const static size_t playerFlags = 0x530;
		constexpr const static size_t eyes = 0x3b8;
		constexpr const static size_t playerRigidbody = 0x628;
		constexpr const static size_t userID = 0x578;
		constexpr const static size_t UserIDString = 0x5a0;
		constexpr const static size_t inventory = 0x440;
		constexpr const static size_t _displayName = 0x248;
		constexpr const static size_t _lookingAt = 0x2b0;
		constexpr const static size_t lastSentTickTime = 0x4ec;
		constexpr const static size_t lastSentTick = 0x318;
		constexpr const static size_t mounted = 0x470;
		constexpr const static size_t Belt = 0x398;
		constexpr const static size_t _lookingAtEntity = 0x2e0;
		constexpr const static size_t currentGesture = 0x4b8;
		constexpr const static size_t weaponMoveSpeedScale = 0x608;
		constexpr const static size_t clothingBlocksAiming = 0x60c;
		constexpr const static size_t clothingMoveSpeedReduction = 0x610;
		constexpr const static size_t clothingWaterSpeedBonus = 0x614;
		constexpr const static size_t equippingBlocked = 0x61c;

		// Functions
		constexpr const static size_t Menu_AssistPlayer = 0x2619ca0;
		constexpr const static size_t OnViewModeChanged = 0x268aed0;
		constexpr const static size_t ChatMessage = 0x26d3670;
		constexpr const static size_t IsOnGround = 0x260e660;
		constexpr const static size_t GetHeldItemID = 0x26389f0;
		constexpr const static size_t GetSpeed = 0x26edba0;
		constexpr const static size_t SendProjectileUpdate = 0x261b340;
		constexpr const static size_t SendProjectileAttack = 0x2751f60;
		constexpr const static size_t CanBuild = 0x26c32b0;
		constexpr const static size_t GetMounted = 0x277a610;
		constexpr const static size_t GetHeldEntity = 0x2774430;
		constexpr const static size_t get_inventory = 0x273d310;
		constexpr const static size_t get_eyes = 0x268c2d0;
		constexpr const static size_t SendClientTick = 0x275e7c0;
		constexpr const static size_t ClientInput = 0x2786270;
		constexpr const static size_t ClientInput_vtableoff = 0x3938;
		constexpr const static size_t MaxHealth = 0x2677e30;
		constexpr const static size_t MaxHealth_vtableoff = 0x25c8;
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
		constexpr const static size_t ClientInput = 0x4ae1fc0;
		constexpr const static size_t ClientInput_vtableoff = 0x438;
		constexpr const static size_t DoFixedUpdate = 0x4ac0260;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x1f8;
		constexpr const static size_t FrameUpdate = 0x4ac3900;
		constexpr const static size_t FrameUpdate_vtableoff = 0x308;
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

	// obf name: ::%4880a3b2f6bd6730d63331211d94d4e7cae5c3a6
#define ConsoleSystem_ClassName "%4880a3b2f6bd6730d63331211d94d4e7cae5c3a6"
#define ConsoleSystem_ClassNameShort "%4880a3b2f6bd6730d63331211d94d4e7cae5c3a6"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x79d7700;
	}

	// obf name: ::%1432a3f2844458f60023589c82859b928a8900f1
#define ConsoleSystem_Option_ClassName "%4880a3b2f6bd6730d63331211d94d4e7cae5c3a6/%1432a3f2844458f60023589c82859b928a8900f1"
#define ConsoleSystem_Option_ClassNameShort "%1432a3f2844458f60023589c82859b928a8900f1"

	namespace ConsoleSystem_Option {

		// Offsets
	}

	// obf name: ::%53d8ca60c337cc9b61c72b2562aa0b44fd289d55
#define ConsoleSystem_Command_ClassName "%4880a3b2f6bd6730d63331211d94d4e7cae5c3a6/%53d8ca60c337cc9b61c72b2562aa0b44fd289d55"
#define ConsoleSystem_Command_ClassNameShort "%53d8ca60c337cc9b61c72b2562aa0b44fd289d55"

	namespace ConsoleSystem_Command {

		// Offsets
		constexpr const static size_t AllowRunFromServer = 0x0;
	}

	// obf name: ::%e3e998806c825a398f64d2529ada36a688714857
#define ConsoleSystem_Index_Static_ClassName "%4880a3b2f6bd6730d63331211d94d4e7cae5c3a6/%6c298cf821153d7d9579be8259017c2a57b1c0f5.%e3e998806c825a398f64d2529ada36a688714857"
#define ConsoleSystem_Index_Static_ClassNameShort "%e3e998806c825a398f64d2529ada36a688714857"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x8;
	}

	// obf name: ::%6e8e61b5d49d828b035949d46d1791df8826b78a
#define ConsoleSystem_Arg_ClassName "%4880a3b2f6bd6730d63331211d94d4e7cae5c3a6/%6e8e61b5d49d828b035949d46d1791df8826b78a"
#define ConsoleSystem_Arg_ClassNameShort "%6e8e61b5d49d828b035949d46d1791df8826b78a"

// obf name: ::%58f3dde22bdbfcc63227dd81320683113cfbc726
#define Facepunch_Network_SteamNetworking_ClassName "%58f3dde22bdbfcc63227dd81320683113cfbc726"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%58f3dde22bdbfcc63227dd81320683113cfbc726"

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
		constexpr const static size_t mainCamera = 0x58;
		constexpr const static size_t mainCameraTransform = 0x40;

		// Functions
		constexpr const static size_t Update = 0x2e34d20;
		constexpr const static size_t Trace = 0x2e336d0;
	}

	// obf name: ::%26d33bbc46e331277288268a81dcc39d39483c58
#define PlayerTick_ClassName "%26d33bbc46e331277288268a81dcc39d39483c58"
#define PlayerTick_ClassNameShort "%26d33bbc46e331277288268a81dcc39d39483c58"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x50;
		constexpr const static size_t modelState = 0x38;
		constexpr const static size_t activeItem = 0x20;
		constexpr const static size_t parentID = 0x30;
		constexpr const static size_t position = 0x40;
		constexpr const static size_t eyePos = 0x10;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0xa028460;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1c8;
	}

	// obf name: ::%2c341d62093528a91461addebd061ccb804a44b9
#define InputMessage_ClassName "%2c341d62093528a91461addebd061ccb804a44b9"
#define InputMessage_ClassNameShort "%2c341d62093528a91461addebd061ccb804a44b9"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x14;
		constexpr const static size_t aimAngles = 0x18;
		constexpr const static size_t mouseDelta = 0x24;
	}

	// obf name: ::%b8e48b8fe3e25e9da90444bc2ba8dee0ce1ab923
#define InputState_ClassName "%b8e48b8fe3e25e9da90444bc2ba8dee0ce1ab923"
#define InputState_ClassNameShort "%b8e48b8fe3e25e9da90444bc2ba8dee0ce1ab923"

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

	// obf name: ::%b284485279647f1dd0ccfa09988886824327ae5c
#define ModelState_ClassName "%b284485279647f1dd0ccfa09988886824327ae5c"
#define ModelState_ClassNameShort "%b284485279647f1dd0ccfa09988886824327ae5c"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x7c;
		constexpr const static size_t waterLevel = 0x50;
		constexpr const static size_t lookDir = 0x10;
	}

	// obf name: ::%b1a182feecac940d11c17284a7a152a5bbf0bfd2
#define Item_ClassName "%b1a182feecac940d11c17284a7a152a5bbf0bfd2"
#define Item_ClassNameShort "%b1a182feecac940d11c17284a7a152a5bbf0bfd2"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x20;
		constexpr const static size_t uid = 0x40;
		constexpr const static size_t _maxCondition = 0x60;
		constexpr const static size_t _condition = 0x78;
		constexpr const static size_t amount = 0xa8;
		constexpr const static size_t position = 0xd0;
		constexpr const static size_t contents = 0x30;
		constexpr const static size_t parent = 0x70;
		constexpr const static size_t heldEntity = 0xb0;
		constexpr const static size_t worldEnt = 0xc0;

		// Functions
		constexpr const static size_t get_iconSprite = 0x4e722e0;
	}

	// obf name: ::%493643ff65097e3c018db4e76f28c7d0aaa58661
#define WaterLevel_ClassName "%493643ff65097e3c018db4e76f28c7d0aaa58661"
#define WaterLevel_ClassNameShort "%493643ff65097e3c018db4e76f28c7d0aaa58661"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x1a16050;
		constexpr const static size_t GetWaterLevel = 0x1a1da30;
	}

	// obf name: ::%905b98c59324cc7fbf6643450cfbd756f8fa0f02
#define ConVar_Graphics_Static_ClassName "%ea10b9fe3634949dd91e97ac705c21a8d3264cee/%905b98c59324cc7fbf6643450cfbd756f8fa0f02"
#define ConVar_Graphics_Static_ClassNameShort "%905b98c59324cc7fbf6643450cfbd756f8fa0f02"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x2b4;

		// Functions
		constexpr const static size_t _fov_getter = 0x5fbed60;
		constexpr const static size_t _fov_setter = 0x5fcae30;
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
		constexpr const static size_t UpdateLineRenderer = 0x486aa30;
		constexpr const static size_t EvaluateFishingPosition = 0x4867c80;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x248;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x25ef0b0;
	}

	// obf name: ::%dee136cd44ebd6815f688e31213a5194941889db
#define GameManager_ClassName "%dee136cd44ebd6815f688e31213a5194941889db"
#define GameManager_ClassNameShort "%dee136cd44ebd6815f688e31213a5194941889db"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x4617f20;
	}

	// obf name: ::%fb2273f0b71dd10cfe89be34a2fd355a96b20198
#define GameManager_Static_ClassName "%dee136cd44ebd6815f688e31213a5194941889db/%fb2273f0b71dd10cfe89be34a2fd355a96b20198"
#define GameManager_Static_ClassNameShort "%fb2273f0b71dd10cfe89be34a2fd355a96b20198"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x20;
	}

	// obf name: ::%6bb4131f1ae3583a5a0d012710d564c1f3a6c5e2
#define PrefabPoolCollection_ClassName "%6bb4131f1ae3583a5a0d012710d564c1f3a6c5e2"
#define PrefabPoolCollection_ClassNameShort "%6bb4131f1ae3583a5a0d012710d564c1f3a6c5e2"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%4bf748335af702265662504eed3578752daaab99
#define PrefabPool_ClassName "%4bf748335af702265662504eed3578752daaab99"
#define PrefabPool_ClassNameShort "%4bf748335af702265662504eed3578752daaab99"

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
		constexpr const static size_t sourceProjectilePrefab = 0xf8;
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
		constexpr const static size_t CalculateEffectScale = 0x226a7d0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2c8;
		constexpr const static size_t SetEffectScale = 0x2267fd0;
		constexpr const static size_t UpdateVelocity = 0x2278600;
		constexpr const static size_t Retire = 0x2283730;
		constexpr const static size_t DoHit = 0x2275080;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%1297e1d8b5123b06cfae05be5866b348c1949193
#define CraftingQueue_Static_ClassName "CraftingQueue/%1297e1d8b5123b06cfae05be5866b348c1949193"
#define CraftingQueue_Static_ClassNameShort "%1297e1d8b5123b06cfae05be5866b348c1949193"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x2a;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%66bc069303b9af8d4c003ec93ddccb41d251516a
#define Planner_Static_ClassName "Planner/%66bc069303b9af8d4c003ec93ddccb41d251516a"
#define Planner_Static_ClassNameShort "%66bc069303b9af8d4c003ec93ddccb41d251516a"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x1a0;
	}

	// obf name: ::%859123fcc2c3ba716002e86e4498c6d1b9ce1901
#define Planner_Guide_ClassName "Planner/%859123fcc2c3ba716002e86e4498c6d1b9ce1901"
#define Planner_Guide_ClassNameShort "%859123fcc2c3ba716002e86e4498c6d1b9ce1901"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x38;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x248;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x170;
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
		constexpr const static size_t ownerItemUID = 0x200;
		constexpr const static size_t _punches = 0x1b0;
		constexpr const static size_t viewModel = 0x208;

		// Functions
		constexpr const static size_t OnDeploy = 0x3cd35a0;
	}

	// obf name: ::%ca75f0b45f50b6e2ba012197003147f4734ce40f
#define PunchEntry_ClassName "HeldEntity/%ca75f0b45f50b6e2ba012197003147f4734ce40f"
#define PunchEntry_ClassNameShort "%ca75f0b45f50b6e2ba012197003147f4734ce40f"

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
		constexpr const static size_t ironSights = 0xc8;
		constexpr const static size_t model = 0x88;
		constexpr const static size_t lower = 0xe0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x2435e40;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x65ddad0;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2d8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x58;
	}

	// obf name: ::%7f1dc72a9b9d19bb95caf346f14d500149ebe893
#define WaterSystem_Static_ClassName "WaterSystem/%7f1dc72a9b9d19bb95caf346f14d500149ebe893"
#define WaterSystem_Static_ClassNameShort "%7f1dc72a9b9d19bb95caf346f14d500149ebe893"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x40;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x32cc080;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0xd0;
		constexpr const static size_t HeightMap = 0x618;
		constexpr const static size_t SplatMap = 0x98;
		constexpr const static size_t TopologyMap = 0x740;
		constexpr const static size_t Texturing = 0x4b0;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x1e020000;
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

	// obf name: ::%19350bc7c8d0d1099c6a3ea8cb3179cf37fa0d7f
#define World_Static_ClassName "%0c41bfbde4f6468eb0aca1d9ba6f9a67edf182ed/%19350bc7c8d0d1099c6a3ea8cb3179cf37fa0d7f"
#define World_Static_ClassNameShort "%19350bc7c8d0d1099c6a3ea8cb3179cf37fa0d7f"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x1e0;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x690a890;
	}

	// obf name: ::%cb4996a7ffb0ca46209e27ec3d137b63440eb2cf
#define ItemIcon_Static_ClassName "ItemIcon/%cb4996a7ffb0ca46209e27ec3d137b63440eb2cf"
#define ItemIcon_Static_ClassNameShort "%cb4996a7ffb0ca46209e27ec3d137b63440eb2cf"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x40;
	}

	// obf name: ::%d780b366b77d9ac7866da7c8a85e9cdd16fb9f86
#define Effect_ClassName "%d780b366b77d9ac7866da7c8a85e9cdd16fb9f86"
#define Effect_ClassNameShort "%d780b366b77d9ac7866da7c8a85e9cdd16fb9f86"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x98;
		constexpr const static size_t worldPos = 0xa0;
	}

	// obf name: ::%17048433fc11b53d29aabcfa43d8d13ce5dd8ba4
#define EffectNetwork_ClassName "%17048433fc11b53d29aabcfa43d8d13ce5dd8ba4"
#define EffectNetwork_ClassNameShort "%17048433fc11b53d29aabcfa43d8d13ce5dd8ba4"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%4ab75bb413e25c14fe19113fed3def3aaa6e32c2
#define EffectNetwork_Static_ClassName "%17048433fc11b53d29aabcfa43d8d13ce5dd8ba4/%4ab75bb413e25c14fe19113fed3def3aaa6e32c2"
#define EffectNetwork_Static_ClassNameShort "%4ab75bb413e25c14fe19113fed3def3aaa6e32c2"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x14517d0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2a8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x30e43b0;
		constexpr const static size_t HasUpgradePrivilege = 0x30e6310;
		constexpr const static size_t CanAffordUpgrade = 0x30efca0;
	}

	// obf name: ::%de6bfda2b50cb83ac346fb1755fcabab8b482238
#define GameObjectEx_ClassName "%de6bfda2b50cb83ac346fb1755fcabab8b482238"
#define GameObjectEx_ClassNameShort "%de6bfda2b50cb83ac346fb1755fcabab8b482238"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x344afc0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x2e0d550;
	}

	// obf name: ::%647530732653315b84f1c321f07199709191a9d1
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%647530732653315b84f1c321f07199709191a9d1"
#define BaseScreenShake_Static_ClassNameShort "%647530732653315b84f1c321f07199709191a9d1"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x10;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x20;
		constexpr const static size_t flashLength = 0x48;
	}

	// obf name: ::%fd63f133d594c1479251ddf05fcf24cf0145af39
#define StringPool_ClassName "%fd63f133d594c1479251ddf05fcf24cf0145af39"
#define StringPool_ClassNameShort "%fd63f133d594c1479251ddf05fcf24cf0145af39"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x128;

		// Functions
		constexpr const static size_t Get = 0xe2b080;
	}

	// obf name: ::%7a0b714a838b786a63caa76f68452ee9e9080358
#define Network_Networkable_ClassName "%7a0b714a838b786a63caa76f68452ee9e9080358"
#define Network_Networkable_ClassNameShort "%7a0b714a838b786a63caa76f68452ee9e9080358"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x38;
	}

	// obf name: ::%6b5c29b2672956773cb9c3b5fadd70164baf118b
#define Network_Net_ClassName "%6b5c29b2672956773cb9c3b5fadd70164baf118b"
#define Network_Net_ClassNameShort "%6b5c29b2672956773cb9c3b5fadd70164baf118b"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x28;
	}

	// obf name: ::%3635feb990b6882e65e57d85b1357f33529276d8
#define Network_Client_ClassName "%3635feb990b6882e65e57d85b1357f33529276d8"
#define Network_Client_ClassNameShort "%3635feb990b6882e65e57d85b1357f33529276d8"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0xd8;
		constexpr const static size_t ServerName = 0xe0;
		constexpr const static size_t ConnectedAddress = 0xf0;
	}

	// obf name: ::%5ea6f0f2dfb913907c13df1d8b13f2aa3244b2b4
#define Network_BaseNetwork_ClassName "%5ea6f0f2dfb913907c13df1d8b13f2aa3244b2b4"
#define Network_BaseNetwork_ClassNameShort "%5ea6f0f2dfb913907c13df1d8b13f2aa3244b2b4"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x7a4f8c0;
	}

	// obf name: ::%d7b5bdf637172ef9146d9517785536855f746f5e
#define Network_SendInfo_ClassName "%d7b5bdf637172ef9146d9517785536855f746f5e"
#define Network_SendInfo_ClassNameShort "%d7b5bdf637172ef9146d9517785536855f746f5e"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%80a4b5db14232e72f46ab4dd8ab196389294e72c
#define Network_Message_ClassName "%80a4b5db14232e72f46ab4dd8ab196389294e72c"
#define Network_Message_ClassNameShort "%80a4b5db14232e72f46ab4dd8ab196389294e72c"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%df2c718bc9eb3a5ffa3ca41284c01838c2c14434
#define Network_NetRead_ClassName "%df2c718bc9eb3a5ffa3ca41284c01838c2c14434"
#define Network_NetRead_ClassNameShort "%df2c718bc9eb3a5ffa3ca41284c01838c2c14434"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x30;
	}

	// obf name: ::%0ad583497717ce61552d07b4d5ee3b276a99792f
#define Network_NetWrite_ClassName "%0ad583497717ce61552d07b4d5ee3b276a99792f"
#define Network_NetWrite_ClassNameShort "%0ad583497717ce61552d07b4d5ee3b276a99792f"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x40;

		// Functions
		constexpr const static size_t UInt8 = 0x7a8da10;
		constexpr const static size_t UInt32 = 0x7a8b5e0;
		constexpr const static size_t UInt64 = 0x7a8b690;
		constexpr const static size_t String = 0x7a94250;
		constexpr const static size_t Send = 0x7a8d3f0;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x4b5ece0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x24703a0;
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
		constexpr const static size_t Cycle = 0x40;
		constexpr const static size_t Atmosphere = 0x50;
		constexpr const static size_t Day = 0x58;
		constexpr const static size_t Night = 0x60;
		constexpr const static size_t Stars = 0x78;
		constexpr const static size_t Clouds = 0x80;
		constexpr const static size_t Ambient = 0x98;

		// Functions
		constexpr const static size_t get_Instance = 0x7c7250;
	}

	// obf name: ::%568566d0daae8bdd9017f3e88d62ccf9cc6c8735
#define TOD_Sky_Static_ClassName "TOD_Sky/%568566d0daae8bdd9017f3e88d62ccf9cc6c8735"
#define TOD_Sky_Static_ClassNameShort "%568566d0daae8bdd9017f3e88d62ccf9cc6c8735"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x58;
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
		constexpr const static size_t Get = 0x56c9c10;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%8e4c272cefde72ca4c30cf58f0a7a4ef26d246fe/Phrase"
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
		constexpr const static size_t InstanceList = 0x40;
	}

	// obf name: ::%e994aaa2e129ffd4e6337f60d5cbf9d238f4c8ae
#define ListHashSet_ClassName "%e994aaa2e129ffd4e6337f60d5cbf9d238f4c8ae<UIChat>"
#define ListHashSet_ClassNameShort "%e994aaa2e129ffd4e6337f60d5cbf9d238f4c8ae"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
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

	// obf name: ::%082d412ea4ff7d6cdabeab5af6649ec81caee6d9
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%082d412ea4ff7d6cdabeab5af6649ec81caee6d9"
#define CameraUpdateHook_Static_ClassNameShort "%082d412ea4ff7d6cdabeab5af6649ec81caee6d9"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x28;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x6236900;
	}

	// obf name: ::%da618323578ce2043a5fc590ddea4971856eb34e
#define AimConeUtil_ClassName "%da618323578ce2043a5fc590ddea4971856eb34e"
#define AimConeUtil_ClassNameShort "%da618323578ce2043a5fc590ddea4971856eb34e"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x19a9dc0;
	}

	// obf name: ::%4ff10ee76eb427bb3e22fa93a6bbc0e4cfb15b13
#define Buttons_ConButton_ClassName "%115317f39529f4a8aba3f2ff7752484bdcaafd8a/%4ff10ee76eb427bb3e22fa93a6bbc0e4cfb15b13"
#define Buttons_ConButton_ClassNameShort "%4ff10ee76eb427bb3e22fa93a6bbc0e4cfb15b13"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%d303c13fe3d5350098bb6902e3110fbcfa495645
#define Buttons_Static_ClassName "%115317f39529f4a8aba3f2ff7752484bdcaafd8a/%d303c13fe3d5350098bb6902e3110fbcfa495645"
#define Buttons_Static_ClassNameShort "%d303c13fe3d5350098bb6902e3110fbcfa495645"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x740;
		constexpr const static size_t Attack = 0xc70;
		constexpr const static size_t Attack2 = 0x590;
		constexpr const static size_t Forward = 0x308;
		constexpr const static size_t Backward = 0xca8;
		constexpr const static size_t Right = 0x2a0;
		constexpr const static size_t Left = 0xc80;
		constexpr const static size_t Sprint = 0xe00;

		// Functions
		constexpr const static size_t Pets_setter = 0x5fd6950;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2a8;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x40;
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
		constexpr const static size_t timeCounter = 0x2c;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3e0;
		constexpr const static size_t wasAiming = 0x3f0;
	}

	// obf name: ::%835e2cc74cd8385a3c4ca2e085f7535bb38cf832
#define ConVar_Admin_Static_ClassName "%6170fa69d7bff9b4cd5bb69f244e9af01199ba4b/%835e2cc74cd8385a3c4ca2e085f7535bb38cf832"
#define ConVar_Admin_Static_ClassNameShort "%835e2cc74cd8385a3c4ca2e085f7535bb38cf832"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x6c;

		// Functions
		constexpr const static size_t admintime_getter = 0x5fef1d0;
		constexpr const static size_t admintime_setter = 0x5fc9590;
	}

	// obf name: ::%9653ac91298d5353344703673f2c06807fd2f9e7
#define ConVar_Player_Static_ClassName "%402bd6f8d49d87a90233f8a5833bfda351277695/%9653ac91298d5353344703673f2c06807fd2f9e7"
#define ConVar_Player_Static_ClassNameShort "%9653ac91298d5353344703673f2c06807fd2f9e7"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x118;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x5fc48e0;
		constexpr const static size_t clientTickRate_setter = 0x5fea540;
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
		constexpr const static size_t authorizedPlayers = 0x370;
		constexpr const static size_t lastYaw = 0x380;
		constexpr const static size_t muzzlePos = 0x3a0;
		constexpr const static size_t gun_yaw = 0x3b8;
		constexpr const static size_t gun_pitch = 0x3c0;
		constexpr const static size_t sightRange = 0x3c8;

		// Functions
		constexpr const static size_t IsAuthed = 0x4f59570;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x6167210;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x6182be0;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x39bd480;
		constexpr const static size_t Load_vtableoff = 0x9a8;
	}

	// obf name: ::%dad515fc3c106d407a364d2919791c55c9d23189
#define ItemManager_Static_ClassName "%bb0dd325339b0164d74f66215919cba31e9d65cf/%dad515fc3c106d407a364d2919791c55c9d23189"
#define ItemManager_Static_ClassNameShort "%dad515fc3c106d407a364d2919791c55c9d23189"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x38;
		constexpr const static size_t itemDictionary = 0x8;
		constexpr const static size_t itemDictionaryByName = 0x0;
	}

	// obf name: ::%3349af795b4c4b3b2d497f979a24ed4937e67f5f
#define ConVar_Server_Static_ClassName "%0497780d8678583f1c57a4355018d5e284b71067/%3349af795b4c4b3b2d497f979a24ed4937e67f5f"
#define ConVar_Server_Static_ClassNameShort "%3349af795b4c4b3b2d497f979a24ed4937e67f5f"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x20d0260;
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

#define MapView_Static_ClassName "MapView/%8baa3164eff419784782fb211709e098ee76a668"
#define MapView_Static_ClassNameShort "%8baa3164eff419784782fb211709e098ee76a668"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x1c7b000;
	}

	// obf name: ::%65efc1ab345185ec1f726ca0f2edd98c6f923fbd
#define GamePhysics_ClassName "%65efc1ab345185ec1f726ca0f2edd98c6f923fbd"
#define GamePhysics_ClassNameShort "%65efc1ab345185ec1f726ca0f2edd98c6f923fbd"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x4f357b0;
		constexpr const static size_t LineOfSightInternal = 0x4f1b060;
		constexpr const static size_t Verify = 0x4f27bc0;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x2de1270;
		constexpr const static size_t Line = 0x2dd6a60;
	}

	// obf name: ::%e831941ae4ee8a1d3cf054116ad54f2552f44d63
#define RaycastHitEx_ClassName "%e831941ae4ee8a1d3cf054116ad54f2552f44d63"
#define RaycastHitEx_ClassNameShort "%e831941ae4ee8a1d3cf054116ad54f2552f44d63"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x5ddf770;
	}

	// obf name: ::%eb12e0d458bcfcdccff5e990f89f695099b5c85f
#define OnParentDestroyingEx_ClassName "%eb12e0d458bcfcdccff5e990f89f695099b5c85f"
#define OnParentDestroyingEx_ClassNameShort "%eb12e0d458bcfcdccff5e990f89f695099b5c85f"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x4b4a770;
	}

	// obf name: ::%0cabfcc03b95aaddbeae80cc3cfadb39c1e8a2f1
#define ConsoleNetwork_ClassName "%0cabfcc03b95aaddbeae80cc3cfadb39c1e8a2f1"
#define ConsoleNetwork_ClassNameShort "%0cabfcc03b95aaddbeae80cc3cfadb39c1e8a2f1"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x31cdbc0;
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

	// obf name: ::%dcde00e9cedf1bcef187ff454eaf284ada6b3d95
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%dcde00e9cedf1bcef187ff454eaf284ada6b3d95"
#define SmokeGrenade_Static_ClassNameShort "%dcde00e9cedf1bcef187ff454eaf284ada6b3d95"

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

	// obf name: ::%78ffbaa111ac1e610b4ee585e2ffdc7a55c9d971
#define ConVar_Client_Static_ClassName "%52edef6d8930340ba525285904849c027602bf4b/%78ffbaa111ac1e610b4ee585e2ffdc7a55c9d971"
#define ConVar_Client_Static_ClassNameShort "%78ffbaa111ac1e610b4ee585e2ffdc7a55c9d971"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x500;
		constexpr const static size_t camspeed = 0xb8;
	}

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x360;
		constexpr const static size_t Flag_TargetMode = 0x39c;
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

	// obf name: ::%5d79dd2823c6a3845eefaf51688ceedb16111f08
#define Facepunch_Network_Raknet_Client_ClassName "%5d79dd2823c6a3845eefaf51688ceedb16111f08"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%5d79dd2823c6a3845eefaf51688ceedb16111f08"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x7b0bb40;
		constexpr const static size_t IsConnected_vtableoff = 0x238;
	}

	// obf name: ::%8b39b22b6479bac1081d96663456c37686c438f2
#define ProtoBuf_ProjectileShoot_ClassName "%8b39b22b6479bac1081d96663456c37686c438f2"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%8b39b22b6479bac1081d96663456c37686c438f2"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%ccb35185750ae5c60a9ebe8d5986b6386a26bf0f
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%8b39b22b6479bac1081d96663456c37686c438f2/%ccb35185750ae5c60a9ebe8d5986b6386a26bf0f"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%ccb35185750ae5c60a9ebe8d5986b6386a26bf0f"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t startPos = 0x10;
		constexpr const static size_t startVel = 0x24;
		constexpr const static size_t seed = 0x30;
	}

	// obf name: ::%75c4b50562ef38174d3595caeece5d86660e83f4
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%75c4b50562ef38174d3595caeece5d86660e83f4"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%75c4b50562ef38174d3595caeece5d86660e83f4"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x24;
		constexpr const static size_t curPosition = 0x28;
		constexpr const static size_t curVelocity = 0x14;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t ShouldPool = 0x20;

		// Functions
		constexpr const static size_t Dispose = 0xa03da70;
	}

	// obf name: ::%e6484b7370350455cba13805d5699f92fbeae6db
#define ProtoBuf_PlayerProjectileAttack_ClassName "%e6484b7370350455cba13805d5699f92fbeae6db"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%e6484b7370350455cba13805d5699f92fbeae6db"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x28;
		constexpr const static size_t hitVelocity = 0x10;
		constexpr const static size_t hitDistance = 0x1c;
		constexpr const static size_t travelTime = 0x34;
	}

	// obf name: ::%21168c74fee414d2dd59adde9cb3a8e0ed7965b0
#define ProtoBuf_PlayerAttack_ClassName "%21168c74fee414d2dd59adde9cb3a8e0ed7965b0"
#define ProtoBuf_PlayerAttack_ClassNameShort "%21168c74fee414d2dd59adde9cb3a8e0ed7965b0"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%02b1aa6d342c6bc68302b6a2c6f17e25dd674ca5
#define ProtoBuf_Attack_ClassName "%02b1aa6d342c6bc68302b6a2c6f17e25dd674ca5"
#define ProtoBuf_Attack_ClassNameShort "%02b1aa6d342c6bc68302b6a2c6f17e25dd674ca5"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x64;
		constexpr const static size_t pointEnd = 0x30;
		constexpr const static size_t hitID = 0x28;
		constexpr const static size_t hitBone = 0x48;
		constexpr const static size_t hitNormalLocal = 0x74;
		constexpr const static size_t hitPositionLocal = 0x4c;
		constexpr const static size_t hitNormalWorld = 0x3c;
		constexpr const static size_t hitPositionWorld = 0x14;
		constexpr const static size_t hitPartID = 0x60;
		constexpr const static size_t hitMaterialID = 0x80;
		constexpr const static size_t srcParentID = 0x58;
		constexpr const static size_t dstParentID = 0x20;
	}
}