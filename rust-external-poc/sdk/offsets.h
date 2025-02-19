#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x67a9fa70;
		constexpr const static size_t gc_handles = 0xe3d1590;
		constexpr const static size_t ConVar_Server_TypeInfo = 0xe046fe0;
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
		constexpr const static size_t ctor = 0xbcf6c60;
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
		constexpr const static size_t ctor = 0xbd0e7d0;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xbd4f150;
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
		constexpr const static size_t ctor = 0xbd31750;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xbd319a0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xbcff3e0;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xbcff140;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xbd63810;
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

	// obf name: ::%c0a26ecc77a1ed902204e7e4a1e486f09f5e1c00
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%c0a26ecc77a1ed902204e7e4a1e486f09f5e1c00"
#define BaseNetworkable_Static_ClassNameShort "%c0a26ecc77a1ed902204e7e4a1e486f09f5e1c00"

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x30;
	}

	// obf name: ::%2934e6898949dd16b7eebd0b58d034231d77b44c
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%2934e6898949dd16b7eebd0b58d034231d77b44c"
#define BaseNetworkable_EntityRealm_ClassNameShort "%2934e6898949dd16b7eebd0b58d034231d77b44c"

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x49a2fd0;
	}

	// obf name: ::%4171f5784d44b1a19d1e3aab9d14f3383808f40e
#define System_ListDictionary_ClassName "%4171f5784d44b1a19d1e3aab9d14f3383808f40e<%8cc49ed2af8c9b8ce9369e3a82f280325737b6f0,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%4171f5784d44b1a19d1e3aab9d14f3383808f40e"

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x10;

		// Functions
		constexpr const static size_t TryGetValue = 0x8296650;
		constexpr const static size_t TryGetValue_methodinfo = 0xe0d8e78;
	}

	// obf name: ::%308a42b4396c6446690b433b7a6a4d357038a89b
#define System_BufferList_ClassName "%308a42b4396c6446690b433b7a6a4d357038a89b<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%308a42b4396c6446690b433b7a6a4d357038a89b"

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
		constexpr const static size_t positionLerp = 0x110;

		// Functions
		constexpr const static size_t ServerRPC = 0x2ba0170;
		constexpr const static size_t FindBone = 0x2b9fc90;
		constexpr const static size_t GetWorldVelocity = 0x2bb2040;
		constexpr const static size_t GetParentVelocity = 0x2bdcf70;
	}

	// obf name: ::%92b9afbd544b5f0a106cd9b3782b3bd032232df3
#define PositionLerp_ClassName "%92b9afbd544b5f0a106cd9b3782b3bd032232df3"
#define PositionLerp_ClassNameShort "%92b9afbd544b5f0a106cd9b3782b3bd032232df3"

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x18;
	}

	// obf name: ::%8ca6001acb6c4f1453bcc01ad2e18b675ad4e987
#define Interpolator_ClassName "%8ca6001acb6c4f1453bcc01ad2e18b675ad4e987<%01e6f18cbec10ba4196d0349dbaf9eca053431ee>"
#define Interpolator_ClassNameShort "%8ca6001acb6c4f1453bcc01ad2e18b675ad4e987"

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
		constexpr const static size_t reloadTime = 0x300;
		constexpr const static size_t primaryMagazine = 0x308;
		constexpr const static size_t fractionalReload = 0x310;
		constexpr const static size_t aimSway = 0x324;
		constexpr const static size_t aimSwaySpeed = 0x328;
		constexpr const static size_t recoil = 0x330;
		constexpr const static size_t aimconeCurve = 0x338;
		constexpr const static size_t aimCone = 0x340;
		constexpr const static size_t cachedModHash = 0x394;
		constexpr const static size_t sightAimConeScale = 0x398;
		constexpr const static size_t sightAimConeOffset = 0x39c;
		constexpr const static size_t hipAimConeScale = 0x3a0;
		constexpr const static size_t hipAimConeOffset = 0x3a4;

		// Functions
		constexpr const static size_t LaunchProjectile = 0x4882620;
		constexpr const static size_t LaunchProjectileClientSide = 0x4884b50;
		constexpr const static size_t ScaleRepeatDelay = 0x4891960;
		constexpr const static size_t GetAimCone = 0x487bd90;
		constexpr const static size_t GetAimCone_vtableoff = 0x38b8;
		constexpr const static size_t UpdateAmmoDisplay = 0x4896e30;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3b38;
	}

	// obf name: ::%40d9812f2fd517d23cb0abff7f625a830060fbdf
