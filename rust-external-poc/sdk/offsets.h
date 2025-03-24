#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67dd9009;
		constexpr const static size_t gc_handles = 0xbf50af0;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xbc48170;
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
		constexpr const static size_t ctor = 0x9ec88b0;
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
		constexpr const static size_t ctor = 0x9ee0a20;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9f21810;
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
		constexpr const static size_t ctor = 0x9f03bd0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0x9f03e20;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0x9ed16f0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0x9ed1420;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0x9f36490;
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

	// obf name: ::%70e1d1c1b3e86317a4e2449c535abaa064842ddf
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%70e1d1c1b3e86317a4e2449c535abaa064842ddf"
#define BaseNetworkable_Static_ClassNameShort "%70e1d1c1b3e86317a4e2449c535abaa064842ddf"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x10;
	}

	// obf name: ::%7ff46d27774c9d56df41e3bf1bd22feb6990d5a3
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%7ff46d27774c9d56df41e3bf1bd22feb6990d5a3"
#define BaseNetworkable_EntityRealm_ClassNameShort "%7ff46d27774c9d56df41e3bf1bd22feb6990d5a3"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x38886c0;
	}

	// obf name: ::%2616373039d37db6410937d638412d8683548527
#define System_ListDictionary_ClassName "%2616373039d37db6410937d638412d8683548527<%8223f04c36f270b6dea18340c33130eb01ac21ae,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%2616373039d37db6410937d638412d8683548527"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x6377150;
		constexpr const static size_t TryGetValue_methodinfo = 0xbcf3098;
	}

	// obf name: ::%92e6ad611b754edc26a7fc3f79f664b6bfca8003
#define System_BufferList_ClassName "%92e6ad611b754edc26a7fc3f79f664b6bfca8003<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%92e6ad611b754edc26a7fc3f79f664b6bfca8003"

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
		constexpr const static size_t triggers = 0x110;
		constexpr const static size_t positionLerp = 0x160;

		// Functions
		constexpr const static size_t ServerRPC = 0x1aa13f0;
		constexpr const static size_t FindBone = 0x1a84b10;
		constexpr const static size_t GetWorldVelocity = 0x1ab1810;
		constexpr const static size_t GetParentVelocity = 0x1abbaa0;
	}

	// obf name: ::%2fa67551bf0cec091fc3f9144690604c167aee7c
#define PositionLerp_ClassName "%2fa67551bf0cec091fc3f9144690604c167aee7c"
#define PositionLerp_ClassNameShort "%2fa67551bf0cec091fc3f9144690604c167aee7c"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x18;
	}

	// obf name: ::%0b1d30455285d939d698c55cb32857a4327923df
#define Interpolator_ClassName "%0b1d30455285d939d698c55cb32857a4327923df<%525cc278f0c08c8849728023bb80eda63cbdb6d9>"
#define Interpolator_ClassNameShort "%0b1d30455285d939d698c55cb32857a4327923df"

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
		constexpr const static size_t ItemModWearable = 0x170;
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
		constexpr const static size_t SpectatorNotifyTick = 0x4524620;
		constexpr const static size_t StartAttackCooldown = 0x451fb20;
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
		constexpr const static size_t LaunchProjectile = 0x23102e0;
		constexpr const static size_t LaunchProjectileClientSide = 0x2306d20;
		constexpr const static size_t ScaleRepeatDelay = 0x23239c0;
		constexpr const static size_t GetAimCone = 0x2316c00;
		constexpr const static size_t GetAimCone_vtableoff = 0x38a8;
		constexpr const static size_t UpdateAmmoDisplay = 0x230cd00;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3728;
	}

	// obf name: ::%b52deb214e1a47ffa042cef15015a63bac485cc2
#define BaseProjectile_Static_ClassName "BaseProjectile/%b52deb214e1a47ffa042cef15015a63bac485cc2"
#define BaseProjectile_Static_ClassNameShort "%b52deb214e1a47ffa042cef15015a63bac485cc2"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x2344820;
	}

	// obf name: ::%6ecec30cbc605634ae0dbc11255de5c1065a17a0
#define HitTest_ClassName "%6ecec30cbc605634ae0dbc11255de5c1065a17a0"
#define HitTest_ClassNameShort "%6ecec30cbc605634ae0dbc11255de5c1065a17a0"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0x70;
		constexpr const static size_t AttackRay = 0x50;
		constexpr const static size_t RayHit = 0x90;
		constexpr const static size_t damageProperties = 0xc0;
		constexpr const static size_t gameObject = 0x88;
		constexpr const static size_t collider = 0x40;
		constexpr const static size_t ignoredTypes = 0x68;
		constexpr const static size_t HitTransform = 0x80;
		constexpr const static size_t HitPart = 0x78;
		constexpr const static size_t HitMaterial = 0x48;
		constexpr const static size_t DidHit = 0x2d;
		constexpr const static size_t MaxDistance = 0x74;
		constexpr const static size_t HitNormal = 0x10;
		constexpr const static size_t HitPoint = 0xcc;
		constexpr const static size_t HitEntity = 0x20;
		constexpr const static size_t ignoreEntity = 0x38;
	}

	// obf name: ::%8cc8565ceaea24166addad7f171acbcdf93203e5
