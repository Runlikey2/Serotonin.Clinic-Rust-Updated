#pragma once

#include <cstdint>
#include "offsets_manual.h"

namespace Offsets {
	namespace GameAssembly {
		constexpr const static size_t timestamp = 0x6842a2e6;
		constexpr const static size_t gc_handles = 0xc0f6ba0;
		constexpr const static size_t il2cpp_resolve_icall = 0x699da0;
		constexpr const static size_t il2cpp_array_new = 0x699dc0;
		constexpr const static size_t il2cpp_assembly_get_image = 0x9d2c0;
		constexpr const static size_t il2cpp_class_from_name = 0x699f30;
		constexpr const static size_t il2cpp_class_get_method_from_name = 0x69a240;
		constexpr const static size_t il2cpp_class_get_type = 0x69a2e0;
		constexpr const static size_t il2cpp_domain_get = 0x69a840;
		constexpr const static size_t il2cpp_domain_get_assemblies = 0x69a860;
		constexpr const static size_t il2cpp_gchandle_get_target = 0x69af20;
		constexpr const static size_t il2cpp_gchandle_new = 0x69aed0;
		constexpr const static size_t il2cpp_gchandle_free = 0x69afc0;
		constexpr const static size_t il2cpp_method_get_name = 0x2fa0;
		constexpr const static size_t il2cpp_object_new = 0x69b680;
		constexpr const static size_t il2cpp_type_get_object = 0x69be70;
	}

#define Object_TypeDefinitionIndex 14829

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

#define GameObject_TypeDefinitionIndex 14804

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

#define Component_TypeDefinitionIndex 14797

	namespace Component {

		// Functions
		constexpr const static size_t get_gameObject = 0xf7b70;
		constexpr const static size_t get_transform = 0xf77d0;
	}

#define Behaviour_TypeDefinitionIndex 14791

	namespace Behaviour {

		// Functions
		constexpr const static size_t set_enabled = 0xa1de0;
	}

#define Transform_TypeDefinitionIndex 14863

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

#define Camera_TypeDefinitionIndex 14611

	namespace Camera {

		// Functions
		constexpr const static size_t WorldToScreenPoint_Injected = 0x6f800;
	}

#define Time_TypeDefinitionIndex 14851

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

#define Material_TypeDefinitionIndex 14663

	namespace Material {

		// Functions
		constexpr const static size_t CreateWithMaterial = 0xaf1c0;
		constexpr const static size_t CreateWithShader = 0xaf050;
		constexpr const static size_t SetBufferImpl = 0xb7490;
	}

#define MaterialPropertyBlock_TypeDefinitionIndex 14659

	namespace MaterialPropertyBlock {

		// Functions
		constexpr const static size_t ctor = 0xa0009e0;
		constexpr const static size_t SetFloatImpl = 0x9bed0;
		constexpr const static size_t SetTextureImpl = 0x9c1c0;
	}

#define Shader_TypeDefinitionIndex 14662

	namespace Shader {

		// Functions
		constexpr const static size_t PropertyToID = 0xaa6a0;
	}

#define Mesh_TypeDefinitionIndex 14713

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

#define Texture_TypeDefinitionIndex 14716

	namespace Texture {
		constexpr const static size_t set_filterMode = 0xda5e0;
		constexpr const static size_t GetNativeTexturePtr = 0xdab00;
	}

#define Texture2D_TypeDefinitionIndex 14718

	namespace Texture2D {
		constexpr const static size_t ctor = 0xa019430;
		constexpr const static size_t Internal_CreateImpl = 0xdc200;
		constexpr const static size_t GetRawImageDataSize = 0xde1e0;
		constexpr const static size_t GetWritableImageData = 0xde090;
		constexpr const static size_t ApplyImpl = 0xdc5e0;
	}

#define CommandBuffer_TypeDefinitionIndex 15156

	namespace CommandBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa05ac10;
		constexpr const static size_t Clear = 0x12f580;
		constexpr const static size_t ClearRenderTarget_Injected = 0x132050;
		constexpr const static size_t SetViewport_Injected = 0x131020;
		constexpr const static size_t SetViewProjectionMatrices_Injected = 0x136ef0;
		constexpr const static size_t EnableScissorRect_Injected = 0x131190;
		constexpr const static size_t DisableScissorRect = 0x131300;
		constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x130300;
		constexpr const static size_t Internal_DrawMesh_Injected = 0x12f610;
	}

#define ComputeBuffer_TypeDefinitionIndex 14842

	namespace ComputeBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa03cc80;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Release = 0xa03ced0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define GraphicsBuffer_TypeDefinitionIndex 14667

	namespace GraphicsBuffer {

		// Functions
		constexpr const static size_t ctor = 0xa009b80;
		constexpr const static size_t get_count = 0x7c6b0;
		constexpr const static size_t Dispose = 0xa0098b0;
		constexpr const static size_t InternalSetNativeData = 0xbb930;
	}

#define Event_TypeDefinitionIndex 19778

	namespace Event {

		// Functions
		constexpr const static size_t get_current = 0xa06f7a0;
		constexpr const static size_t get_type = 0x23a320;
		constexpr const static size_t PopEvent = 0x23b060;
		constexpr const static size_t Internal_Use = 0x23ac60;
	}

#define Graphics_TypeDefinitionIndex 14644

	namespace Graphics {

		// Functions
		constexpr const static size_t ExecuteCommandBuffer = 0x89bb0;
	}

#define Matrix4x4_TypeDefinitionIndex 14742

	namespace Matrix4x4 {

		// Functions
		constexpr const static size_t Ortho_Injected = 0xef280;
	}

#define AssetBundle_TypeDefinitionIndex -1

	namespace AssetBundle {

		// Functions
		constexpr const static size_t LoadFromMemory_Internal = 0x1cb490;
		constexpr const static size_t LoadFromFile_Internal = 0x1ca710;
		constexpr const static size_t LoadAsset_Internal = 0x1cc0c0;
		constexpr const static size_t Unload = 0x1cd090;
	}

#define Screen_TypeDefinitionIndex 14641

	namespace Screen {

		// Functions
		constexpr const static size_t get_width = 0x81630;
		constexpr const static size_t get_height = 0x81640;
	}

#define Input_TypeDefinitionIndex -1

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

#define Application_TypeDefinitionIndex 14594

	namespace Application {

		// Functions
		constexpr const static size_t Quit = 0x5d790;
	}

#define BaseNetworkable_TypeDefinitionIndex 3083

	namespace BaseNetworkable {

		// Offsets
		constexpr const static size_t prefabID = 0x30;
		constexpr const static size_t net = 0x48;
		constexpr const static size_t parentEntity = 0x60;
		constexpr const static size_t children = 0x38;
	}

	// obf name: ::%cc7638b4606de6709b312979aaa0bc758cc24703
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%cc7638b4606de6709b312979aaa0bc758cc24703"
#define BaseNetworkable_Static_ClassNameShort "%cc7638b4606de6709b312979aaa0bc758cc24703"
#define BaseNetworkable_Static_TypeDefinitionIndex 3082

	namespace BaseNetworkable_Static {

		// Offsets
		constexpr const static size_t clientEntities = 0x28;
	}

	// obf name: ::%7a19ebfb78eda67dabe7c424606b9be53453ea9e
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%7a19ebfb78eda67dabe7c424606b9be53453ea9e"
#define BaseNetworkable_EntityRealm_ClassNameShort "%7a19ebfb78eda67dabe7c424606b9be53453ea9e"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 3080

	namespace BaseNetworkable_EntityRealm {

		// Offsets
		constexpr const static size_t entityList = 0x10;

		// Functions
		constexpr const static size_t Find = 0x1de2350;
	}

	// obf name: ::%09f95bb0b0eb9a9ceefb66d4752f7c317a2a9b46
#define System_ListDictionary_ClassName "%09f95bb0b0eb9a9ceefb66d4752f7c317a2a9b46<%e415c2039a975698207ac5eff5d621dc0c83f32a,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%09f95bb0b0eb9a9ceefb66d4752f7c317a2a9b46"
#define System_ListDictionary_TypeDefinitionIndex -1

	namespace System_ListDictionary {

		// Offsets
		constexpr const static size_t vals = 0x20;

		// Functions
		constexpr const static size_t TryGetValue = 0x656a3c0;
		constexpr const static size_t TryGetValue_methodinfo = 0xbe6f168;
	}

	// obf name: ::%de876493ab17b1a628e45f462846983209d1f4a6
#define System_BufferList_ClassName "%de876493ab17b1a628e45f462846983209d1f4a6<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%de876493ab17b1a628e45f462846983209d1f4a6"
#define System_BufferList_TypeDefinitionIndex -1

	namespace System_BufferList {

		// Offsets
		constexpr const static size_t count = 0x10;
		constexpr const static size_t buffer = 0x18;
	}

	// obf name: ::SingletonComponent`1
#define SingletonComponent_ClassName "SingletonComponent<MainCamera>"
#define SingletonComponent_ClassNameShort "SingletonComponent`1"
#define SingletonComponent_TypeDefinitionIndex -1

	namespace SingletonComponent {

		// Offsets
		constexpr const static size_t Instance = 0x18;
	}

#define Model_TypeDefinitionIndex 1544

	namespace Model {

		// Offsets
		constexpr const static size_t rootBone = 0x28;
		constexpr const static size_t headBone = 0x30;
		constexpr const static size_t boneTransforms = 0x50;
	}

#define BaseEntity_TypeDefinitionIndex 4272

	namespace BaseEntity {

		// Offsets
		constexpr const static size_t bounds = 0xa0;
		constexpr const static size_t model = 0xc8;
		constexpr const static size_t flags = 0xd0;
		constexpr const static size_t triggers = 0x120;
		constexpr const static size_t positionLerp = 0x110;

		// Functions
		constexpr const static size_t ServerRPC = 0x2b17ad0;
		constexpr const static size_t FindBone = 0x2b127d0;
		constexpr const static size_t GetWorldVelocity = 0x2b02a20;
		constexpr const static size_t GetParentVelocity = 0x2b373f0;
	}

	// obf name: ::%b830da420d04a1e3f796328d88602840fe6cd68b
#define PositionLerp_ClassName "%b830da420d04a1e3f796328d88602840fe6cd68b"
#define PositionLerp_ClassNameShort "%b830da420d04a1e3f796328d88602840fe6cd68b"
#define PositionLerp_TypeDefinitionIndex 5392

	namespace PositionLerp {

		// Offsets
		constexpr const static size_t interpolator = 0x48;
	}

	// obf name: ::%45114b686ae7b5bedb252ba6b15b6a2c8d9fd587
#define Interpolator_ClassName "%45114b686ae7b5bedb252ba6b15b6a2c8d9fd587<%3767784c66ce753cf83eb4bba7e2f7789fce5dca>"
#define Interpolator_ClassNameShort "%45114b686ae7b5bedb252ba6b15b6a2c8d9fd587"
#define Interpolator_TypeDefinitionIndex -1

	namespace Interpolator {
		constexpr const static size_t list = 0x30;
		constexpr const static size_t last = 0x10;
	}