#define BaseProjectile_Static_ClassName "BaseProjectile/%40d9812f2fd517d23cb0abff7f625a830060fbdf"
#define BaseProjectile_Static_ClassNameShort "%40d9812f2fd517d23cb0abff7f625a830060fbdf"

	namespace BaseProjectile_Static {

		// Offsets
		constexpr const static size_t createdProjectiles = 0x28;

		// Functions
		constexpr const static size_t cctor = 0x48c8e50;
	}

	// obf name: ::%0df797ec2cd0634a69323a1dda8d80ee89cb2c17
#define HitTest_ClassName "%0df797ec2cd0634a69323a1dda8d80ee89cb2c17"
#define HitTest_ClassNameShort "%0df797ec2cd0634a69323a1dda8d80ee89cb2c17"

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xc8;
		constexpr const static size_t AttackRay = 0x24;
		constexpr const static size_t RayHit = 0x48;
		constexpr const static size_t damageProperties = 0xa0;
		constexpr const static size_t gameObject = 0xb0;
		constexpr const static size_t collider = 0xb8;
		constexpr const static size_t ignoredTypes = 0x78;
		constexpr const static size_t HitTransform = 0xd0;
		constexpr const static size_t HitPart = 0xa8;
		constexpr const static size_t HitMaterial = 0x90;
		constexpr const static size_t DidHit = 0xcc;
		constexpr const static size_t MaxDistance = 0x74;
		constexpr const static size_t HitPoint = 0x18;
		constexpr const static size_t HitNormal = 0x3c;
		constexpr const static size_t ignoreEntity = 0x10;
		constexpr const static size_t HitEntity = 0x80;
	}

	// obf name: ::%96768ad86b45661591e6d6a132af3bb47c55496a
#define GameTrace_ClassName "%96768ad86b45661591e6d6a132af3bb47c55496a"
#define GameTrace_ClassNameShort "%96768ad86b45661591e6d6a132af3bb47c55496a"

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x4486840;
	}

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2b8;
		constexpr const static size_t maxDistance = 0x2d0;
		constexpr const static size_t gathering = 0x308;

		// Functions
		constexpr const static size_t ProcessAttack = 0x5db55a0;
		constexpr const static size_t DoThrow = 0x5db1c90;
	}

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t strikeRecoil = 0x3e8;
		constexpr const static size_t _didSparkThisFrame = 0x3f0;
	}

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x3f8;
	}

	// obf name: ::%2a83d3811e7cf0a850e8688a487fddd5ae23d2fc
#define ItemContainer_ClassName "%2a83d3811e7cf0a850e8688a487fddd5ae23d2fc"
#define ItemContainer_ClassNameShort "%2a83d3811e7cf0a850e8688a487fddd5ae23d2fc"

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x40;
		constexpr const static size_t itemList = 0x28;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x22d3510;
	}

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerMain = 0x30;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t containerWear = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x49d21d0;
		constexpr const static size_t FindItemsByItemID = 0x49d04e0;
	}

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x43e1770;
		constexpr const static size_t get_rotation = 0x43e8470;
		constexpr const static size_t HeadForward = 0x43f3f50;
	}

	// obf name: ::%73432da5b1d312754d9816e0e817a04005798220
#define PlayerEyes_Static_ClassName "PlayerEyes/%73432da5b1d312754d9816e0e817a04005798220"
#define PlayerEyes_Static_ClassNameShort "%73432da5b1d312754d9816e0e817a04005798220"

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x68;
	}

	// obf name: ::%5d486f36c8abc357232d273b4f75fd5e2b3e913e
#define PlayerBelt_ClassName "%5d486f36c8abc357232d273b4f75fd5e2b3e913e"
#define PlayerBelt_ClassNameShort "%5d486f36c8abc357232d273b4f75fd5e2b3e913e"

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x54af140;
		constexpr const static size_t GetActiveItem = 0x54ad890;
	}

	// obf name: ::%44f809753458869dccecc6b6381cc70f860014c4
#define LocalPlayer_ClassName "%44f809753458869dccecc6b6381cc70f860014c4"
#define LocalPlayer_ClassNameShort "%44f809753458869dccecc6b6381cc70f860014c4"

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x2033150;
		constexpr const static size_t MoveItem = 0x20193a0;
		constexpr const static size_t get_Entity = 0x2013800;
	}

	// obf name: ::%58e8144921ac6f7a40d6f7cdb57c4f4025a0fcb8
#define LocalPlayer_Static_ClassName "%44f809753458869dccecc6b6381cc70f860014c4/%58e8144921ac6f7a40d6f7cdb57c4f4025a0fcb8"
#define LocalPlayer_Static_ClassNameShort "%58e8144921ac6f7a40d6f7cdb57c4f4025a0fcb8"

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x270;
	}

	// obf name: ::%9395c0c2ddcff1eae664168805197a32551587d7