#define GameTrace_ClassName "%8cc8565ceaea24166addad7f171acbcdf93203e5"
#define GameTrace_ClassNameShort "%8cc8565ceaea24166addad7f171acbcdf93203e5"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x1ac5d30;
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
		constexpr const static size_t ProcessAttack = 0x2510340;
		constexpr const static size_t DoThrow = 0x2511c90;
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
		constexpr const static size_t GetStringBonusScale = 0x3988d00;
	}

	// obf name: ::%5fc6debbf5e819acc87240a36ebefd0660d973dd
#define ItemContainer_ClassName "%5fc6debbf5e819acc87240a36ebefd0660d973dd"
#define ItemContainer_ClassNameShort "%5fc6debbf5e819acc87240a36ebefd0660d973dd"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x58;
		constexpr const static size_t itemList = 0x50;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0xf7b260;
		constexpr const static size_t GetSlot = 0xf745c0;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x28;
		constexpr const static size_t containerBelt = 0x38;
		constexpr const static size_t containerMain = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x22b7710;
		constexpr const static size_t FindItemsByItemID = 0x22bc610;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x18b6990;
		constexpr const static size_t get_rotation = 0x18bd8a0;
		constexpr const static size_t set_rotation = 0x18b7620;
		constexpr const static size_t HeadForward = 0x18b85d0;
	}

	// obf name: ::%cf6b85ccc91d8f608108a83511e881b63c2f9d87
#define PlayerEyes_Static_ClassName "PlayerEyes/%cf6b85ccc91d8f608108a83511e881b63c2f9d87"
#define PlayerEyes_Static_ClassNameShort "%cf6b85ccc91d8f608108a83511e881b63c2f9d87"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x60;
	}

	// obf name: ::%1567e7df4a020bcef9a4631d82732256664f17ed
#define PlayerBelt_ClassName "%1567e7df4a020bcef9a4631d82732256664f17ed"
#define PlayerBelt_ClassNameShort "%1567e7df4a020bcef9a4631d82732256664f17ed"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x2c0e710;
		constexpr const static size_t GetActiveItem = 0x2c0c080;
	}

	// obf name: ::%b31216736e83e4f394c368c50deebdac1f0cee98
#define LocalPlayer_ClassName "%b31216736e83e4f394c368c50deebdac1f0cee98"
#define LocalPlayer_ClassNameShort "%b31216736e83e4f394c368c50deebdac1f0cee98"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x1f596e0;
		constexpr const static size_t MoveItem = 0x1f54170;
		constexpr const static size_t get_Entity = 0x1f589d0;
	}

	// obf name: ::%ea91a838c28be854d86c4a04abdc5f2afe5c3321
#define LocalPlayer_Static_ClassName "%b31216736e83e4f394c368c50deebdac1f0cee98/%ea91a838c28be854d86c4a04abdc5f2afe5c3321"
#define LocalPlayer_Static_ClassNameShort "%ea91a838c28be854d86c4a04abdc5f2afe5c3321"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x2d8;
	}

	// obf name: ::%3bd7a804b8487bc00c1a280973d6d03e529e39eb
#define BasePlayer_Static_ClassName "BasePlayer/%3bd7a804b8487bc00c1a280973d6d03e529e39eb"
#define BasePlayer_Static_ClassNameShort "%3bd7a804b8487bc00c1a280973d6d03e529e39eb"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x218;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x2b0;
		constexpr const static size_t input = 0x278;
		constexpr const static size_t movement = 0x260;
		constexpr const static size_t currentTeam = 0x410;
		constexpr const static size_t clActiveItem = 0x440;
		constexpr const static size_t modelState = 0x2f8;
		constexpr const static size_t playerFlags = 0x538;
		constexpr const static size_t eyes = 0x558;
		constexpr const static size_t playerRigidbody = 0x288;
		constexpr const static size_t userID = 0x580;
		constexpr const static size_t UserIDString = 0x4d8;
		constexpr const static size_t inventory = 0x2e0;
		constexpr const static size_t _displayName = 0x318;
		constexpr const static size_t _lookingAt = 0x4b0;
		constexpr const static size_t lastSentTickTime = 0x4f4;
		constexpr const static size_t lastSentTick = 0x5a0;
		constexpr const static size_t mounted = 0x480;
		constexpr const static size_t Belt = 0x3a8;
		constexpr const static size_t _lookingAtEntity = 0x3d8;
		constexpr const static size_t currentGesture = 0x2e8;
		constexpr const static size_t weaponMoveSpeedScale = 0x610;
		constexpr const static size_t clothingBlocksAiming = 0x614;
		constexpr const static size_t clothingMoveSpeedReduction = 0x618;
		constexpr const static size_t clothingWaterSpeedBonus = 0x61c;
		constexpr const static size_t equippingBlocked = 0x624;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x3fc2f90;
		constexpr const static size_t Menu_AssistPlayer = 0x4018e90;
		constexpr const static size_t OnViewModeChanged = 0x40f4660;
		constexpr const static size_t ChatMessage = 0x3fdca30;
		constexpr const static size_t IsOnGround = 0x3f9b620;
		constexpr const static size_t GetSpeed = 0x40b74c0;
		constexpr const static size_t SendProjectileUpdate = 0x3fae290;
		constexpr const static size_t SendProjectileAttack = 0x404f4f0;
		constexpr const static size_t CanBuild = 0x3fe57b0;
		constexpr const static size_t GetMounted = 0x40d9470;
		constexpr const static size_t GetHeldEntity = 0x404b070;
		constexpr const static size_t get_inventory = 0x4048750;
		constexpr const static size_t get_eyes = 0x40edae0;
		constexpr const static size_t SendClientTick = 0x4027c90;
		constexpr const static size_t ClientInput = 0x400e820;
		constexpr const static size_t ClientInput_vtableoff = 0x3428;
		constexpr const static size_t MaxHealth = 0x4010ba0;
		constexpr const static size_t MaxHealth_vtableoff = 0x1ed8;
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
		constexpr const static size_t BlockJump = 0x13f1140;
		constexpr const static size_t BlockSprint = 0x13f1a50;
		constexpr const static size_t GroundCheck = 0x140bc60;
		constexpr const static size_t ClientInput = 0x13fe630;
		constexpr const static size_t ClientInput_vtableoff = 0x298;
		constexpr const static size_t DoFixedUpdate = 0x13ff910;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x238;
		constexpr const static size_t FrameUpdate = 0x1421600;
		constexpr const static size_t FrameUpdate_vtableoff = 0x2a8;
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

	// obf name: ::%b43fc32dd4804e0d34aea96810ae0abe0e3aca62