#define BaseCombatEntity_TypeDefinitionIndex 2869

	namespace BaseCombatEntity {

		// Offsets
		constexpr const static size_t skeletonProperties = 0x1c0;
		constexpr const static size_t lifestate = 0x234;
		constexpr const static size_t markAttackerHostile = 0x23a;
		constexpr const static size_t _health = 0x23c;
		constexpr const static size_t _maxHealth = 0x240;
		constexpr const static size_t lastNotifyFrame = 0x24c;
	}

#define SkeletonProperties_TypeDefinitionIndex 4953

	namespace SkeletonProperties {

		// Offsets
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 4951

	namespace SkeletonProperties_BoneProperty {

		// Offsets
		constexpr const static size_t name = 0x18;
		constexpr const static size_t area = 0x20;
	}

#define ItemDefinition_TypeDefinitionIndex 4047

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

#define RecoilProperties_TypeDefinitionIndex 1218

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

#define BaseProjectile_Magazine_TypeDefinitionIndex 4327

	namespace BaseProjectile_Magazine {

		// Offsets
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
		constexpr const static size_t ammoType = 0x20;
	}

#define AttackEntity_TypeDefinitionIndex 3

	namespace AttackEntity {

		// Offsets
		constexpr const static size_t deployDelay = 0x230;
		constexpr const static size_t repeatDelay = 0x234;
		constexpr const static size_t animationDelay = 0x238;
		constexpr const static size_t noHeadshots = 0x286;
		constexpr const static size_t nextAttackTime = 0x288;
		constexpr const static size_t timeSinceDeploy = 0x2a0;

		// Functions
		constexpr const static size_t SpectatorNotifyTick = 0xd3e600;
		constexpr const static size_t StartAttackCooldown = 0xd3ef00;
	}

#define BaseProjectile_TypeDefinitionIndex 4331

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
		constexpr const static size_t LaunchProjectile = 0x2c4a5f0;
		constexpr const static size_t LaunchProjectileClientSide = 0x2c5bbf0;
		constexpr const static size_t ScaleRepeatDelay = 0x2c61010;
		constexpr const static size_t GetAimCone = 0x2c65350;
		constexpr const static size_t GetAimCone_vtableoff = 0x4068;
		constexpr const static size_t UpdateAmmoDisplay = 0x2c33e40;
		constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x3ae8;
	}

#define BaseLauncher_TypeDefinitionIndex 2415

	namespace BaseLauncher {

		// Offsets
	}

#define SpinUpWeapon_TypeDefinitionIndex 946

	namespace SpinUpWeapon {

		// Offsets
	}

	// obf name: ::%b151a033a0d3ebd54ada8e7919e1344c0f5095ed
#define HitTest_ClassName "%b151a033a0d3ebd54ada8e7919e1344c0f5095ed"
#define HitTest_ClassNameShort "%b151a033a0d3ebd54ada8e7919e1344c0f5095ed"
#define HitTest_TypeDefinitionIndex 4896

	namespace HitTest {

		// Offsets
		constexpr const static size_t type = 0xa8;
		constexpr const static size_t AttackRay = 0x68;
		constexpr const static size_t RayHit = 0x14;
		constexpr const static size_t damageProperties = 0x98;
		constexpr const static size_t gameObject = 0x50;
		constexpr const static size_t collider = 0x60;
		constexpr const static size_t ignoredTypes = 0xb0;
		constexpr const static size_t HitTransform = 0xd8;
		constexpr const static size_t HitPart = 0x90;
		constexpr const static size_t HitMaterial = 0xd0;
		constexpr const static size_t DidHit = 0x10;
		constexpr const static size_t MaxDistance = 0xe4;
		constexpr const static size_t HitPoint = 0x40;
		constexpr const static size_t HitNormal = 0x80;
		constexpr const static size_t HitEntity = 0xa0;
		constexpr const static size_t ignoreEntity = 0xc0;
	}

	// obf name: ::%b43718f934f0b9d32e1075797512c6ade8aba308
#define GameTrace_ClassName "%b43718f934f0b9d32e1075797512c6ade8aba308"
#define GameTrace_ClassNameShort "%b43718f934f0b9d32e1075797512c6ade8aba308"
#define GameTrace_TypeDefinitionIndex 2142

	namespace GameTrace {

		// Functions
		constexpr const static size_t Trace = 0x1487db0;
	}

#define BaseMelee_TypeDefinitionIndex 111

	namespace BaseMelee {

		// Offsets
		constexpr const static size_t damageProperties = 0x2c8;
		constexpr const static size_t maxDistance = 0x2e0;
		constexpr const static size_t attackRadius = 0x2e4;
		constexpr const static size_t blockSprintOnAttack = 0x2e9;
		constexpr const static size_t gathering = 0x318;
		constexpr const static size_t canThrowAsProjectile = 0x321;

		// Functions
		constexpr const static size_t ProcessAttack = 0x49f8780;
		constexpr const static size_t DoThrow = 0x49feb70;
	}

#define FlintStrikeWeapon_TypeDefinitionIndex 5700

	namespace FlintStrikeWeapon {

		// Offsets
		constexpr const static size_t successFraction = 0x3f0;
		constexpr const static size_t strikeRecoil = 0x3f8;
		constexpr const static size_t _didSparkThisFrame = 0x400;
	}

#define CompoundBowWeapon_TypeDefinitionIndex 292

	namespace CompoundBowWeapon {

		// Offsets
		constexpr const static size_t stringHoldDurationMax = 0x408;
		constexpr const static size_t stringBonusVelocity = 0x414;

		// Functions
		constexpr const static size_t GetStringBonusScale = 0x20a0660;
	}

	// obf name: ::%1367d8ce4d132390be7b4445dd9f50d0e63b9d8e
#define ItemContainer_ClassName "%1367d8ce4d132390be7b4445dd9f50d0e63b9d8e"
#define ItemContainer_ClassNameShort "%1367d8ce4d132390be7b4445dd9f50d0e63b9d8e"
#define ItemContainer_TypeDefinitionIndex 2646

	namespace ItemContainer {

		// Offsets
		constexpr const static size_t uid = 0x38;
		constexpr const static size_t itemList = 0x18;

		// Functions
		constexpr const static size_t FindItemsByItemID = 0x19d4fc0;
		constexpr const static size_t GetSlot = 0x19bb760;
	}

#define PlayerLoot_TypeDefinitionIndex 3518

	namespace PlayerLoot {

		// Offsets
		constexpr const static size_t containers = 0x38;
	}

#define PlayerInventory_TypeDefinitionIndex 3878

	namespace PlayerInventory {

		// Offsets
		constexpr const static size_t containerWear = 0x58;
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t containerMain = 0x78;
		constexpr const static size_t loot = 0x48;

		// Functions
		constexpr const static size_t Initialize = 0x26c7570;
		constexpr const static size_t FindItemsByItemID = 0x26c6630;
	}

#define PlayerEyes_TypeDefinitionIndex 5276

	namespace PlayerEyes {

		// Offsets
		constexpr const static size_t viewOffset = 0x40;
		constexpr const static size_t bodyRotation = 0x50;

		// Functions
		constexpr const static size_t get_position = 0x36a2950;
		constexpr const static size_t get_rotation = 0x36a55d0;
		constexpr const static size_t set_rotation = 0x36ba4c0;
		constexpr const static size_t HeadForward = 0x36b32d0;
	}

	// obf name: ::%980920dc6f4d16a9e82dc052966854c9315589ff
#define PlayerEyes_Static_ClassName "PlayerEyes/%980920dc6f4d16a9e82dc052966854c9315589ff"
#define PlayerEyes_Static_ClassNameShort "%980920dc6f4d16a9e82dc052966854c9315589ff"
#define PlayerEyes_Static_TypeDefinitionIndex 5275

	namespace PlayerEyes_Static {

		// Offsets
		constexpr const static size_t EyeOffset = 0x50;
	}

	// obf name: ::%3b08a7eba183679dec6d616c301d133dd728eaf0
#define PlayerBelt_ClassName "%3b08a7eba183679dec6d616c301d133dd728eaf0"
#define PlayerBelt_ClassNameShort "%3b08a7eba183679dec6d616c301d133dd728eaf0"
#define PlayerBelt_TypeDefinitionIndex 169

	namespace PlayerBelt {

		// Functions
		constexpr const static size_t ChangeSelect = 0x13831e0;
		constexpr const static size_t GetActiveItem = 0x137dd20;
	}

	// obf name: ::%0897806c814519c95d90591a70473c04243989c3
#define LocalPlayer_ClassName "%0897806c814519c95d90591a70473c04243989c3"
#define LocalPlayer_ClassNameShort "%0897806c814519c95d90591a70473c04243989c3"
#define LocalPlayer_TypeDefinitionIndex 6283

	namespace LocalPlayer {

		// Functions
		constexpr const static size_t ItemCommand = 0x4290bc0;
		constexpr const static size_t MoveItem = 0x42846b0;
		constexpr const static size_t get_Entity = 0x4289130;
	}

	// obf name: ::%94249329c3bfb22d8bd54bf70115e29d504ec28b
#define LocalPlayer_Static_ClassName "%0897806c814519c95d90591a70473c04243989c3/%94249329c3bfb22d8bd54bf70115e29d504ec28b"
#define LocalPlayer_Static_ClassNameShort "%94249329c3bfb22d8bd54bf70115e29d504ec28b"
#define LocalPlayer_Static_TypeDefinitionIndex 6282

	namespace LocalPlayer_Static {

		// Offsets
		constexpr const static size_t Entity = 0x2d0;
	}

	// obf name: ::%05a08ff009da0604b644314b172fa75974f9c941
#define BasePlayer_Static_ClassName "BasePlayer/%05a08ff009da0604b644314b172fa75974f9c941"
#define BasePlayer_Static_ClassNameShort "%05a08ff009da0604b644314b172fa75974f9c941"
#define BasePlayer_Static_TypeDefinitionIndex 6086

	namespace BasePlayer_Static {

		// Offsets
		constexpr const static size_t visiblePlayerList = 0x610;
	}