#define BasePlayer_Static_ClassName "BasePlayer/%9395c0c2ddcff1eae664168805197a32551587d7"
#define BasePlayer_Static_ClassNameShort "%9395c0c2ddcff1eae664168805197a32551587d7"

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0xb8;
	}

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x260;
		constexpr const static size_t input = 0x538;
		constexpr const static size_t movement = 0x3c8;
		constexpr const static size_t currentTeam = 0x400;
		constexpr const static size_t clActiveItem = 0x430;
		constexpr const static size_t modelState = 0x3b8;
		constexpr const static size_t playerFlags = 0x530;
		constexpr const static size_t eyes = 0x548;
		constexpr const static size_t playerRigidbody = 0x318;
		constexpr const static size_t userID = 0x578;
		constexpr const static size_t inventory = 0x568;
		constexpr const static size_t _displayName = 0x4b8;
		constexpr const static size_t _lookingAt = 0x398;
		constexpr const static size_t lastSentTickTime = 0x4ec;
		constexpr const static size_t lastSentTick = 0x408;
		constexpr const static size_t mounted = 0x470;
		constexpr const static size_t Belt = 0x2a8;
		constexpr const static size_t _lookingAtEntity = 0x598;

		// Functions
		constexpr const static size_t Menu_AssistPlayer = 0x32620d0;
		constexpr const static size_t OnViewModeChanged = 0x33686a0;
		constexpr const static size_t ChatMessage = 0x32cc740;
		constexpr const static size_t IsOnGround = 0x32319f0;
		constexpr const static size_t GetHeldItemID = 0x32351e0;
		constexpr const static size_t GetSpeed = 0x3372d90;
		constexpr const static size_t SendProjectileUpdate = 0x32fe060;
		constexpr const static size_t CanBuild = 0x3263690;
		constexpr const static size_t SendClientTick = 0x324f060;
		constexpr const static size_t ClientInput = 0x334a810;
		constexpr const static size_t ClientInput_vtableoff = 0x36e8;
		constexpr const static size_t MaxHealth = 0x32d5630;
		constexpr const static size_t MaxHealth_vtableoff = 0x1d58;
	}

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
	}

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t gravityMultiplierSwimming = 0x0;
		constexpr const static size_t capsule = 0xd8;
		constexpr const static size_t ladder = 0xe8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t ClientInput = 0x13a17f0;
		constexpr const static size_t ClientInput_vtableoff = 0x328;
		constexpr const static size_t DoFixedUpdate = 0x1386630;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x1d8;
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

	// obf name: ::%eae6443e081e10bc1b49abdb70c472934d790318
#define ConsoleSystem_ClassName "%eae6443e081e10bc1b49abdb70c472934d790318"
#define ConsoleSystem_ClassNameShort "%eae6443e081e10bc1b49abdb70c472934d790318"

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x76ddd30;
	}

	// obf name: ::%62bb9b8ebe90a26434ba0ed708de73db2c527f2a
#define ConsoleSystem_Option_ClassName "%eae6443e081e10bc1b49abdb70c472934d790318/%62bb9b8ebe90a26434ba0ed708de73db2c527f2a"
#define ConsoleSystem_Option_ClassNameShort "%62bb9b8ebe90a26434ba0ed708de73db2c527f2a"

	namespace ConsoleSystem_Option {

		// Offsets
	}

	// obf name: ::%ca556a3f69804f50ac909940f92e3cbda3cd68e7
#define ConsoleSystem_Command_ClassName "%eae6443e081e10bc1b49abdb70c472934d790318/%ca556a3f69804f50ac909940f92e3cbda3cd68e7"
#define ConsoleSystem_Command_ClassNameShort "%ca556a3f69804f50ac909940f92e3cbda3cd68e7"

	namespace ConsoleSystem_Command {

		// Offsets
		constexpr const static size_t AllowRunFromServer = 0x0;
	}

	// obf name: ::%52316298ed8d88d6b67bc9e595b36cd0e6a03e5f
#define ConsoleSystem_Arg_ClassName "%eae6443e081e10bc1b49abdb70c472934d790318/%52316298ed8d88d6b67bc9e595b36cd0e6a03e5f"
#define ConsoleSystem_Arg_ClassNameShort "%52316298ed8d88d6b67bc9e595b36cd0e6a03e5f"