#define ConsoleSystem_ClassName "%b43fc32dd4804e0d34aea96810ae0abe0e3aca62"
#define ConsoleSystem_ClassNameShort "%b43fc32dd4804e0d34aea96810ae0abe0e3aca62"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5a52950;
	}

#define ConsoleSystem_Option_ClassName "%b43fc32dd4804e0d34aea96810ae0abe0e3aca62/%f5500fe3384fb125e370a02409627bbcc4430821"
#define ConsoleSystem_Option_ClassNameShort "%f5500fe3384fb125e370a02409627bbcc4430821"

#define ConsoleSystem_Command_ClassName "%b43fc32dd4804e0d34aea96810ae0abe0e3aca62/%40aae21162eaf1e1eb0fb40a3ab34b5796ca50c8"
#define ConsoleSystem_Command_ClassNameShort "%40aae21162eaf1e1eb0fb40a3ab34b5796ca50c8"

	// obf name: ::%b149a64fefc0f9788040aeeea5a71510b34a50ab
#define ConsoleSystem_Index_Static_ClassName "%b43fc32dd4804e0d34aea96810ae0abe0e3aca62/%b9e8102ed337b7df0d215e66676803f52b507b3b.%b149a64fefc0f9788040aeeea5a71510b34a50ab"
#define ConsoleSystem_Index_Static_ClassNameShort "%b149a64fefc0f9788040aeeea5a71510b34a50ab"

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x20;
	}

	// obf name: ::%57cd914b46924ab6991fdc6a5cfacff31eef76e5
#define ConsoleSystem_Arg_ClassName "%b43fc32dd4804e0d34aea96810ae0abe0e3aca62/%57cd914b46924ab6991fdc6a5cfacff31eef76e5"
#define ConsoleSystem_Arg_ClassNameShort "%57cd914b46924ab6991fdc6a5cfacff31eef76e5"

// obf name: ::%7d6b3bf038eb351634d982faed0a71f3a7c6daa0
#define Facepunch_Network_SteamNetworking_ClassName "%7d6b3bf038eb351634d982faed0a71f3a7c6daa0"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%7d6b3bf038eb351634d982faed0a71f3a7c6daa0"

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
		constexpr const static size_t mainCamera = 0x60;
		constexpr const static size_t mainCameraTransform = 0x38;

		// Functions
		constexpr const static size_t Update = 0x122b000;
		constexpr const static size_t Trace = 0x1224a40;
	}

	// obf name: ::%aae8a70e1036bcae4f81804a704cfd5b0099981c
#define PlayerTick_ClassName "%aae8a70e1036bcae4f81804a704cfd5b0099981c"
#define PlayerTick_ClassNameShort "%aae8a70e1036bcae4f81804a704cfd5b0099981c"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x38;
		constexpr const static size_t modelState = 0x40;
		constexpr const static size_t activeItem = 0x20;
		constexpr const static size_t parentID = 0x30;
		constexpr const static size_t position = 0x10;
		constexpr const static size_t eyePos = 0x4c;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0x7d5a360;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x408;
	}

	// obf name: ::%3cd7cd6b9f93576becb2e146138b088faac68646
#define InputMessage_ClassName "%3cd7cd6b9f93576becb2e146138b088faac68646"
#define InputMessage_ClassNameShort "%3cd7cd6b9f93576becb2e146138b088faac68646"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x1c;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%1583b969b71004e9cad7cdd33f8287ecb5384b30
#define InputState_ClassName "%1583b969b71004e9cad7cdd33f8287ecb5384b30"
#define InputState_ClassNameShort "%1583b969b71004e9cad7cdd33f8287ecb5384b30"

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

	// obf name: ::%09905d66de3bffbdb28ff24f67e406ec12004dcc