#define BasePlayer_TypeDefinitionIndex 6087

	namespace BasePlayer {

		// Offsets
		constexpr const static size_t playerModel = 0x2a0;
		constexpr const static size_t input = 0x340;
		constexpr const static size_t movement = 0x2b0;
		constexpr const static size_t currentTeam = 0x430;
		constexpr const static size_t clActiveItem = 0x460;
		constexpr const static size_t modelState = 0x2f8;
		constexpr const static size_t playerFlags = 0x558;
		constexpr const static size_t eyes = 0x250;
		constexpr const static size_t playerRigidbody = 0x2c8;
		constexpr const static size_t userID = 0x5a0;
		constexpr const static size_t UserIDString = 0x440;
		constexpr const static size_t inventory = 0x578;
		constexpr const static size_t _displayName = 0x4f8;
		constexpr const static size_t _lookingAt = 0x3c0;
		constexpr const static size_t lastSentTickTime = 0x514;
		constexpr const static size_t lastSentTick = 0x5b0;
		constexpr const static size_t mounted = 0x4a0;
		constexpr const static size_t Belt = 0x290;
		constexpr const static size_t _lookingAtEntity = 0x348;
		constexpr const static size_t currentGesture = 0x258;
		constexpr const static size_t weaponMoveSpeedScale = 0x630;
		constexpr const static size_t clothingBlocksAiming = 0x634;
		constexpr const static size_t clothingMoveSpeedReduction = 0x638;
		constexpr const static size_t clothingWaterSpeedBonus = 0x63c;
		constexpr const static size_t equippingBlocked = 0x644;

		// Functions
		constexpr const static size_t ClientUpdateLocalPlayer = 0x3fb1a70;
		constexpr const static size_t Menu_AssistPlayer = 0x3f9a0e0;
		constexpr const static size_t OnViewModeChanged = 0x3f8b0a0;
		constexpr const static size_t ChatMessage = 0x3e9ed90;
		constexpr const static size_t IsOnGround = 0x3e81b20;
		constexpr const static size_t GetSpeed = 0x3ee17b0;
		constexpr const static size_t SendProjectileUpdate = 0x3f90700;
		constexpr const static size_t SendProjectileAttack = 0x3f25050;
		constexpr const static size_t CanBuild = 0x3f62860;
		constexpr const static size_t GetMounted = 0x3f25570;
		constexpr const static size_t GetHeldEntity = 0x3fd8c50;
		constexpr const static size_t get_inventory = 0x3ec5cc0;
		constexpr const static size_t get_eyes = 0x3fd8080;
		constexpr const static size_t SendClientTick = 0x3fce1c0;
		constexpr const static size_t ClientInput = 0x3ee2f40;
		constexpr const static size_t ClientInput_vtableoff = 0x3908;
		constexpr const static size_t MaxHealth = 0x3ec2180;
		constexpr const static size_t MaxHealth_vtableoff = 0x1328;
	}

#define ScientistNPC_TypeDefinitionIndex 1861

	namespace ScientistNPC {

		// Offsets
	}

#define TunnelDweller_TypeDefinitionIndex 5881

	namespace TunnelDweller {

		// Offsets
	}

#define UnderwaterDweller_TypeDefinitionIndex 2542

	namespace UnderwaterDweller {

		// Offsets
	}

#define ScarecrowNPC_TypeDefinitionIndex 5800

	namespace ScarecrowNPC {

		// Offsets
	}

#define GingerbreadNPC_TypeDefinitionIndex 2443

	namespace GingerbreadNPC {

		// Offsets
	}

#define BaseMovement_TypeDefinitionIndex 5360

	namespace BaseMovement {

		// Offsets
		constexpr const static size_t adminCheat = 0x20;
		constexpr const static size_t Owner = 0x28;
	}

#define PlayerWalkMovement_TypeDefinitionIndex 3159

	namespace PlayerWalkMovement {

		// Offsets
		constexpr const static size_t capsule = 0xf0;
		constexpr const static size_t ladder = 0xd8;
		constexpr const static size_t modify = 0x1b8;

		// Functions
		constexpr const static size_t BlockJump = 0x1ed0b20;
		constexpr const static size_t BlockSprint = 0x1ed0970;
		constexpr const static size_t GroundCheck = 0x1ec6990;
		constexpr const static size_t ClientInput = 0x1ea7580;
		constexpr const static size_t ClientInput_vtableoff = 0x2f8;
		constexpr const static size_t DoFixedUpdate = 0x1ea4b20;
		constexpr const static size_t DoFixedUpdate_vtableoff = 0x338;
		constexpr const static size_t FrameUpdate = 0x1ec6fc0;
		constexpr const static size_t FrameUpdate_vtableoff = 0x228;
	}

#define BuildingPrivlidge_TypeDefinitionIndex 2887

	namespace BuildingPrivlidge {

		// Offsets
		constexpr const static size_t allowedConstructionItems = 0x360;
		constexpr const static size_t cachedProtectedMinutes = 0x368;
	}

#define WorldItem_TypeDefinitionIndex 1792

	namespace WorldItem {

		// Offsets
		constexpr const static size_t allowPickup = 0x1a0;
		constexpr const static size_t item = 0x1a8;
	}

#define HackableLockedCrate_TypeDefinitionIndex 1152

	namespace HackableLockedCrate {

		// Offsets
		constexpr const static size_t timerText = 0x378;
		constexpr const static size_t hackSeconds = 0x388;
	}

#define ProjectileWeaponMod_TypeDefinitionIndex 3974

	namespace ProjectileWeaponMod {

		// Offsets
		constexpr const static size_t repeatDelay = 0x1c0;
		constexpr const static size_t projectileVelocity = 0x1cc;
		constexpr const static size_t projectileDamage = 0x1d8;
		constexpr const static size_t projectileDistance = 0x1e4;
		constexpr const static size_t aimsway = 0x1f0;
		constexpr const static size_t aimswaySpeed = 0x1fc;
		constexpr const static size_t recoil = 0x208;
		constexpr const static size_t sightAimCone = 0x214;
		constexpr const static size_t hipAimCone = 0x220;
	}

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 3971

	namespace ProjectileWeaponMod_Modifier {
		constexpr const static size_t enabled = 0x0;
		constexpr const static size_t scalar = 0x4;
		constexpr const static size_t offset = 0x8;
	}

	// obf name: ::%69d24f66810b916cdc255235541a247453856b98
#define ConsoleSystem_ClassName "%69d24f66810b916cdc255235541a247453856b98"
#define ConsoleSystem_ClassNameShort "%69d24f66810b916cdc255235541a247453856b98"
#define ConsoleSystem_TypeDefinitionIndex 20499

	namespace ConsoleSystem {

		// Functions
		constexpr const static size_t Run = 0x5c6c790;
	}

#define ConsoleSystem_Option_ClassName "%69d24f66810b916cdc255235541a247453856b98/%f5983b34e01d30a862ab9db40cb5619f50103d21"
#define ConsoleSystem_Option_ClassNameShort "%f5983b34e01d30a862ab9db40cb5619f50103d21"
#define ConsoleSystem_Command_ClassName "%69d24f66810b916cdc255235541a247453856b98/%c6a36acccab7f4e273d729546c179033c91165b0"
#define ConsoleSystem_Command_ClassNameShort "%c6a36acccab7f4e273d729546c179033c91165b0"
	// obf name: ::%d2fcae8711019e25d8a6a0c746769971b196f227
#define ConsoleSystem_Index_Static_ClassName "%69d24f66810b916cdc255235541a247453856b98/%f7e6fed76ef9d569ce1fd8c0058ee7e1aaf5e633.%d2fcae8711019e25d8a6a0c746769971b196f227"
#define ConsoleSystem_Index_Static_ClassNameShort "%d2fcae8711019e25d8a6a0c746769971b196f227"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 20494

	namespace ConsoleSystem_Index_Static {

		// Offsets
		constexpr const static size_t All = 0x58;
	}

	// obf name: ::%bbf383a87b69c03920a11c3accfdeb8fdb699cd5
#define ConsoleSystem_Arg_ClassName "%69d24f66810b916cdc255235541a247453856b98/%bbf383a87b69c03920a11c3accfdeb8fdb699cd5"
#define ConsoleSystem_Arg_ClassNameShort "%bbf383a87b69c03920a11c3accfdeb8fdb699cd5"
// obf name: ::%45b9d6afea1ed4574fca3d69521acb6f6dae5152
#define Facepunch_Network_SteamNetworking_ClassName "%45b9d6afea1ed4574fca3d69521acb6f6dae5152"
#define Facepunch_Network_SteamNetworking_ClassNameShort "%45b9d6afea1ed4574fca3d69521acb6f6dae5152"
#define LootableCorpse_TypeDefinitionIndex 3778

	namespace LootableCorpse {

		// Offsets
		constexpr const static size_t playerSteamID = 0x298;
		constexpr const static size_t _playerName = 0x288;
	}

#define DroppedItemContainer_TypeDefinitionIndex 4394

	namespace DroppedItemContainer {

		// Offsets
		constexpr const static size_t playerSteamID = 0x268;
		constexpr const static size_t _playerName = 0x250;
	}

#define MainCamera_TypeDefinitionIndex 6525

	namespace MainCamera {

		// Offsets 
		constexpr const static size_t mainCamera = 0x28;
		constexpr const static size_t mainCameraTransform = 0x88;

		// Functions
		constexpr const static size_t Update = 0x450b190;
		constexpr const static size_t Trace = 0x450cc80;
	}

#define CameraMan_TypeDefinitionIndex 5400

	namespace CameraMan {

		// Offsets
	}

	// obf name: ::%c833a8a94e56a9061da61aecd0af64757de6dc99
#define PlayerTick_ClassName "%c833a8a94e56a9061da61aecd0af64757de6dc99"
#define PlayerTick_ClassNameShort "%c833a8a94e56a9061da61aecd0af64757de6dc99"
#define PlayerTick_TypeDefinitionIndex 6939

	namespace PlayerTick {

		// Offsets
		constexpr const static size_t inputState = 0x50;
		constexpr const static size_t modelState = 0x38;
		constexpr const static size_t activeItem = 0x48;
		constexpr const static size_t parentID = 0x10;
		constexpr const static size_t position = 0x2c;
		constexpr const static size_t eyePos = 0x1c;
	}

	// obf name: ::%0e02582c9f4d5b0c80a6b662a82600fda2d5a23d
#define InputMessage_ClassName "%0e02582c9f4d5b0c80a6b662a82600fda2d5a23d"
#define InputMessage_ClassNameShort "%0e02582c9f4d5b0c80a6b662a82600fda2d5a23d"
#define InputMessage_TypeDefinitionIndex 6772

	namespace InputMessage {

		// Offsets
		constexpr const static size_t buttons = 0x20;
		constexpr const static size_t mouseDelta = 0x10;
		constexpr const static size_t aimAngles = 0x24;
	}

	// obf name: ::%d595559933fe59524fae3473734d0e15f266d0c0
#define InputState_ClassName "%d595559933fe59524fae3473734d0e15f266d0c0"
#define InputState_ClassNameShort "%d595559933fe59524fae3473734d0e15f266d0c0"
#define InputState_TypeDefinitionIndex 4902

	namespace InputState {

		// Offsets
		constexpr const static size_t current = 0x10;
		constexpr const static size_t previous = 0x18;
	}