// obf name: ::%7da5511548788b97439b07db3d1a312101bcbcd7
#define Facepunch_Network_SteamNetworking_ClassName "%7da5511548788b97439b07db3d1a312101bcbcd7"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%7da5511548788b97439b07db3d1a312101bcbcd7"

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
		constexpr const static size_t mainCamera = 0x50;
		constexpr const static size_t mainCameraTransform = 0x20;

		// Functions
		constexpr const static size_t Update = 0x1686fc0;
		constexpr const static size_t Trace = 0x168c890;
	}

	// obf name: ::%34003efc9da48577a86323f768d0c2068f5e5a3b
#define PlayerTick_ClassName "%34003efc9da48577a86323f768d0c2068f5e5a3b"
#define PlayerTick_ClassNameShort "%34003efc9da48577a86323f768d0c2068f5e5a3b"

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x40;
		constexpr const static size_t modelState = 0x30;
		constexpr const static size_t activeItem = 0x58;
		constexpr const static size_t parentID = 0x28;
		constexpr const static size_t position = 0x48;
		constexpr const static size_t eyePos = 0x14;

		// Functions
		constexpr const static size_t WriteToStreamDelta = 0xa943400;
		constexpr const static size_t WriteToStreamDelta_vtableoff = 0x338;
	}

	// obf name: ::%4c76d4958cfa24c2208ebeee938e9cb2ba4db024
#define InputMessage_ClassName "%4c76d4958cfa24c2208ebeee938e9cb2ba4db024"
#define InputMessage_ClassNameShort "%4c76d4958cfa24c2208ebeee938e9cb2ba4db024"

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x14;
		constexpr const static size_t aimAngles = 0x18;
		constexpr const static size_t mouseDelta = 0x24;
	}

	// obf name: ::%3319df3091dc5df55af06b507073b7ef6dd2bdf0
#define InputState_ClassName "%3319df3091dc5df55af06b507073b7ef6dd2bdf0"
#define InputState_ClassNameShort "%3319df3091dc5df55af06b507073b7ef6dd2bdf0"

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

	// obf name: ::%e2534ea2d17ae7e17dd5b9cc9327fe0822f3ec50
#define ModelState_ClassName "%e2534ea2d17ae7e17dd5b9cc9327fe0822f3ec50"
#define ModelState_ClassNameShort "%e2534ea2d17ae7e17dd5b9cc9327fe0822f3ec50"

	namespace ModelState {

		// Offsets
		constexpr const static size_t waterLevel = 0x34;
		constexpr const static size_t flags = 0x10;
		constexpr const static size_t lookDir = 0x58;
	}

	// obf name: ::%999911351f6752b1474be2317b20c59db2605e37
#define Item_ClassName "%999911351f6752b1474be2317b20c59db2605e37"
#define Item_ClassNameShort "%999911351f6752b1474be2317b20c59db2605e37"

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x48;
		constexpr const static size_t uid = 0x50;
		constexpr const static size_t _condition = 0x40;
		constexpr const static size_t _maxCondition = 0x78;
		constexpr const static size_t amount = 0x18;
		constexpr const static size_t position = 0xd4;
		constexpr const static size_t parent = 0x98;
		constexpr const static size_t contents = 0xc8;
		constexpr const static size_t heldEntity = 0x30;
		constexpr const static size_t worldEnt = 0xb8;
	}

	// obf name: ::%6cfc85830908e2925ed92c30aef90f0adb472274
#define WaterLevel_ClassName "%6cfc85830908e2925ed92c30aef90f0adb472274"
#define WaterLevel_ClassNameShort "%6cfc85830908e2925ed92c30aef90f0adb472274"

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x3673750;
		constexpr const static size_t GetWaterLevel = 0x367ccb0;
	}

	// obf name: ::%998a0aa520f4a8a2dc3ba2fcb66ec17143b65f7c
#define ConVar_Graphics_Static_ClassName "%ad83769519b3a5be5c13a627999c57e5c3550a90/%998a0aa520f4a8a2dc3ba2fcb66ec17143b65f7c"
#define ConVar_Graphics_Static_ClassNameShort "%998a0aa520f4a8a2dc3ba2fcb66ec17143b65f7c"

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0x3a8;

		// Functions
		constexpr const static size_t _fov_getter = 0x42d1810;
		constexpr const static size_t _fov_setter = 0x42ad1f0;
	}

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x240;
		constexpr const static size_t currentBobber = 0x248;
		constexpr const static size_t clientStrainAmountNormalised = 0x2b0;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x1d1c710;
		constexpr const static size_t EvaluateFishingPosition = 0x1d2fc90;
	}

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x248;
	}

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x3a6da60;
	}

	// obf name: ::%a22ccf9459cf4f21d7dcde4eb1c4f65c55f9390e