#define ModelState_ClassName "%09905d66de3bffbdb28ff24f67e406ec12004dcc"
#define ModelState_ClassNameShort "%09905d66de3bffbdb28ff24f67e406ec12004dcc"

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x30;
		constexpr const static size_t waterLevel = 0x58;
		constexpr const static size_t lookDir = 0x6c;
	}

	// obf name: ::%e267b7316c115f4a11da6f3677e22e4a9cefcf69
#define Item_ClassName "%e267b7316c115f4a11da6f3677e22e4a9cefcf69"
#define Item_ClassNameShort "%e267b7316c115f4a11da6f3677e22e4a9cefcf69"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x50;
		constexpr const static size_t uid = 0xb0;
		constexpr const static size_t _maxCondition = 0x90;
		constexpr const static size_t _condition = 0xd0;
		constexpr const static size_t position = 0x5c;
		constexpr const static size_t amount = 0xe0;
		constexpr const static size_t contents = 0x48;
		constexpr const static size_t parent = 0x68;
		constexpr const static size_t heldEntity = 0x10;
		constexpr const static size_t worldEnt = 0x78;

		// Functions
		constexpr const static size_t get_iconSprite = 0x33248f0;
	}

	// obf name: ::%e8ea2c0c9021094b3de7bb30d4c977df2ed85807
#define WaterLevel_ClassName "%e8ea2c0c9021094b3de7bb30d4c977df2ed85807"
#define WaterLevel_ClassNameShort "%e8ea2c0c9021094b3de7bb30d4c977df2ed85807"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x353e6b0;
		constexpr const static size_t GetWaterLevel = 0x356b750;
	}

	// obf name: ::%6a855c342e6a0113a7ac8cfe906347938ad7ae16
#define ConVar_Graphics_Static_ClassName "%dde4854b32956c14852b5a3f5843dd9d6475f89f/%6a855c342e6a0113a7ac8cfe906347938ad7ae16"
#define ConVar_Graphics_Static_ClassNameShort "%6a855c342e6a0113a7ac8cfe906347938ad7ae16"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x3f8;

		// Functions
		constexpr const static size_t _fov_getter = 0x39e9d10;
		constexpr const static size_t _fov_setter = 0x3a22410;
		constexpr const static size_t viewmodelcamera_getter = 0x39f1f20;
		constexpr const static size_t viewmodelcamera_setter = 0x39f0f30;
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
		constexpr const static size_t UpdateLineRenderer = 0x278f270;
		constexpr const static size_t EvaluateFishingPosition = 0x279aeb0;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x258;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x2144c60;
	}

	// obf name: ::%3c5f40a85d74e21a09c2e1f66d2b3196f71d3826
#define GameManager_ClassName "%3c5f40a85d74e21a09c2e1f66d2b3196f71d3826"
#define GameManager_ClassNameShort "%3c5f40a85d74e21a09c2e1f66d2b3196f71d3826"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x28;

		// Functions
		constexpr const static size_t CreatePrefab = 0x291a090;
	}

	// obf name: ::%92d13b693e86a9354d2af5c91f7c9a1addeac6d0
#define GameManager_Static_ClassName "%3c5f40a85d74e21a09c2e1f66d2b3196f71d3826/%92d13b693e86a9354d2af5c91f7c9a1addeac6d0"
#define GameManager_Static_ClassNameShort "%92d13b693e86a9354d2af5c91f7c9a1addeac6d0"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x28;
	}

	// obf name: ::%92c9d957eab2dbe2589c400e593249df933e6c70
#define PrefabPoolCollection_ClassName "%92c9d957eab2dbe2589c400e593249df933e6c70"
#define PrefabPoolCollection_ClassNameShort "%92c9d957eab2dbe2589c400e593249df933e6c70"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%0428f742bbf88db6367c70199fb63368c2748829
#define PrefabPool_ClassName "%0428f742bbf88db6367c70199fb63368c2748829"
#define PrefabPool_ClassNameShort "%0428f742bbf88db6367c70199fb63368c2748829"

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
		constexpr const static size_t sourceProjectilePrefab = 0x1c0;
		constexpr const static size_t mod = 0xf0;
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
		constexpr const static size_t CalculateEffectScale = 0x1c709f0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2d8;
		constexpr const static size_t SetEffectScale = 0x1c91f60;
		constexpr const static size_t UpdateVelocity = 0x1c729f0;
		constexpr const static size_t Retire = 0x1c8f920;
		constexpr const static size_t DoHit = 0x1c773d0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%812e3b48eebce9384e2c4697ce26d21ed788b03f
#define CraftingQueue_Static_ClassName "CraftingQueue/%812e3b48eebce9384e2c4697ce26d21ed788b03f"
#define CraftingQueue_Static_ClassNameShort "%812e3b48eebce9384e2c4697ce26d21ed788b03f"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x48;
	}

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%3ca42d7546536fa367ca30d7f8a270e7065dd7d1
#define Planner_Static_ClassName "Planner/%3ca42d7546536fa367ca30d7f8a270e7065dd7d1"
#define Planner_Static_ClassNameShort "%3ca42d7546536fa367ca30d7f8a270e7065dd7d1"

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x18;
	}

	// obf name: ::%6392d648a1b44b0cc51b0dc352c0808a5a58c0b2