#define PlayerInput_TypeDefinitionIndex 3485

	namespace PlayerInput {

		// Offsets
		constexpr const static size_t state = 0x28;
		constexpr const static size_t bodyAngles = 0x44;
	}

	// obf name: ::%52a06ca6a99a17b72cf783b98442d8ed98c61713
#define ModelState_ClassName "%52a06ca6a99a17b72cf783b98442d8ed98c61713"
#define ModelState_ClassNameShort "%52a06ca6a99a17b72cf783b98442d8ed98c61713"
#define ModelState_TypeDefinitionIndex 6912

	namespace ModelState {

		// Offsets
		constexpr const static size_t flags = 0x24;
		constexpr const static size_t waterLevel = 0x78;
		constexpr const static size_t lookDir = 0x2c;
	}

	// obf name: ::%aafb0593550860f6156c439e999d28ce07186a57
#define Item_ClassName "%aafb0593550860f6156c439e999d28ce07186a57"
#define Item_ClassNameShort "%aafb0593550860f6156c439e999d28ce07186a57"
#define Item_TypeDefinitionIndex 5752

	namespace Item {

		// Offsets
		constexpr const static size_t info = 0x88;
		constexpr const static size_t uid = 0xd8;
		constexpr const static size_t _maxCondition = 0x50;
		constexpr const static size_t _condition = 0xc0;
		constexpr const static size_t amount = 0xbc;
		constexpr const static size_t position = 0xd0;
		constexpr const static size_t contents = 0x78;
		constexpr const static size_t parent = 0x80;
		constexpr const static size_t worldEnt = 0x10;
		constexpr const static size_t heldEntity = 0x40;

		// Functions
		constexpr const static size_t get_iconSprite = 0x3b97f40;
	}

	// obf name: ::%a003b912e8b455db5ca3b4ad3ff73af4677e77bc
#define WaterLevel_ClassName "%a003b912e8b455db5ca3b4ad3ff73af4677e77bc"
#define WaterLevel_ClassNameShort "%a003b912e8b455db5ca3b4ad3ff73af4677e77bc"
#define WaterLevel_TypeDefinitionIndex 4194

	namespace WaterLevel {

		// Functions
		constexpr const static size_t Test = 0x2a8f220;
		constexpr const static size_t GetWaterLevel = 0x2a82030;
	}

	// obf name: ::%3c832701a3ce026f13f23f08e1b8d833c595cdff
#define ConVar_Graphics_Static_ClassName "%e05b85ab3ce6232226fafb3739e3b463121236e6/%3c832701a3ce026f13f23f08e1b8d833c595cdff"
#define ConVar_Graphics_Static_ClassNameShort "%3c832701a3ce026f13f23f08e1b8d833c595cdff"
#define ConVar_Graphics_Static_TypeDefinitionIndex 6176

	namespace ConVar_Graphics_Static {

		// Offsets
		constexpr const static size_t _fov = 0xc;

		// Functions
		constexpr const static size_t _fov_getter = 0x4a978c0;
		constexpr const static size_t _fov_setter = 0x4aad2a0;
	}

#define BaseFishingRod_TypeDefinitionIndex 3616

	namespace BaseFishingRod {

		// Offsets
		constexpr const static size_t CurrentState = 0x250;
		constexpr const static size_t currentBobber = 0x258;
		constexpr const static size_t MaxCastDistance = 0x274;
		constexpr const static size_t BobberPreview = 0x280;
		constexpr const static size_t clientStrainAmountNormalised = 0x2c0;
		constexpr const static size_t strainGainMod = 0x2a8;
		constexpr const static size_t aimAnimationReady = 0x2d8;

		// Functions
		constexpr const static size_t UpdateLineRenderer = 0x2380590;
		constexpr const static size_t EvaluateFishingPosition = 0x2383f10;
	}

#define FishingBobber_TypeDefinitionIndex 5633

	namespace FishingBobber {

		// Offsets
		constexpr const static size_t bobberRoot = 0x268;
	}

#define GameManifest_TypeDefinitionIndex 209

	namespace GameManifest {

		// Functions
		constexpr const static size_t GUIDToObject = 0x193fe80;
	}

	// obf name: ::%6ec005493903606a41f7afaa7300659b091a9e5f
#define GameManager_ClassName "%6ec005493903606a41f7afaa7300659b091a9e5f"
#define GameManager_ClassNameShort "%6ec005493903606a41f7afaa7300659b091a9e5f"
#define GameManager_TypeDefinitionIndex 3100

	namespace GameManager {

		// Offsets
		constexpr const static size_t pool = 0x20;

		// Functions
		constexpr const static size_t CreatePrefab = 0x1e126d0;
	}

	// obf name: ::%d282b6c2b922861e9a43a45a2d737565dc84495e
#define GameManager_Static_ClassName "%6ec005493903606a41f7afaa7300659b091a9e5f/%d282b6c2b922861e9a43a45a2d737565dc84495e"
#define GameManager_Static_ClassNameShort "%d282b6c2b922861e9a43a45a2d737565dc84495e"
#define GameManager_Static_TypeDefinitionIndex 3099

	namespace GameManager_Static {

		// Offsets
		constexpr const static size_t client = 0x8;
	}

	// obf name: ::%aa4d22adf3df381d742349d79ce0b71c30dc41a5
#define PrefabPoolCollection_ClassName "%aa4d22adf3df381d742349d79ce0b71c30dc41a5"
#define PrefabPoolCollection_ClassNameShort "%aa4d22adf3df381d742349d79ce0b71c30dc41a5"
#define PrefabPoolCollection_TypeDefinitionIndex 614

	namespace PrefabPoolCollection {

		// Offsets
		constexpr const static size_t storage = 0x18;
	}

	// obf name: ::%d65a4968759560a5b915b635af12f52e134999fc
#define PrefabPool_ClassName "%d65a4968759560a5b915b635af12f52e134999fc"
#define PrefabPool_ClassNameShort "%d65a4968759560a5b915b635af12f52e134999fc"
#define PrefabPool_TypeDefinitionIndex 2735

	namespace PrefabPool {

		// Offsets
		constexpr const static size_t stack = 0x18;
	}

#define ItemModProjectile_TypeDefinitionIndex 4106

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

#define Projectile_TypeDefinitionIndex 2369

	namespace Projectile {

		// Offsets
		constexpr const static size_t initialVelocity = 0x20;
		constexpr const static size_t drag = 0x2c;
		constexpr const static size_t gravityModifier = 0x30;
		constexpr const static size_t thickness = 0x34;
		constexpr const static size_t initialDistance = 0x3c;
		constexpr const static size_t swimScale = 0xe8;
		constexpr const static size_t swimSpeed = 0xf4;
		constexpr const static size_t owner = 0x1d8;
		constexpr const static size_t sourceProjectilePrefab = 0x100;
		constexpr const static size_t mod = 0x110;
		constexpr const static size_t hitTest = 0x108;
		constexpr const static size_t launchTime = 0x16c;
		constexpr const static size_t currentVelocity = 0x14c;
		constexpr const static size_t currentPosition = 0x158;
		constexpr const static size_t maxDistance = 0x130;
		constexpr const static size_t traveledDistance = 0x164;
		constexpr const static size_t traveledTime = 0x168;
		constexpr const static size_t previousTraveledTime = 0x194;
		constexpr const static size_t sentPosition = 0x170;
		constexpr const static size_t previousPosition = 0x17c;
		constexpr const static size_t previousVelocity = 0x188;
		constexpr const static size_t integrity = 0x12c;

		// Functions
		constexpr const static size_t CalculateEffectScale = 0x16bbcd0;
		constexpr const static size_t CalculateEffectScale_vtableoff = 0x2d8;
		constexpr const static size_t SetEffectScale = 0x16be940;
		constexpr const static size_t UpdateVelocity = 0x16d9a10;
		constexpr const static size_t Retire = 0x16c1030;
		constexpr const static size_t DoHit = 0x16d6ef0;
	}

#define CraftingQueue_TypeDefinitionIndex 777

	namespace CraftingQueue {

		// Offsets
		constexpr const static size_t icons = 0x30;
	}

	// obf name: ::%32ac26d11fd4af281b892804cff88b7528d50785
#define CraftingQueue_Static_ClassName "CraftingQueue/%32ac26d11fd4af281b892804cff88b7528d50785"
#define CraftingQueue_Static_ClassNameShort "%32ac26d11fd4af281b892804cff88b7528d50785"
#define CraftingQueue_Static_TypeDefinitionIndex 776

	namespace CraftingQueue_Static {

		// Offsets
		constexpr const static size_t isCrafting = 0x51;
	}

#define CraftingQueueIcon_TypeDefinitionIndex 4875

	namespace CraftingQueueIcon {

		// Offsets
		constexpr const static size_t endTime = 0x4c;
		constexpr const static size_t item = 0x60;
	}

	// obf name: ::%232bc0e988cad4c82058b97ada36c9ecd981044f
#define Planner_Static_ClassName "Planner/%232bc0e988cad4c82058b97ada36c9ecd981044f"
#define Planner_Static_ClassNameShort "%232bc0e988cad4c82058b97ada36c9ecd981044f"
#define Planner_Static_TypeDefinitionIndex 2312

	namespace Planner_Static {

		// Offsets
		constexpr const static size_t guide = 0x130;
	}

	// obf name: ::%e821d1b575345974f7e3fa53313a33868084d78b
#define Planner_Guide_ClassName "Planner/%e821d1b575345974f7e3fa53313a33868084d78b"
#define Planner_Guide_ClassNameShort "%e821d1b575345974f7e3fa53313a33868084d78b"
#define Planner_Guide_TypeDefinitionIndex 2308

	namespace Planner_Guide {

		// Offsets
		constexpr const static size_t lastPlacement = 0x50;
	}

#define Planner_TypeDefinitionIndex 2313

	namespace Planner {

		// Offsets
		constexpr const static size_t _currentConstruction = 0x260;
	}

#define Construction_TypeDefinitionIndex 773

	namespace Construction {

		// Offsets
		constexpr const static size_t holdToPlaceDuration = 0xf4;
		constexpr const static size_t grades = 0x188;
	}

#define BuildingBlock_TypeDefinitionIndex 1933

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t blockDefinition = 0x2f0;
	}

	// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 5987

	namespace HeldEntity {

		// Offsets
		constexpr const static size_t ownerItemUID = 0x210;
		constexpr const static size_t _punches = 0x1c0;
		constexpr const static size_t viewModel = 0x218;

		// Functions
		constexpr const static size_t OnDeploy = 0x3dae5c0;
	}

	// obf name: ::%d9d22e5a4de8e5323cf5ef14057a4de919e89119
#define PunchEntry_ClassName "HeldEntity/%d9d22e5a4de8e5323cf5ef14057a4de919e89119"
#define PunchEntry_ClassNameShort "%d9d22e5a4de8e5323cf5ef14057a4de919e89119"
#define PunchEntry_TypeDefinitionIndex 5985

	namespace PunchEntry {

		// Offsets
		constexpr const static size_t startTime = 0x10;
		constexpr const static size_t duration = 0x20;
		constexpr const static size_t amountAdded = 0x14;
		constexpr const static size_t amount = 0x24;
	}