#define GameManager_ClassName "%a22ccf9459cf4f21d7dcde4eb1c4f65c55f9390e"
#define GameManager_ClassNameShort "%a22ccf9459cf4f21d7dcde4eb1c4f65c55f9390e"

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x18;

		// Functions
		constexpr const static size_t CreatePrefab = 0x2a24170;
	}

	// obf name: ::%5c7077f583ba718f81a6703632f2b9301473bf9e
#define GameManager_Static_ClassName "%a22ccf9459cf4f21d7dcde4eb1c4f65c55f9390e/%5c7077f583ba718f81a6703632f2b9301473bf9e"
#define GameManager_Static_ClassNameShort "%5c7077f583ba718f81a6703632f2b9301473bf9e"

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x10;
	}

	// obf name: ::%7a225037b8548d3befbf7ba010a3b4f8ff356adf
#define PrefabPoolCollection_ClassName "%7a225037b8548d3befbf7ba010a3b4f8ff356adf"
#define PrefabPoolCollection_ClassNameShort "%7a225037b8548d3befbf7ba010a3b4f8ff356adf"

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%c60441ce7e4214e6693ee736cdce6d877a24a23f
#define PrefabPool_ClassName "%c60441ce7e4214e6693ee736cdce6d877a24a23f"
#define PrefabPool_ClassNameShort "%c60441ce7e4214e6693ee736cdce6d877a24a23f"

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
		constexpr const static size_t mod = 0x100;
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
		constexpr const static size_t CalculateEffectScale = 0x4ecc9b0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x3c8;
		constexpr const static size_t SetEffectScale = 0x4eb8ad0;
		constexpr const static size_t UpdateVelocity = 0x4eb7e70;
		constexpr const static size_t Retire = 0x4eaed10;
		constexpr const static size_t DoHit = 0x4eb11c0;
	}

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%b49098316497a1558d20f3ec0e24ddf340933c13
#define CraftingQueue_Static_ClassName "CraftingQueue/%b49098316497a1558d20f3ec0e24ddf340933c13"
#define CraftingQueue_Static_ClassNameShort "%b49098316497a1558d20f3ec0e24ddf340933c13"

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x68;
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
		constexpr const static size_t OnDeploy = 0x1e4ee60;
	}

	// obf name: ::%0f53fa3bbfd42d62d3699ec14f49bf1c6974a082
#define PunchEntry_ClassName "HeldEntity/%0f53fa3bbfd42d62d3699ec14f49bf1c6974a082"
#define PunchEntry_ClassNameShort "%0f53fa3bbfd42d62d3699ec14f49bf1c6974a082"

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t startTime = 0x10;
		constexpr const static size_t duration = 0x2c;
		constexpr const static size_t amount = 0x14;
		constexpr const static size_t amountAdded = 0x20;
	}

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t model = 0xe0;
	}

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x31c3350;
	}

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2d8;
	}

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0x4a40b70;
	}

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x60;
	}

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t _Terrain = 0x130;
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x718;
		constexpr const static size_t HeightMap = 0x6c8;
		constexpr const static size_t SplatMap = 0x568;
		constexpr const static size_t TopologyMap = 0x178;
		constexpr const static size_t Texturing = 0x5c0;
	}

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x1450230;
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

	// obf name: ::%67285022faf10af4af10fbb1f56a6fee16f4c4fe
#define World_Static_ClassName "%82db6c0efc1f712b9fb66be13fe3664333f12870/%67285022faf10af4af10fbb1f56a6fee16f4c4fe"
#define World_Static_ClassNameShort "%67285022faf10af4af10fbb1f56a6fee16f4c4fe"

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x12c;
	}

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x63eea00;
	}

	// obf name: ::%4f715561fa2ee9e633360d0e26bc1ec9d51bc03a
#define ItemIcon_Static_ClassName "ItemIcon/%4f715561fa2ee9e633360d0e26bc1ec9d51bc03a"
#define ItemIcon_Static_ClassNameShort "%4f715561fa2ee9e633360d0e26bc1ec9d51bc03a"

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x28;
	}

	// obf name: ::%67a17b41baecf00488fb377766cf1cf0aacbc06a
#define Effect_ClassName "%67a17b41baecf00488fb377766cf1cf0aacbc06a"
#define Effect_ClassNameShort "%67a17b41baecf00488fb377766cf1cf0aacbc06a"

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x60;
		constexpr const static size_t worldPos = 0x80;
	}

	// obf name: ::%8a466cb758b5ced8a265bf7a8d2a9cc8d8a3da65