#define Planner_Guide_ClassName "Planner/%6392d648a1b44b0cc51b0dc352c0808a5a58c0b2"
#define Planner_Guide_ClassNameShort "%6392d648a1b44b0cc51b0dc352c0808a5a58c0b2"

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x28;
	}

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x258;
	}

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x160;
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
		constexpr const static size_t OnDeploy = 0x1c48ae0;
	}

	// obf name: ::%be5dd0c384026b35e86fe6e905676ecbfff2bd70
#define PunchEntry_ClassName "HeldEntity/%be5dd0c384026b35e86fe6e905676ecbfff2bd70"
#define PunchEntry_ClassNameShort "%be5dd0c384026b35e86fe6e905676ecbfff2bd70"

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
		constexpr const static size_t ironSights = 0xc8;
		constexpr const static size_t model = 0xd8;
		constexpr const static size_t lower = 0xe0;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x444d6f0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x2FC4B80;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x58;
	}

	// obf name: ::%258d3558073b9f1e0a3739e05b1d32892a28fb56
#define WaterSystem_Static_ClassName "WaterSystem/%258d3558073b9f1e0a3739e05b1d32892a28fb56"
#define WaterSystem_Static_ClassNameShort "%258d3558073b9f1e0a3739e05b1d32892a28fb56"

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x78;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x4267bd0;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x710;
		constexpr const static size_t HeightMap = 0x630;
		constexpr const static size_t SplatMap = 0x4d0;
		constexpr const static size_t TopologyMap = 0x548;
		constexpr const static size_t Texturing = 0x430;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x10F7CF0;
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
		constexpr const static size_t shoreVectors = 0x80;
	}

	// obf name: ::%e0ed2f319a119237e8e88608dbced6f745e74353
#define World_Static_ClassName "%a936aa1ecabd8c3be583b1eec8734d8ae3fd8d0b/%e0ed2f319a119237e8e88608dbced6f745e74353"
#define World_Static_ClassNameShort "%e0ed2f319a119237e8e88608dbced6f745e74353"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x130;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x1c29040;
	}

	// obf name: ::%454d3f090666ff1055653ee55e1f8938111fc8f7
#define ItemIcon_Static_ClassName "ItemIcon/%454d3f090666ff1055653ee55e1f8938111fc8f7"
#define ItemIcon_Static_ClassNameShort "%454d3f090666ff1055653ee55e1f8938111fc8f7"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x30;
	}

	// obf name: ::%e5a476d1d2534c05edc040fd0f3428b45087de92
#define Effect_ClassName "%e5a476d1d2534c05edc040fd0f3428b45087de92"
#define Effect_ClassNameShort "%e5a476d1d2534c05edc040fd0f3428b45087de92"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x60;
		constexpr const static size_t worldPos = 0x68;
	}

	// obf name: ::%3529adcd32da566e6563d4d854f1c82fd25be531
#define EffectNetwork_ClassName "%3529adcd32da566e6563d4d854f1c82fd25be531"
#define EffectNetwork_ClassNameShort "%3529adcd32da566e6563d4d854f1c82fd25be531"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%8fe4efced7be5342be7caf77ce4a1e7d7a8643d4
#define EffectNetwork_Static_ClassName "%3529adcd32da566e6563d4d854f1c82fd25be531/%8fe4efced7be5342be7caf77ce4a1e7d7a8643d4"
#define EffectNetwork_Static_ClassNameShort "%8fe4efced7be5342be7caf77ce4a1e7d7a8643d4"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x28;

		// Functions
		constexpr const static size_t cctor = 0x4a91480;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2b8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0xebf960;
		constexpr const static size_t HasUpgradePrivilege = 0xeb9eb0;
		constexpr const static size_t CanAffordUpgrade = 0xeddbb0;
	}

	// obf name: ::%75908d83ef9b3bbcc5d55ff9b22c1a6413026285
#define GameObjectEx_ClassName "%75908d83ef9b3bbcc5d55ff9b22c1a6413026285"
#define GameObjectEx_ClassNameShort "%75908d83ef9b3bbcc5d55ff9b22c1a6413026285"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x2d400a0;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x2d70e10;
	}

	// obf name: ::%6f93436edb68aef0bd3f9833f02c64cf5700a614
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%6f93436edb68aef0bd3f9833f02c64cf5700a614"
#define BaseScreenShake_Static_ClassNameShort "%6f93436edb68aef0bd3f9833f02c64cf5700a614"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xa8;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x20;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%b96d91c5a897fd02bfc17d096473b6d73d34fe94
#define StringPool_ClassName "%b96d91c5a897fd02bfc17d096473b6d73d34fe94"
#define StringPool_ClassNameShort "%b96d91c5a897fd02bfc17d096473b6d73d34fe94"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x18;

		// Functions
		constexpr const static size_t Get = 0x1c048d0;
	}

	// obf name: ::%f9769b8e667883d105b1dc1c3cfd8ee60cce27f7