#define IronSights_TypeDefinitionIndex 5532

	namespace IronSights {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t ironsightsOverride = 0x68;
	}

#define IronSightOverride_TypeDefinitionIndex 1110

	namespace IronSightOverride {

		// Offsets
		constexpr const static size_t zoomFactor = 0x2c;
		constexpr const static size_t fovBias = 0x30;
	}

#define BaseViewModel_TypeDefinitionIndex 2364

	namespace BaseViewModel {

		// Offsets
		constexpr const static size_t useViewModelCamera = 0x40;
		constexpr const static size_t ironSights = 0xa8;
		constexpr const static size_t model = 0xb0;
		constexpr const static size_t lower = 0x90;

		// Functions
		constexpr const static size_t get_ActiveModel = 0x16e22a0;
	}

#define ViewModel_TypeDefinitionIndex 3884

	namespace ViewModel {

		// Offsets
		constexpr const static size_t instance = 0x28;

		// Functions
		constexpr const static size_t Play = 0x26dad00;
	}

#define MedicalTool_TypeDefinitionIndex 4915

	namespace MedicalTool {

		// Offsets
		constexpr const static size_t resetTime = 0x2e8;
	}

#define WaterBody_TypeDefinitionIndex 3816

	namespace WaterBody {

		// Offsets
		constexpr const static size_t meshFilter = 0x58;
	}

	// obf name: ::%a95968a71435dbb3e18b934534b5965f4cbabc2b
#define WaterSystem_Static_ClassName "WaterSystem/%a95968a71435dbb3e18b934534b5965f4cbabc2b"
#define WaterSystem_Static_ClassNameShort "%a95968a71435dbb3e18b934534b5965f4cbabc2b"
#define WaterSystem_Static_TypeDefinitionIndex 1614

	namespace WaterSystem_Static {

		// Offsets
		constexpr const static size_t Ocean = 0x98;
	}

#define WaterSystem_TypeDefinitionIndex 1615

	namespace WaterSystem {

		// Functions
		constexpr const static size_t get_Ocean = 0xecd080;
	}

#define TerrainMeta_TypeDefinitionIndex 4533

	namespace TerrainMeta {

		// Offsets
		constexpr const static size_t Position = 0x18;
		constexpr const static size_t Size = 0x24;
		constexpr const static size_t OneOverSize = 0x30;
		constexpr const static size_t Collision = 0x4f0;
		constexpr const static size_t HeightMap = 0xb8;
		constexpr const static size_t SplatMap = 0x5c8;
		constexpr const static size_t TopologyMap = 0x468;
		constexpr const static size_t Texturing = 0x438;
	}

#define TerrainCollision_TypeDefinitionIndex 866

	namespace TerrainCollision {

		// Functions
		constexpr const static size_t GetIgnore = 0x0;
	}

#define TerrainHeightMap_TypeDefinitionIndex 4081

	namespace TerrainHeightMap {

		// Offsets
		constexpr const static size_t normY = 0x70;
	}

#define TerrainSplatMap_TypeDefinitionIndex 6450

	namespace TerrainSplatMap {

		// Offsets
		constexpr const static size_t num = 0x70;
	}

#define TerrainTexturing_TypeDefinitionIndex 6523

	namespace TerrainTexturing {

		// Offsets
		constexpr const static size_t shoreMapSize = 0x8c;
		constexpr const static size_t terrainSize = 0x88;
		constexpr const static size_t shoreDistanceScale = 0x90;
		constexpr const static size_t shoreVectors = 0xa8;
	}

	// obf name: ::%e2f6d50e075e0d8fe3e2092985e6d90f2e2be3fd
#define World_Static_ClassName "%42489db35c8ea8d8f6e3386edee1eaaa0196da3d/%e2f6d50e075e0d8fe3e2092985e6d90f2e2be3fd"
#define World_Static_ClassNameShort "%e2f6d50e075e0d8fe3e2092985e6d90f2e2be3fd"
#define World_Static_TypeDefinitionIndex 4495

	namespace World_Static {

		// Offsets
		constexpr const static size_t _size = 0x154;
	}

#define ItemIcon_TypeDefinitionIndex 6119

	namespace ItemIcon {

		// Functions
		constexpr const static size_t SetTimedLootAction = 0x4057440;
	}

	// obf name: ::%d1099600841a030416ffc36687724938bd2d4673
#define ItemIcon_Static_ClassName "ItemIcon/%d1099600841a030416ffc36687724938bd2d4673"
#define ItemIcon_Static_ClassNameShort "%d1099600841a030416ffc36687724938bd2d4673"
#define ItemIcon_Static_TypeDefinitionIndex 6118

	namespace ItemIcon_Static {

		// Offsets
		constexpr const static size_t containerLootStartTimes = 0x8;
	}

	// obf name: ::%f05694b85da1cf0bdcc0c684ed2020e38ce1e631
#define Effect_ClassName "%f05694b85da1cf0bdcc0c684ed2020e38ce1e631"
#define Effect_ClassNameShort "%f05694b85da1cf0bdcc0c684ed2020e38ce1e631"
#define Effect_TypeDefinitionIndex 4826

	namespace Effect {

		// Offsets
		constexpr const static size_t pooledString = 0x68;
		constexpr const static size_t worldPos = 0x94;
	}

	// obf name: ::%952bc9fde134fb19051ff45d0e34bff4826fe60e
#define EffectNetwork_ClassName "%952bc9fde134fb19051ff45d0e34bff4826fe60e"
#define EffectNetwork_ClassNameShort "%952bc9fde134fb19051ff45d0e34bff4826fe60e"
#define EffectNetwork_TypeDefinitionIndex 100

	namespace EffectNetwork {

		// Functions
	}

	// obf name: ::%1448c9ea040e80264170fb25fe54aa8f20e0f847
#define EffectNetwork_Static_ClassName "%952bc9fde134fb19051ff45d0e34bff4826fe60e/%1448c9ea040e80264170fb25fe54aa8f20e0f847"
#define EffectNetwork_Static_ClassNameShort "%1448c9ea040e80264170fb25fe54aa8f20e0f847"
#define EffectNetwork_Static_TypeDefinitionIndex 99

	namespace EffectNetwork_Static {

		// Offsets
		constexpr const static size_t effect = 0x20;

		// Functions
		constexpr const static size_t cctor = 0x489a280;
	}

#define BuildingBlock_TypeDefinitionIndex 1933

	namespace BuildingBlock {

		// Offsets
		constexpr const static size_t grade = 0x2d8;

		// Functions
		constexpr const static size_t GetBuildMenu = 0x11be740;
		constexpr const static size_t HasUpgradePrivilege = 0x11d8b20;
		constexpr const static size_t CanAffordUpgrade = 0x11e8cf0;
	}

	// obf name: ::%64470c3bc7102e94caf12727f74ea77c10dcfb20
#define GameObjectEx_ClassName "%64470c3bc7102e94caf12727f74ea77c10dcfb20"
#define GameObjectEx_ClassNameShort "%64470c3bc7102e94caf12727f74ea77c10dcfb20"
#define GameObjectEx_TypeDefinitionIndex 4162

	namespace GameObjectEx {

		// Functions
		constexpr const static size_t ToBaseEntity = 0x2a50970;
	}

#define UIDeathScreen_TypeDefinitionIndex 4286

	namespace UIDeathScreen {

		// Functions
		constexpr const static size_t SetVisible = 0x2b7fd10;
	}

	// obf name: ::%4948381aa0bd933cd0117ebd7fee8a2418c631e8
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%4948381aa0bd933cd0117ebd7fee8a2418c631e8"
#define BaseScreenShake_Static_ClassNameShort "%4948381aa0bd933cd0117ebd7fee8a2418c631e8"
#define BaseScreenShake_Static_TypeDefinitionIndex 6451

	namespace BaseScreenShake_Static {

		// Offsets
		constexpr const static size_t list = 0x30;
	}

#define FlashbangOverlay_TypeDefinitionIndex 1963

	namespace FlashbangOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x48;
		constexpr const static size_t flashLength = 0x40;
	}

	// obf name: ::%36f6b1e46c094e52dfe2af8ceacabacf28bade07
#define StringPool_ClassName "%36f6b1e46c094e52dfe2af8ceacabacf28bade07"
#define StringPool_ClassNameShort "%36f6b1e46c094e52dfe2af8ceacabacf28bade07"
#define StringPool_TypeDefinitionIndex 1907

	namespace StringPool {

		// Offsets
		constexpr const static size_t toNumber = 0x78;

		// Functions
		constexpr const static size_t Get = 0x11a87c0;
	}

	// obf name: ::%f96bc208e233d1bb2f269d759b950bc54dd2f877
#define Network_Networkable_ClassName "%f96bc208e233d1bb2f269d759b950bc54dd2f877"
#define Network_Networkable_ClassNameShort "%f96bc208e233d1bb2f269d759b950bc54dd2f877"
#define Network_Networkable_TypeDefinitionIndex 16750

	namespace Network_Networkable {

		// Offsets
		constexpr const static size_t ID = 0x18;
	}

	// obf name: ::%7a02c9b0b96f6ca0961ebffc6a9ac6b15ecc9725
#define Network_Net_ClassName "%7a02c9b0b96f6ca0961ebffc6a9ac6b15ecc9725"
#define Network_Net_ClassNameShort "%7a02c9b0b96f6ca0961ebffc6a9ac6b15ecc9725"
#define Network_Net_TypeDefinitionIndex 8888

	namespace Network_Net {

		// Offsets
		constexpr const static size_t cl = 0x0;
	}

	// obf name: ::%70c2ef1eeb1f094eaa2775ee2e21240e07db481a
#define Network_Client_ClassName "%70c2ef1eeb1f094eaa2775ee2e21240e07db481a"
#define Network_Client_ClassNameShort "%70c2ef1eeb1f094eaa2775ee2e21240e07db481a"
#define Network_Client_TypeDefinitionIndex 16744

	namespace Network_Client {

		// Offsets
		constexpr const static size_t Connection = 0xf8;
		constexpr const static size_t ConnectedPort = 0xf0;
		constexpr const static size_t ServerName = 0x110;
		constexpr const static size_t ConnectedAddress = 0x118;
	}

	// obf name: ::%ce1c127809ecbb4f18e8c0369cf4f4e9beaf85e7
#define Network_BaseNetwork_ClassName "%ce1c127809ecbb4f18e8c0369cf4f4e9beaf85e7"
#define Network_BaseNetwork_ClassNameShort "%ce1c127809ecbb4f18e8c0369cf4f4e9beaf85e7"
#define Network_BaseNetwork_TypeDefinitionIndex 16728

	namespace Network_BaseNetwork {

		// Functions
		constexpr const static size_t StartWrite = 0x5d0b090;
	}

	// obf name: ::%7cdbd75d9b71543d80a54893fe5afc0921ba6ef0