#define EffectNetwork_ClassName "%8a466cb758b5ced8a265bf7a8d2a9cc8d8a3da65"
#define EffectNetwork_ClassNameShort "%8a466cb758b5ced8a265bf7a8d2a9cc8d8a3da65"

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%5f1f7113296c961a5c47ebe3d927cce9a96eed65
#define EffectNetwork_Static_ClassName "%8a466cb758b5ced8a265bf7a8d2a9cc8d8a3da65/%5f1f7113296c961a5c47ebe3d927cce9a96eed65"
#define EffectNetwork_Static_ClassNameShort "%5f1f7113296c961a5c47ebe3d927cce9a96eed65"

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x5904cb0;
	}

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2a8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x4c26980;
		constexpr const static size_t HasUpgradePrivilege = 0x4c22360;
		constexpr const static size_t CanAffordUpgrade = 0x4c37ed0;
	}

	// obf name: ::%54fe3a968c6879ad7e7d0d82b0e922f9250e9a25
#define GameObjectEx_ClassName "%54fe3a968c6879ad7e7d0d82b0e922f9250e9a25"
#define GameObjectEx_ClassNameShort "%54fe3a968c6879ad7e7d0d82b0e922f9250e9a25"

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x21e4d60;
	}

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x3f18b90;
	}

	// obf name: ::%ca0a19a518000c25e84c8d49d985cc36a5d1effd
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%ca0a19a518000c25e84c8d49d985cc36a5d1effd"
#define BaseScreenShake_Static_ClassNameShort "%ca0a19a518000c25e84c8d49d985cc36a5d1effd"

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0xe8;
	}

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x18;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%8a77e7f78ba7ce389fd41d2ef218b3b060ad7b17
#define StringPool_ClassName "%8a77e7f78ba7ce389fd41d2ef218b3b060ad7b17"
#define StringPool_ClassNameShort "%8a77e7f78ba7ce389fd41d2ef218b3b060ad7b17"

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0xf0;

		// Functions
		constexpr const static size_t Get = 0x40d8470;
	}

	// obf name: ::%77a124321107c78d38e41884ccbcd66ef503f06d
#define Network_Networkable_ClassName "%77a124321107c78d38e41884ccbcd66ef503f06d"
#define Network_Networkable_ClassNameShort "%77a124321107c78d38e41884ccbcd66ef503f06d"

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x20;
	}

	// obf name: ::%8bf49575d498efa068a18ccee73dc5264747e79a
#define Network_Net_ClassName "%8bf49575d498efa068a18ccee73dc5264747e79a"
#define Network_Net_ClassNameShort "%8bf49575d498efa068a18ccee73dc5264747e79a"

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x38;
	}

	// obf name: ::%4720b589507a095c061b06909fd6c9c55a8bce8a
#define Network_Client_ClassName "%4720b589507a095c061b06909fd6c9c55a8bce8a"
#define Network_Client_ClassNameShort "%4720b589507a095c061b06909fd6c9c55a8bce8a"

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xd8;
		constexpr const static size_t ConnectedPort = 0xd4;
		constexpr const static size_t ConnectedAddress = 0x100;
	}

	// obf name: ::%801f76e7f60e21b8350837fac9be3ea77fdde634
#define Network_BaseNetwork_ClassName "%801f76e7f60e21b8350837fac9be3ea77fdde634"
#define Network_BaseNetwork_ClassNameShort "%801f76e7f60e21b8350837fac9be3ea77fdde634"

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x77b5ed0;
	}

	// obf name: ::%8b9f6f7a0b440d34d850daff7cd849ebbeb03c46
#define Network_SendInfo_ClassName "%8b9f6f7a0b440d34d850daff7cd849ebbeb03c46"
#define Network_SendInfo_ClassNameShort "%8b9f6f7a0b440d34d850daff7cd849ebbeb03c46"

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%d7db61ac4f87641ec8fa248417aea9cf4ea0e362
#define Network_Message_ClassName "%d7db61ac4f87641ec8fa248417aea9cf4ea0e362"
#define Network_Message_ClassNameShort "%d7db61ac4f87641ec8fa248417aea9cf4ea0e362"

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x18;
		constexpr const static size_t read = 0x10;
	}

	// obf name: ::%0bc5614ed7ef6c6734223cbf0efc1594d64ffebb
#define Network_NetRead_ClassName "%0bc5614ed7ef6c6734223cbf0efc1594d64ffebb"
#define Network_NetRead_ClassNameShort "%0bc5614ed7ef6c6734223cbf0efc1594d64ffebb"

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t Data = 0x38;
	}

	// obf name: ::%103ed6aa7b7f093c0071fbdd247b8277c4bf05a5