#define Network_Networkable_ClassName "%f9769b8e667883d105b1dc1c3cfd8ee60cce27f7"
#define Network_Networkable_ClassNameShort "%f9769b8e667883d105b1dc1c3cfd8ee60cce27f7"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x50;
	}

	// obf name: ::%706d663badd481b6d1198be6077ed3f26aead569
#define Network_Net_ClassName "%706d663badd481b6d1198be6077ed3f26aead569"
#define Network_Net_ClassNameShort "%706d663badd481b6d1198be6077ed3f26aead569"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x10;
	}

	// obf name: ::%ffef45fa784056fc84bf70a3d8bc34d6e2b023b4
#define Network_Client_ClassName "%ffef45fa784056fc84bf70a3d8bc34d6e2b023b4"
#define Network_Client_ClassNameShort "%ffef45fa784056fc84bf70a3d8bc34d6e2b023b4"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0x110;
		constexpr const static size_t ConnectedPort = 0xfc;
		constexpr const static size_t ConnectedAddress = 0x108;
		constexpr const static size_t ServerName = 0x120;
	}

	// obf name: ::%019792f72d93147e629b5dd0f44665f575411d88
#define Network_BaseNetwork_ClassName "%019792f72d93147e629b5dd0f44665f575411d88"
#define Network_BaseNetwork_ClassNameShort "%019792f72d93147e629b5dd0f44665f575411d88"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5aee7a0;
	}

	// obf name: ::%94c08dc72a5c828c043807bb90deeb6c91359e21
#define Network_SendInfo_ClassName "%94c08dc72a5c828c043807bb90deeb6c91359e21"
#define Network_SendInfo_ClassNameShort "%94c08dc72a5c828c043807bb90deeb6c91359e21"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%7e752c8470ffa5c5836aca5e4b975887ee965301
#define Network_Message_ClassName "%7e752c8470ffa5c5836aca5e4b975887ee965301"
#define Network_Message_ClassNameShort "%7e752c8470ffa5c5836aca5e4b975887ee965301"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%2a61e2a2ab39ba505508f78422531cd4e811163a
#define Network_NetRead_ClassName "%2a61e2a2ab39ba505508f78422531cd4e811163a"
#define Network_NetRead_ClassNameShort "%2a61e2a2ab39ba505508f78422531cd4e811163a"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x40;
	}

	// obf name: ::%4bf8784d79e201d049c951b8c87ee54dc9153b68
#define Network_NetWrite_ClassName "%4bf8784d79e201d049c951b8c87ee54dc9153b68"
#define Network_NetWrite_ClassNameShort "%4bf8784d79e201d049c951b8c87ee54dc9153b68"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x58;

		// Functions
		constexpr const static size_t UInt8 = 0x5b1c650;
		constexpr const static size_t UInt32 = 0x5b1c130;
		constexpr const static size_t UInt64 = 0x5b17e30;
		constexpr const static size_t String = 0x5b189f0;
		constexpr const static size_t Send = 0x5b17190;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x3bc5f60;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x23e5060;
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
		constexpr const static size_t get_Instance = 0x9f7c70;
	}

	// obf name: ::%d6c6a046b99206dcf2105ebb4a616f2c64352e90
#define TOD_Sky_Static_ClassName "TOD_Sky/%d6c6a046b99206dcf2105ebb4a616f2c64352e90"
#define TOD_Sky_Static_ClassNameShort "%d6c6a046b99206dcf2105ebb4a616f2c64352e90"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x98;
	}

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xc7db10;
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
		constexpr const static size_t Get = 0x1ecdb10;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%a417123137c3aff80b5d7d073767dd3a186c110e/Phrase"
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

	// obf name: ::%84a961de739e13d06e86fcd629ddf04070766edb
#define ListHashSet_ClassName "%84a961de739e13d06e86fcd629ddf04070766edb<UIChat>"
#define ListHashSet_ClassNameShort "%84a961de739e13d06e86fcd629ddf04070766edb"

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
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

	// obf name: ::%7eff4572dacceb322714bd78b2eed46a7c7d7cb9
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%7eff4572dacceb322714bd78b2eed46a7c7d7cb9"
#define CameraUpdateHook_Static_ClassNameShort "%7eff4572dacceb322714bd78b2eed46a7c7d7cb9"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x60;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0xf81080;
	}

	// obf name: ::%4a40981c79be4d749482af436513514417af34de
#define AimConeUtil_ClassName "%4a40981c79be4d749482af436513514417af34de"
#define AimConeUtil_ClassNameShort "%4a40981c79be4d749482af436513514417af34de"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x1d80ae0;
	}

	// obf name: ::%6c555faf9f390aa17020abe8be248fdba3ad2a58