#define Network_SendInfo_ClassName "%7cdbd75d9b71543d80a54893fe5afc0921ba6ef0"
#define Network_SendInfo_ClassNameShort "%7cdbd75d9b71543d80a54893fe5afc0921ba6ef0"
#define Network_SendInfo_TypeDefinitionIndex 16708

	namespace Network_SendInfo {

		// Offsets
		constexpr const static size_t method = 0x0;
		constexpr const static size_t channel = 0x4;
		constexpr const static size_t priority = 0x8;
		constexpr const static size_t connections = 0x10;
		constexpr const static size_t connection = 0x18;
	}

	// obf name: ::%f622166fa0369d8cd8c8bf560ac8ebf04a4db655
#define Network_Message_ClassName "%f622166fa0369d8cd8c8bf560ac8ebf04a4db655"
#define Network_Message_ClassNameShort "%f622166fa0369d8cd8c8bf560ac8ebf04a4db655"
#define Network_Message_TypeDefinitionIndex 16715

	namespace Network_Message {

		// Offsets
		constexpr const static size_t type = 0x20;
		constexpr const static size_t read = 0x18;
	}

	// obf name: ::%45e7cf7b6812dd64555ece7b7103fb0c0f1048fc
#define Network_NetRead_ClassName "%45e7cf7b6812dd64555ece7b7103fb0c0f1048fc"
#define Network_NetRead_ClassNameShort "%45e7cf7b6812dd64555ece7b7103fb0c0f1048fc"
#define Network_NetRead_TypeDefinitionIndex 16757

	namespace Network_NetRead {

		// Offsets
		constexpr const static size_t stream = 0x48;
	}

	// obf name: ::%bcc61f3831d36ded7bc08be7f96504e2a1ea552b
#define Network_NetWrite_ClassName "%bcc61f3831d36ded7bc08be7f96504e2a1ea552b"
#define Network_NetWrite_ClassNameShort "%bcc61f3831d36ded7bc08be7f96504e2a1ea552b"
#define Network_NetWrite_TypeDefinitionIndex 16711

	namespace Network_NetWrite {

		// Offsets
		constexpr const static size_t stream = 0x48;

		// Functions
		constexpr const static size_t String = 0x5d0e0f0;
		constexpr const static size_t Send = 0x5d15560;
	}

#define LootPanel_TypeDefinitionIndex 6144

	namespace LootPanel {

		// Functions
		constexpr const static size_t get_Container_00 = 0x40e06e0;
	}

#define UIInventory_TypeDefinitionIndex 5338

	namespace UIInventory {

		// Functions
		constexpr const static size_t Close = 0x375b0d0;
	}

#define GrowableEntity_TypeDefinitionIndex 4161

	namespace GrowableEntity {

		// Offsets
		constexpr const static size_t Properties = 0x2a0;
		constexpr const static size_t State = 0x2b0;
	}

#define PlantProperties_TypeDefinitionIndex 5650

	namespace PlantProperties {

		// Offsets
		constexpr const static size_t stages = 0x28;
	}

#define PlantProperties_Stage_TypeDefinitionIndex 5649

	namespace PlantProperties_Stage {

		// Offsets
		constexpr const static size_t resources = 0xc;
	}

#define Text_TypeDefinitionIndex 18339

	namespace Text {

		// Offsets
		constexpr const static size_t m_Text = 0xd8;
	}

#define TOD_Sky_TypeDefinitionIndex 7182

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
		constexpr const static size_t get_Instance = 0x788ee0;
	}

	// obf name: ::%df6dd08c322a3885ac4ded09a8d50f6df95e5b1f
#define TOD_Sky_Static_ClassName "TOD_Sky/%df6dd08c322a3885ac4ded09a8d50f6df95e5b1f"
#define TOD_Sky_Static_ClassNameShort "%df6dd08c322a3885ac4ded09a8d50f6df95e5b1f"
#define TOD_Sky_Static_TypeDefinitionIndex 7181

	namespace TOD_Sky_Static {

		// Offsets
		constexpr const static size_t instances = 0x18;
	}

#define TOD_CycleParameters_TypeDefinitionIndex 8463

	namespace TOD_CycleParameters {

		// Functions
		constexpr const static size_t get_DateTime = 0xb5f5b0;
	}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 7408

	namespace TOD_AtmosphereParameters {

		// Offsets
		constexpr const static size_t RayleighMultiplier = 0x10;
	}

#define TOD_DayParameters_TypeDefinitionIndex 8543

	namespace TOD_DayParameters {

		// Offsets
		constexpr const static size_t SkyColor = 0x28;
	}

#define TOD_NightParameters_TypeDefinitionIndex 7065

	namespace TOD_NightParameters {

		// Offsets
		constexpr const static size_t MoonColor = 0x10;
		constexpr const static size_t CloudColor = 0x38;
		constexpr const static size_t AmbientColor = 0x48;
	}

#define TOD_StarParameters_TypeDefinitionIndex 7386

	namespace TOD_StarParameters {

		// Offsets
		constexpr const static size_t Size = 0x10;
		constexpr const static size_t Brightness = 0x14;
	}

#define TOD_CloudParameters_TypeDefinitionIndex 8749

	namespace TOD_CloudParameters {

		// Offsets
		constexpr const static size_t Brightness = 0x30;
	}

#define TOD_AmbientParameters_TypeDefinitionIndex 7589

	namespace TOD_AmbientParameters {

		// Offsets
		constexpr const static size_t Saturation = 0x14;
	}

#define UIHUD_TypeDefinitionIndex 5160

	namespace UIHUD {

		// Offsets
		constexpr const static size_t Hunger = 0x28;
	}

#define HudElement_TypeDefinitionIndex 1183

	namespace HudElement {

		// Offsets
		constexpr const static size_t lastValue = 0x30;
	}

#define UIBelt_TypeDefinitionIndex 465

	namespace UIBelt {

		// Offsets
		constexpr const static size_t ItemIcons = 0x20;
	}

#define ItemModCompostable_TypeDefinitionIndex 5950

	namespace ItemModCompostable {

		// Offsets
		constexpr const static size_t MaxBaitStack = 0x28;
	}

	// obf name: ::ResourceRef`1
#define GameObjectRef_ClassName "ResourceRef<UnityEngine/GameObject>"
#define GameObjectRef_ClassNameShort "ResourceRef`1"
#define GameObjectRef_TypeDefinitionIndex -1

	namespace GameObjectRef {

		// Offsets
		constexpr const static size_t guid = 0x10;
	}

#define EnvironmentManager_TypeDefinitionIndex 1410

	namespace EnvironmentManager {

		// Functions
		constexpr const static size_t Get = 0x4d91290;
	}

	// obf name: ::Phrase
#define Translate_Phrase_ClassName "%8a91a5ac02ad46dae267dcde0f05f6876f9684af/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex -1

	namespace Translate_Phrase {

		// Offsets
		constexpr const static size_t english = 0x18;
	}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 3609

	namespace ResourceDispenser_GatherPropertyEntry {

		// Offsets
		constexpr const static size_t gatherDamage = 0x10;
		constexpr const static size_t destroyFraction = 0x14;
		constexpr const static size_t conditionLost = 0x18;
	}

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 3610

	namespace ResourceDispenser_GatherProperties {

		// Offsets
		constexpr const static size_t Tree = 0x10;
		constexpr const static size_t Ore = 0x18;
		constexpr const static size_t Flesh = 0x20;
	}

#define UIChat_TypeDefinitionIndex 4936

	namespace UIChat {

		// Offsets
		constexpr const static size_t chatArea = 0x28;
	}

	// obf name: ::ListComponent`1
#define ListComponent_ClassName "ListComponent<UIChat>"
#define ListComponent_ClassNameShort "ListComponent`1"
#define ListComponent_TypeDefinitionIndex -1

	namespace ListComponent {

		// Offsets
		constexpr const static size_t InstanceList = 0x18;
	}

	// obf name: ::%47125bd2fda808d5f5a98d165bd0037ca3f606fa
#define ListHashSet_ClassName "%47125bd2fda808d5f5a98d165bd0037ca3f606fa<UIChat>"
#define ListHashSet_ClassNameShort "%47125bd2fda808d5f5a98d165bd0037ca3f606fa"
#define ListHashSet_TypeDefinitionIndex -1

	namespace ListHashSet {

		// Offsets
		constexpr const static size_t vals = 0x18;
	}

#define PatrolHelicopter_TypeDefinitionIndex 2655

	namespace PatrolHelicopter {

		// Offsets
		constexpr const static size_t mainRotor = 0x258;
		constexpr const static size_t weakspots = 0x3d8;
	}

#define Chainsaw_TypeDefinitionIndex 3181

	namespace Chainsaw {

		// Offsets
		constexpr const static size_t ammo = 0x374;
	}

	// obf name: ::%eac407c4c5aee83b48c0817d12d6268cd53e4bb4
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%eac407c4c5aee83b48c0817d12d6268cd53e4bb4"
#define CameraUpdateHook_Static_ClassNameShort "%eac407c4c5aee83b48c0817d12d6268cd53e4bb4"
#define CameraUpdateHook_Static_TypeDefinitionIndex 2609

	namespace CameraUpdateHook_Static {

		// Offsets
		constexpr const static size_t action = 0x20;
	}

#define SteamClientWrapper_TypeDefinitionIndex 3833

	namespace SteamClientWrapper {

		// Functions
		constexpr const static size_t GetAvatarTexture = 0x2658fd0;
	}

	// obf name: ::%664cc7e05c10a04f182e3db2d16328b4a5e69968
#define AimConeUtil_ClassName "%664cc7e05c10a04f182e3db2d16328b4a5e69968"
#define AimConeUtil_ClassNameShort "%664cc7e05c10a04f182e3db2d16328b4a5e69968"
#define AimConeUtil_TypeDefinitionIndex 6490

	namespace AimConeUtil {

		// Functions
		constexpr const static size_t GetModifiedAimConeDirection = 0x44a03a0;
	}

	// obf name: ::%a1adafa5687184c40a10c5d724f6b2533a6346ed
#define Buttons_ConButton_ClassName "%4a0340fc69cfc260813434bde95d7b5622326747/%a1adafa5687184c40a10c5d724f6b2533a6346ed"
#define Buttons_ConButton_ClassNameShort "%a1adafa5687184c40a10c5d724f6b2533a6346ed"
#define Buttons_ConButton_TypeDefinitionIndex 1197

	namespace Buttons_ConButton {

		// Offsets
		constexpr const static size_t IsDown = 0x14;
	}

	// obf name: ::%b9418db7c20f9c7cf014ab6a223843fbc055b4f0