#define Network_NetWrite_ClassName "%103ed6aa7b7f093c0071fbdd247b8277c4bf05a5"
#define Network_NetWrite_ClassNameShort "%103ed6aa7b7f093c0071fbdd247b8277c4bf05a5"

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t Data = 0x40;

		// Functions
		constexpr const static size_t UInt8 = 0x7791c80;
		constexpr const static size_t UInt32 = 0x778b920;
		constexpr const static size_t UInt64 = 0x7793fe0;
		constexpr const static size_t String = 0x7794c40;
		constexpr const static size_t Send = 0x7791050;
	}

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x25b66f0;
	}

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x66182d0;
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
		constexpr const static size_t get_Instance = 0x7eb7a0;
	}

	// obf name: ::%991287ff7e59ce2c1eaf01586673465b6ac7cb85
#define TOD_Sky_Static_ClassName "TOD_Sky/%991287ff7e59ce2c1eaf01586673465b6ac7cb85"
#define TOD_Sky_Static_ClassNameShort "%991287ff7e59ce2c1eaf01586673465b6ac7cb85"

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0xa8;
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
		constexpr const static size_t Get = 0x31a1fd0;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%19d53232b570876ebbd2baa88f9dc1b00bcbd1c5/Phrase"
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

	// obf name: ::%c39fba8bde460ecaf543aa943856fd124f745306
#define ListHashSet_ClassName "%c39fba8bde460ecaf543aa943856fd124f745306<UIChat>"
#define ListHashSet_ClassNameShort "%c39fba8bde460ecaf543aa943856fd124f745306"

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

	// obf name: ::%c0c515558961e1ee2a90807a380c48759194fca1
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%c0c515558961e1ee2a90807a380c48759194fca1"
#define CameraUpdateHook_Static_ClassNameShort "%c0c515558961e1ee2a90807a380c48759194fca1"

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x88;
	}

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x60847f0;
	}

	// obf name: ::%8331c1f14606d30572af53237fa5455eead8a88f
#define AimConeUtil_ClassName "%8331c1f14606d30572af53237fa5455eead8a88f"
#define AimConeUtil_ClassNameShort "%8331c1f14606d30572af53237fa5455eead8a88f"

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x57489d0;
	}

	// obf name: ::%2de6817cc6a719ad18679640b3aa95f253f16285
#define Buttons_ConButton_ClassName "%f5005f7d7a0ef88478301994e6227b279cb71009/%2de6817cc6a719ad18679640b3aa95f253f16285"
#define Buttons_ConButton_ClassNameShort "%2de6817cc6a719ad18679640b3aa95f253f16285"

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x18;
	}

	// obf name: ::%18b4b7af7f9a1e5fe46706459eeab543e9d26ab2
#define Buttons_Static_ClassName "%f5005f7d7a0ef88478301994e6227b279cb71009/%18b4b7af7f9a1e5fe46706459eeab543e9d26ab2"
#define Buttons_Static_ClassNameShort "%18b4b7af7f9a1e5fe46706459eeab543e9d26ab2"

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x58;
		constexpr const static size_t Attack = 0x488;
		constexpr const static size_t Attack2 = 0x810;
		constexpr const static size_t Forward = 0xce0;
		constexpr const static size_t Backward = 0x100;
		constexpr const static size_t Right = 0xc38;
		constexpr const static size_t Left = 0xa98;
		constexpr const static size_t Sprint = 0x698;

		// Functions
		constexpr const static size_t Pets_setter = 0x42b5d70;
	}

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x2c0;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x50;
	}

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t canWieldItems = 0x264;
	}

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x10;
		constexpr const static size_t timeCounter = 0x24;
	}

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3e0;
		constexpr const static size_t wasAiming = 0x3f0;
	}

	// obf name: ::%60ab722f4d5778d138fa171de645f4f10fa25a4d
#define ConVar_Admin_Static_ClassName "%1af7f3f1f659eb291b7a4528b30ca26b472e2bbd/%60ab722f4d5778d138fa171de645f4f10fa25a4d"
#define ConVar_Admin_Static_ClassNameShort "%60ab722f4d5778d138fa171de645f4f10fa25a4d"

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x24;

		// Functions
		constexpr const static size_t admintime_getter = 0x42d5e10;
		constexpr const static size_t admintime_setter = 0x42e37e0;
	}

	// obf name: ::%f2d16b9c46172b23c59faa11568a1773990b6813