#define Buttons_ConButton_ClassName "%08f565a9d771bfd26f58fb7c6ac83f8c0849dbbc/%6c555faf9f390aa17020abe8be248fdba3ad2a58"
#define Buttons_ConButton_ClassNameShort "%6c555faf9f390aa17020abe8be248fdba3ad2a58"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%df33e7375dacc8b09c50e119364dbb257fecde00
#define Buttons_Static_ClassName "%08f565a9d771bfd26f58fb7c6ac83f8c0849dbbc/%df33e7375dacc8b09c50e119364dbb257fecde00"
#define Buttons_Static_ClassNameShort "%df33e7375dacc8b09c50e119364dbb257fecde00"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x5f8;
		constexpr const static size_t Attack = 0x368;
		constexpr const static size_t Attack2 = 0xdc0;
		constexpr const static size_t Forward = 0x100;
		constexpr const static size_t Backward = 0x628;
		constexpr const static size_t Right = 0x10;
		constexpr const static size_t Left = 0x730;
		constexpr const static size_t Sprint = 0x9b8;

		// Functions
		constexpr const static size_t Pets_setter = 0x39fa730;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3b8;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x50;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x264;
		constexpr const static size_t yawClamp = 0x26c;
		constexpr const static size_t canWieldItems = 0x274;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x20;
		constexpr const static size_t timeCounter = 0x2c;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

	// obf name: ::%5763eefc890bf4e3f7d61e5a1f6ca6c78d1b8231
#define ConVar_Admin_Static_ClassName "%9bbecc43a0dc5da3ee672109142cbd0d5034fc4c/%5763eefc890bf4e3f7d61e5a1f6ca6c78d1b8231"
#define ConVar_Admin_Static_ClassNameShort "%5763eefc890bf4e3f7d61e5a1f6ca6c78d1b8231"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x2c;

		// Functions
		constexpr const static size_t admintime_getter = 0x3a0f580;
		constexpr const static size_t admintime_setter = 0x39e80e0;
	}

	// obf name: ::%fa4e63f038d2879b7d3d849dbf548cf38cd17bb5
#define ConVar_Player_Static_ClassName "%3cc4394a9ff7697a2d3a45bbac013b91cbbd7317/%fa4e63f038d2879b7d3d849dbf548cf38cd17bb5"
#define ConVar_Player_Static_ClassNameShort "%fa4e63f038d2879b7d3d849dbf548cf38cd17bb5"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0xd8;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x3a0b2b0;
		constexpr const static size_t clientTickRate_setter = 0x3a1bdd0;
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
		constexpr const static size_t authorizedPlayers = 0x380;
		constexpr const static size_t lastYaw = 0x390;
		constexpr const static size_t muzzlePos = 0x3b0;
		constexpr const static size_t gun_yaw = 0x3c8;
		constexpr const static size_t gun_pitch = 0x3d0;
		constexpr const static size_t sightRange = 0x3d8;

		// Functions
		constexpr const static size_t IsAuthed = 0x31678f0;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x322e1c0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x325b380;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x37338f0;
		constexpr const static size_t Load_vtableoff = 0x608;
	}

	// obf name: ::%5d62ce90fc7dd6322bf0d8b06cfd931c4b837acf
#define ItemManager_Static_ClassName "%710542f2ab2054f3ba589bc79918f61b9abd0c5d/%5d62ce90fc7dd6322bf0d8b06cfd931c4b837acf"
#define ItemManager_Static_ClassNameShort "%5d62ce90fc7dd6322bf0d8b06cfd931c4b837acf"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0xf8;
		constexpr const static size_t itemDictionary = 0x90;
		constexpr const static size_t itemDictionaryByName = 0x170;
	}

	// obf name: ::%746b83f02b6cbe888e0a72f00619d096cc5e986f
#define ConVar_Server_Static_ClassName "%10173c24a4b02baee590a9366391409c10d65090/%746b83f02b6cbe888e0a72f00619d096cc5e986f"
#define ConVar_Server_Static_ClassNameShort "%746b83f02b6cbe888e0a72f00619d096cc5e986f"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x31016b0;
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

#define MapView_Static_ClassName "MapView/%af7fbd94d4b25f6e19a29cfd65fc154341771751"
#define MapView_Static_ClassNameShort "%af7fbd94d4b25f6e19a29cfd65fc154341771751"

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x1b153c0;
	}

	// obf name: ::%5f4d0186233e926e4ae20a3c9f743704e5627fd8
#define GamePhysics_ClassName "%5f4d0186233e926e4ae20a3c9f743704e5627fd8"
#define GamePhysics_ClassNameShort "%5f4d0186233e926e4ae20a3c9f743704e5627fd8"

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x47904f0;
		constexpr const static size_t LineOfSightInternal = 0x478ca80;
		constexpr const static size_t Verify = 0x479e640;
	}

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x3a69050;
		constexpr const static size_t Line = 0x3a683c0;
	}

	// obf name: ::%8149606248b4a9315d85a19327053f6b5bf4d416
#define RaycastHitEx_ClassName "%8149606248b4a9315d85a19327053f6b5bf4d416"
#define RaycastHitEx_ClassNameShort "%8149606248b4a9315d85a19327053f6b5bf4d416"

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x42e83a0;
	}

	// obf name: ::%04aaf781fd93b9b79544e56fe8d2b3e52b549a70
#define OnParentDestroyingEx_ClassName "%04aaf781fd93b9b79544e56fe8d2b3e52b549a70"
#define OnParentDestroyingEx_ClassNameShort "%04aaf781fd93b9b79544e56fe8d2b3e52b549a70"

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x259eed0;
	}

	// obf name: ::%a6a0155a09abfe930fd4f23d8efccded703a9a3d