#define Buttons_Static_ClassName "%4a0340fc69cfc260813434bde95d7b5622326747/%b9418db7c20f9c7cf014ab6a223843fbc055b4f0"
#define Buttons_Static_ClassNameShort "%b9418db7c20f9c7cf014ab6a223843fbc055b4f0"
#define Buttons_Static_TypeDefinitionIndex 1198

	namespace Buttons_Static {

		// Offsets
		constexpr const static size_t Pets = 0x330;
		constexpr const static size_t Attack = 0xb30;
		constexpr const static size_t Attack2 = 0x2c8;
		constexpr const static size_t Forward = 0xb88;
		constexpr const static size_t Backward = 0x888;
		constexpr const static size_t Right = 0x7f0;
		constexpr const static size_t Left = 0x518;
		constexpr const static size_t Sprint = 0x710;

		// Functions
		constexpr const static size_t Pets_setter = 0x4aaf530;
	}

#define PlayerModel_TypeDefinitionIndex 4066

	namespace PlayerModel {

		// Offsets
		constexpr const static size_t _multiMesh = 0x3b8;
		constexpr const static size_t position = 0x1d8;
		constexpr const static size_t newVelocity = 0x1fc;
	}

#define SkinnedMultiMesh_TypeDefinitionIndex 4786

	namespace SkinnedMultiMesh {

		// Offsets
		constexpr const static size_t Renderers = 0x58;
	}

#define BaseMountable_TypeDefinitionIndex 4305

	namespace BaseMountable {

		// Offsets
		constexpr const static size_t pitchClamp = 0x274;
		constexpr const static size_t yawClamp = 0x27c;
		constexpr const static size_t canWieldItems = 0x284;
	}

#define ProgressBar_TypeDefinitionIndex 5519

	namespace ProgressBar {

		// Offsets
		constexpr const static size_t Instance = 0x40;
		constexpr const static size_t timeCounter = 0x24;
	}

#define BowWeapon_TypeDefinitionIndex 274

	namespace BowWeapon {

		// Offsets
		constexpr const static size_t attackReady = 0x3f0;
		constexpr const static size_t wasAiming = 0x400;
	}

#define CrossbowWeapon_TypeDefinitionIndex 3944

	namespace CrossbowWeapon {

		// Offsets
	}

#define MiniCrossbow_TypeDefinitionIndex 3061

	namespace MiniCrossbow {

		// Offsets
	}

	// obf name: ::%a3f64e0fab0bca5101c6bea2bf7a877264f71a5a
#define ConVar_Admin_Static_ClassName "%4f05bb2803d7ed786051740b479883390f51b30f/%a3f64e0fab0bca5101c6bea2bf7a877264f71a5a"
#define ConVar_Admin_Static_ClassNameShort "%a3f64e0fab0bca5101c6bea2bf7a877264f71a5a"
#define ConVar_Admin_Static_TypeDefinitionIndex 4769

	namespace ConVar_Admin_Static {

		// Offsets
		constexpr const static size_t admintime = 0x24;

		// Functions
		constexpr const static size_t admintime_getter = 0x4aa5170;
		constexpr const static size_t admintime_setter = 0x4ad4420;
	}

	// obf name: ::%6c5745e91bd11224f26772e2fbfa930a0433d28a
#define ConVar_Player_Static_ClassName "%9d3e2c6fbcdc86ca9b024a0caeede50d198dcb8e/%6c5745e91bd11224f26772e2fbfa930a0433d28a"
#define ConVar_Player_Static_ClassNameShort "%6c5745e91bd11224f26772e2fbfa930a0433d28a"
#define ConVar_Player_Static_TypeDefinitionIndex 5787

	namespace ConVar_Player_Static {

		// Offsets
		constexpr const static size_t clientTickInterval = 0x148;

		// Functions
		constexpr const static size_t clientTickRate_getter = 0x4a93490;
		constexpr const static size_t clientTickRate_setter = 0x4aca5c0;
	}

#define ColliderInfo_TypeDefinitionIndex 688

	namespace ColliderInfo {

		// Offsets
		constexpr const static size_t flags = 0x20;
	}

#define CodeLock_TypeDefinitionIndex 3718

	namespace CodeLock {

		// Offsets
		constexpr const static size_t hasCode = 0x210;
		constexpr const static size_t hasAuth = 0x211;
		constexpr const static size_t hasGuestAuth = 0x212;
	}

#define AutoTurret_TypeDefinitionIndex 4120

	namespace AutoTurret {

		// Offsets
		constexpr const static size_t authorizedPlayers = 0x350;
		constexpr const static size_t lastYaw = 0x3b0;
		constexpr const static size_t muzzlePos = 0x3d0;
		constexpr const static size_t gun_yaw = 0x3e8;
		constexpr const static size_t gun_pitch = 0x3f0;
		constexpr const static size_t sightRange = 0x3f8;

		// Functions
		constexpr const static size_t IsAuthed = 0x29b66e0;
	}

#define Client_TypeDefinitionIndex 4858

	namespace Client {

		// Functions
		constexpr const static size_t OnNetworkMessage = 0x31b5ee0;
		constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
		constexpr const static size_t CreateOrUpdateEntity = 0x31f47a0;
	}

#define BaseNetworkable_TypeDefinitionIndex 3083

	namespace BaseNetworkable {

		// Functions
		constexpr const static size_t Load = 0x1ddf6e0;
		constexpr const static size_t Load_vtableoff = 0xad8;
	}

	// obf name: ::%35e2fd09801baad5e3b5a7491b4b90ef6e3404fa
#define ItemManager_Static_ClassName "%bceb6908c468c1b73e18a48d6d6096473e2a0732/%35e2fd09801baad5e3b5a7491b4b90ef6e3404fa"
#define ItemManager_Static_ClassNameShort "%35e2fd09801baad5e3b5a7491b4b90ef6e3404fa"
#define ItemManager_Static_TypeDefinitionIndex 1542

	namespace ItemManager_Static {

		// Offsets
		constexpr const static size_t itemList = 0x168;
		constexpr const static size_t itemDictionary = 0x0;
		constexpr const static size_t itemDictionaryByName = 0x110;
	}

	// obf name: ::%2bda587af54a6c89d8a2d4dfc6801c6480cc7ca8
#define ConVar_Server_Static_ClassName "%db98aa3bd23a5bb0232d25c626692ff0faef8ec8/%2bda587af54a6c89d8a2d4dfc6801c6480cc7ca8"
#define ConVar_Server_Static_ClassNameShort "%2bda587af54a6c89d8a2d4dfc6801c6480cc7ca8"
#define ConVar_Server_Static_TypeDefinitionIndex 5774

	namespace ConVar_Server_Static {

		// Offsets
	}

#define ServerAdminUGCEntry_TypeDefinitionIndex 2845

	namespace ServerAdminUGCEntry {

		// Functions
		constexpr const static size_t ReceivedDataFromServer = 0x1ba8ed0;
	}

#define LoadingScreen_TypeDefinitionIndex 3640

	namespace LoadingScreen {

		// Offsets
		constexpr const static size_t panel = 0x20;
	}