#define ConVar_Player_Static_ClassName "%b197aa74ba20a6e8de54b1e829c57f1e5f89ce49/%f2d16b9c46172b23c59faa11568a1773990b6813"
#define ConVar_Player_Static_ClassNameShort "%f2d16b9c46172b23c59faa11568a1773990b6813"

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x148;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x42c8900;
		constexpr const static size_t clientTickRate_setter = 0x42af290;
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
		constexpr const static size_t IsAuthed = 0x25688a0;
	}

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x5202f00;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x5234800;
	}

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x4997dd0;
		constexpr const static size_t Load_vtableoff = 0x498;
	}

	// obf name: ::%4eecb88f491aa9c4c0a412712a0ae33673530a12
#define ItemManager_Static_ClassName "%e43a42eb243e4f5eb8d4f17b3103326ac479f9ee/%4eecb88f491aa9c4c0a412712a0ae33673530a12"
#define ItemManager_Static_ClassNameShort "%4eecb88f491aa9c4c0a412712a0ae33673530a12"

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x78;
		constexpr const static size_t itemDictionary = 0x48;
		constexpr const static size_t itemDictionaryByName = 0x178;
	}

	// obf name: ::%e6ec600d0cfb5356f6e0342adfa2617a3fd0eb86
#define ConVar_Server_Static_ClassName "%a013ac356777eb7275fd327e560c8c5e6a0557b2/%e6ec600d0cfb5356f6e0342adfa2617a3fd0eb86"
#define ConVar_Server_Static_ClassNameShort "%e6ec600d0cfb5356f6e0342adfa2617a3fd0eb86"

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x59f62b0;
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

	// obf name: ::%57651a7b744b75d4155ca6904694b40ed6b2c48c
#define ProtoBuf_ProjectileShoot_ClassName "%57651a7b744b75d4155ca6904694b40ed6b2c48c"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%57651a7b744b75d4155ca6904694b40ed6b2c48c"

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%a990c2971af3cd13f398ade72a14a09d260f79e0
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%57651a7b744b75d4155ca6904694b40ed6b2c48c/%a990c2971af3cd13f398ade72a14a09d260f79e0"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%a990c2971af3cd13f398ade72a14a09d260f79e0"

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x1c;
		constexpr const static size_t startPos = 0x2c;
		constexpr const static size_t startVel = 0x20;
		constexpr const static size_t seed = 0x14;
	}

	// obf name: ::%d6bf7a66d8cfe9c852da68fefbf42947d7bcc201
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%d6bf7a66d8cfe9c852da68fefbf42947d7bcc201"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%d6bf7a66d8cfe9c852da68fefbf42947d7bcc201"

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t ShouldPool = 0x34;
		constexpr const static size_t projectileID = 0x20;
		constexpr const static size_t curPosition = 0x24;
		constexpr const static size_t curVelocity = 0x14;
		constexpr const static size_t travelTime = 0x30;

		// Functions
		constexpr const static size_t Dispose = 0x9a218d0;
	}

	// obf name: ::%a732be28c132aa7f8bd6a748aa769481f9d95e4c
#define ProtoBuf_PlayerProjectileAttack_ClassName "%a732be28c132aa7f8bd6a748aa769481f9d95e4c"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%a732be28c132aa7f8bd6a748aa769481f9d95e4c"

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t playerAttack = 0x18;
		constexpr const static size_t hitVelocity = 0x28;
		constexpr const static size_t hitDistance = 0x10;
		constexpr const static size_t travelTime = 0x20;
	}

	// obf name: ::%ba16ae3763ed38646f66506012ccdb8f5a667553
#define ProtoBuf_PlayerAttack_ClassName "%ba16ae3763ed38646f66506012ccdb8f5a667553"
#define ProtoBuf_PlayerAttack_ClassNameShort "%ba16ae3763ed38646f66506012ccdb8f5a667553"

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t attack = 0x18;
		constexpr const static size_t projectileID = 0x20;
	}

	// obf name: ::%8cf8851a5c4e0bb326909180054be2a7b2f3c294
#define ProtoBuf_Attack_ClassName "%8cf8851a5c4e0bb326909180054be2a7b2f3c294"
#define ProtoBuf_Attack_ClassNameShort "%8cf8851a5c4e0bb326909180054be2a7b2f3c294"

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x2c;
		constexpr const static size_t pointEnd = 0x6c;
		constexpr const static size_t hitID = 0x58;
		constexpr const static size_t hitBone = 0x48;
		constexpr const static size_t hitNormalLocal = 0x7c;
		constexpr const static size_t hitPositionLocal = 0x1c;
		constexpr const static size_t hitNormalWorld = 0x60;
		constexpr const static size_t hitPositionWorld = 0x10;
		constexpr const static size_t hitPartID = 0x38;
		constexpr const static size_t hitMaterialID = 0x88;
		constexpr const static size_t srcParentID = 0x50;
		constexpr const static size_t dstParentID = 0x40;
	}
}