#define ConsoleNetwork_ClassName "%a6a0155a09abfe930fd4f23d8efccded703a9a3d"
#define ConsoleNetwork_ClassNameShort "%a6a0155a09abfe930fd4f23d8efccded703a9a3d"

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x2552e00;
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

	// obf name: ::%d7b46b7bfb3173266bf78596989dfc64ec1ca281
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%d7b46b7bfb3173266bf78596989dfc64ec1ca281"
#define SmokeGrenade_Static_ClassNameShort "%d7b46b7bfb3173266bf78596989dfc64ec1ca281"

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x0;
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

	// obf name: ::%720056bc816ac58323f404326bebafdd8c6adf83
#define ConVar_Client_Static_ClassName "%65c0e17cf34ca859c9f037da49e2fb931e4f98de/%720056bc816ac58323f404326bebafdd8c6adf83"
#define ConVar_Client_Static_ClassNameShort "%720056bc816ac58323f404326bebafdd8c6adf83"

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x3d0;
		constexpr const static size_t camspeed = 0x114;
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

	// obf name: ::%e3b95cfd9029dca88f42316c3d89e78857681b1e
#define Facepunch_Network_Raknet_Client_ClassName "%e3b95cfd9029dca88f42316c3d89e78857681b1e"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%e3b95cfd9029dca88f42316c3d89e78857681b1e"

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5b7e1c0;
		constexpr const static size_t IsConnected_vtableoff = 0x308;
	}

	// obf name: ::%f84787e1d418d64c94861a6452afbfaf5de2e03f
#define EncryptedValue_ClassName "%f84787e1d418d64c94861a6452afbfaf5de2e03f<System/Int32>"
#define EncryptedValue_ClassNameShort "%f84787e1d418d64c94861a6452afbfaf5de2e03f"

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%a534bc99e4ab313348f1563a7a1c2d4800bb1e26
#define HiddenValue_ClassName "%a534bc99e4ab313348f1563a7a1c2d4800bb1e26<BaseNetworkable/%7ff46d27774c9d56df41e3bf1bd22feb6990d5a3>"
#define HiddenValue_ClassNameShort "%a534bc99e4ab313348f1563a7a1c2d4800bb1e26"

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x20;
		constexpr const static size_t _hasValue = 0x10;
	}

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x3d9fc00;
	}

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x214b000;
	}

	// obf name: ::%d8261010468c254675de78694b2e3d15184b3090
#define ProtoBuf_ProjectileShoot_ClassName "%d8261010468c254675de78694b2e3d15184b3090"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%d8261010468c254675de78694b2e3d15184b3090"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%57579c1f9ec35ac06eb7c212a73334af90649953
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%d8261010468c254675de78694b2e3d15184b3090/%57579c1f9ec35ac06eb7c212a73334af90649953"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%57579c1f9ec35ac06eb7c212a73334af90649953"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x1c;
		constexpr const static size_t seed = 0x10;
	}

	// obf name: ::%e318dee7a0e7c1a0d205f996c91bac797b4542b6
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%e318dee7a0e7c1a0d205f996c91bac797b4542b6"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%e318dee7a0e7c1a0d205f996c91bac797b4542b6"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x18;
		constexpr const static size_t projectileID = 0x14;
		constexpr const static size_t curPosition = 0x1c;
		constexpr const static size_t curVelocity = 0x2c;
		constexpr const static size_t travelTime = 0x28;

		// Functions
		constexpr const static size_t Dispose = 0x8572ab0;
	}

	// obf name: ::%245ceed9074cd79c0d0c057348ad09630ccc2192
#define ProtoBuf_PlayerProjectileAttack_ClassName "%245ceed9074cd79c0d0c057348ad09630ccc2192"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%245ceed9074cd79c0d0c057348ad09630ccc2192"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x20;
		constexpr const static size_t hitVelocity = 0x10;
		constexpr const static size_t hitDistance = 0x2c;
		constexpr const static size_t travelTime = 0x30;
	}

	// obf name: ::%471e51583767b3e053d0f77d64c67b0a49538da0
#define ProtoBuf_PlayerAttack_ClassName "%471e51583767b3e053d0f77d64c67b0a49538da0"
#define ProtoBuf_PlayerAttack_ClassNameShort "%471e51583767b3e053d0f77d64c67b0a49538da0"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%ee0c1b63e10658f1211672486aba62b13a8ad1b5
#define ProtoBuf_Attack_ClassName "%ee0c1b63e10658f1211672486aba62b13a8ad1b5"
#define ProtoBuf_Attack_ClassNameShort "%ee0c1b63e10658f1211672486aba62b13a8ad1b5"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x40;
		constexpr const static size_t pointEnd = 0x78;
		constexpr const static size_t hitID = 0x58;
		constexpr const static size_t hitBone = 0x6c;
		constexpr const static size_t hitNormalLocal = 0x4c;
		constexpr const static size_t hitPositionLocal = 0x1c;
		constexpr const static size_t hitNormalWorld = 0x60;
		constexpr const static size_t hitPositionWorld = 0x10;
		constexpr const static size_t hitPartID = 0x70;
		constexpr const static size_t hitMaterialID = 0x28;
		constexpr const static size_t srcParentID = 0x30;
		constexpr const static size_t dstParentID = 0x38;
	}
}