#define MixerSnapshotManager_TypeDefinitionIndex 3185

	namespace MixerSnapshotManager {

		// Offsets
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

#define MapView_Static_ClassName "MapView/%b9f7f901479cf5013393d9b0a163b9a3cb8b84c0"
#define MapView_Static_ClassNameShort "%b9f7f901479cf5013393d9b0a163b9a3cb8b84c0"
#define MapView_TypeDefinitionIndex 4700

	namespace MapView {

		// Functions
		constexpr const static size_t WorldPosToImagePos = 0x3029a50;
	}

	// obf name: ::%90bb86d58cc6454087522a004462fec37be58d6a
#define GamePhysics_ClassName "%90bb86d58cc6454087522a004462fec37be58d6a"
#define GamePhysics_ClassNameShort "%90bb86d58cc6454087522a004462fec37be58d6a"
#define GamePhysics_TypeDefinitionIndex 5446

	namespace GamePhysics {

		// Functions
		constexpr const static size_t Trace = 0x389ce20;
		constexpr const static size_t LineOfSightInternal = 0x38b0df0;
		constexpr const static size_t Verify = 0x38bb470;
	}

#define DDraw_TypeDefinitionIndex 5135

	namespace DDraw {

		// Functions
		constexpr const static size_t Sphere = 0x351b180;
		constexpr const static size_t Line = 0x352d9d0;
	}

	// obf name: ::%9381bac7fed9254956dc139243b1b27316ccd692
#define RaycastHitEx_ClassName "%9381bac7fed9254956dc139243b1b27316ccd692"
#define RaycastHitEx_ClassNameShort "%9381bac7fed9254956dc139243b1b27316ccd692"
#define RaycastHitEx_TypeDefinitionIndex 6455

	namespace RaycastHitEx {

		// Functions
		constexpr const static size_t GetEntity = 0x445be90;
	}

	// obf name: ::%58e057635643963faf8cd7680d993459c917a5c3
#define OnParentDestroyingEx_ClassName "%58e057635643963faf8cd7680d993459c917a5c3"
#define OnParentDestroyingEx_ClassNameShort "%58e057635643963faf8cd7680d993459c917a5c3"
#define OnParentDestroyingEx_TypeDefinitionIndex 1836

	namespace OnParentDestroyingEx {

		// Functions
		constexpr const static size_t BroadcastOnParentDestroying = 0x11102a0;
	}

	// obf name: ::%c4f891eb9350ae4ac36faf3275e4d6a152839f3e
#define ConsoleNetwork_ClassName "%c4f891eb9350ae4ac36faf3275e4d6a152839f3e"
#define ConsoleNetwork_ClassNameShort "%c4f891eb9350ae4ac36faf3275e4d6a152839f3e"
#define ConsoleNetwork_TypeDefinitionIndex 835

	namespace ConsoleNetwork {

		// Functions
		constexpr const static size_t ClientRunOnServer = 0x46d5950;
	}

#define ThrownWeapon_TypeDefinitionIndex 512

	namespace ThrownWeapon {

		// Offsets
		constexpr const static size_t maxThrowVelocity = 0x2d0;
	}

#define MapInterface_TypeDefinitionIndex 610

	namespace MapInterface {

		// Offsets
		constexpr const static size_t scrollRectZoom = 0x30;
	}

#define ScrollRectZoom_TypeDefinitionIndex 5197

	namespace ScrollRectZoom {

		// Offsets
		constexpr const static size_t zoom = 0x28;
	}

#define MapView_TypeDefinitionIndex 4700

	namespace MapView {

		// Offsets
		constexpr const static size_t scrollRect = 0x30;
	}

#define StorageContainer_TypeDefinitionIndex 2673

	namespace StorageContainer {

		// Offsets
		constexpr const static size_t inventorySlots = 0x2a0;
	}

#define PlayerCorpse_TypeDefinitionIndex 1628

	namespace PlayerCorpse {

		// Offsets
		constexpr const static size_t clientClothing = 0x2d0;
	}

#define TimedExplosive_TypeDefinitionIndex 5898

	namespace TimedExplosive {

		// Offsets
		constexpr const static size_t explosionRadius = 0x1ac;
	}

	// obf name: ::%790d671235e1f6c0d54c5d58e64c417fc89276ff
#define SmokeGrenade_Static_ClassName "SmokeGrenade/%790d671235e1f6c0d54c5d58e64c417fc89276ff"
#define SmokeGrenade_Static_ClassNameShort "%790d671235e1f6c0d54c5d58e64c417fc89276ff"
#define SmokeGrenade_Static_TypeDefinitionIndex 4939

	namespace SmokeGrenade_Static {

		// Offsets
		constexpr const static size_t activeGrenades = 0x0;
	}

#define SmokeGrenade_TypeDefinitionIndex 4940

	namespace SmokeGrenade {

		// Offsets
		constexpr const static size_t smokeEffectInstance = 0x250;
	}

#define GrenadeWeapon_TypeDefinitionIndex 6242

	namespace GrenadeWeapon {

		// Offsets
		constexpr const static size_t drop = 0x2e8;
	}

#define ViewmodelLower_TypeDefinitionIndex 143

	namespace ViewmodelLower {

		// Offsets
		constexpr const static size_t lowerOnSprint = 0x20;
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t shouldLower = 0x28;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	// obf name: ::%7ec03a35a667abbd5d20c3257b936bc5b8faa8c7
#define ConVar_Client_Static_ClassName "%a453ba5a0d26766ad24ec9fffe7536ab6623bfe9/%7ec03a35a667abbd5d20c3257b936bc5b8faa8c7"
#define ConVar_Client_Static_ClassNameShort "%7ec03a35a667abbd5d20c3257b936bc5b8faa8c7"
#define ConVar_Client_Static_TypeDefinitionIndex 2839

	namespace ConVar_Client_Static {

		// Offsets
		constexpr const static size_t camlerp = 0x68;
		constexpr const static size_t camspeed = 0x524;
	}

#define SamSite_TypeDefinitionIndex 2169

	namespace SamSite {

		// Offsets
		constexpr const static size_t staticRespawn = 0x390;
		constexpr const static size_t Flag_TargetMode = 0x3cc;
	}

#define ServerProjectile_TypeDefinitionIndex 6303

	namespace ServerProjectile {

		// Offsets
		constexpr const static size_t drag = 0x34;
		constexpr const static size_t gravityModifier = 0x38;
		constexpr const static size_t speed = 0x3c;
		constexpr const static size_t radius = 0x5c;
	}

#define UIFogOverlay_TypeDefinitionIndex 5108

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t group = 0x20;
	}

#define FoliageGrid_TypeDefinitionIndex 1062

	namespace FoliageGrid {

		// Offsets
		constexpr const static size_t CellSize = 0x28;
	}

#define ItemModWearable_TypeDefinitionIndex 3984

	namespace ItemModWearable {

		// Offsets
		constexpr const static size_t movementProperties = 0x48;
	}

#define ClothingMovementProperties_TypeDefinitionIndex 3206

	namespace ClothingMovementProperties {

		// Offsets
		constexpr const static size_t speedReduction = 0x18;
		constexpr const static size_t minSpeedReduction = 0x1c;
	}

#define GestureConfig_TypeDefinitionIndex 4676

	namespace GestureConfig {

		// Offsets
		constexpr const static size_t actionType = 0x90;
	}

#define RCMenu_TypeDefinitionIndex 291

	namespace RCMenu {

		// Offsets
		constexpr const static size_t autoTurretFogDistance = 0x124;
	}

	// obf name: ::%0a57c3b530f22b5dd2c075e0a43ecc773978af52
#define Facepunch_Network_Raknet_Client_ClassName "%0a57c3b530f22b5dd2c075e0a43ecc773978af52"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%0a57c3b530f22b5dd2c075e0a43ecc773978af52"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 19839

	namespace Facepunch_Network_Raknet_Client {

		// Functions
		constexpr const static size_t IsConnected = 0x5d90800;
		constexpr const static size_t IsConnected_vtableoff = 0x368;
	}

	// obf name: ::%9780d1bedae77033720600cfde60408a2ad00ac6
#define EncryptedValue_ClassName "%9780d1bedae77033720600cfde60408a2ad00ac6<System/Int32>"
#define EncryptedValue_ClassNameShort "%9780d1bedae77033720600cfde60408a2ad00ac6"
#define EncryptedValue_TypeDefinitionIndex -1

	namespace EncryptedValue {

		// Offsets
		constexpr const static size_t _value = 0x0;
		constexpr const static size_t _padding = 0x10;
	}

	// obf name: ::%2d2ab65b1e601d413b8d3d33d91433c6dedf7f7f
#define HiddenValue_ClassName "%2d2ab65b1e601d413b8d3d33d91433c6dedf7f7f<BaseNetworkable/%7a19ebfb78eda67dabe7c424606b9be53453ea9e>"
#define HiddenValue_ClassNameShort "%2d2ab65b1e601d413b8d3d33d91433c6dedf7f7f"
#define HiddenValue_TypeDefinitionIndex -1

	namespace HiddenValue {

		// Offsets
		constexpr const static size_t _handle = 0x18;
		constexpr const static size_t _accessCount = 0x10;
		constexpr const static size_t _hasValue = 0x14;
	}

#define SimplePrivilege___c__DisplayClass3_0_TypeDefinitionIndex 1439

	namespace SimplePrivilege___c__DisplayClass3_0 {

		// Functions
		constexpr const static size_t IsAuthed = 0x4daf1d0;
	}

#define ItemModRFListener_TypeDefinitionIndex 2700

	namespace ItemModRFListener {

		// Functions
		constexpr const static size_t ConfigureClicked = 0x1a49750;
	}

#define UIFogOverlay_TypeDefinitionIndex 5108

	namespace UIFogOverlay {

		// Offsets
		constexpr const static size_t Instance = 0x10;
	}

	// obf name: ::%a99abcd610a6621e174e2a948401584e68cc4524
#define BufferStream_ClassName "%a99abcd610a6621e174e2a948401584e68cc4524"
#define BufferStream_ClassNameShort "%a99abcd610a6621e174e2a948401584e68cc4524"
#define BufferStream_TypeDefinitionIndex 6951

	namespace BufferStream {
		constexpr const static size_t EnsureCapacity = 0x83e2fc0;
	}

#define FreeableLootContainer_TypeDefinitionIndex 775

	namespace FreeableLootContainer {

		// Offsets
	}

	// obf name: ::%7fa1c8d5ae4c1df713a4c5481a51096714d0701a
#define ProtoBuf_ProjectileShoot_ClassName "%7fa1c8d5ae4c1df713a4c5481a51096714d0701a"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%7fa1c8d5ae4c1df713a4c5481a51096714d0701a"
#define ProtoBuf_ProjectileShoot_TypeDefinitionIndex 6714

	namespace ProtoBuf_ProjectileShoot {

		// Offsets
		constexpr const static size_t projectiles = 0x18;
	}

	// obf name: ::%fa288c68eeec410de4353ce3b48ea139d9738d90
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%7fa1c8d5ae4c1df713a4c5481a51096714d0701a/%fa288c68eeec410de4353ce3b48ea139d9738d90"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%fa288c68eeec410de4353ce3b48ea139d9738d90"
#define ProtoBuf_ProjectileShoot_Projectile_TypeDefinitionIndex 6713

	namespace ProtoBuf_ProjectileShoot_Projectile {

		// Offsets
		constexpr const static size_t projectileID = 0x34;
		constexpr const static size_t startPos = 0x28;
		constexpr const static size_t startVel = 0x14;
		constexpr const static size_t seed = 0x20;
	}

	// obf name: ::%f9587fce4861181557a6043627efc4abda231264
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%f9587fce4861181557a6043627efc4abda231264"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%f9587fce4861181557a6043627efc4abda231264"
#define ProtoBuf_PlayerProjectileUpdate_TypeDefinitionIndex 6902

	namespace ProtoBuf_PlayerProjectileUpdate {

		// Offsets
		constexpr const static size_t projectileID = 0x30;
		constexpr const static size_t curPosition = 0x18;
		constexpr const static size_t curVelocity = 0x24;
		constexpr const static size_t travelTime = 0x14;
		constexpr const static size_t ShouldPool = 0x10;

		// Functions
		constexpr const static size_t Dispose = 0x821acc0;
	}

	// obf name: ::%6778f9e94cdcc5f3a1e3218aa14cd2521a3120ba
#define ProtoBuf_PlayerProjectileAttack_ClassName "%6778f9e94cdcc5f3a1e3218aa14cd2521a3120ba"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%6778f9e94cdcc5f3a1e3218aa14cd2521a3120ba"
#define ProtoBuf_PlayerProjectileAttack_TypeDefinitionIndex 6754

	namespace ProtoBuf_PlayerProjectileAttack {

		// Offsets
		constexpr const static size_t hitVelocity = 0x1c;
		constexpr const static size_t hitDistance = 0x14;
		constexpr const static size_t travelTime = 0x10;
		constexpr const static size_t playerAttack = 0x28;
	}

	// obf name: ::%99c57a6e9464157e7701bbda7075648c7a4258b6
#define ProtoBuf_PlayerAttack_ClassName "%99c57a6e9464157e7701bbda7075648c7a4258b6"
#define ProtoBuf_PlayerAttack_ClassNameShort "%99c57a6e9464157e7701bbda7075648c7a4258b6"
#define ProtoBuf_PlayerAttack_TypeDefinitionIndex 6572

	namespace ProtoBuf_PlayerAttack {

		// Offsets
		constexpr const static size_t projectileID = 0x10;
		constexpr const static size_t attack = 0x18;
	}

	// obf name: ::%b5351996ace83533458adcab005dcc41a9c36da6
#define ProtoBuf_Attack_ClassName "%b5351996ace83533458adcab005dcc41a9c36da6"
#define ProtoBuf_Attack_ClassNameShort "%b5351996ace83533458adcab005dcc41a9c36da6"
#define ProtoBuf_Attack_TypeDefinitionIndex 6721

	namespace ProtoBuf_Attack {

		// Offsets
		constexpr const static size_t pointStart = 0x7c;
		constexpr const static size_t pointEnd = 0x10;
		constexpr const static size_t hitID = 0x30;
		constexpr const static size_t hitBone = 0x6c;
		constexpr const static size_t hitNormalLocal = 0x5c;
		constexpr const static size_t hitPositionLocal = 0x70;
		constexpr const static size_t hitNormalWorld = 0x50;
		constexpr const static size_t hitPositionWorld = 0x1c;
		constexpr const static size_t hitPartID = 0x68;
		constexpr const static size_t hitMaterialID = 0x40;
		constexpr const static size_t srcParentID = 0x48;
		constexpr const static size_t dstParentID = 0x38;
	}
}