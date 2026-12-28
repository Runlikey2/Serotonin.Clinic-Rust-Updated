#pragma once
#include <cstdint>

// Whole file is the build dump, see python/dumpsync.py for the diff tool
namespace Offsets {
namespace GameAssembly {
	constexpr const static size_t timestamp = 0x6b2efa40;
	constexpr const static size_t gc_handles = 0x93f3830;
	constexpr const static size_t il2cpp_add_internal_call = 0x6c4790;
	constexpr const static size_t il2cpp_array_new = 0x6c4ba0;
	constexpr const static size_t il2cpp_assembly_get_image = 0x6330;
	constexpr const static size_t il2cpp_class_from_name = 0x6aee40;
	constexpr const static size_t il2cpp_class_from_type = 0x6c4ca0;
	constexpr const static size_t il2cpp_class_get_fields = 0x6c4cc0;
	constexpr const static size_t il2cpp_class_get_method_from_name = 0x6c4fa0;
	constexpr const static size_t il2cpp_class_get_methods = 0x6c4f10;
	constexpr const static size_t il2cpp_class_get_name = 0x7ca0;
	constexpr const static size_t il2cpp_class_get_namespace = 0x7ae0;
	constexpr const static size_t il2cpp_class_get_type = 0x5e7e40;
	constexpr const static size_t il2cpp_domain_get = 0x6c58c0;
	constexpr const static size_t il2cpp_domain_get_assemblies = 0x6c58e0;
	constexpr const static size_t il2cpp_field_get_offset = 0x6c5b80;
	constexpr const static size_t il2cpp_field_static_get_value = 0x6c5cd0;
	constexpr const static size_t il2cpp_gchandle_free = 0x6c60a0;
	constexpr const static size_t il2cpp_gchandle_get_target = 0x6c6000;
	constexpr const static size_t il2cpp_gchandle_new = 0x6c5fb0;
	constexpr const static size_t il2cpp_image_get_class = 0x6c7d50;
	constexpr const static size_t il2cpp_image_get_class_count = 0xa130;
	constexpr const static size_t il2cpp_is_debugger_attached = 0x6c8940;
	constexpr const static size_t il2cpp_method_get_flags = 0x6c6630;
	constexpr const static size_t il2cpp_method_get_from_reflection = 0x7ca0;
	constexpr const static size_t il2cpp_method_get_name = 0x7ae0;
	constexpr const static size_t il2cpp_method_get_object = 0x6c6530;
	constexpr const static size_t il2cpp_method_get_param = 0x6c6580;
	constexpr const static size_t il2cpp_method_get_param_count = 0x6c6570;
	constexpr const static size_t il2cpp_method_get_param_name = 0x6c6640;
	constexpr const static size_t il2cpp_method_get_return_type = 0x79e0;
	constexpr const static size_t il2cpp_method_is_instance = 0x6c6560;
	constexpr const static size_t il2cpp_object_new = 0x6c6940;
	constexpr const static size_t il2cpp_resolve_icall = 0x6c4b80;
	constexpr const static size_t il2cpp_runtime_class_init = 0x6c6a30;
	constexpr const static size_t il2cpp_runtime_invoke = 0x6c6a20;
	constexpr const static size_t il2cpp_string_new = 0x6c6a60;
	constexpr const static size_t il2cpp_thread_attach = 0x6c76c0;
	constexpr const static size_t il2cpp_type_get_name = 0x6c7ac0;
	constexpr const static size_t il2cpp_type_get_object = 0x6c7a70;
}

namespace Il2CppClass {
	constexpr const static size_t name = 0x10;
	constexpr const static size_t namespaze = 0x18;
	constexpr const static size_t parent = 0x58;
	constexpr const static size_t static_fields = 0xb8;
	constexpr const static size_t static_fields_size = 0x10c;
	constexpr const static size_t methods = 0x98;
	constexpr const static size_t methodCount = 0x120;
	constexpr const static size_t fields = 0x80;
	constexpr const static size_t elementClass = 0x40;
}

namespace Il2CppDelegate {
	constexpr const static size_t invoke_impl = 0x18;
	constexpr const static size_t method = 0x28;
	constexpr const static size_t method_code = 0x40;
}

namespace Il2CppDictionary {
	constexpr const static size_t entries = 0x18;
	constexpr const static size_t count = 0x20;
	constexpr const static size_t entrySize = 0x18;
	constexpr const static size_t entryKey = 0x8;
	constexpr const static size_t entryValue = 0x10;
}

namespace Il2CppField {
	constexpr const static size_t parent = 0x10;
	constexpr const static size_t offset = 0x18;
	constexpr const static size_t size = 0x20;
}

namespace Il2CppHandlePage {
	constexpr const static size_t bitmap = 0x10;
	constexpr const static size_t size = 0x1c;
	constexpr const static size_t kind = 0x20;
	constexpr const static size_t entries = 0x28;
}

namespace Il2CppMethod {
	constexpr const static size_t code = 0x0;
	constexpr const static size_t name = 0x18;
	constexpr const static size_t returnType = 0x28;
	constexpr const static size_t parameters = 0x30;
	constexpr const static size_t flags = 0x4c;
	constexpr const static size_t parameterCount = 0x52;
	constexpr const static size_t size = 0x58;
	constexpr const static size_t flagStatic = 0x10;
}

namespace Il2CppObject {
	constexpr const static size_t klass = 0x0;
	constexpr const static size_t data = 0x10;
}

namespace Il2CppStack {
	constexpr const static size_t array = 0x10;
	constexpr const static size_t size = 0x18;
}

namespace Il2CppString {
	constexpr const static size_t length = 0x10;
	constexpr const static size_t chars = 0x14;
}

namespace Il2CppType {
	constexpr const static size_t bits = 0x8;
	constexpr const static size_t kind = 0xa;
}

// obf name: ::ItemModSwap
#define BaseNetworkable_TypeInfo_ClassName "ItemModSwap"
#define BaseNetworkable_TypeInfo_ClassNameShort "ItemModSwap"
#define BaseNetworkable_TypeInfo_TypeDefinitionIndex 6543
namespace BaseNetworkable_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x90889b8;
}

// obf name: ::BasePlayer
#define BasePlayer_TypeInfo_ClassName "BasePlayer"
#define BasePlayer_TypeInfo_ClassNameShort "BasePlayer"
#define BasePlayer_TypeInfo_TypeDefinitionIndex 1795
namespace BasePlayer_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x9073770;
}

// obf name: ::BaseProjectile
#define BaseProjectile_TypeInfo_ClassName "BaseProjectile"
#define BaseProjectile_TypeInfo_ClassNameShort "BaseProjectile"
#define BaseProjectile_TypeInfo_TypeDefinitionIndex 4098
namespace BaseProjectile_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x9084080;
}

// obf name: ::%4ba820da832be5833459ad93985037b41a2c5e74
#define CameraUpdateHook_TypeInfo_ClassName "%4ba820da832be5833459ad93985037b41a2c5e74"
#define CameraUpdateHook_TypeInfo_ClassNameShort "%4ba820da832be5833459ad93985037b41a2c5e74"
#define CameraUpdateHook_TypeInfo_TypeDefinitionIndex 6664
namespace CameraUpdateHook_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x9088580;
}

namespace ClassRvas {
	constexpr const static size_t SingletonTerrainMeta = 0x912e868;
	constexpr const static size_t ConVar_Player = 0x90b2060;
	constexpr const static size_t ConVar_Culling = 0x90b2148;
	constexpr const static size_t ConsoleSystemIndex = 0x90fd128;
	constexpr const static size_t BaseViewModel = 0x909dd68;
	constexpr const static size_t WaterSystem = 0x904af60;
	constexpr const static size_t Climate = 0x912b590;
	constexpr const static size_t RigidBody = 0x90835a8;
	constexpr const static size_t MethodInfo_UnmarshalUnityObject_GameObject = 0x9069690;
	constexpr const static size_t MethodInfo_UnmarshalUnityObject_Transform = 0x90570f8;
}

// obf name: Rust.Ai.Gen2::State_PlayAnimationBase
#define GameManager_TypeInfo_ClassName "Rust/Ai.Gen2.State_PlayAnimationBase"
#define GameManager_TypeInfo_ClassNameShort "State_PlayAnimationBase"
#define GameManager_TypeInfo_TypeDefinitionIndex 3912
namespace GameManager_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x9078b78;
}

// obf name: ::%7172ea834037596f188ced45f9adf2488382e2fb
#define Graphics_TypeInfo_ClassName "%7172ea834037596f188ced45f9adf2488382e2fb"
#define Graphics_TypeInfo_ClassNameShort "%7172ea834037596f188ced45f9adf2488382e2fb"
#define Graphics_TypeInfo_TypeDefinitionIndex 2333
namespace Graphics_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x908df38;
}

// obf name: Rust.UI.MainMenu::UI_NotificationEntry
#define ItemIcon_TypeInfo_ClassName "Rust/UI.MainMenu.UI_NotificationEntry"
#define ItemIcon_TypeInfo_ClassNameShort "UI_NotificationEntry"
#define ItemIcon_TypeInfo_TypeDefinitionIndex 4399
namespace ItemIcon_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x90953b8;
}

// obf name: ::EmojiAutocomplete
#define LocalPlayerStatic_TypeInfo_ClassName "EmojiAutocomplete"
#define LocalPlayerStatic_TypeInfo_ClassNameShort "EmojiAutocomplete"
#define LocalPlayerStatic_TypeInfo_TypeDefinitionIndex 194
namespace LocalPlayerStatic_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x9073788;
}

// obf name: ::MainCamera
#define MainCamera_TypeInfo_ClassName "MainCamera"
#define MainCamera_TypeInfo_ClassNameShort "MainCamera"
#define MainCamera_TypeInfo_TypeDefinitionIndex 2921
namespace MainCamera_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x90969e0;
}

// obf name: ::%15aab686637b820f5da46d2bff93186691c290e6
#define NetStatic_TypeInfo_ClassName "%15aab686637b820f5da46d2bff93186691c290e6"
#define NetStatic_TypeInfo_ClassNameShort "%15aab686637b820f5da46d2bff93186691c290e6"
#define NetStatic_TypeInfo_TypeDefinitionIndex 13542
namespace NetStatic_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x913e4c0;
}

// obf name: ::ListComponent`1
#define ProjectileList_TypeInfo_ClassName "ListComponent<Projectile>"
#define ProjectileList_TypeInfo_ClassNameShort "ListComponent`1"
#define ProjectileList_TypeInfo_TypeDefinitionIndex -1
namespace ProjectileList_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x91ebe28;
}

// obf name: ::Recipe
#define StringPool_TypeInfo_ClassName "Recipe"
#define StringPool_TypeInfo_ClassNameShort "Recipe"
#define StringPool_TypeInfo_TypeDefinitionIndex 5433
namespace StringPool_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x9084598;
}

// obf name: ::%8df6e227ec286291f339cd76e8843af608b8d639
#define TOD_Sky_TypeInfo_ClassName "%8df6e227ec286291f339cd76e8843af608b8d639"
#define TOD_Sky_TypeInfo_ClassNameShort "%8df6e227ec286291f339cd76e8843af608b8d639"
#define TOD_Sky_TypeInfo_TypeDefinitionIndex 12731
namespace TOD_Sky_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x9136888;
}

namespace VtableSlots {
	constexpr const static size_t VTableBase = 0x138;
	constexpr const static size_t ItemIcon_TryToMove_Slot = 0x12;
}

namespace BytePatterns {
	constexpr const char* Physics_SphereCast = "4C 8B DC 48 83 EC 78 33 D2 48 89 94 24 ? ? ? ? F2 41 0F 10 00 8B C2 41 8B 40 08 F2 0F 11 44 24 ? F2 0F 10 01 89 44 24 ? 8B 41 08 F2 0F 11 44 24 ? 89 44 24 ? 49 89 53 08 8B 84 24 ? ? ? ? 49 8D 4B 08 F3 0F 10 84 24 ? ? ? ? 0F 28 D1 49 89 53 C8 49 8D 53 E8 89 44 24 ? 8B 84 24 ? ? ? ? 89 44 24 ? F3 0F 11 44 24 ? 4D 89 4B A8";
}

namespace FunctionRvas {
	constexpr const static size_t Camera_get_allCamerasCount = 0x6fc4280;
	constexpr const static size_t Camera_GetAllCameras = 0x6fc4340;
	constexpr const static size_t Component_GetComponentsInChildren = 0x70268c0;
	constexpr const static size_t MainCamera_ctor = 0x2bb63b0;
	constexpr const static size_t CursorManager_Update = 0x2cba010;
	constexpr const static size_t ViewModel_Play = 0x218b530;
	constexpr const static size_t Unmarshal_UnmarshalUnityObject = 0x37b6030;
}

// obf name: ::%66f07610d805c72ff194d517a8c1c99bf23c9578
#define AimConeUtil_ClassName "%66f07610d805c72ff194d517a8c1c99bf23c9578"
#define AimConeUtil_ClassNameShort "%66f07610d805c72ff194d517a8c1c99bf23c9578"
#define AimConeUtil_TypeDefinitionIndex 1752
namespace AimConeUtil {
// Functions
	constexpr const static size_t GetModifiedAimConeDirection = 0x272b750;
}

#define AttackEntity_TypeDefinitionIndex 2252
namespace AttackEntity {
// Offsets
	constexpr const static size_t deployDelay = 0x2f0;
	constexpr const static size_t repeatDelay = 0x2f4;
	constexpr const static size_t animationDelay = 0x2f8;
	constexpr const static size_t noHeadshots = 0x371;
	constexpr const static size_t nextAttackTime = 0x34c;
	constexpr const static size_t timeSinceDeploy = 0x300;

// Functions
	constexpr const static size_t StartAttackCooldown = 0x295e5a0;
	constexpr const static size_t SpectatorNotifyTick = 0x295ea00;
	constexpr const static size_t HasAttackCooldown = 0x29603d0;
	constexpr const static size_t IsFullyDeployed = 0x295e6f0;
	constexpr const static size_t IsFullyDeployed_vtableoff = 0xea8;
}

#define AttackHelicopterRockets_TypeDefinitionIndex 1760
namespace AttackHelicopterRockets {
// Functions
	constexpr const static size_t GetProjectedHitPos = 0x27363c0;
}

#define AutoTurret_TypeDefinitionIndex 3190
namespace AutoTurret {
// Offsets
	constexpr const static size_t authorizedPlayers = 0x508;
	constexpr const static size_t lastYaw = 0x468;
	constexpr const static size_t muzzlePos = 0x488;
	constexpr const static size_t gun_yaw = 0x4a8;
	constexpr const static size_t gun_pitch = 0x4b8;
	constexpr const static size_t sightRange = 0x4c0;

// Functions
	constexpr const static size_t IsAuthed = 0x2c7e640;
}

#define BaseCombatEntity_TypeDefinitionIndex 2163
namespace BaseCombatEntity {
// Offsets
	constexpr const static size_t skeletonProperties = 0x200;
	constexpr const static size_t baseProtection = 0x208;
	constexpr const static size_t lifestate = 0x2ac;
	constexpr const static size_t markAttackerHostile = 0x2b0;
	constexpr const static size_t _maxHealth = 0x21c;
	constexpr const static size_t _health = 0x2a8;
	constexpr const static size_t maxHealthOverride = 0x2a4;
	constexpr const static size_t lastNotifyFrame = 0x2b8;
}

#define BaseEntity_TypeDefinitionIndex 6145
namespace BaseEntity {
// Offsets
	constexpr const static size_t bounds = 0x98;
	constexpr const static size_t model = 0x178;
	constexpr const static size_t flags = 0x188;
	constexpr const static size_t itemSkin = 0xc0;
	constexpr const static size_t triggers = 0x190;
	constexpr const static size_t positionLerp = 0x160;
	constexpr const static size_t skinID = 0x100;

// Functions
	constexpr const static size_t ServerRPC = 0x19c2be0;
	constexpr const static size_t FindBone = 0x19cfd90;
	constexpr const static size_t ServerRPC_Bool = 0x19bcc90;
	constexpr const static size_t ServerRPC_Vector3 = 0x19d0650;
	constexpr const static size_t ServerRPC_IntULong = 0x19ae700;
	constexpr const static size_t ServerRPC_ItemIdString = 0x19b8070;
	constexpr const static size_t ServerRPC_BoolVector3Id = 0x19aafe0;
	constexpr const static size_t SendSignalBroadcast = 0x19b10a0;
	constexpr const static size_t GetWorldVelocity = 0x19b4c20;
	constexpr const static size_t GetParentVelocity = 0x19cef80;
}

#define BaseFishingRod_TypeDefinitionIndex 7806
namespace BaseFishingRod {
// Offsets
	constexpr const static size_t CurrentState = 0x3c0;
	constexpr const static size_t currentBobber = 0x340;
	constexpr const static size_t MaxCastDistance = 0x354;
	constexpr const static size_t BobberPreview = 0x370;
	constexpr const static size_t clientStrainAmountNormalised = 0x3b4;
	constexpr const static size_t strainGainMod = 0x388;
	constexpr const static size_t aimAnimationReady = 0x3b0;
	constexpr const static size_t FishState = 0x308;
	constexpr const static size_t rodViewModel = 0x360;

// Functions
	constexpr const static size_t UpdateLineRenderer = 0x237da20;
	constexpr const static size_t EvaluateFishingPosition = 0x23788f0;
}

#define BaseLauncher_TypeDefinitionIndex 4342
namespace BaseLauncher {
}

#define BaseMelee_TypeDefinitionIndex 7723
namespace BaseMelee {
// Offsets
	constexpr const static size_t damageProperties = 0x380;
	constexpr const static size_t maxDistance = 0x398;
	constexpr const static size_t attackRadius = 0x39c;
	constexpr const static size_t blockSprintOnAttack = 0x3a1;
	constexpr const static size_t gathering = 0x3e0;
	constexpr const static size_t canThrowAsProjectile = 0x378;
	constexpr const static size_t typeInfo = 0x90889b0;
	constexpr const static size_t processAttackVtable = 0xf08;

// Functions
	constexpr const static size_t ProcessAttack = 0x233dcc0;
	constexpr const static size_t OnViewmodelEvent_vtableoff = 0xde8;
	constexpr const static size_t OnViewmodelEvent = 0x233d2e0;
	constexpr const static size_t DoThrow = 0x2341190;
	constexpr const static size_t DoAttack = 0x233fec0;
	constexpr const static size_t DoAttack_vtableoff = 0xf48;
}

#define BaseMountable_TypeDefinitionIndex 6380
namespace BaseMountable {
// Offsets
	constexpr const static size_t pitchClamp = 0x2dc;
	constexpr const static size_t yawClamp = 0x2e4;
	constexpr const static size_t canWieldItems = 0x2ec;
	constexpr const static size_t mountPose = 0x308;
	constexpr const static size_t _mountedRef = 0x320;
}

#define BaseMovement_TypeDefinitionIndex 3672
namespace BaseMovement {
// Offsets
	constexpr const static size_t adminCheat = 0x38;
	constexpr const static size_t Owner = 0x48;
	constexpr const static size_t TargetMovement = 0x20;
	constexpr const static size_t Running = 0x40;
	constexpr const static size_t Grounded = 0x58;
	constexpr const static size_t Ducking = 0x3c;
	constexpr const static size_t Crawling = 0x50;
	constexpr const static size_t adminSpeed = 0x44;
	constexpr const static size_t InheritedVelocity = 0x2c;
	constexpr const static size_t lastTeleportedTime = 0x54;

// Functions
	constexpr const static size_t TeleportTo = 0x2dc4c60;
	constexpr const static size_t TeleportTo_vtableoff = 0x208;
}

#define BaseNetworkable_TypeDefinitionIndex 3881
namespace BaseNetworkable {
// Offsets
	constexpr const static size_t prefabID = 0x20;
	constexpr const static size_t net = 0x68;
	constexpr const static size_t parentEntity = 0x50;
	constexpr const static size_t children = 0x88;

// Functions
	constexpr const static size_t Load = 0x2e3da40;
	constexpr const static size_t Load_vtableoff = 0x338;
}

// obf name: ::%561c026b4d5099d8ed7d7a32f42c3c034b7cadc9
#define BaseNetworkable_EntityRealm_ClassName "%561c026b4d5099d8ed7d7a32f42c3c034b7cadc9"
#define BaseNetworkable_EntityRealm_ClassNameShort "%561c026b4d5099d8ed7d7a32f42c3c034b7cadc9"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 5850
namespace BaseNetworkable_EntityRealm {
// Offsets
	constexpr const static size_t entityList = 0x18;

// Functions
	constexpr const static size_t Find = 0xb4bd30;
	constexpr const static size_t ctor = 0x18d14e0;
	constexpr const static size_t get_Count = 0xb4c290;
}

// obf name: ::ItemModSwap
#define BaseNetworkable_Static_ClassName "ItemModSwap"
#define BaseNetworkable_Static_ClassNameShort "ItemModSwap"
#define BaseNetworkable_Static_TypeDefinitionIndex 6543
namespace BaseNetworkable_Static {
// Offsets
	constexpr const static size_t clientEntities = 0x48;
}

#define BasePlayer_TypeDefinitionIndex 1795
namespace BasePlayer {
// Offsets
	constexpr const static size_t playerModel = 0x4a0;
	constexpr const static size_t input = 0x348;
	constexpr const static size_t movement = 0x810;
	constexpr const static size_t voiceRecorder = 0x8b0;
	constexpr const static size_t blueprints = 0x740;
	constexpr const static size_t metabolism = 0x5a8;
	constexpr const static size_t modifiers = 0x728;
	constexpr const static size_t lastTickStopwatch = 0x708;
	constexpr const static size_t currentTeam = 0x8b8;
	constexpr const static size_t clientTeam = 0x718;
	constexpr const static size_t clActiveItem = 0x850;
	constexpr const static size_t modelState = 0x690;
	constexpr const static size_t playerFlags = 0x438;
	constexpr const static size_t eyes = 0x878;
	constexpr const static size_t playerRigidbody = 0x3c8;
	constexpr const static size_t userID = 0x530;
	constexpr const static size_t UserIDString = 0x800;
	constexpr const static size_t inventory = 0x310;
	constexpr const static size_t _displayName = 0x3a8;
	constexpr const static size_t _lookingAt = 0x6a8;
	constexpr const static size_t lastSentTickTime = 0x4d0;
	constexpr const static size_t CurrentTutorialAllowance = 0x63c;
	constexpr const static size_t nextVisThink = 0x5a0;
	constexpr const static size_t lastSentTick = 0x458;
	constexpr const static size_t mounted = 0x580;
	constexpr const static size_t Belt = 0x370;
	constexpr const static size_t _lookingAtEntity = 0x568;
	constexpr const static size_t currentGesture = 0x2c0;
	constexpr const static size_t weaponMoveSpeedScale = 0x510;
	constexpr const static size_t clothingBlocksAiming = 0x360;
	constexpr const static size_t clothingMoveSpeedReduction = 0x488;
	constexpr const static size_t clothingWaterSpeedBonus = 0x700;
	constexpr const static size_t equippingBlocked = 0x730;
	constexpr const static size_t currentViewMode = 0x320;
	constexpr const static size_t selectedViewMode = 0x408;
	constexpr const static size_t spectateTargetPlayer = 0x6c8;
	constexpr const static size_t disabledHeldEntity = 0x798;

// Functions
	constexpr const static size_t MakeVisible = 0x27a26e0;
	constexpr const static size_t ClientUpdateLocalPlayer = 0x2745c10;
	constexpr const static size_t Menu_AssistPlayer = 0x278a900;
	constexpr const static size_t OnViewModeChanged = 0x27433a0;
	constexpr const static size_t ChatMessage = 0x27bd8e0;
	constexpr const static size_t IsOnGround = 0x276d100;
	constexpr const static size_t GetSpeed = 0x279c0a0;
	constexpr const static size_t SendProjectileUpdate = 0x2776f30;
	constexpr const static size_t SendProjectileAttack = 0x274b420;
	constexpr const static size_t CanBuild = 0x2743020;
	constexpr const static size_t GetMounted = 0x274e300;
	constexpr const static size_t GetHeldEntity = 0x279ac80;
	constexpr const static size_t get_inventory = 0x2747d00;
	constexpr const static size_t get_eyes = 0x279d140;
	constexpr const static size_t SendClientTick = 0x2791a90;
	constexpr const static size_t ClientInput = 0x27d1ab0;
	constexpr const static size_t ClientInput_vtableoff = 0xe78;
	constexpr const static size_t MaxHealth = 0x27af120;
	constexpr const static size_t MaxHealth_vtableoff = 0xbe8;
	constexpr const static size_t OnAttacked = 0x2765710;
	constexpr const static size_t OnAttacked_vtableoff = 0x6e8;
	constexpr const static size_t get_idealViewMode = 0x2796de0;
	constexpr const static size_t OnLand = 0x278b080;
	constexpr const static size_t SendClientTick_Size = 0x33bf;
}

// obf name: ::%16be69d90c4b809b75cb7594a64300d94b8f57b8
#define BasePlayer_Static_ClassName "%16be69d90c4b809b75cb7594a64300d94b8f57b8"
#define BasePlayer_Static_ClassNameShort "%16be69d90c4b809b75cb7594a64300d94b8f57b8"
#define BasePlayer_Static_TypeDefinitionIndex 3570
namespace BasePlayer_Static {
// Offsets
	constexpr const static size_t visiblePlayerList = 0x0;
	constexpr const static size_t visiblePlayerList_TypeInfo = 0x90c11d0;
}

namespace BasePrefab {
// Offsets
	constexpr const static size_t prefabID = 0x28;
}

#define BaseProjectile_TypeDefinitionIndex 4098
namespace BaseProjectile {
// Offsets
	constexpr const static size_t projectileVelocityScale = 0x394;
	constexpr const static size_t automatic = 0x398;
	constexpr const static size_t reloadTime = 0x404;
	constexpr const static size_t primaryMagazine = 0x418;
	constexpr const static size_t fractionalReload = 0x428;
	constexpr const static size_t aimSway = 0x44c;
	constexpr const static size_t aimSwaySpeed = 0x454;
	constexpr const static size_t recoil = 0x458;
	constexpr const static size_t aimconeCurve = 0x468;
	constexpr const static size_t aimCone = 0x470;
	constexpr const static size_t hipAimCone = 0x474;
	constexpr const static size_t noAimingWhileCycling = 0x495;
	constexpr const static size_t isBurstWeapon = 0x4a1;
	constexpr const static size_t cachedModHash = 0x40c;
	constexpr const static size_t sightAimConeScale = 0x3e0;
	constexpr const static size_t sightAimConeOffset = 0x42c;
	constexpr const static size_t hipAimConeScale = 0x408;
	constexpr const static size_t hipAimConeOffset = 0x3c0;
	constexpr const static size_t aimconePenaltyPerShot = 0x478;
	constexpr const static size_t aimConePenaltyMax = 0x480;
	constexpr const static size_t stancePenaltyScale = 0x490;
	constexpr const static size_t damageScale = 0x37c;
	constexpr const static size_t distanceScale = 0x380;
	constexpr const static size_t stancePenalty = 0x3b4;
	constexpr const static size_t aimconePenalty = 0x390;
	constexpr const static size_t nextReloadTime = 0x460;
	constexpr const static size_t lastShotTime = 0x3a4;
	constexpr const static size_t startReloadTime = 0x3f0;

// Functions
	constexpr const static size_t LaunchProjectile = 0x2f06010;
	constexpr const static size_t LaunchProjectileClientSide = 0x2f02b70;
	constexpr const static size_t ScaleRepeatDelay = 0x2efc7c0;
	constexpr const static size_t GetAimCone = 0x2f002e0;
	constexpr const static size_t GetAimCone_vtableoff = 0xfc8;
	constexpr const static size_t UpdateAmmoDisplay = 0x2f068b0;
	constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x1078;
	constexpr const static size_t LaunchProjectile_vtableoff = 0x1058;
	constexpr const static size_t DoAttack = 0x2f08900;
	constexpr const static size_t DoAttack_vtableoff = 0x10c8;
	constexpr const static size_t OnInput = 0x2efcc20;
	constexpr const static size_t ShotFired = 0x2efc0c0;
	constexpr const static size_t DryFire = 0x2efe900;
	constexpr const static size_t DidAttackClientside = 0x2f06f80;
	constexpr const static size_t HasReloadCooldown = 0x2f02920;
}

#define BaseProjectile_Magazine_TypeDefinitionIndex 4097
namespace BaseProjectile_Magazine {
// Offsets
	constexpr const static size_t definition = 0x10;
	constexpr const static size_t capacity = 0x18;
	constexpr const static size_t contents = 0x1c;
	constexpr const static size_t ammoType = 0x20;
}

#define BaseProjectile_Magazine_Definition_TypeDefinitionIndex 4096
namespace BaseProjectile_Magazine_Definition {
// Offsets
	constexpr const static size_t builtInSize = 0x0;
}

// obf name: ::PowerLineWireConnection
#define BaseScreenShake_Static_ClassName "PowerLineWireConnection"
#define BaseScreenShake_Static_ClassNameShort "PowerLineWireConnection"
#define BaseScreenShake_Static_TypeDefinitionIndex 201
namespace BaseScreenShake_Static {
// Offsets
	constexpr const static size_t list = 0x10;
	constexpr const static size_t list_TypeInfo = 0x91258f8;
}

#define BaseViewModel_TypeDefinitionIndex 5751
namespace BaseViewModel {
// Offsets
	constexpr const static size_t useViewModelCamera = 0x59;
	constexpr const static size_t ironSights = 0xd0;
	constexpr const static size_t model = 0x48;
	constexpr const static size_t lower = 0x100;
	constexpr const static size_t bob = 0xf0;
	constexpr const static size_t arms = 0x128;
	constexpr const static size_t punch = 0x90;
	constexpr const static size_t sway = 0xb0;
	constexpr const static size_t animator = 0x28;
	constexpr const static size_t mountedAnchor = 0xa8;
	constexpr const static size_t aspectOffset = 0x30;
	constexpr const static size_t cameraAnimation = 0xd8;
	constexpr const static size_t Skeleton = 0xb8;

// Functions
	constexpr const static size_t get_ActiveModel = 0x1874130;
	constexpr const static size_t OnCameraPositionChanged = 0x187a840;
	constexpr const static size_t OnCameraPositionChanged_vtableoff = 0x1f8;
}

// obf name: ::NPCVendingMachine
#define BaseViewModel_Static_ClassName "NPCVendingMachine"
#define BaseViewModel_Static_ClassNameShort "NPCVendingMachine"
#define BaseViewModel_Static_TypeDefinitionIndex 2441
namespace BaseViewModel_Static {
// Offsets
	constexpr const static size_t instances = 0x18;
}

#define BlowPipeWeapon_TypeDefinitionIndex 3939
namespace BlowPipeWeapon {
}

#define BowWeapon_TypeDefinitionIndex 2853
namespace BowWeapon {
// Offsets
	constexpr const static size_t attackReady = 0x4d4;
	constexpr const static size_t wasAiming = 0x4d5;

// Functions
	constexpr const static size_t DoAttack = 0x2b63f70;
}

// obf name: ::%b16b567952c8f96099f30118c70d638531d0cb01
#define BufferStream_ClassName "%b16b567952c8f96099f30118c70d638531d0cb01"
#define BufferStream_ClassNameShort "%b16b567952c8f96099f30118c70d638531d0cb01"
#define BufferStream_TypeDefinitionIndex 8272
namespace BufferStream {
// Offsets
	constexpr const static size_t _buffer = 0x18;

// Functions
	constexpr const static size_t EnsureCapacity = 0x5b48120;
}

// [NOT IN BUILD] class EffectNetwork_Static: no static constructor makes an Effect, it is created on first use
#define BuildingBlock_TypeDefinitionIndex 72
namespace BuildingBlock {
// Offsets
	constexpr const static size_t blockDefinition = 0x348;
	constexpr const static size_t currentSkin = 0x378;
	constexpr const static size_t grade = 0x354;

// Functions
	constexpr const static size_t GetBuildMenu = 0x89a0a0;
	constexpr const static size_t HasUpgradePrivilege = 0x89ac60;
	constexpr const static size_t CanAffordUpgrade = 0x89ffb0;
}

#define BuildingPrivlidge_TypeDefinitionIndex 3173
namespace BuildingPrivlidge {
// Offsets
	constexpr const static size_t allowedConstructionItems = 0x408;
	constexpr const static size_t cachedProtectedMinutes = 0x428;
}

// obf name: ::%192dad565523280f7392d9e787aa1f3706367c8c
#define Buttons_ConButton_ClassName "%192dad565523280f7392d9e787aa1f3706367c8c"
#define Buttons_ConButton_ClassNameShort "%192dad565523280f7392d9e787aa1f3706367c8c"
#define Buttons_ConButton_TypeDefinitionIndex 653
namespace Buttons_ConButton {
// Offsets
	constexpr const static size_t IsDown = 0x14;
}

// obf name: ::%43d2a5fa96c9ec833f484204b2dd31d5cd73d7e0
#define Buttons_Static_ClassName "%43d2a5fa96c9ec833f484204b2dd31d5cd73d7e0"
#define Buttons_Static_ClassNameShort "%43d2a5fa96c9ec833f484204b2dd31d5cd73d7e0"
#define Buttons_Static_TypeDefinitionIndex 5636
namespace Buttons_Static {
// Offsets
	constexpr const static size_t Pets = 0x28;
	constexpr const static size_t Pets_TypeInfo = 0x909ded8;
	constexpr const static size_t Attack = 0x28;
	constexpr const static size_t Attack_TypeInfo = 0x90aead0;
	constexpr const static size_t Attack2 = 0x28;
	constexpr const static size_t Attack2_TypeInfo = 0x90aeb10;
	constexpr const static size_t Forward = 0x38;
	constexpr const static size_t Forward_TypeInfo = 0x904eb58;
	constexpr const static size_t Backward = 0x0;
	constexpr const static size_t Backward_TypeInfo = 0x904eb60;
	constexpr const static size_t Right = 0x10;
	constexpr const static size_t Right_TypeInfo = 0x909e720;
	constexpr const static size_t Left = 0x8;
	constexpr const static size_t Left_TypeInfo = 0x904eba0;
	constexpr const static size_t Sprint = 0x20;
	constexpr const static size_t Sprint_TypeInfo = 0x904eb98;
	constexpr const static size_t Use = 0x50;
	constexpr const static size_t Use_TypeInfo = 0x9042db0;

// Functions
	constexpr const static size_t Pets_setter = 0x2414460;
}

#define CameraMan_TypeDefinitionIndex 5190
namespace CameraMan {
// Functions
	constexpr const static size_t Update = 0xb7c8a0;
}

// obf name: ::%4ba820da832be5833459ad93985037b41a2c5e74
#define CameraUpdateHook_Static_ClassName "%4ba820da832be5833459ad93985037b41a2c5e74"
#define CameraUpdateHook_Static_ClassNameShort "%4ba820da832be5833459ad93985037b41a2c5e74"
#define CameraUpdateHook_Static_TypeDefinitionIndex 6664
namespace CameraUpdateHook_Static {
// Offsets
	constexpr const static size_t action = 0x0;
	constexpr const static size_t action_TypeInfo = 0x9088580;
}

#define Local_Static_TypeDefinitionIndex 194
// obf name: UnityEngine::Canvas
#define Canvas_Static_ClassName "UnityEngine/Canvas"
#define Canvas_Static_ClassNameShort "Canvas"
#define Canvas_Static_TypeDefinitionIndex 26980
namespace Canvas_Static {
// Offsets
	constexpr const static size_t preWillRenderCanvases = 0x0;
	constexpr const static size_t willRenderCanvases = 0x8;
}

#define Chainsaw_TypeDefinitionIndex 2392
namespace Chainsaw {
// Offsets
	constexpr const static size_t ammo = 0x434;
}

// obf name: ::BaseViewModel
#define Chams_ClassName "BaseViewModel"
#define Chams_ClassNameShort "BaseViewModel"
#define Chams_TypeDefinitionIndex 5751
namespace Chams {
// Offsets
	constexpr const static size_t BaseViewModel_baseSkinPieces = 0x118;
	constexpr const static size_t BaseViewModel_pivot = 0x50;
}

#define Client_TypeDefinitionIndex 2143
namespace Client {
// Functions
	constexpr const static size_t OnClientDisconnected = 0x28e76c0;
	constexpr const static size_t OnClientDisconnected_vtableoff = 0x1b8;
	constexpr const static size_t OnNetworkMessage = 0x28e5f20;
	constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
	constexpr const static size_t CreateOrUpdateEntity = 0x28e0370;
}

#define Climate_TypeDefinitionIndex 3245
namespace Climate {
// Offsets
	constexpr const static size_t Arid = 0xd0;
	constexpr const static size_t Temperate = 0xd8;
	constexpr const static size_t Tundra = 0xe8;
	constexpr const static size_t Arctic = 0x108;
	constexpr const static size_t Jungle = 0x110;
}

namespace ClimateOverlay {
// Functions
	constexpr const static size_t Update = 0x2a8bb80;
}

// obf name: ::ClimateParameters
#define ClimateParameters_ClassName "Climate/ClimateParameters"
#define ClimateParameters_ClassNameShort "ClimateParameters"
#define ClimateParameters_TypeDefinitionIndex 3239
namespace ClimateParameters {
// Offsets
	constexpr const static size_t BiomeWeightExponent = 0x48;
}

#define ClothingMovementProperties_TypeDefinitionIndex 7370
namespace ClothingMovementProperties {
// Offsets
	constexpr const static size_t speedReduction = 0x18;
}

#define CodeLock_TypeDefinitionIndex 4311
namespace CodeLock {
// Offsets
	constexpr const static size_t hasCode = 0x231;
	constexpr const static size_t HasAuth = 0x210;
	constexpr const static size_t HasGuestAuth = 0x230;
}

namespace ColdOverlay {
// Functions
	constexpr const static size_t Update = 0xaf1720;
}

#define ColliderInfo_TypeDefinitionIndex 4478
namespace ColliderInfo {
// Offsets
	constexpr const static size_t flags = 0x20;
}

#define CompoundBowWeapon_TypeDefinitionIndex 7437
namespace CompoundBowWeapon {
// Offsets
	constexpr const static size_t stringHoldDurationMax = 0x4e8;
	constexpr const static size_t stringBonusVelocity = 0x4f8;
	constexpr const static size_t movementPenalty = 0x4d8;
	constexpr const static size_t stringHoldTimeStart = 0x538;
	constexpr const static size_t currentHoldProgress = 0x530;

// Functions
	constexpr const static size_t GetStringBonusScale = 0x2211210;
}

// obf name: ::%23696ed9e2c81bb01a6bce131bde2d4ebf5d57fc
#define ConsoleNetwork_ClassName "%23696ed9e2c81bb01a6bce131bde2d4ebf5d57fc"
#define ConsoleNetwork_ClassNameShort "%23696ed9e2c81bb01a6bce131bde2d4ebf5d57fc"
#define ConsoleNetwork_TypeDefinitionIndex 2605
namespace ConsoleNetwork {
// Functions
	constexpr const static size_t ClientRunOnServer = 0x2abbff0;
}

// obf name: ::%b0978d1d96790c214cd868345857a9d27dd20e28
#define ConsoleSystem_ClassName "%b0978d1d96790c214cd868345857a9d27dd20e28"
#define ConsoleSystem_ClassNameShort "%b0978d1d96790c214cd868345857a9d27dd20e28"
#define ConsoleSystem_TypeDefinitionIndex 26685
namespace ConsoleSystem {
// Offsets
	constexpr const static size_t indexAll = 0x8;
	constexpr const static size_t fullName = 0x20;
	constexpr const static size_t name = 0x90;
	constexpr const static size_t allowRunFromServer = 0x98;

// Functions
	constexpr const static size_t Run = 0x30fc2b0;
}

// obf name: ::%0b300d50069a27a8b3ed09db11c75b55f0333fde
#define ConsoleSystem_Arg_ClassName "%0b300d50069a27a8b3ed09db11c75b55f0333fde"
#define ConsoleSystem_Arg_ClassNameShort "%0b300d50069a27a8b3ed09db11c75b55f0333fde"
#define ConsoleSystem_Arg_TypeDefinitionIndex 26689
namespace ConsoleSystem_Arg {
// Offsets
	constexpr const static size_t Option = 0x18;
}

// obf name: ::%52cac1f9052cc6a92fba669291c44ee080d8e657
#define ConsoleSystem_Command_ClassName "%52cac1f9052cc6a92fba669291c44ee080d8e657"
#define ConsoleSystem_Command_ClassNameShort "%52cac1f9052cc6a92fba669291c44ee080d8e657"
#define ConsoleSystem_Command_TypeDefinitionIndex 26677
namespace ConsoleSystem_Command {
// Offsets
	constexpr const static size_t GetOveride = 0x80;
	constexpr const static size_t SetOveride = 0x30;
	constexpr const static size_t Call = 0x48;
}

// obf name: ::%80443d86cb4ff986bd72a7928f0692243e0454b7
#define ConsoleSystem_Index_Client_ClassName "%80443d86cb4ff986bd72a7928f0692243e0454b7"
#define ConsoleSystem_Index_Client_ClassNameShort "%80443d86cb4ff986bd72a7928f0692243e0454b7"
#define ConsoleSystem_Index_Client_TypeDefinitionIndex 26692
namespace ConsoleSystem_Index_Client {
// Functions
	constexpr const static size_t Find = 0x3100e20;
}

// obf name: ::%cc6b101d6add7af1a36416a3b6003fd28f5cc65c
#define ConsoleSystem_Index_Static_ClassName "%cc6b101d6add7af1a36416a3b6003fd28f5cc65c"
#define ConsoleSystem_Index_Static_ClassNameShort "%cc6b101d6add7af1a36416a3b6003fd28f5cc65c"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 26687
namespace ConsoleSystem_Index_Static {
// Offsets
	constexpr const static size_t All = 0x8;
}

// obf name: ::%7f390a321c868b0bb2d553c937bc18a09aa00dcf
#define ConsoleSystem_Option_ClassName "%7f390a321c868b0bb2d553c937bc18a09aa00dcf"
#define ConsoleSystem_Option_ClassNameShort "%7f390a321c868b0bb2d553c937bc18a09aa00dcf"
#define ConsoleSystem_Option_TypeDefinitionIndex 26670
namespace ConsoleSystem_Option {
}

#define Construction_TypeDefinitionIndex 7665
namespace Construction {
// Offsets
	constexpr const static size_t holdToPlaceDuration = 0x1a8;
	constexpr const static size_t grades = 0x128;
}

// obf name: ::RevealTransitionBase
#define ConVar_Admin_Static_ClassName "RevealTransitionBase"
#define ConVar_Admin_Static_ClassNameShort "RevealTransitionBase"
#define ConVar_Admin_Static_TypeDefinitionIndex 2002
namespace ConVar_Admin_Static {
// Offsets
	constexpr const static size_t admintime = 0x30;
	constexpr const static size_t admintime_TypeInfo = 0x9084a10;

// Functions
	constexpr const static size_t admintime_getter = 0x244d760;
	constexpr const static size_t admintime_setter = 0x2439570;
}

// obf name: ::PedalBikeSettings
#define ConVar_Client_Static_ClassName "BikeChassisVisuals/PedalBikeSettings"
#define ConVar_Client_Static_ClassNameShort "PedalBikeSettings"
#define ConVar_Client_Static_TypeDefinitionIndex 5967
namespace ConVar_Client_Static {
// Offsets
	constexpr const static size_t camlerp = 0x18;
	constexpr const static size_t camlerp_TypeInfo = 0x90bab88;
	constexpr const static size_t camspeed = 0x0;
	constexpr const static size_t camspeed_TypeInfo = 0x910e230;
	constexpr const static size_t camdist = 0x28;
	constexpr const static size_t camdist_TypeInfo = 0x9091288;
	constexpr const static size_t camfov = 0x10;
	constexpr const static size_t camfov_TypeInfo = 0x90870c8;
	constexpr const static size_t camoffset = 0x0;
	constexpr const static size_t camoffset_TypeInfo = 0x9080f48;
}

// obf name: FIMSpace.FProceduralAnimation::AxisLockableIK
#define ConVar_Culling_Static_ClassName "FIMSpace/FProceduralAnimation.AxisLockableIK"
#define ConVar_Culling_Static_ClassNameShort "AxisLockableIK"
#define ConVar_Culling_Static_TypeDefinitionIndex 4928
namespace ConVar_Culling_Static {
// Offsets
	constexpr const static size_t entityMinCullDist = 0x20;
	constexpr const static size_t entityMinCullDist_TypeInfo = 0x90b2148;
}

// obf name: ::%8410ecd3de1dd062c5ae35347fc8950c45914b53
#define ConVar_Debugging_ClassName "%8410ecd3de1dd062c5ae35347fc8950c45914b53"
#define ConVar_Debugging_ClassNameShort "%8410ecd3de1dd062c5ae35347fc8950c45914b53"
#define ConVar_Debugging_TypeDefinitionIndex 895
namespace ConVar_Debugging {
// Functions
	constexpr const static size_t debugcamera = 0x2425ae0;
	constexpr const static size_t noclip = 0x2430b80;
}

// obf name: ::%7172ea834037596f188ced45f9adf2488382e2fb
#define ConVar_Graphics_Static_ClassName "%7172ea834037596f188ced45f9adf2488382e2fb"
#define ConVar_Graphics_Static_ClassNameShort "%7172ea834037596f188ced45f9adf2488382e2fb"
#define ConVar_Graphics_Static_TypeDefinitionIndex 2333
namespace ConVar_Graphics_Static {
// Offsets
	constexpr const static size_t _fov = 0x20;
	constexpr const static size_t _fov_TypeInfo = 0x908df38;

// Functions
	constexpr const static size_t _fov_getter = 0x2407ff0;
	constexpr const static size_t _fov_setter = 0x23ebd30;
}

// obf name: ::UI_Console_CommandList
#define ConVar_Player_Static_ClassName "UI_Console_CommandList"
#define ConVar_Player_Static_ClassNameShort "UI_Console_CommandList"
#define ConVar_Player_Static_TypeDefinitionIndex 1091
namespace ConVar_Player_Static {
// Offsets
	constexpr const static size_t clientTickInterval = 0x28;
	constexpr const static size_t clientTickInterval_TypeInfo = 0x90895c0;
	constexpr const static size_t serverTicks = 0x0;
	constexpr const static size_t serverTicks_TypeInfo = 0x907b6b8;
	constexpr const static size_t clientTickRate = 0x1c;
	constexpr const static size_t clientTickRate_TypeInfo = 0x90b2060;

// Functions
	constexpr const static size_t clientTickRate_getter = 0x23ec200;
	constexpr const static size_t clientTickRate_setter = 0x24150d0;
}

// obf name: ::%e31d510658321e591678f70e19eaa6e2cac14f3d
#define ConVar_Server_Static_ClassName "%e31d510658321e591678f70e19eaa6e2cac14f3d"
#define ConVar_Server_Static_ClassNameShort "%e31d510658321e591678f70e19eaa6e2cac14f3d"
#define ConVar_Server_Static_TypeDefinitionIndex 5128
namespace ConVar_Server_Static {
}

// obf name: ::CraftingQueueUGui
#define CraftingQueue_ClassName "CraftingQueueUGui"
#define CraftingQueue_ClassNameShort "CraftingQueueUGui"
#define CraftingQueue_TypeDefinitionIndex 2508
namespace CraftingQueue {
// Offsets
	constexpr const static size_t icons = 0x30;
}

// obf name: ::CanvasOrderHack
#define CraftingQueue_Static_ClassName "CanvasOrderHack"
#define CraftingQueue_Static_ClassNameShort "CanvasOrderHack"
#define CraftingQueue_Static_TypeDefinitionIndex 429
namespace CraftingQueue_Static {
// Offsets
	constexpr const static size_t isCrafting = 0x18;
	constexpr const static size_t isCrafting_TypeInfo = 0x908e748;
}

#define CraftingQueueIcon_TypeDefinitionIndex 2123
namespace CraftingQueueIcon {
// Offsets
	constexpr const static size_t endTime = 0x78;
	constexpr const static size_t taskUID = 0x30;
	constexpr const static size_t item = 0x20;

// Functions
	constexpr const static size_t FastTrack = 0x290b850;
	constexpr const static size_t CancelTask = 0x290c0b0;
}

#define CrossbowWeapon_TypeDefinitionIndex 3137
namespace CrossbowWeapon {
}

#define CursorManager_TypeDefinitionIndex 3268
namespace CursorManager {
}

#define DamageProperties_TypeDefinitionIndex 7296
namespace DamageProperties {
// Offsets
	constexpr const static size_t fallback = 0x18;
	constexpr const static size_t bones = 0x20;
}

#define DamageProperties_HitAreaProperty_TypeDefinitionIndex 7295
namespace DamageProperties_HitAreaProperty {
// Offsets
	constexpr const static size_t area = 0x10;
	constexpr const static size_t damage = 0x14;
}

// obf name: Rust::DamageTypeEntry
#define DamageTypeEntry_ClassName "Rust/DamageTypeEntry"
#define DamageTypeEntry_ClassNameShort "DamageTypeEntry"
#define DamageTypeEntry_TypeDefinitionIndex 15
namespace DamageTypeEntry {
// Offsets
	constexpr const static size_t type = 0x10;
	constexpr const static size_t amount = 0x14;
}

// obf name: ::%d2eebb799d1de695b49d62e82a446bfdd31ca183
#define DamageTypeList_ClassName "%d2eebb799d1de695b49d62e82a446bfdd31ca183"
#define DamageTypeList_ClassNameShort "%d2eebb799d1de695b49d62e82a446bfdd31ca183"
#define DamageTypeList_TypeDefinitionIndex 507
namespace DamageTypeList {
// Offsets
	constexpr const static size_t types = 0x10;
}

// obf name: UnityEngine::DDraw
#define DDraw_ClassName "UnityEngine/DDraw"
#define DDraw_ClassNameShort "DDraw"
#define DDraw_TypeDefinitionIndex 1465
namespace DDraw {
// Functions
	constexpr const static size_t Line = 0x2636dd0;
	constexpr const static size_t Sphere = 0x2636710;
}

#define DroppedItemContainer_TypeDefinitionIndex 1391
namespace DroppedItemContainer {
// Offsets
	constexpr const static size_t playerSteamID = 0x2e0;
	constexpr const static size_t _playerName = 0x2f8;
}

// obf name: ::%9cc2764a5066d9d3c7ffe0079f61efbc14cdd9ac
#define Effect_ClassName "%9cc2764a5066d9d3c7ffe0079f61efbc14cdd9ac"
#define Effect_ClassNameShort "%9cc2764a5066d9d3c7ffe0079f61efbc14cdd9ac"
#define Effect_TypeDefinitionIndex 7471
namespace Effect {
// Offsets
	constexpr const static size_t pooledString = 0xb0;
	constexpr const static size_t worldPos = 0x94;
}

// obf name: ::%3a082068a28b71b121b3777140ec94880a4490e1
#define EffectData_ClassName "%3a082068a28b71b121b3777140ec94880a4490e1"
#define EffectData_ClassNameShort "%3a082068a28b71b121b3777140ec94880a4490e1"
#define EffectData_TypeDefinitionIndex 8110
namespace EffectData {
// Offsets
	constexpr const static size_t entity = 0x58;
	constexpr const static size_t source = 0x48;
}

// obf name: ::%ef5bfc7a86c24cd454fb9f2e540c46765153de6e
#define EffectLibrary_ClassName "%ef5bfc7a86c24cd454fb9f2e540c46765153de6e"
#define EffectLibrary_ClassNameShort "%ef5bfc7a86c24cd454fb9f2e540c46765153de6e"
#define EffectLibrary_TypeDefinitionIndex 4472
namespace EffectLibrary {
// Functions
	constexpr const static size_t SetupEffect = 0x918be0;
}

// obf name: ::%5e070f213a9479538abc62b8f5fa1fd05c235346
#define EffectNetwork_ClassName "%5e070f213a9479538abc62b8f5fa1fd05c235346"
#define EffectNetwork_ClassNameShort "%5e070f213a9479538abc62b8f5fa1fd05c235346"
#define EffectNetwork_TypeDefinitionIndex 4157
namespace EffectNetwork {
}

// obf name: ::%ade47f370ebe2e98628aea71850249d59f830621
#define EntityRef_ClassName "%ade47f370ebe2e98628aea71850249d59f830621"
#define EntityRef_ClassNameShort "%ade47f370ebe2e98628aea71850249d59f830621"
#define EntityRef_TypeDefinitionIndex 6832
namespace EntityRef {
// Offsets
	constexpr const static size_t Get = 0x2065360;
}

#define EnvironmentManager_TypeDefinitionIndex 7278
namespace EnvironmentManager {
// Functions
	constexpr const static size_t Get = 0x219f670;
}

// obf name: ::%7d2b3d1f978a755bc7d740488d6f7ac2325ee17f
#define Facepunch_Network_Raknet_Client_ClassName "%7d2b3d1f978a755bc7d740488d6f7ac2325ee17f"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%7d2b3d1f978a755bc7d740488d6f7ac2325ee17f"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 26992
namespace Facepunch_Network_Raknet_Client {
// Functions
	constexpr const static size_t IsConnected = 0x3179690;
	constexpr const static size_t IsConnected_vtableoff = 0x248;
}

#define FishingBobber_TypeDefinitionIndex 7425
namespace FishingBobber {
// Offsets
	constexpr const static size_t bobberRoot = 0x2d8;
}

#define FlashbangOverlay_TypeDefinitionIndex 2395
namespace FlashbangOverlay {
// Offsets
	constexpr const static size_t Instance = 0x10;
	constexpr const static size_t Instance_TypeInfo = 0x911ce40;
	constexpr const static size_t flashLength = 0x4c;
}

#define FlintStrikeWeapon_TypeDefinitionIndex 4630
namespace FlintStrikeWeapon {
// Offsets
	constexpr const static size_t successFraction = 0x4bc;
	constexpr const static size_t strikeRecoil = 0x4d0;
	constexpr const static size_t _didSparkThisFrame = 0x4cc;
	constexpr const static size_t strikes = 0x4b8;
}

#define FoliageGrid_TypeDefinitionIndex 4567
namespace FoliageGrid {
// Offsets
	constexpr const static size_t CellSize = 0x160;
}

#define FreeableLootContainer_TypeDefinitionIndex 3637
namespace FreeableLootContainer {
}

// obf name: ::%ad0fd44087c9a2f2ce758446a029d1be4df5b859
#define GameManager_ClassName "%ad0fd44087c9a2f2ce758446a029d1be4df5b859"
#define GameManager_ClassNameShort "%ad0fd44087c9a2f2ce758446a029d1be4df5b859"
#define GameManager_TypeDefinitionIndex 2879
namespace GameManager {
// Offsets
	constexpr const static size_t pool = 0x18;

// Functions
	constexpr const static size_t CreatePrefab = 0x2b72ae0;
	constexpr const static size_t CreatePrefab_PathActive = 0x2b72200;
}

// obf name: Rust.Ai.Gen2::State_PlayAnimationBase
#define GameManager_Static_ClassName "Rust/Ai.Gen2.State_PlayAnimationBase"
#define GameManager_Static_ClassNameShort "State_PlayAnimationBase"
#define GameManager_Static_TypeDefinitionIndex 3912
namespace GameManager_Static {
// Offsets
	constexpr const static size_t client = 0x10;
}

#define GameManifest_TypeDefinitionIndex 944
namespace GameManifest {
// Functions
	constexpr const static size_t GUIDToObject = 0x247acb0;
}

// obf name: ::%076d8e28908221dc25f69bbe7b80c7737ddeb682
#define GameObjectEx_ClassName "%076d8e28908221dc25f69bbe7b80c7737ddeb682"
#define GameObjectEx_ClassNameShort "%076d8e28908221dc25f69bbe7b80c7737ddeb682"
#define GameObjectEx_TypeDefinitionIndex 2922
namespace GameObjectEx {
// Functions
	constexpr const static size_t ToBaseEntity = 0x2bb7fc0;
}

// obf name: ::ResourceRef`1
#define GameObjectRef_ClassName "ResourceRef<UnityEngine/GameObject>"
#define GameObjectRef_ClassNameShort "ResourceRef`1"
#define GameObjectRef_TypeDefinitionIndex -1
namespace GameObjectRef {
// Offsets
	constexpr const static size_t guid = 0x18;
}

// obf name: ::%72dd232809975e3cfe256ea08e569ce12de6637a
#define GamePhysics_ClassName "%72dd232809975e3cfe256ea08e569ce12de6637a"
#define GamePhysics_ClassNameShort "%72dd232809975e3cfe256ea08e569ce12de6637a"
#define GamePhysics_TypeDefinitionIndex 7331
namespace GamePhysics {
// Functions
	constexpr const static size_t Trace = 0x21c06b0;
	constexpr const static size_t LineOfSightInternal = 0x21bd9c0;
	constexpr const static size_t Verify = 0x21c0930;
	constexpr const static size_t VerifyCollider = 0x21ce660;
	constexpr const static size_t HandleIgnoreCollision = 0x21c2510;
}

// obf name: ::ResearchTablePanel
#define GamePhysics_Static_ClassName "ResearchTablePanel"
#define GamePhysics_Static_ClassNameShort "ResearchTablePanel"
#define GamePhysics_Static_TypeDefinitionIndex 5098
namespace GamePhysics_Static {
// Offsets
	constexpr const static size_t hitBuffer = 0x10;
}

// obf name: ::%fda57bf78c1411dca84e60b3f6e1b71de6567ab3
#define GameTrace_ClassName "%fda57bf78c1411dca84e60b3f6e1b71de6567ab3"
#define GameTrace_ClassNameShort "%fda57bf78c1411dca84e60b3f6e1b71de6567ab3"
#define GameTrace_TypeDefinitionIndex 3969
namespace GameTrace {
// Functions
	constexpr const static size_t Trace = 0x2eb9a10;
}

#define GestureConfig_TypeDefinitionIndex 2995
namespace GestureConfig {
// Offsets
	constexpr const static size_t actionType = 0x90;
}

#define GingerbreadNPC_TypeDefinitionIndex 1861
namespace GingerbreadNPC {
}

#define GrenadeWeapon_TypeDefinitionIndex 688
namespace GrenadeWeapon {
// Offsets
	constexpr const static size_t drop = 0x404;
}

#define GrowableEntity_TypeDefinitionIndex 915
namespace GrowableEntity {
// Offsets
	constexpr const static size_t Properties = 0x358;
	constexpr const static size_t State = 0x318;
}

// obf name: UnityEngine::GUISkin
#define GUISkin_ClassName "UnityEngine/GUISkin"
#define GUISkin_ClassNameShort "GUISkin"
#define GUISkin_TypeDefinitionIndex 23895
namespace GUISkin {
// Offsets
	constexpr const static size_t font = 0x18;
	constexpr const static size_t label = 0x38;
}

#define HackableLockedCrate_TypeDefinitionIndex 5253
namespace HackableLockedCrate {
// Offsets
	constexpr const static size_t timerText = 0x408;
	constexpr const static size_t timerTextString = 0xe0;
	constexpr const static size_t hackSeconds = 0x42c;
}

// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 1429
namespace HeldEntity {
// Offsets
	constexpr const static size_t ownerItemUID = 0x2a0;
	constexpr const static size_t _punches = 0x230;
	constexpr const static size_t viewModel = 0x278;

// Functions
	constexpr const static size_t GetOwnerItemDefinition = 0x261c2b0;
	constexpr const static size_t GetOwnerPlayer = 0x261b8e0;
	constexpr const static size_t OnDeploy = 0x73f910;
}

// [NOT IN BUILD] class EncryptedValue: no generic two field struct exists, encrypted values are stored inline
// no wrapper class this build: the handle is where the pointer to the wrapper used to be, the read count is apart from it
namespace HiddenValue {
	constexpr const static size_t _handle = 0x0;
	// clientEntities keeps its count in another class's statics, entityList in a field of the realm
	constexpr const static size_t clientEntities_accessCount_TypeInfo = 0x9088990;
	constexpr const static size_t clientEntities_accessCount = 0x28;
	constexpr const static size_t entityList_accessCount = 0x10;
	// [NOT IN BUILD] _hasValue: a read only tests the handle against 0, the realm has no flag beside it
}

// obf name: ::%bdf57814c2599cc27e8cdedba01a8b6a9e977494
#define HitInfo_ClassName "%bdf57814c2599cc27e8cdedba01a8b6a9e977494"
#define HitInfo_ClassNameShort "%bdf57814c2599cc27e8cdedba01a8b6a9e977494"
#define HitInfo_TypeDefinitionIndex 6773
namespace HitInfo {
// Offsets
	constexpr const static size_t damageProperties = 0x48;
	constexpr const static size_t damageTypes = 0xb0;
	constexpr const static size_t HitBone = 0xf0;

// Functions
	constexpr const static size_t get_boneArea = 0x203ffc0;
}

// obf name: ::%f4d95f10cc855fbf1e99c844c90ae9f2dd3d20ff
#define HitTest_ClassName "%f4d95f10cc855fbf1e99c844c90ae9f2dd3d20ff"
#define HitTest_ClassNameShort "%f4d95f10cc855fbf1e99c844c90ae9f2dd3d20ff"
#define HitTest_TypeDefinitionIndex 4190
namespace HitTest {
// Offsets
	constexpr const static size_t type = 0xd0;
	constexpr const static size_t AttackRay = 0x4c;
	constexpr const static size_t RayHit = 0x88;
	constexpr const static size_t damageProperties = 0xc8;
	constexpr const static size_t MaxDistance = 0x1c;
	constexpr const static size_t DidHit = 0x20;
	constexpr const static size_t HitPoint = 0x10;
	constexpr const static size_t HitNormal = 0x34;
	constexpr const static size_t HitEntity = 0xd8;
	constexpr const static size_t ignoreEntity = 0x80;
	constexpr const static size_t shooter = 0x80;
	constexpr const static size_t collider = 0x70;
	constexpr const static size_t gameObject = 0x40;
	constexpr const static size_t ignoredTypes = 0x68;
	constexpr const static size_t HitTransform = 0xb8;
	constexpr const static size_t HitPart = 0xd4;
	constexpr const static size_t HitMaterial = 0x28;
	constexpr const static size_t typeInfo = 0x904eb00;
	constexpr const static size_t radius = 0xe0;
	constexpr const static size_t forgiveness = 0x30;
	constexpr const static size_t HitDistance = 0xc0;
	constexpr const static size_t BestHit = 0x48;
	constexpr const static size_t hasLifetimeSetup = 0x64;
	constexpr const static size_t MultiHit = 0x78;

// Functions
	constexpr const static size_t HitPointWorld = 0x2f33fa0;
	constexpr const static size_t HitNormalWorld = 0x2f34780;
}

namespace HotOverlay {
// Functions
	constexpr const static size_t Update = 0x21d91c0;
}

#define HudElement_TypeDefinitionIndex 3335
namespace HudElement {
// Offsets
	constexpr const static size_t lastValue = 0x38;
}

namespace HurtOverlay {
// Functions
	constexpr const static size_t Update = 0x2844ed0;
}

namespace IcallSlots {
	constexpr const static size_t Icall_SceneManager_MoveGameObjectToScene = 0x9413e30;
	constexpr const static size_t Icall_Time_get_timeScale = 0x9413930;
	constexpr const static size_t Icall_Transform_SetPositionAndRotation = 0x9413b00;
	constexpr const static size_t Icall_PhysicsScene_RaycastNonAlloc = 0x9415d90;
	constexpr const static size_t Icall_PhysicsScene_SphereCastNonAlloc = 0x9415db8;
}

namespace Il2cpp_Layout {
	constexpr const static size_t class_name = 0x10;
	constexpr const static size_t class_static_fields = 0xb8;
	constexpr const static size_t array_length = 0x18;
	constexpr const static size_t array_data = 0x20;
	constexpr const static size_t list_items = 0x10;
	constexpr const static size_t list_size = 0x18;
	constexpr const static size_t string_length = 0x10;
	constexpr const static size_t string_chars = 0x14;
}

// obf name: ::%c4c6247a177db5632c950cd07c989bffe8de0e0a
#define InputMessage_ClassName "%c4c6247a177db5632c950cd07c989bffe8de0e0a"
#define InputMessage_ClassNameShort "%c4c6247a177db5632c950cd07c989bffe8de0e0a"
#define InputMessage_TypeDefinitionIndex 8151
namespace InputMessage {
// Offsets
	constexpr const static size_t buttons = 0x10;
	constexpr const static size_t aimAngles = 0x30;
	constexpr const static size_t mouseDelta = 0x24;
}

// obf name: ::%d8fa9065ce3ac15d07ba3f363be00bace502c2ad
#define InputState_ClassName "%d8fa9065ce3ac15d07ba3f363be00bace502c2ad"
#define InputState_ClassNameShort "%d8fa9065ce3ac15d07ba3f363be00bace502c2ad"
#define InputState_TypeDefinitionIndex 1566
namespace InputState {
// Offsets
	constexpr const static size_t current = 0x10;
	constexpr const static size_t previous = 0x20;
}

#define InstancedDebugDraw_TypeDefinitionIndex 1210
namespace InstancedDebugDraw {
// Functions
	constexpr const static size_t AddInstance = 0x2528ad0;
}

// obf name: ::%610d2eaf45ae01fef9311bf612d5a9d479d185fa`1
#define Interpolator_ClassName "%610d2eaf45ae01fef9311bf612d5a9d479d185fa<%0e12a45fbac7097203584d8c3acdf17f9c7f2c8b>"
#define Interpolator_ClassNameShort "%610d2eaf45ae01fef9311bf612d5a9d479d185fa`1"
#define Interpolator_TypeDefinitionIndex -1
namespace Interpolator {
// Offsets
	constexpr const static size_t list = 0x30;
	constexpr const static size_t last = 0x10;
	constexpr const static size_t TransformSnapshot_Size = 0x20;
}

#define IronSightOverride_TypeDefinitionIndex 2753
namespace IronSightOverride {
// Offsets
	constexpr const static size_t zoomFactor = 0x2c;
	constexpr const static size_t fovBias = 0x30;
}

#define IronSights_TypeDefinitionIndex 2390
namespace IronSights {
// Offsets
	constexpr const static size_t zoomFactor = 0x30;
	constexpr const static size_t ironsightsOverride = 0xb0;
	constexpr const static size_t enabled = 0x9c;
}

// obf name: ::%585e86bd1cf443d847a89f3299d2984653ccbe86
#define Item_ClassName "%585e86bd1cf443d847a89f3299d2984653ccbe86"
#define Item_ClassNameShort "%585e86bd1cf443d847a89f3299d2984653ccbe86"
#define Item_TypeDefinitionIndex 3151
namespace Item {
// Offsets
	constexpr const static size_t info = 0xe0;
	constexpr const static size_t uid = 0x38;
	constexpr const static size_t clientAmmoCount = 0x94;
	constexpr const static size_t _maxCondition = 0xe8;
	constexpr const static size_t _condition = 0xb4;
	constexpr const static size_t conditionA = 0xb4;
	constexpr const static size_t conditionB = 0xe8;
	constexpr const static size_t amount = 0xac;
	constexpr const static size_t position = 0x10;
	constexpr const static size_t parent = 0x68;
	constexpr const static size_t contents = 0x88;
	constexpr const static size_t heldEntity = 0x18;
	constexpr const static size_t worldEnt = 0xc0;
	constexpr const static size_t skin = 0xb8;
	constexpr const static size_t flags = 0x40;
	constexpr const static size_t iconImageId = 0xdc;

// Functions
	constexpr const static size_t get_iconSprite = 0x2c46520;
}

// obf name: ::%14c78a391e5e5bbfb0f0182703da06ac6b34b5c8
#define ItemContainer_ClassName "%14c78a391e5e5bbfb0f0182703da06ac6b34b5c8"
#define ItemContainer_ClassNameShort "%14c78a391e5e5bbfb0f0182703da06ac6b34b5c8"
#define ItemContainer_TypeDefinitionIndex 6734
namespace ItemContainer {
// Offsets
	constexpr const static size_t uid = 0x80;
	constexpr const static size_t itemList = 0x70;
	constexpr const static size_t capacity = 0x34;

// Functions
	constexpr const static size_t GetSlot = 0x20195c0;
}

#define ItemDefinition_TypeDefinitionIndex 1493
namespace ItemDefinition {
// Offsets
	constexpr const static size_t itemid = 0x20;
	constexpr const static size_t itemMods = 0xc0;
	constexpr const static size_t shortname = 0x38;
	constexpr const static size_t displayName = 0x50;
	constexpr const static size_t iconSprite = 0x68;
	constexpr const static size_t category = 0x70;
	constexpr const static size_t stackable = 0xcc;
	constexpr const static size_t rarity = 0xf0;
	constexpr const static size_t condition = 0x138;
	constexpr const static size_t ItemModWearable = 0x180;
}

#define ItemIcon_TypeDefinitionIndex 477
namespace ItemIcon {
// Offsets
	constexpr const static size_t backgroundImage = 0x118;
	constexpr const static size_t timedAction = 0x1b8;

// Functions
	constexpr const static size_t TryToMove = 0x2e6b550;
	constexpr const static size_t TryToMove_vtableoff = 0x258;
	constexpr const static size_t RunTimedAction = 0x2e6a870;
	constexpr const static size_t SetTimedLootAction = 0x2e66fa0;
	constexpr const static size_t queuedForLooting = 0x158;
}

// obf name: Rust.UI.MainMenu::UI_NotificationEntry
#define ItemIcon_Static_ClassName "Rust/UI.MainMenu.UI_NotificationEntry"
#define ItemIcon_Static_ClassNameShort "UI_NotificationEntry"
#define ItemIcon_Static_TypeDefinitionIndex 4399
namespace ItemIcon_Static {
// Offsets
	constexpr const static size_t containerLootStartTimes = 0x20;
	constexpr const static size_t containerLootStartTimes_TypeInfo = 0x90953b8;
}

// obf name: ::%47f35333cd303bbf6d00aee4ea3bd8b60234e6f7
#define ItemManager_Static_ClassName "%47f35333cd303bbf6d00aee4ea3bd8b60234e6f7"
#define ItemManager_Static_ClassNameShort "%47f35333cd303bbf6d00aee4ea3bd8b60234e6f7"
#define ItemManager_Static_TypeDefinitionIndex 1392
namespace ItemManager_Static {
// Offsets
	constexpr const static size_t itemList = 0x30;
	constexpr const static size_t itemList_TypeInfo = 0x909d1a8;
	constexpr const static size_t itemDictionary = 0x30;
	constexpr const static size_t itemDictionary_TypeInfo = 0x9083218;
	constexpr const static size_t itemDictionaryByName = 0x18;
	constexpr const static size_t itemDictionaryByName_TypeInfo = 0x9128820;
}

#define ItemModCompostable_TypeDefinitionIndex 4181
namespace ItemModCompostable {
// Offsets
	constexpr const static size_t MaxBaitStack = 0x38;
	constexpr const static size_t BaitValue = 0x34;
}

#define ItemModProjectile_TypeDefinitionIndex 2946
namespace ItemModProjectile {
// Offsets
	constexpr const static size_t projectileObject = 0x20;
	constexpr const static size_t ammoType = 0x30;
	constexpr const static size_t projectileSpread = 0x3c;
	constexpr const static size_t projectileVelocity = 0x40;
	constexpr const static size_t projectileVelocitySpread = 0x44;
	constexpr const static size_t useCurve = 0x48;
	constexpr const static size_t spreadScalar = 0x50;
	constexpr const static size_t category = 0x68;
}

#define ItemModRFListener_TypeDefinitionIndex 3877
namespace ItemModRFListener {
// Functions
	constexpr const static size_t ConfigureClicked = 0x2e3baf0;
}

#define ItemModWearable_TypeDefinitionIndex 1304
namespace ItemModWearable {
// Offsets
	constexpr const static size_t movementProperties = 0x50;
	constexpr const static size_t protectionProperties = 0x40;
	constexpr const static size_t armorProperties = 0x48;
}

// obf name: ::ListComponent`1
#define ListComponent_ClassName "ListComponent<UIChatUGui>"
#define ListComponent_ClassNameShort "ListComponent`1"
#define ListComponent_TypeDefinitionIndex -1
namespace ListComponent {
// Offsets
	constexpr const static size_t InstanceList = 0x0;
	constexpr const static size_t InstanceList_TypeInfo = 0x90c0df0;
}

// obf name: ::%fc679ed98d24360542ae9e2d60be4daf630d6e3f`1
#define ListHashSet_ClassName "%fc679ed98d24360542ae9e2d60be4daf630d6e3f<UIChatUGui>"
#define ListHashSet_ClassNameShort "%fc679ed98d24360542ae9e2d60be4daf630d6e3f`1"
#define ListHashSet_TypeDefinitionIndex -1
namespace ListHashSet {
// Offsets
	constexpr const static size_t vals = 0x10;
}

// obf name: ::UI_LoadingScreenUGui
#define LoadingScreen_ClassName "UI_LoadingScreenUGui"
#define LoadingScreen_ClassNameShort "UI_LoadingScreenUGui"
#define LoadingScreen_TypeDefinitionIndex 662
namespace LoadingScreen {
// Offsets
	constexpr const static size_t panel = 0x28;
}

// obf name: ::%4632c1b96b13ad13ad6d60e789572a934fcfbbe3
#define LocalPlayer_ClassName "%4632c1b96b13ad13ad6d60e789572a934fcfbbe3"
#define LocalPlayer_ClassNameShort "%4632c1b96b13ad13ad6d60e789572a934fcfbbe3"
#define LocalPlayer_TypeDefinitionIndex 5443
namespace LocalPlayer {
// Offsets
	constexpr const static size_t entity = 0x30;

// Functions
	constexpr const static size_t ItemCommand = 0x1743c00;
	constexpr const static size_t MoveItem = 0x1739dc0;
	constexpr const static size_t get_Entity = 0x17422e0;
}

// obf name: ::EmojiAutocomplete
#define LocalPlayer_Static_ClassName "EmojiAutocomplete"
#define LocalPlayer_Static_ClassNameShort "EmojiAutocomplete"
#define LocalPlayer_Static_TypeDefinitionIndex 194
namespace LocalPlayer_Static {
// Offsets
	constexpr const static size_t Entity = 0x30;
}

#define LootableCorpse_ClassName "LootableCorpse"
#define LootableCorpse_ClassNameShort "LootableCorpse"
#define LootableCorpse_TypeDefinitionIndex 6678
namespace LootableCorpse {
// Offsets
	constexpr const static size_t playerSteamID = 0x300;
	constexpr const static size_t _playerName = 0x330;
}

#define LootPanel_TypeDefinitionIndex 6467
namespace LootPanel {
// Functions
	constexpr const static size_t get_Container_00 = 0x1adf5d0;
}

#define MainCamera_TypeDefinitionIndex 2921
namespace MainCamera {
// Offsets 
	constexpr const static size_t mainCamera = 0x8;
	constexpr const static size_t mainCamera_TypeInfo = 0x907e3e8;
	constexpr const static size_t mainCameraTransform = 0x28;
	constexpr const static size_t mainCameraTransform_TypeInfo = 0x90784e8;

// Functions
	constexpr const static size_t Update = 0x2bb4ee0;
	constexpr const static size_t OnPreCull = 0x2bb71c0;
	constexpr const static size_t Trace = 0x2bb5b60;
}

// obf name: ::MapInterfaceUGui
#define MapInterface_ClassName "MapInterfaceUGui"
#define MapInterface_ClassNameShort "MapInterfaceUGui"
#define MapInterface_TypeDefinitionIndex 7713
namespace MapInterface {
// Offsets
	constexpr const static size_t scrollRectZoom = 0x50;
}

#define MapInterfaceUGui_TypeDefinitionIndex 7713
namespace MapInterfaceUGui {
// Offsets
	constexpr const static size_t View = 0xa8;
	constexpr const static size_t scrollRect = 0x48;
}

#define MapView_TypeDefinitionIndex 4946
namespace MapView {
// Offsets
	constexpr const static size_t scrollRect = 0x40;
	constexpr const static size_t mapImage = 0x20;
	constexpr const static size_t cameraPositon = 0x28;
	constexpr const static size_t hasRebuiltLayout = 0x101;
	constexpr const static size_t fieldsFirst = 0x20;
	constexpr const static size_t fieldsLast = 0x1c8;
	constexpr const static size_t graphicLast = 0x50;

// Functions
	constexpr const static size_t WorldPosToImagePos = 0xac5370;
}

#define MedicalTool_TypeDefinitionIndex 5507
namespace MedicalTool {
// Offsets
	constexpr const static size_t resetTime = 0x390;
}

#define MiniCrossbow_TypeDefinitionIndex 6010
namespace MiniCrossbow {
}

#define MinMax_TypeDefinitionIndex 4
namespace MinMax {
// Offsets
	constexpr const static size_t x = 0x10;
	constexpr const static size_t y = 0x14;
}

#define MixerSnapshotManager_TypeDefinitionIndex 3221
namespace MixerSnapshotManager {
// Offsets
	constexpr const static size_t defaultSnapshot = 0x20;
	constexpr const static size_t loadingSnapshot = 0x38;
}

#define Model_TypeDefinitionIndex 2956
namespace Model {
// Offsets
	constexpr const static size_t rootBone = 0x38;
	constexpr const static size_t headBone = 0x40;
	constexpr const static size_t eyeBone = 0x48;
	constexpr const static size_t boneTransforms = 0x60;
}

// obf name: ::%ccd06c1e84fd710a776fad4fca9367d43cb85c64
#define ModelState_ClassName "%ccd06c1e84fd710a776fad4fca9367d43cb85c64"
#define ModelState_ClassNameShort "%ccd06c1e84fd710a776fad4fca9367d43cb85c64"
#define ModelState_TypeDefinitionIndex 7912
namespace ModelState {
// Offsets
	constexpr const static size_t flags = 0x5c;
	constexpr const static size_t waterLevel = 0x64;
	constexpr const static size_t lookDir = 0x10;
	constexpr const static size_t ducking = 0x68;
}

#define MonumentInfo_TypeDefinitionIndex 4130
namespace MonumentInfo {
// Offsets
	constexpr const static size_t shouldDisplayOnMap = 0x30;
	constexpr const static size_t displayPhrase = 0x38;
	constexpr const static size_t type = 0x58;
	constexpr const static size_t boundsCenter = 0x64;
	constexpr const static size_t boundsExtents = 0x70;
}

// obf name: ::%b264aef4ecbd47ff56cf82c92da683f2230f17d3
#define Network_BaseNetwork_ClassName "%b264aef4ecbd47ff56cf82c92da683f2230f17d3"
#define Network_BaseNetwork_ClassNameShort "%b264aef4ecbd47ff56cf82c92da683f2230f17d3"
#define Network_BaseNetwork_TypeDefinitionIndex 24804
namespace Network_BaseNetwork {
// Functions
	constexpr const static size_t StartWrite = 0x31242f0;
}

// obf name: ::%21da7b535906193a5c019328771429968bc8db9c
#define Network_Client_ClassName "%21da7b535906193a5c019328771429968bc8db9c"
#define Network_Client_ClassNameShort "%21da7b535906193a5c019328771429968bc8db9c"
#define Network_Client_TypeDefinitionIndex 24803
namespace Network_Client {
// Offsets
	constexpr const static size_t Connection = 0xf8;
	constexpr const static size_t ConnectedPort = 0xe8;
	constexpr const static size_t ServerName = 0x118;
	constexpr const static size_t ConnectedAddress = 0xf0;
	constexpr const static size_t CreateNetworkable = 0x3120500;
	constexpr const static size_t DestroyNetworkable = 0x31205d0;
}

// obf name: ::%aa95748dd753541a25c0c65dc5aa3a581488eca5
#define Network_Message_ClassName "%aa95748dd753541a25c0c65dc5aa3a581488eca5"
#define Network_Message_ClassNameShort "%aa95748dd753541a25c0c65dc5aa3a581488eca5"
#define Network_Message_TypeDefinitionIndex 24797
namespace Network_Message {
// Offsets
	constexpr const static size_t type = 0x10;
	constexpr const static size_t read = 0x20;
}

// obf name: ::%15aab686637b820f5da46d2bff93186691c290e6
#define Network_Net_ClassName "%15aab686637b820f5da46d2bff93186691c290e6"
#define Network_Net_ClassNameShort "%15aab686637b820f5da46d2bff93186691c290e6"
#define Network_Net_TypeDefinitionIndex 13542
namespace Network_Net {
// Offsets
	constexpr const static size_t cl = 0x0;
}

// obf name: ::%dabdd819da2193d5483e57bbc43c80acbcf97529
#define Network_NetRead_ClassName "%dabdd819da2193d5483e57bbc43c80acbcf97529"
#define Network_NetRead_ClassNameShort "%dabdd819da2193d5483e57bbc43c80acbcf97529"
#define Network_NetRead_TypeDefinitionIndex 24839
namespace Network_NetRead {
// Offsets
	constexpr const static size_t stream = 0x28;
}

// obf name: ::%7f8911a09b0e6d70e39c201bffa652489e2c3037
#define Network_Networkable_ClassName "%7f8911a09b0e6d70e39c201bffa652489e2c3037"
#define Network_Networkable_ClassNameShort "%7f8911a09b0e6d70e39c201bffa652489e2c3037"
#define Network_Networkable_TypeDefinitionIndex 24793
namespace Network_Networkable {
// Offsets
	constexpr const static size_t ID = 0x58;
}

// obf name: ::%b07d60315ae4dc48fe07f31dfbe44f710ed0b1ef
#define Network_NetWrite_ClassName "%b07d60315ae4dc48fe07f31dfbe44f710ed0b1ef"
#define Network_NetWrite_ClassNameShort "%b07d60315ae4dc48fe07f31dfbe44f710ed0b1ef"
#define Network_NetWrite_TypeDefinitionIndex 24838
namespace Network_NetWrite {
// Offsets
	constexpr const static size_t stream = 0x68;

// Functions
	constexpr const static size_t WriteByte = 0x313c500;
	constexpr const static size_t String = 0x313d750;
	constexpr const static size_t Send = 0x313c390;
}

// obf name: ::%fb74ad3d0452658e0ab61bd174e936a6c6fefd4a
#define Network_SendInfo_ClassName "%fb74ad3d0452658e0ab61bd174e936a6c6fefd4a"
#define Network_SendInfo_ClassNameShort "%fb74ad3d0452658e0ab61bd174e936a6c6fefd4a"
#define Network_SendInfo_TypeDefinitionIndex 24815
namespace Network_SendInfo {
// Offsets
	constexpr const static size_t method = 0x0;
	constexpr const static size_t channel = 0x4;
	constexpr const static size_t priority = 0x8;
	constexpr const static size_t connections = 0x10;
	constexpr const static size_t connection = 0x18;
}

// obf name: ::%408fcdb122a1530e17113ad1c051f3e8ff61c855
#define OnParentDestroyingEx_ClassName "%408fcdb122a1530e17113ad1c051f3e8ff61c855"
#define OnParentDestroyingEx_ClassNameShort "%408fcdb122a1530e17113ad1c051f3e8ff61c855"
#define OnParentDestroyingEx_TypeDefinitionIndex 5207
namespace OnParentDestroyingEx {
// Functions
	constexpr const static size_t BroadcastOnParentDestroying = 0xba6920;
}

#define OutlineManager_TypeDefinitionIndex 1312
namespace OutlineManager {
}

namespace OxygenOverlay {
// Functions
	constexpr const static size_t Update = 0x20a9980;
}

#define PatrolHelicopter_TypeDefinitionIndex 1938
namespace PatrolHelicopter {
// Offsets
	constexpr const static size_t mainRotor = 0x2d0;
	constexpr const static size_t weakspots = 0x2c0;
	// [UNRESOLVED] myAI
	// myAI is one of the reference fields no code of the class touches: 0x2e0 0x420
}

namespace PhysX {
	constexpr const static size_t scene_array = 0x8;
	constexpr const static size_t rigid_actors = 0x23e8;
	constexpr const static size_t body_stream_pose = 0xb0;
}

#define Planner_TypeDefinitionIndex 6042
namespace Planner {
// Offsets
	constexpr const static size_t _currentConstruction = 0x350;
}

// obf name: ::%e94a3fb93747c7747c463896e061053c88f91581
#define Planner_Guide_ClassName "%e94a3fb93747c7747c463896e061053c88f91581"
#define Planner_Guide_ClassNameShort "%e94a3fb93747c7747c463896e061053c88f91581"
#define Planner_Guide_TypeDefinitionIndex 6051
namespace Planner_Guide {
// Offsets
	constexpr const static size_t lastPlacement = 0x28;
}

// obf name: ::GhostShipMapMarker
#define Planner_Static_ClassName "GhostShipMapMarker"
#define Planner_Static_ClassNameShort "GhostShipMapMarker"
#define Planner_Static_TypeDefinitionIndex 2273
namespace Planner_Static {
// Offsets
	constexpr const static size_t guide = 0x38;
	constexpr const static size_t guide_TypeInfo = 0x9093fe0;
}

#define PlantProperties_TypeDefinitionIndex 285
namespace PlantProperties {
// Offsets
	constexpr const static size_t stages = 0x28;
}

#define PlantProperties_Stage_TypeDefinitionIndex 284
namespace PlantProperties_Stage {
// Offsets
	constexpr const static size_t resources = 0xc;
}

// obf name: ::%6f86352085a902c26cf087478e9b0c58297d9da9
#define PlayerBelt_ClassName "%6f86352085a902c26cf087478e9b0c58297d9da9"
#define PlayerBelt_ClassNameShort "%6f86352085a902c26cf087478e9b0c58297d9da9"
#define PlayerBelt_TypeDefinitionIndex 620
namespace PlayerBelt {
// Functions
	constexpr const static size_t ChangeSelect = 0x181e850;
	constexpr const static size_t GetActiveItem = 0x181e0a0;
}

#define PlayerCorpse_TypeDefinitionIndex 1092
namespace PlayerCorpse {
// Offsets
	constexpr const static size_t clientClothing = 0x398;
}

// obf name: ::%37c9c45836f1373145f33e72e37d510612a0a8de
#define PlayerEyes_ClassName "%37c9c45836f1373145f33e72e37d510612a0a8de"
#define PlayerEyes_ClassNameShort "%37c9c45836f1373145f33e72e37d510612a0a8de"
#define PlayerEyes_TypeDefinitionIndex 7482
namespace PlayerEyes {
// Offsets
	constexpr const static size_t viewOffset = 0x34;
	constexpr const static size_t bodyRotation = 0x44;

// Functions
	constexpr const static size_t get_position = 0x2245e80;
	constexpr const static size_t get_rotation = 0x224b5b0;
	constexpr const static size_t set_rotation = 0x2244370;
	constexpr const static size_t HeadForward = 0x2244540;
	constexpr const static size_t BodyForward = 0x2248820;
}

// obf name: ::%37c9c45836f1373145f33e72e37d510612a0a8de
#define PlayerEyes_Static_ClassName "%37c9c45836f1373145f33e72e37d510612a0a8de"
#define PlayerEyes_Static_ClassNameShort "%37c9c45836f1373145f33e72e37d510612a0a8de"
#define PlayerEyes_Static_TypeDefinitionIndex 7482
namespace PlayerEyes_Static {
// Offsets
	constexpr const static size_t EyeOffset = 0x1c;
}

// obf name: ::%c5ee363d73d0f3df7fd66bde45d052527358a739
#define PlayerInput_ClassName "%c5ee363d73d0f3df7fd66bde45d052527358a739"
#define PlayerInput_ClassNameShort "%c5ee363d73d0f3df7fd66bde45d052527358a739"
#define PlayerInput_TypeDefinitionIndex 3781
namespace PlayerInput {
// Offsets
	constexpr const static size_t state = 0xc8;
	constexpr const static size_t bodyAngles = 0x34;
	constexpr const static size_t bodyRotation = 0xa8;
	constexpr const static size_t headAngles = 0x74;
	constexpr const static size_t headRotation = 0x94;
	constexpr const static size_t recoilAngles = 0x88;
}

// obf name: ::%a330d36f935c41f1c3c499c54e709ed257c9b744
#define PlayerInventory_ClassName "%a330d36f935c41f1c3c499c54e709ed257c9b744"
#define PlayerInventory_ClassNameShort "%a330d36f935c41f1c3c499c54e709ed257c9b744"
#define PlayerInventory_TypeDefinitionIndex 2456
namespace PlayerInventory {
// Offsets
	constexpr const static size_t containerBelt = 0x30;
	constexpr const static size_t containerWear = 0x58;
	constexpr const static size_t containerMain = 0x38;
	constexpr const static size_t loot = 0x88;

// Functions
	constexpr const static size_t Initialize = 0x2a15610;
}

#define PlayerLoot_TypeDefinitionIndex 354
namespace PlayerLoot {
// Offsets
	constexpr const static size_t containers = 0x28;
}

#define PlayerModel_TypeDefinitionIndex 7651
namespace PlayerModel {
// Offsets
	constexpr const static size_t _multiMesh = 0x790;
	constexpr const static size_t position = 0x62c;
	constexpr const static size_t newVelocity = 0x258;
	constexpr const static size_t skinnedRenderersList = 0x420;
	constexpr const static size_t nameTag = 0x158;
	constexpr const static size_t _smoothlookAngle = 0x72c;
	constexpr const static size_t smoothLookDir = 0x138;
	constexpr const static size_t wasCrawling = 0x520;
	constexpr const static size_t CurrentGesture = 0xa0;
	constexpr const static size_t inGesture = 0x5b8;
	constexpr const static size_t WorkshopHeldEntity = 0x618;
	constexpr const static size_t rotation = 0x324;
	constexpr const static size_t velocity = 0x5f0;

// Functions
	constexpr const static size_t RebuildAll = 0x22d69a0;
}

// obf name: ::%6f085458df293459598dd88ef704e4b4c91c55df
#define PlayerTick_ClassName "%6f085458df293459598dd88ef704e4b4c91c55df"
#define PlayerTick_ClassNameShort "%6f085458df293459598dd88ef704e4b4c91c55df"
#define PlayerTick_TypeDefinitionIndex 7810
namespace PlayerTick {
// Offsets
	constexpr const static size_t inputState = 0x50;
	constexpr const static size_t modelState = 0x10;
	constexpr const static size_t activeItem = 0x28;
	constexpr const static size_t parentID = 0x38;
	constexpr const static size_t position = 0x1c;
	constexpr const static size_t eyePos = 0x40;
	constexpr const static size_t deltaMs = 0x58;

// Functions
	constexpr const static size_t WriteToStream = 0x56f5310;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0x56f5520;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1a8;
}

#define PlayerWalkMovement_TypeDefinitionIndex 1703
namespace PlayerWalkMovement {
// Offsets
	constexpr const static size_t capsule = 0x90;
	constexpr const static size_t ladder = 0xc8;
	constexpr const static size_t modify = 0xe4;
	constexpr const static size_t groundTime = 0x98;
	constexpr const static size_t jumpTime = 0x60;
	constexpr const static size_t landTime = 0x184;
	constexpr const static size_t sprintForced = 0xe8;
	constexpr const static size_t flying = 0xb8;
	constexpr const static size_t capsuleCenter = 0xec;
	constexpr const static size_t capsuleCenterCrawling = 0xd0;
	constexpr const static size_t capsuleCenterDucked = 0x174;
	constexpr const static size_t capsuleHeight = 0x158;
	constexpr const static size_t capsuleHeightCrawling = 0x64;
	constexpr const static size_t capsuleHeightDucked = 0x7c;
	constexpr const static size_t capsuleHeightLimit = 0x70;
	constexpr const static size_t capsuleTimer = 0xfc;
	constexpr const static size_t gravityMultiplier = 0xa0;
	constexpr const static size_t gravityTestRadius = 0x178;
	constexpr const static size_t groundAngle = 0xbc;
	constexpr const static size_t groundAngleNew = 0x10c;
	constexpr const static size_t groundNormal = 0x140;
	constexpr const static size_t groundNormalNew = 0xa8;
	constexpr const static size_t groundProbeDistance = 0x180;
	constexpr const static size_t groundVelocity = 0xd8;
	constexpr const static size_t groundVelocityNew = 0x100;
	constexpr const static size_t lastSprintTime = 0xb4;
	constexpr const static size_t maxAngleClimbing = 0x128;
	constexpr const static size_t maxAngleSliding = 0x6c;
	constexpr const static size_t maxAngleWalking = 0x120;
	constexpr const static size_t maxStepHeight = 0x78;
	constexpr const static size_t maxVelocity = 0x84;
	constexpr const static size_t nextSprintTime = 0x14c;
	constexpr const static size_t previousInheritedVelocity = 0x168;
	constexpr const static size_t previousPosition = 0x15c;
	constexpr const static size_t previousVelocity = 0xf0;
	constexpr const static size_t grounded = 0x12c;
	constexpr const static size_t jumping = 0xc0;
	constexpr const static size_t swimming = 0x124;

// Functions
	constexpr const static size_t Init = 0x26cd960;
	constexpr const static size_t BlockJump = 0x26e1320;
	constexpr const static size_t BlockSprint = 0x26d0ad0;
	constexpr const static size_t GroundCheck = 0x26d6080;
	constexpr const static size_t ClientInput = 0x26d2ed0;
	constexpr const static size_t ClientInput_vtableoff = 0x238;
	constexpr const static size_t DoFixedUpdate = 0x26cb960;
	constexpr const static size_t DoFixedUpdate_vtableoff = 0x228;
	constexpr const static size_t FrameUpdate = 0x26d0d70;
	constexpr const static size_t FrameUpdate_vtableoff = 0x218;
	constexpr const static size_t TeleportTo = 0x26d9650;
	constexpr const static size_t TeleportTo_vtableoff = 0x208;
}

namespace Poolable {
// Offsets
	constexpr const static size_t prefabID = 0x48;
}

// obf name: ::%9a20d8af27a5c6996d813a4fb71a41e91c504235
#define PositionLerp_ClassName "%9a20d8af27a5c6996d813a4fb71a41e91c504235"
#define PositionLerp_ClassNameShort "%9a20d8af27a5c6996d813a4fb71a41e91c504235"
#define PositionLerp_TypeDefinitionIndex 3345
namespace PositionLerp {
// Offsets
	constexpr const static size_t interpolator = 0x30;

// Functions
	constexpr const static size_t ctor = 0x2ce0400;
}

namespace PrefabAttribute {
// Offsets
	constexpr const static size_t prefabID = 0xd4;
}

// obf name: ::%5a11541cf8b19752ed8eebeeb098c63c0dd65f96
#define PrefabPool_ClassName "%5a11541cf8b19752ed8eebeeb098c63c0dd65f96"
#define PrefabPool_ClassNameShort "%5a11541cf8b19752ed8eebeeb098c63c0dd65f96"
#define PrefabPool_TypeDefinitionIndex 3434
namespace PrefabPool {
// Offsets
	constexpr const static size_t stack = 0x10;
	constexpr const static size_t prefabID = 0x1c;
}

// obf name: ::%1a73d4932ff1084cbdbc46f0b285d78ea052fd7f
#define PrefabPoolCollection_ClassName "%1a73d4932ff1084cbdbc46f0b285d78ea052fd7f"
#define PrefabPoolCollection_ClassNameShort "%1a73d4932ff1084cbdbc46f0b285d78ea052fd7f"
#define PrefabPoolCollection_TypeDefinitionIndex 280
namespace PrefabPoolCollection {
// Offsets
	constexpr const static size_t storage = 0x28;
	constexpr const static size_t seed = 0x18;
}

// obf name: ::%297a28f3139ee8ad70cb24e2c93396f2f0e40887
#define PrefabPoolSeed_ClassName "%297a28f3139ee8ad70cb24e2c93396f2f0e40887"
#define PrefabPoolSeed_ClassNameShort "%297a28f3139ee8ad70cb24e2c93396f2f0e40887"
#define PrefabPoolSeed_TypeDefinitionIndex 7578
namespace PrefabPoolSeed {
// Offsets
	constexpr const static size_t value = 0x10;
}

#define ProgressBar_TypeDefinitionIndex 6322
namespace ProgressBar {
// Offsets
	constexpr const static size_t Instance = 0x30;
	constexpr const static size_t Instance_TypeInfo = 0x907ed18;
	constexpr const static size_t timeCounter = 0x3c;
}

#define Projectile_TypeDefinitionIndex 5861
namespace Projectile {
// Offsets
	constexpr const static size_t initialVelocity = 0x20;
	constexpr const static size_t drag = 0x2c;
	constexpr const static size_t gravityModifier = 0x30;
	constexpr const static size_t thickness = 0x50;
	constexpr const static size_t initialDistance = 0x7c;
	constexpr const static size_t swimScale = 0x1f8;
	constexpr const static size_t swimSpeed = 0x204;
	constexpr const static size_t closeFlybyDistance = 0x1a8;
	constexpr const static size_t tumbleSpeed = 0x1b0;
	constexpr const static size_t owner = 0x158;
	constexpr const static size_t sourceProjectilePrefab = 0x48;
	constexpr const static size_t mod = 0x1e8;
	constexpr const static size_t hitTest = 0x120;
	constexpr const static size_t launchTime = 0x218;
	constexpr const static size_t currentVelocity = 0x164;
	constexpr const static size_t currentPosition = 0x34;
	constexpr const static size_t maxDistance = 0x130;
	constexpr const static size_t traveledDistance = 0x160;
	constexpr const static size_t traveledTime = 0x1e0;
	constexpr const static size_t previousTraveledTime = 0x18c;
	constexpr const static size_t sentPosition = 0x140;
	constexpr const static size_t previousPosition = 0x1d0;
	constexpr const static size_t previousVelocity = 0xf8;
	constexpr const static size_t integrity = 0x58;
	constexpr const static size_t damageProperties = 0x108;
	constexpr const static size_t ricochetChance = 0xb0;
	constexpr const static size_t damageTypes = 0x128;
	constexpr const static size_t damageDistances = 0x110;
	constexpr const static size_t damageMultipliers = 0x118;
	constexpr const static size_t index = 0x5c;
	constexpr const static size_t projectileID = 0x40;
	constexpr const static size_t activeThickness = 0x1b4;
	constexpr const static size_t retired = 0x170;
	constexpr const static size_t isRicochet = 0x21c;
	constexpr const static size_t modifier = 0xe0;
	constexpr const static size_t isUnderwater = 0x44;

// Functions
	constexpr const static size_t CalculateEffectScale = 0x18dcda0;
	constexpr const static size_t CalculateEffectScale_vtableoff = 0x1c8;
	constexpr const static size_t SetEffectScale = 0x18d6730;
	constexpr const static size_t UpdateVelocity = 0x18dff40;
	constexpr const static size_t Retire = 0x18d51d0;
	constexpr const static size_t DoHit = 0x18d5b40;
	constexpr const static size_t DoMovement = 0x18ddf80;
	constexpr const static size_t DoVelocityUpdate = 0x18df8b0;
	constexpr const static size_t DoRicochet = 0x18dd6b0;
	constexpr const static size_t InitializeVelocity = 0x18ddbb0;
	constexpr const static size_t LaunchStep = 0x18dc890;
	constexpr const static size_t LaunchLoopPatch = 0x18dc901;
	constexpr const static size_t Update = 0x18dc9d0;

// BytePatterns
	constexpr const static unsigned char kLaunchLoopBytes[] = { 0x77, 0x0A, 0x44, 0x0F, 0x2F, 0x83, 0xE0, 0x01, 0x00, 0x00, 0x76, 0x11, };
	constexpr const static unsigned char kLaunchLoopPatches[][ 3 ] = { { 1, 0x0A, 0x00 }, { 10, 0x76, 0xEB } };
	constexpr const static unsigned char kLaunchStepStart[] = { 0x40, 0x53, 0x48, 0x83, 0xEC, 0x60, };
}

#define ProjectileWeaponMod_TypeDefinitionIndex 5089
namespace ProjectileWeaponMod {
// Offsets
	constexpr const static size_t repeatDelay = 0x214;
	constexpr const static size_t projectileVelocity = 0x220;
	constexpr const static size_t projectileDamage = 0x22c;
	constexpr const static size_t projectileDistance = 0x238;
	constexpr const static size_t aimsway = 0x244;
	constexpr const static size_t aimswaySpeed = 0x250;
	constexpr const static size_t recoil = 0x25c;
	constexpr const static size_t sightAimCone = 0x268;
	constexpr const static size_t hipAimCone = 0x274;
	constexpr const static size_t magazineCapacity = 0x28c;
	constexpr const static size_t needsOnForEffects = 0x298;
}

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 5088
namespace ProjectileWeaponMod_Modifier {
	constexpr const static size_t enabled = 0x0;
	constexpr const static size_t scalar = 0x4;
	constexpr const static size_t offset = 0x8;
}

#define ProtectionProperties_TypeDefinitionIndex 192
namespace ProtectionProperties {
// Offsets
	constexpr const static size_t amounts = 0x30;
}

// obf name: ::%0e81009d26c2117fe87b7fb585d425e569fcb239
#define PunchEntry_ClassName "%0e81009d26c2117fe87b7fb585d425e569fcb239"
#define PunchEntry_ClassNameShort "%0e81009d26c2117fe87b7fb585d425e569fcb239"
#define PunchEntry_TypeDefinitionIndex 7016
namespace PunchEntry {
// Offsets
	constexpr const static size_t duration = 0x14;
	constexpr const static size_t startTime = 0x10;
	constexpr const static size_t amount = 0x18;
	constexpr const static size_t amountAdded = 0x24;
}

namespace RadiationOverlay {
// Functions
	constexpr const static size_t Update = 0x1755120;
}

namespace RakNet_Ping {
// Functions
	constexpr const static size_t GetAveragePing = 0x316e2d0;
	constexpr const static size_t GetLastPing = 0x316da20;
	constexpr const static size_t GetLowestPing = 0x316fad0;
}

// obf name: ::%2480397a18db87d301dff69e1d0e117e36315942
#define RaycastHitEx_ClassName "%2480397a18db87d301dff69e1d0e117e36315942"
#define RaycastHitEx_ClassNameShort "%2480397a18db87d301dff69e1d0e117e36315942"
#define RaycastHitEx_TypeDefinitionIndex 7768
namespace RaycastHitEx {
// Functions
	constexpr const static size_t GetEntity = 0x235d970;
}

#define RCMenu_TypeDefinitionIndex 7500
namespace RCMenu {
// Offsets
	constexpr const static size_t autoTurretFogDistance = 0x13c;
}

#define RecoilProperties_TypeDefinitionIndex 6286
namespace RecoilProperties {
// Offsets
	constexpr const static size_t recoilYawMin = 0x18;
	constexpr const static size_t recoilYawMax = 0x1c;
	constexpr const static size_t recoilPitchMin = 0x20;
	constexpr const static size_t recoilPitchMax = 0x24;
	constexpr const static size_t overrideAimconeWithCurve = 0x5c;
	constexpr const static size_t aimconeProbabilityCurve = 0x70;
	constexpr const static size_t newRecoilOverride = 0x80;
	constexpr const static size_t ADSScale = 0x30;
	constexpr const static size_t movementPenalty = 0x34;
	constexpr const static size_t aimconeCurveScale = 0x60;
}

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 3140
namespace ResourceDispenser_GatherProperties {
// Offsets
	constexpr const static size_t Tree = 0x10;
	constexpr const static size_t Ore = 0x18;
	constexpr const static size_t Flesh = 0x20;
}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 3139
namespace ResourceDispenser_GatherPropertyEntry {
// Offsets
	constexpr const static size_t gatherDamage = 0x10;
	constexpr const static size_t destroyFraction = 0x14;
	constexpr const static size_t conditionLost = 0x18;
}

// obf name: ::ResourceRef`1
#define ResourceRef_ClassName "ResourceRef<UnityEngine/GameObject>"
#define ResourceRef_ClassNameShort "ResourceRef`1"
#define ResourceRef_TypeDefinitionIndex -1
namespace ResourceRef {
// Offsets
	constexpr const static size_t prefab = 0x10;

// Functions
	constexpr const static size_t Get_vtableoff = 0x178;
}

namespace RunConsoleCommand {
// Functions
	constexpr const static size_t ClientRun = 0x249a3b0;
}

// obf name: ::RustCamera`1
#define RustCamera_ClassName "RustCamera<MainCamera>"
#define RustCamera_ClassNameShort "RustCamera`1"
#define RustCamera_TypeDefinitionIndex -1
namespace RustCamera {
// Offsets
	constexpr const static size_t ambientLightMultiplier = 0xa4;
	constexpr const static size_t ambientLightMultiplierTarget = 0xe8;
}

#define SamSite_TypeDefinitionIndex 6385
namespace SamSite {
// Offsets
	constexpr const static size_t staticRespawn = 0x458;
	constexpr const static size_t Flag_TargetMode = 0x4bc;
}

#define ScarecrowNPC_TypeDefinitionIndex 6044
namespace ScarecrowNPC {
}

#define ScientistNPC_TypeDefinitionIndex 6517
namespace ScientistNPC {
}

// obf name: Rust.Ai.Gen2::ScientistNPC2
#define ScientistNPC2_ClassName "Rust/Ai.Gen2.ScientistNPC2"
#define ScientistNPC2_ClassNameShort "ScientistNPC2"
#define ScientistNPC2_TypeDefinitionIndex 1808
namespace ScientistNPC2 {
}

#define ScrollRectZoom_TypeDefinitionIndex 5745
namespace ScrollRectZoom {
// Offsets
	constexpr const static size_t zoom = 0x28;
}

// obf name: ::UI_ServerAdminUGCEntry
#define ServerAdminUGCEntry_ClassName "UI_ServerAdminUGCEntry"
#define ServerAdminUGCEntry_ClassNameShort "UI_ServerAdminUGCEntry"
#define ServerAdminUGCEntry_TypeDefinitionIndex 2886
namespace ServerAdminUGCEntry {
// Functions
	constexpr const static size_t ReceivedDataFromServer = 0x2b76b40;
}

#define ServerProjectile_TypeDefinitionIndex 3508
namespace ServerProjectile {
// Offsets
	constexpr const static size_t drag = 0x34;
	constexpr const static size_t gravityModifier = 0x38;
	constexpr const static size_t speed = 0x3c;
	constexpr const static size_t radius = 0x5c;
}

namespace Shield {
// Offsets
	constexpr const static size_t timeSinceDeploy = 0x2f8;
}

#define SimplePrivilege_TypeDefinitionIndex 27
namespace SimplePrivilege {
// Offsets
	constexpr const static size_t authorizedPlayers = 0x1f0;

// Functions
	constexpr const static size_t IsAuthed = 0x880450;
}

// obf name: ::SingletonComponent`1
#define SingletonComponent_ClassName "SingletonComponent<MainCamera>"
#define SingletonComponent_ClassNameShort "SingletonComponent`1"
#define SingletonComponent_TypeDefinitionIndex -1
namespace SingletonComponent {
// Offsets
	constexpr const static size_t Instance = 0x0;
	constexpr const static size_t Instance_TypeInfo = 0x9043208;
}

#define SkeletonProperties_TypeDefinitionIndex 1837
namespace SkeletonProperties {
// Offsets
	constexpr const static size_t bones = 0x28;
	constexpr const static size_t quickLookup = 0x18;
}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 1836
namespace SkeletonProperties_BoneProperty {
// Offsets
	constexpr const static size_t bone = 0x10;
	constexpr const static size_t boneName = 0x18;
	constexpr const static size_t area = 0x20;
	constexpr const static size_t name = 0x18;
}

#define SkinnedMultiMesh_TypeDefinitionIndex 2693
namespace SkinnedMultiMesh {
// Offsets
	constexpr const static size_t Renderers = 0x38;
	constexpr const static size_t RenderersAlt = 0x48;

// Functions
	constexpr const static size_t Rebuild = 0x2b00f00;
}

#define SmokeGrenade_TypeDefinitionIndex 4634
namespace SmokeGrenade {
// Offsets
	constexpr const static size_t smokeEffectInstance = 0x2e0;
}

namespace Socket_Base {
// Offsets
	constexpr const static size_t socketID = 0x140;
}

#define SpinUpWeapon_TypeDefinitionIndex 304
namespace SpinUpWeapon {
}

namespace Stack {
	constexpr const static size_t _array = 0x10;
	constexpr const static size_t _size = 0x18;
}

#define SteamClientWrapper_TypeDefinitionIndex 1128
namespace SteamClientWrapper {
// Functions
	constexpr const static size_t GetAvatarTexture = 0x24ecff0;
}

#define StorageContainer_TypeDefinitionIndex 1726
namespace StorageContainer {
// Offsets
	constexpr const static size_t inventorySlots = 0x300;
}

namespace StringLiteral {
	constexpr const static size_t windows = 0x9095200;
}

// obf name: ::Recipe
#define StringPool_ClassName "Recipe"
#define StringPool_ClassNameShort "Recipe"
#define StringPool_TypeDefinitionIndex 5433
namespace StringPool {
// Offsets
	constexpr const static size_t toNumber = 0x0;
	constexpr const static size_t toNumber_TypeInfo = 0x9084598;

// Functions
	constexpr const static size_t Get = 0x17f6460;
}

// obf name: ::%42d0bc63ff86e8617e66e0a26526ed884ba0d964`1
#define System_BufferList_ClassName "%42d0bc63ff86e8617e66e0a26526ed884ba0d964<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%42d0bc63ff86e8617e66e0a26526ed884ba0d964`1"
#define System_BufferList_TypeDefinitionIndex -1
namespace System_BufferList {
// Offsets
	constexpr const static size_t count = 0x18;
	constexpr const static size_t buffer = 0x10;
}

// obf name: ::%70033166aad5d3c54d387dfd513e0b3e868a53e5`2
#define System_ListDictionary_ClassName "%70033166aad5d3c54d387dfd513e0b3e868a53e5<%54092b997de109d5af93bbdc04d11037cfb54683,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%70033166aad5d3c54d387dfd513e0b3e868a53e5`2"
#define System_ListDictionary_TypeDefinitionIndex -1
namespace System_ListDictionary {
// Offsets
	constexpr const static size_t vals = 0x18;

// Functions
	constexpr const static size_t TryGetValue = 0x43d9c50;
	constexpr const static size_t TryGetValue_methodinfo = 0x904d4c8;
}

#define TerrainCollision_TypeDefinitionIndex 7391
namespace TerrainCollision {
// Functions
	constexpr const static size_t GetIgnore = 0x21f81f0;
}

#define TerrainHeightMap_TypeDefinitionIndex 5151
namespace TerrainHeightMap {
// Offsets
	constexpr const static size_t normY = 0x94;
	constexpr const static size_t normY_alt = 0x90;
}

// obf name: ::TerrainMap
#define TerrainMap_ClassName "TerrainMap"
#define TerrainMap_ClassNameShort "TerrainMap"
#define TerrainMap_TypeDefinitionIndex 1838
namespace TerrainMap {
// Offsets
	constexpr const static size_t res = 0x40;
	constexpr const static size_t src = 0x48;
}

#define TerrainMeta_TypeDefinitionIndex 1901
namespace TerrainMeta {
// Offsets
	constexpr const static size_t Position = 0x90;
	constexpr const static size_t Size = 0x40;
	constexpr const static size_t OneOverSize = 0xd8;
	constexpr const static size_t TypeInfo = 0x90720c8;
	constexpr const static size_t Collision = 0x68;
	constexpr const static size_t HeightMap = 0xd0;
	constexpr const static size_t SplatMap = 0x100;
	constexpr const static size_t TopologyMap = 0xb0;
	constexpr const static size_t Texturing = 0x80;
}

#define TerrainPath_TypeDefinitionIndex 1487
namespace TerrainPath {
// Offsets
	constexpr const static size_t monuments = 0x78;
}

#define TerrainSplatMap_TypeDefinitionIndex 5203
namespace TerrainSplatMap {
// Offsets
	constexpr const static size_t num = 0x78;
}

#define TerrainTexturing_TypeDefinitionIndex 4685
namespace TerrainTexturing {
// Offsets
	constexpr const static size_t shoreMapSize = 0x58;
	constexpr const static size_t terrainSize = 0xd8;
	constexpr const static size_t shoreDistanceScale = 0x5c;
	constexpr const static size_t shoreVectors = 0x98;
}

#define Text_TypeDefinitionIndex 22354
namespace Text {
// Offsets
	constexpr const static size_t m_Text = 0xe0;
}

#define ThrownWeapon_TypeDefinitionIndex 70
namespace ThrownWeapon {
// Offsets
	constexpr const static size_t maxThrowVelocity = 0x3d8;
}

#define TimedExplosive_TypeDefinitionIndex 4283
namespace TimedExplosive {
// Offsets
	constexpr const static size_t explosionRadius = 0x1fc;
}

#define TOD_AmbientParameters_TypeDefinitionIndex 12679
namespace TOD_AmbientParameters {
// Offsets
	constexpr const static size_t Saturation = 0x14;
}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 13401
namespace TOD_AtmosphereParameters {
// Offsets
	constexpr const static size_t RayleighMultiplier = 0x10;
}

#define TOD_CloudParameters_TypeDefinitionIndex 13440
namespace TOD_CloudParameters {
// Offsets
	constexpr const static size_t Size = 0x10;
	constexpr const static size_t Opacity = 0x14;
	constexpr const static size_t Coverage = 0x18;
	constexpr const static size_t Attenuation = 0x24;
	constexpr const static size_t Brightness = 0x30;
}

#define TOD_Components_TypeDefinitionIndex 12111
namespace TOD_Components {
// Offsets
	constexpr const static size_t Space = 0x50;
	constexpr const static size_t Stars = 0x70;
	constexpr const static size_t Sun = 0x78;
	constexpr const static size_t Moon = 0xb0;
	constexpr const static size_t Atmosphere = 0xb8;
	constexpr const static size_t Clear = 0xd0;
}

#define TOD_CycleParameters_TypeDefinitionIndex 12195
namespace TOD_CycleParameters {
// Offsets
	constexpr const static size_t Hour = 0x10;

// Functions
	constexpr const static size_t get_DateTime = 0x7ad740;
}

#define TOD_DayParameters_TypeDefinitionIndex 12923
namespace TOD_DayParameters {
// Offsets
	constexpr const static size_t SkyColor = 0x28;
	constexpr const static size_t AmbientColor = 0x40;
	constexpr const static size_t LightIntensity = 0x48;
	constexpr const static size_t AmbientMultiplier = 0x54;
	constexpr const static size_t ReflectionMultiplier = 0x5c;
}

#define TOD_NightParameters_TypeDefinitionIndex 13194
namespace TOD_NightParameters {
// Offsets
	constexpr const static size_t MoonColor = 0x10;
	constexpr const static size_t SkyColor = 0x30;
	constexpr const static size_t CloudColor = 0x38;
	constexpr const static size_t AmbientColor = 0x48;
	constexpr const static size_t AmbientMultiplier = 0x5c;
	constexpr const static size_t ReflectionMultiplier = 0x64;
}

#define TOD_Sky_TypeDefinitionIndex 12164
namespace TOD_Sky {
// Offsets
	constexpr const static size_t Cycle = 0x118;
	constexpr const static size_t Atmosphere = 0x178;
	constexpr const static size_t Day = 0x1a8;
	constexpr const static size_t Night = 0x1c0;
	constexpr const static size_t Stars = 0x210;
	constexpr const static size_t Clouds = 0x218;
	constexpr const static size_t Ambient = 0x278;
	constexpr const static size_t Light = 0x240;
	constexpr const static size_t Components = 0x1b0;

// Functions
	constexpr const static size_t get_Instance = 0x7a5d50;
	constexpr const static size_t LateUpdate = 0x7a2cd0;
}

// obf name: ::%8df6e227ec286291f339cd76e8843af608b8d639
#define TOD_Sky_Static_ClassName "%8df6e227ec286291f339cd76e8843af608b8d639"
#define TOD_Sky_Static_ClassNameShort "%8df6e227ec286291f339cd76e8843af608b8d639"
#define TOD_Sky_Static_TypeDefinitionIndex 12731
namespace TOD_Sky_Static {
// Offsets
	constexpr const static size_t instances = 0x10;
	constexpr const static size_t instances_TypeInfo = 0x9136888;
}

#define TOD_StarParameters_TypeDefinitionIndex 12518
namespace TOD_StarParameters {
// Offsets
	constexpr const static size_t Size = 0x10;
	constexpr const static size_t Brightness = 0x14;
}

// obf name: ::Phrase
#define Translate_Phrase_ClassName "%e9031acce477686e388b4702936a50e15a68b563/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex 27276
namespace Translate_Phrase {
// Offsets
	constexpr const static size_t legacyEnglish = 0x20;
	constexpr const static size_t token = 0x18;
	constexpr const static size_t english = 0x10;
	constexpr const static size_t text = 0x20;
}

#define TunnelDweller_TypeDefinitionIndex 6177
namespace TunnelDweller {
}

// obf name: ::UIBeltUGui
#define UIBelt_ClassName "UIBeltUGui"
#define UIBelt_ClassNameShort "UIBeltUGui"
#define UIBelt_TypeDefinitionIndex 5628
namespace UIBelt {
// Offsets
	constexpr const static size_t ItemIcons = 0x20;
}

// obf name: ::UIChatUGui
#define UIChat_ClassName "UIChatUGui"
#define UIChat_ClassNameShort "UIChatUGui"
#define UIChat_TypeDefinitionIndex 5809
namespace UIChat {
// Offsets
	constexpr const static size_t chatArea = 0x30;
}

// obf name: ::UIDeathScreenUGui
#define UIDeathScreen_ClassName "UIDeathScreenUGui"
#define UIDeathScreen_ClassNameShort "UIDeathScreenUGui"
#define UIDeathScreen_TypeDefinitionIndex 6276
namespace UIDeathScreen {
// Offsets
	constexpr const static size_t View = 0x70;

// Functions
	constexpr const static size_t SetVisible = 0x1a20930;
}

#define UIFogOverlay_TypeDefinitionIndex 2639
namespace UIFogOverlay {
// Offsets
	constexpr const static size_t group = 0x20;
	constexpr const static size_t Instance = 0x28;
	constexpr const static size_t Instance_TypeInfo = 0x9089fc0;
}

#define UIHUD_TypeDefinitionIndex 1069
namespace UIHUD {
// Offsets
	constexpr const static size_t Hunger = 0x28;
}

// obf name: ::UIInventoryUGui
#define UIInventory_ClassName "UIInventoryUGui"
#define UIInventory_ClassNameShort "UIInventoryUGui"
#define UIInventory_TypeDefinitionIndex 7576
namespace UIInventory {
// Functions
	constexpr const static size_t Close = 0x2293ea0;
}

#define UnderwaterDweller_TypeDefinitionIndex 2882
namespace UnderwaterDweller {
}

namespace Unity_Camera {
	constexpr const static size_t m_CullingMatrix = 0x2fc;
	constexpr const static size_t m_CullingMask = 0x42c;
	constexpr const static size_t m_LastPosition = 0x444;
}

namespace Unity_Component {
	constexpr const static size_t m_ScriptingObject = 0x18;
	constexpr const static size_t m_GameObject = 0x20;
}

namespace Unity_DynamicArray {
	constexpr const static size_t size = 0x10;
}

namespace Unity_GameObject {
	constexpr const static size_t m_ScriptingObject = 0x18;
	constexpr const static size_t m_Component = 0x20;
	constexpr const static size_t m_IsActive = 0x46;
	constexpr const static size_t m_Name = 0x50;
}

namespace Unity_Renderer {
	constexpr const static size_t m_Materials = 0x140;
}

namespace Unity_TimeManager {
	constexpr const static size_t m_ActiveTime = 0xf0;
	constexpr const static size_t m_UnscaledTime = 0x110;
	constexpr const static size_t m_FrameCount = 0x160;
}

namespace Unity_Transform {
	constexpr const static size_t m_TransformAccess = 0x28;
	constexpr const static size_t m_Children = 0x48;
	constexpr const static size_t m_Father = 0x68;
	// the local position, rotation and scale live in the hierarchy's m_LocalTransforms entry at m_TransformAccess's index, these are offsets into that entry
	constexpr const static size_t m_LocalPosition = 0x0;
	constexpr const static size_t m_LocalRotation = 0x10;
	constexpr const static size_t m_LocalScale = 0x20;
}

namespace Unity_TransformHierarchy {
	constexpr const static size_t m_LocalTransforms = 0x18;
	constexpr const static size_t m_ParentIndices = 0x20;
	// no position of its own, see Unity_Transform::m_LocalPosition for the offset into an entry
	constexpr const static size_t m_LocalTransformStride = 0x30;
}

namespace UnityPlayer {
	constexpr const static size_t TimeManager = 0x221ba98;
	constexpr const static size_t PlayerIsFocused = 0x216f6a0;
	constexpr const static size_t PhysX_sdk = 0x21eea08;
}

#define ViewModel_TypeDefinitionIndex 7227
namespace ViewModel {
// Offsets
	constexpr const static size_t instance = 0x28;
	constexpr const static size_t instanceAlt = 0x20;

// Functions
	constexpr const static size_t PlayInt = 0x218b4e0;
	constexpr const static size_t PlayString = 0x218b530;
}

#define ViewmodelBob_TypeDefinitionIndex 7618
namespace ViewmodelBob {
// Offsets
	constexpr const static size_t bobSpeedWalk = 0x30;
	constexpr const static size_t bobSpeedRun = 0x38;
	constexpr const static size_t bobAmountWalk = 0x54;
	constexpr const static size_t bobAmountRun = 0x6c;
	constexpr const static size_t leftOffsetRun = 0x74;
	constexpr const static size_t bobAmountRotateYaw = 0x5c;
	constexpr const static size_t bobAmountRotateRoll = 0x2c;
	constexpr const static size_t bobRotateYaw = 0x50;
	constexpr const static size_t bobRotateRoll = 0x34;
	constexpr const static size_t bobCycle = 0x70;
}

#define ViewmodelLower_TypeDefinitionIndex 1145
namespace ViewmodelLower {
// Offsets
	constexpr const static size_t lowerOnSprint = 0x20;
	constexpr const static size_t lowerWhenCantAttack = 0x21;
	constexpr const static size_t shouldLower = 0x40;
	constexpr const static size_t rotateAngle = 0x24;
	constexpr const static size_t lowerScale = 0x28;
}

#define ViewmodelPunch_TypeDefinitionIndex 4907
namespace ViewmodelPunch {
// Offsets
	constexpr const static size_t punchMagnitude = 0x3c;
}

namespace ViewModelScan {
// Offsets
	constexpr const static size_t first = 0x28;
	constexpr const static size_t last = 0x128;
}

// obf name: ::ViewmodelSway
#define ViewModelSway_ClassName "ViewmodelSway"
#define ViewModelSway_ClassNameShort "ViewmodelSway"
#define ViewModelSway_TypeDefinitionIndex 1849
namespace ViewModelSway {
// Offsets
	constexpr const static size_t first = 0x20;
}

#define WaterBody_TypeDefinitionIndex 3441
namespace WaterBody {
// Offsets
	constexpr const static size_t meshFilter = 0x28;
	constexpr const static size_t IsOcean = 0x80;
}

// obf name: ::%52a1f3064918df34d2604101eff07494dad3b2ff
#define WaterLevel_ClassName "%52a1f3064918df34d2604101eff07494dad3b2ff"
#define WaterLevel_ClassNameShort "%52a1f3064918df34d2604101eff07494dad3b2ff"
#define WaterLevel_TypeDefinitionIndex 289
namespace WaterLevel {
// Functions
	constexpr const static size_t Test = 0x2a17850;
	constexpr const static size_t GetWaterLevel = 0x2a17430;
}

namespace WaterOverlay {
// Functions
	constexpr const static size_t Update = 0x2276d30;
}

#define WaterSystem_TypeDefinitionIndex 4140
namespace WaterSystem {
// Functions
	constexpr const static size_t get_Ocean = 0x2f19530;
}

// obf name: ::WaveLayer
#define WaterSystem_Static_ClassName "AmbienceWaveSounds/WaveLayer"
#define WaterSystem_Static_ClassNameShort "WaveLayer"
#define WaterSystem_Static_TypeDefinitionIndex 3696
namespace WaterSystem_Static {
// Offsets
	constexpr const static size_t Ocean = 0x10;
	constexpr const static size_t Ocean_TypeInfo = 0x9123428;
}

// obf name: ::sedanAnimation
#define World_Static_ClassName "sedanAnimation"
#define World_Static_ClassNameShort "sedanAnimation"
#define World_Static_TypeDefinitionIndex 4083
namespace World_Static {
// Offsets
	constexpr const static size_t _size = 0x28;
	constexpr const static size_t _size_TypeInfo = 0x9080208;
}

#define WorldItem_TypeDefinitionIndex 249
namespace WorldItem {
// Offsets
	constexpr const static size_t allowPickup = 0x1f8;
	constexpr const static size_t item = 0x208;
}

// obf name: ::%d653897c8642b1f023ad895d99322ae77a7f491b
#define ProtoBuf_Attack_ClassName "%d653897c8642b1f023ad895d99322ae77a7f491b"
#define ProtoBuf_Attack_ClassNameShort "%d653897c8642b1f023ad895d99322ae77a7f491b"
#define ProtoBuf_Attack_TypeDefinitionIndex 8050
namespace ProtoBuf_Attack {
// Offsets
	constexpr const static size_t pointStart = 0x2c;
	constexpr const static size_t pointEnd = 0x1c;
	constexpr const static size_t hitID = 0x88;
	constexpr const static size_t hitBone = 0x28;
	constexpr const static size_t hitNormalLocal = 0x5c;
	constexpr const static size_t hitPositionLocal = 0x50;
	constexpr const static size_t hitNormalWorld = 0x38;
	constexpr const static size_t hitPositionWorld = 0x10;
	constexpr const static size_t hitPartID = 0x80;
	constexpr const static size_t hitMaterialID = 0x7c;
	constexpr const static size_t srcParentID = 0x48;
	constexpr const static size_t dstParentID = 0x70;
}

// obf name: ::%27e4e74bdea6deeed8e1c640130a7bd70f917302
#define ProtoBuf_Modifier_ClassName "%27e4e74bdea6deeed8e1c640130a7bd70f917302"
#define ProtoBuf_Modifier_ClassNameShort "%27e4e74bdea6deeed8e1c640130a7bd70f917302"
#define ProtoBuf_Modifier_TypeDefinitionIndex 8344
namespace ProtoBuf_Modifier {
}

// obf name: ::%02b2490290aea489685eaaebe9b42aaf185209e6
#define ProtoBuf_PlayerAttack_ClassName "%02b2490290aea489685eaaebe9b42aaf185209e6"
#define ProtoBuf_PlayerAttack_ClassNameShort "%02b2490290aea489685eaaebe9b42aaf185209e6"
#define ProtoBuf_PlayerAttack_TypeDefinitionIndex 8056
namespace ProtoBuf_PlayerAttack {
// Offsets
	constexpr const static size_t attack = 0x18;
	constexpr const static size_t projectileID = 0x20;
}

// obf name: ::%0a202117b93791021d528e4d9efff3fecb9a7168
#define ProtoBuf_PlayerProjectileAttack_ClassName "%0a202117b93791021d528e4d9efff3fecb9a7168"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%0a202117b93791021d528e4d9efff3fecb9a7168"
#define ProtoBuf_PlayerProjectileAttack_TypeDefinitionIndex 8301
namespace ProtoBuf_PlayerProjectileAttack {
// Offsets
	constexpr const static size_t playerAttack = 0x18;
	constexpr const static size_t hitVelocity = 0x20;
	constexpr const static size_t hitDistance = 0x2c;
	constexpr const static size_t travelTime = 0x14;

// Functions
	constexpr const static size_t WriteToStream = 0x5bbadd0;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0x5bbadf0;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1a8;
}

// obf name: ::%0da80f71a7547613bfa1bd9f5f9ff49f2eba4371
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%0da80f71a7547613bfa1bd9f5f9ff49f2eba4371"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%0da80f71a7547613bfa1bd9f5f9ff49f2eba4371"
#define ProtoBuf_PlayerProjectileUpdate_TypeDefinitionIndex 8271
namespace ProtoBuf_PlayerProjectileUpdate {
// Offsets
	constexpr const static size_t projectileID = 0x10;
	constexpr const static size_t curPosition = 0x14;
	constexpr const static size_t curVelocity = 0x28;
	constexpr const static size_t travelTime = 0x20;
	constexpr const static size_t ShouldPool = 0x24;

// Functions
	constexpr const static size_t Dispose = 0x5b475a0;
	constexpr const static size_t WriteToStream = 0x5b44b40;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0x5b46140;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1a8;
}

// obf name: ::%3521631733ac89b2dcc5961cd1ec19e98e6712b1
#define ProtoBuf_ProjectileShoot_ClassName "%3521631733ac89b2dcc5961cd1ec19e98e6712b1"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%3521631733ac89b2dcc5961cd1ec19e98e6712b1"
#define ProtoBuf_ProjectileShoot_TypeDefinitionIndex 8157
namespace ProtoBuf_ProjectileShoot {
// Offsets
	constexpr const static size_t projectiles = 0x18;
	constexpr const static size_t ammoType = 0x10;

// Functions
	constexpr const static size_t WriteToStream = 0x59f3000;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0x59f2fe0;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1a8;
}

// obf name: ::%d742ade139d671bf59046c59cc3ba1880c0b79bf
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%d742ade139d671bf59046c59cc3ba1880c0b79bf"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%d742ade139d671bf59046c59cc3ba1880c0b79bf"
#define ProtoBuf_ProjectileShoot_Projectile_TypeDefinitionIndex 8049
namespace ProtoBuf_ProjectileShoot_Projectile {
// Offsets
	constexpr const static size_t projectileID = 0x10;
	constexpr const static size_t startPos = 0x24;
	constexpr const static size_t startVel = 0x18;
	constexpr const static size_t seed = 0x14;

// Functions
	constexpr const static size_t WriteToStream = 0x58d8230;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0x58d7870;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1a8;
}

namespace Animator {
// Functions
	constexpr const static size_t get_cullingMode = 0x6f99e10;
	constexpr const static size_t set_cullingMode = 0x6f99e80;
	constexpr const static size_t set_speed = 0x6f98ce0;
}

namespace Application {
// Functions
	constexpr const static size_t Quit = 0x6fbe190;
}

namespace AssetBundle {
// Functions
	constexpr const static size_t LoadAsset_Internal = 0x6fa8030;
	constexpr const static size_t LoadFromFile = 0x6fa7e40;
	constexpr const static size_t Unload = 0x6fa8520;
	constexpr const static size_t LoadFromFile_Internal = 0x6fa7cd0;
// engine module rva
	constexpr const static size_t LoadFromMemory_Internal = 0x15a710;
}

namespace AsyncOperation {
// Functions
	constexpr const static size_t get_isDone = 0x7020f60;
}

namespace AudioSource {
// Functions
	constexpr const static size_t PlayOneShotHelper = 0x6faacf0;
	constexpr const static size_t Stop = 0x6fabb70;
}

namespace Behaviour {
// Functions
	constexpr const static size_t get_enabled = 0x285dc40;
	constexpr const static size_t get_isActiveAndEnabled = 0x310ff10;
	constexpr const static size_t set_enabled = 0x7025a00;
}

// obf name: UnityEngine::Behaviour
#define BehaviourIl2cpp_ClassName "UnityEngine/Behaviour"
#define BehaviourIl2cpp_ClassNameShort "Behaviour"
#define BehaviourIl2cpp_TypeDefinitionIndex 17654
namespace BehaviourIl2cpp {
// Functions
	constexpr const static size_t set_enabled = 0x7025a00;
}

namespace Camera {
// Functions
	constexpr const static size_t get_aspect = 0x6fc12d0;
	constexpr const static size_t get_clearFlags = 0x6fc1b60;
	constexpr const static size_t get_cullingMask = 0x6fc1450;
	constexpr const static size_t get_depth = 0x6fc1260;
	constexpr const static size_t get_fieldOfView = 0x6fc0d20;
	constexpr const static size_t get_main = 0x6fc3f70;
	constexpr const static size_t get_orthographic = 0x6fc1170;
	constexpr const static size_t get_projectionMatrix = 0x6fc3110;
	constexpr const static size_t get_targetTexture = 0x6fc2ca0;
	constexpr const static size_t get_worldToCameraMatrix = 0x6fc2ff0;
	constexpr const static size_t set_aspect = 0x6fc1340;
	constexpr const static size_t set_clearFlags = 0x6fc1bd0;
	constexpr const static size_t set_cullingMask = 0x6fc14c0;
	constexpr const static size_t set_fieldOfView = 0x6fc0d90;
	constexpr const static size_t WorldToScreenPoint = 0x6fc3460;
	constexpr const static size_t WorldToScreenPoint_Injected = 0x6fc69b0;
}

namespace Collider {
// Functions
	constexpr const static size_t get_isTrigger = 0x70fc180;
	constexpr const static size_t set_enabled = 0x70fc080;
	constexpr const static size_t set_isTrigger = 0x70fc1f0;
	constexpr const static size_t set_material = 0x70fc5c0;
}

#define CommandBuffer_TypeDefinitionIndex 18136
namespace CommandBuffer {
// Functions
	constexpr const static size_t ctor = 0x7068280;
	constexpr const static size_t Clear_Injected = 0x7072d10;
	constexpr const static size_t ClearRenderTargetSingle_Internal_Injected = 0x7074e40;
	constexpr const static size_t Internal_DrawRenderer_Injected = 0x7072e40;
	constexpr const static size_t DisableScissorRect = 0x705f4b0;
	constexpr const static size_t EnableScissorRect_Injected = 0x70735d0;
	constexpr const static size_t Internal_DrawMesh_Injected = 0x7072d60;
	constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0x7073060;
	constexpr const static size_t SetViewport_Injected = 0x7073570;
	constexpr const static size_t SetViewProjectionMatrices_Injected = 0x70740f0;
}

namespace Component {
// Functions
	constexpr const static size_t get_gameObject = 0x88dd20;
	constexpr const static size_t get_transform = 0x2130bb0;
	constexpr const static size_t GetComponent = 0x70264b0;
}

#define ComputeBuffer_TypeDefinitionIndex 17723
namespace ComputeBuffer {
// Functions
	constexpr const static size_t ctor = 0x7034440;
	constexpr const static size_t Release = 0x70341f0;
	constexpr const static size_t get_count = 0x7034710;
	constexpr const static size_t InternalSetNativeData = 0x7034be0;
}

namespace Cursor {
// Functions
	constexpr const static size_t get_visible = 0x7010210;
	constexpr const static size_t set_lockState = 0x7010300;
	constexpr const static size_t set_visible = 0x7010260;
}

namespace DownloadHandler {
// Functions
	constexpr const static size_t get_text = 0x1a02830;
}

namespace Environment {
// Functions
	constexpr const static size_t get_MachineName = 0x55f64a0;
}

#define Event_TypeDefinitionIndex 23875
namespace Event {
// Functions
	constexpr const static size_t get_current = 0x709aa40;
	constexpr const static size_t get_delta = 0x7099250;
	constexpr const static size_t get_keyCode = 0x70997c0;
	constexpr const static size_t get_type = 0x7099b70;
	constexpr const static size_t Internal_Use = 0x7099e40;
	constexpr const static size_t PopEvent = 0x709a050;
}

namespace File {
// Functions
	constexpr const static size_t AppendAllText = 0x556c4f0;
	constexpr const static size_t Exists = 0x556ac30;
	constexpr const static size_t ReadAllLines = 0x556c1b0;
	constexpr const static size_t ReadAllText = 0x556b560;
	constexpr const static size_t WriteAllText = 0x556b730;
}

namespace GameObject {
// Functions
	constexpr const static size_t get_activeSelf = 0x702aed0;
	constexpr const static size_t get_transform = 0x702ac50;
	constexpr const static size_t GetComponent = 0x702a4e0;
	constexpr const static size_t Internal_AddComponentWithType = 0x702ab50;
	constexpr const static size_t Internal_CreateGameObject = 0x702b7c0;
	constexpr const static size_t set_isStatic = 0x702b020;
	constexpr const static size_t set_tag = 0x702b190;
	constexpr const static size_t SetActive = 0x702ae50;
// engine module rva
	constexpr const static size_t SetActiveRecursively = 0xc1c40;
	constexpr const static size_t get_layer = 0x702ad60;
	constexpr const static size_t get_tag = 0x702b0a0;
	constexpr const static size_t GetComponentCount = 0x702abe0;
	constexpr const static size_t GetComponentInChildren_Type_Boolean = 0x702a600;
	constexpr const static size_t GetComponentInChildren = 0x663340;
	constexpr const static size_t GetComponentInChildren_Boolean = 0x663340;
	constexpr const static size_t GetComponentInParent_Type_Boolean = 0x702a6a0;
	constexpr const static size_t GetComponentInParent = 0x663340;
	constexpr const static size_t GetComponentInParent_Boolean = 0x663340;
	constexpr const static size_t GetComponentsInternal = 0x702a740;
}

namespace GL {
// Functions
	constexpr const static size_t Begin = 0x6fdafe0;
	constexpr const static size_t Color = 0x6fdaa10;
	constexpr const static size_t End = 0x2144bb0;
	constexpr const static size_t IssuePluginEvent = 0x6fdaf30;
	constexpr const static size_t MultMatrix = 0x6fdacc0;
	constexpr const static size_t PopMatrix = 0x2144c50;
	constexpr const static size_t PushMatrix = 0x2144dc0;
	constexpr const static size_t TexCoord2 = 0x6fda870;
	constexpr const static size_t Vertex = 0x6fda7d0;
	constexpr const static size_t Vertex3 = 0x6fda750;
}

namespace Gradient {
// Functions
	constexpr const static size_t SetKeys_Injected = 0x7013f30;
}

namespace Graphics {
// Functions
	constexpr const static size_t ExecuteCommandBuffer_Injected = 0x6fda700;
}

#define GraphicsBuffer_TypeDefinitionIndex 17491
namespace GraphicsBuffer {
// Functions
	constexpr const static size_t ctor = 0x6feda20;
	constexpr const static size_t Dispose = 0x6fed810;
	constexpr const static size_t get_count = 0x6feded0;
	constexpr const static size_t InternalSetNativeData = 0x6fee490;
}

namespace GUI {
// Functions
	constexpr const static size_t DrawTexture_Rect_Texture = 0x709da80;
	constexpr const static size_t DrawTexture_Rect_Texture_ScaleMode_Boolean_Single_Color_Single_Single = 0x709e010;
	constexpr const static size_t DrawTexture_Rect_Texture_ScaleMode_Boolean_Single_Color_Vector4_Single = 0x709e290;
	constexpr const static size_t DrawTexture_Rect_Texture_ScaleMode_Boolean_Single_Color_Vector4_Vector4 = 0x709e490;
	constexpr const static size_t get_skin = 0x709d400;
	constexpr const static size_t Label_Rect_String_GUIStyle = 0x709d920;
	constexpr const static size_t Label_Rect_GUIContent_GUIStyle = 0x709d9f0;
	constexpr const static size_t set_color = 0x709c6b0;
	constexpr const static size_t set_matrix = 0x709d7c0;
}

namespace GUIContent {
// Functions
	constexpr const static size_t Temp_String = 0x70a5f60;
	constexpr const static size_t Temp_StringArray = 0x70a6550;
}

namespace GUIStyle {
// Functions
	constexpr const static size_t CalcSize = 0x70b1a00;
	constexpr const static size_t set_alignment = 0x70b0c60;
	constexpr const static size_t set_fontSize = 0x70b11f0;
}

#define Image_TypeDefinitionIndex 22281
namespace Image {
// Offsets
	constexpr const static size_t m_Sprite = 0xd8;
}

namespace Input {
// Functions
	constexpr const static size_t GetKeyDown = 0x70d7980;
	constexpr const static size_t GetKeyInt = 0x70d7930;
	constexpr const static size_t GetMouseButton = 0x70d79d0;
	constexpr const static size_t get_mousePosition_Injected = 0x70d83d0;
	constexpr const static size_t get_mouseScrollDelta_Injected = 0x70d8420;
	constexpr const static size_t GetKeyDownInt = 0x70d7980;
// engine module rva
	constexpr const static size_t GetKeyUpInt = 0x1ac810;
	constexpr const static size_t GetMouseButtonDown = 0x70d7a20;
	constexpr const static size_t GetMouseButtonUp = 0x70d7a70;
}

namespace LineRenderer {
// Functions
	constexpr const static size_t set_endColor = 0x6fde7e0;
	constexpr const static size_t set_endWidth = 0x6fde340;
	constexpr const static size_t set_numCornerVertices = 0x6fde440;
	constexpr const static size_t set_positionCount = 0x6fde8d0;
	constexpr const static size_t set_startColor = 0x6fde6d0;
	constexpr const static size_t set_startWidth = 0x6fde2c0;
	constexpr const static size_t SetPosition = 0x6fde950;
}

namespace Material {
// Functions
	constexpr const static size_t ctor_Shader = 0x6fe7f60;
	constexpr const static size_t ctor_Material = 0x6fe8000;
	constexpr const static size_t ctor_String = 0x73f910;
	constexpr const static size_t get_renderQueue = 0x6fe91f0;
	constexpr const static size_t get_shader = 0x6fe80a0;
	constexpr const static size_t set_mainTexture = 0x6fe8790;
	constexpr const static size_t set_renderQueue = 0x6fe9260;
	constexpr const static size_t set_shader = 0x6fe8120;
	constexpr const static size_t SetColor_String_Color = 0x6feb4e0;
	constexpr const static size_t SetColor_Int32_Color = 0x6feb590;
	constexpr const static size_t SetFloat_String_Single = 0x6feb380;
	constexpr const static size_t SetFloat_Int32_Single = 0x6fea620;
	constexpr const static size_t SetInt_String_Int32 = 0x6feb230;
	constexpr const static size_t SetInt_Int32_Int32 = 0x6feb2f0;
	constexpr const static size_t SetPass = 0x6fea130;
	constexpr const static size_t SetTexture_String_Texture = 0x6feb790;
	constexpr const static size_t SetTexture_Int32_Texture = 0x6fea7d0;
	constexpr const static size_t CreateWithMaterial = 0x6fe8000;
	constexpr const static size_t CreateWithShader = 0x6fe7f60;
}

#define MaterialPropertyBlock_TypeDefinitionIndex 17481
namespace MaterialPropertyBlock {
// Functions
	constexpr const static size_t ctor = 0x6fe0b80;
	constexpr const static size_t SetBufferImpl = 0x6fe0230;
	constexpr const static size_t SetFloatImpl = 0x6fdfe60;
	constexpr const static size_t SetTextureImpl = 0x6fe00a0;
}

namespace Math {
// Functions
	constexpr const static size_t Abs_Int32 = 0x55aa6f0;
	constexpr const static size_t Abs_Int64 = 0x55aa710;
	constexpr const static size_t Abs_Decimal = 0x55aa730;
	constexpr const static size_t Abs_Double = 0x55ab090;
	constexpr const static size_t Abs_Single = 0x55ab0a0;
	constexpr const static size_t Acos = 0x55ab0b0;
	constexpr const static size_t Asin = 0x55ab0c0;
	constexpr const static size_t Atan = 0x55ab0d0;
	constexpr const static size_t Atan2 = 0x55ab0e0;
	constexpr const static size_t Cos = 0x55ab100;
	constexpr const static size_t Sqrt = 0x55ab350;
	constexpr const static size_t Tan = 0x55ab370;
}

namespace Mathf {
// Functions
	constexpr const static size_t Clamp_Single_Single_Single = 0x73fbd0;
	constexpr const static size_t Clamp_Int32_Int32_Int32 = 0x73f9e0;
	constexpr const static size_t Cos = 0x6d5a3c0;
	constexpr const static size_t FloorToInt = 0x7018cb0;
	constexpr const static size_t Sin = 0x6d5a540;
	constexpr const static size_t Sqrt = 0x7018b80;
}

namespace Matrix4x4 {
// Functions
	constexpr const static size_t Ortho_Injected = 0x70158d0;
}

namespace Mesh {
// Functions
	constexpr const static size_t Internal_Create = 0x6ff2b60;
// engine module rva
	constexpr const static size_t SetAllSubMeshesAtOnceFromNativeArray = 0xa8300;
	constexpr const static size_t ClearImpl = 0x6ff5040;
	constexpr const static size_t InternalSetIndexBufferData = 0x6ff2d90;
	constexpr const static size_t InternalSetVertexBufferData = 0x6ff2fa0;
	constexpr const static size_t MarkDynamicImpl = 0x6ff5240;
	constexpr const static size_t set_subMeshCount = 0x6ff4d00;
	constexpr const static size_t SetIndexBufferParams = 0x6ff2d00;
	constexpr const static size_t UploadMeshDataImpl = 0x6ff52b0;
}

namespace Mesh_MeshData {
// Functions
	constexpr const static size_t SetVertexBufferParamsFromPtr = 0x6ffe620;
}

namespace MeshFilter {
// Functions
	constexpr const static size_t set_mesh = 0x6ff1030;
}

#define Object_TypeDefinitionIndex 17707
namespace Object {
// Offsets
	constexpr const static size_t m_CachedPtr = 0x10;

// Functions
	constexpr const static size_t GetInstanceID = 0x7031060;
	constexpr const static size_t GetType = 0x55c3510;
	constexpr const static size_t Destroy_Object_Single = 0x7031860;
	constexpr const static size_t Destroy_Object = 0x2ba8c50;
	constexpr const static size_t DontDestroyOnLoad = 0x2a762d0;
	constexpr const static size_t FindObjectFromInstanceID = 0x7032630;
	constexpr const static size_t FindObjectsByType = 0x7031a30;
	constexpr const static size_t get_name = 0x6bc1460;
	constexpr const static size_t Instantiate_Object_Vector3_Quaternion = 0x70312a0;
	constexpr const static size_t Instantiate_Object = 0x7031610;
	constexpr const static size_t Instantiate_Object_Transform_Boolean = 0x7031720;
	constexpr const static size_t Internal_InstantiateSingle = 0x7032120;
	constexpr const static size_t IsNativeObjectAlive = 0x7031270;
	constexpr const static size_t set_hideFlags = 0x7031b10;
	constexpr const static size_t DestroyImmediate_Object_Boolean = 0x70318e0;
	constexpr const static size_t DestroyImmediate_Object = 0x7031960;
	constexpr const static size_t get_hideFlags = 0x7031aa0;
	constexpr const static size_t GetName = 0x70323c0;
}

namespace PerformanceUI {
// Functions
	constexpr const static size_t Update = 0x9d2440;
}

#define Physics_TypeDefinitionIndex 25763
namespace Physics {
// Functions
	constexpr const static size_t Raycast = 0x70fd6c0;
	constexpr const static size_t RaycastNonAlloc = 0x70fef60;
	constexpr const static size_t CheckCapsule = 0x71002a0;
	constexpr const static size_t get_defaultPhysicsScene = 0x999520;
	constexpr const static size_t get_gravity = 0x70fd170;
	constexpr const static size_t IgnoreCollision = 0x70fd360;
	constexpr const static size_t IgnoreLayerCollision = 0x70fd440;
}

namespace PhysicsScene {
// Functions
	constexpr const static size_t Internal_RaycastNonAlloc = 0x7103ab0;
}

namespace Quaternion {
// Functions
	constexpr const static size_t Internal_MakePositive = 0x7017cf0;
	constexpr const static size_t Internal_ToEulerRad = 0x7017870;
	constexpr const static size_t LookRotation = 0x8942f0;
}

namespace Renderer {
// Functions
	constexpr const static size_t get_enabled = 0x6fe2e80;
	constexpr const static size_t get_material = 0x6fe2770;
	constexpr const static size_t get_materials = 0x6fe2910;
	constexpr const static size_t get_sharedMaterial = 0x6fe27f0;
	constexpr const static size_t get_sharedMaterials = 0x6fe38f0;
	constexpr const static size_t set_enabled = 0x6fe2ef0;
	constexpr const static size_t set_material = 0x6fe2870;
	constexpr const static size_t set_sharedMaterials = 0x6fe2aa0;
}

namespace RenderSettings {
// Functions
	constexpr const static size_t get_skybox = 0x6fe4e40;
	constexpr const static size_t set_ambientMode = 0x6fe4a80;
	constexpr const static size_t set_skybox = 0x6fe4ea0;
}

#define RenderTargetIdentifier_TypeDefinitionIndex 18097
namespace RenderTargetIdentifier {
// Functions
	constexpr const static size_t ctor = 0x7057260;
}

#define RenderTexture_TypeDefinitionIndex 17554
namespace RenderTexture {
// Functions
	constexpr const static size_t GetTemporary = 0x700cfd0;
	constexpr const static size_t get_active = 0x700a6e0;
}

namespace Rigidbody {
// Functions
	constexpr const static size_t get_position = 0x7107ad0;
	constexpr const static size_t get_velocity = 0x7106e80;
// engine module rva
	constexpr const static size_t MovePosition = 0x1349b0;
	constexpr const static size_t set_angularDrag = 0x7107200;
	constexpr const static size_t set_collisionDetectionMode = 0x71078c0;
	constexpr const static size_t set_drag = 0x7107110;
	constexpr const static size_t set_interpolation = 0x7107c60;
	constexpr const static size_t set_isKinematic = 0x7107550;
	constexpr const static size_t set_mass = 0x71072f0;
	constexpr const static size_t set_useGravity = 0x71073e0;
	constexpr const static size_t set_velocity = 0x7106f10;
}

namespace RuntimeFieldInfo {
// Functions
	constexpr const static size_t get_Attributes = 0x798b40;
	constexpr const static size_t get_FieldType = 0x54ce8f0;
	constexpr const static size_t GetFieldOffset = 0x54ce960;
}

namespace RuntimeType {
// Functions
	constexpr const static size_t GetFields = 0x55e7750;
}

namespace SceneManager {
// Functions
	constexpr const static size_t get_sceneCount = 0x704c1b0;
	constexpr const static size_t GetSceneAt = 0x704c3f0;
}

namespace Screen {
// Functions
	constexpr const static size_t get_height = 0x32154f0;
	constexpr const static size_t get_width = 0x32157a0;
}

#define Shader_TypeDefinitionIndex 17484
namespace Shader {
// Functions
	constexpr const static size_t Find = 0x6fe5940;
	constexpr const static size_t PropertyToID = 0x6fe62c0;
}

namespace SkinnedMeshRenderer {
// Functions
// engine module rva
	constexpr const static size_t BakeMesh = 0xa41d0;
	constexpr const static size_t get_bones = 0x6ff1530;
	constexpr const static size_t set_updateWhenOffscreen = 0x6ff1390;
}

namespace Sprite {
// Functions
	constexpr const static size_t get_rect = 0x6fba990;
	constexpr const static size_t get_texture = 0x6fbaab0;
}

#define String_TypeDefinitionIndex 8505
namespace String {
// Offsets
	constexpr const static size_t FastAllocateString = 0x53ce480;

// Functions
	constexpr const static size_t Contains_String = 0x53cc420;
	constexpr const static size_t Contains_String_StringComparison = 0x53cc680;
	constexpr const static size_t Contains_Char = 0x53cc6b0;
}

namespace Texture {
// Functions
	constexpr const static size_t GetNativeTexturePtr = 0x6ffff70;
	constexpr const static size_t set_filterMode = 0x6fffc90;
	constexpr const static size_t set_wrapMode = 0x6fffa20;
}

#define Texture2D_TypeDefinitionIndex 17549
namespace Texture2D {
// Functions
	constexpr const static size_t ctor = 0x70032a0;
	constexpr const static size_t ctor_Int32_Int32_GraphicsFormat_Int32_TextureCreationFlags = 0x7003250;
	constexpr const static size_t ctor_Int32_Int32_TextureFormat_Int32_Boolean = 0x7003430;
	constexpr const static size_t ctor_Int32_Int32_TextureFormat_Boolean_Boolean = 0x7003480;
	constexpr const static size_t Apply_Boolean_Boolean = 0x7003fe0;
	constexpr const static size_t Apply_Boolean = 0x70040b0;
	constexpr const static size_t get_whiteTexture = 0x2860430;
	constexpr const static size_t GetWritableImageData = 0x7002240;
	constexpr const static size_t Internal_Create = 0x70018c0;
	constexpr const static size_t ReadPixels = 0x7004270;
	constexpr const static size_t SetPixel = 0x7003860;
	constexpr const static size_t ApplyImpl = 0x70019e0;
	constexpr const static size_t GetImageDataSize = 0x70022c0;
	constexpr const static size_t Internal_CreateImpl = 0x7001750;
}

#define Time_TypeDefinitionIndex 17732
namespace Time {
// Functions
	constexpr const static size_t get_frameCount = 0x7038eb0;
	constexpr const static size_t get_realtimeSinceStartup = 0x7038f50;
	constexpr const static size_t get_time = 0x327a5c0;
	constexpr const static size_t get_deltaTime = 0x6f79550;
	constexpr const static size_t get_fixedDeltaTime = 0x7038c50;
	constexpr const static size_t get_fixedTime = 0x3294190;
	constexpr const static size_t get_smoothDeltaTime = 0x7038db0;
	constexpr const static size_t get_timeScale = 0x7038e00;
	constexpr const static size_t get_unscaledTime = 0x20f8820;
}

#define Transform_TypeDefinitionIndex 17750
namespace Transform {
// Functions
	constexpr const static size_t get_eulerAngles = 0x703ee40;
	constexpr const static size_t get_localPosition = 0x703ed30;
	constexpr const static size_t get_localRotation = 0x703fe30;
	constexpr const static size_t get_localToWorldMatrix = 0x70403c0;
	constexpr const static size_t get_parent = 0x7040050;
	constexpr const static size_t get_position = 0x703ec20;
	constexpr const static size_t get_rotation = 0x703fd20;
	constexpr const static size_t get_up = 0x703f5a0;
	constexpr const static size_t InverseTransformDirection = 0x7041d30;
	constexpr const static size_t InverseTransformPoint = 0x7042080;
	constexpr const static size_t set_localPosition = 0x703edc0;
	constexpr const static size_t set_localRotation = 0x703fec0;
	constexpr const static size_t set_localScale = 0x703ffd0;
	constexpr const static size_t set_position = 0x703ecb0;
	constexpr const static size_t set_rotation = 0x703fdb0;
	constexpr const static size_t SetLocalPositionAndRotation = 0x70404f0;
	constexpr const static size_t SetParent_Transform = 0x70401d0;
	constexpr const static size_t SetParent_Transform_Boolean = 0x7040270;
	constexpr const static size_t SetPositionAndRotation = 0x7040460;
	constexpr const static size_t get_childCount = 0x70421a0;
	constexpr const static size_t get_localPosition_Injected = 0x7042a70;
	constexpr const static size_t get_localRotation_Injected = 0x7042bf0;
	constexpr const static size_t get_localScale_Injected = 0x7042cb0;
	constexpr const static size_t get_lossyScale_Injected = 0x70436e0;
	constexpr const static size_t get_position_Injected = 0x70429b0;
	constexpr const static size_t get_rotation_Injected = 0x7042b30;
	constexpr const static size_t GetChild = 0x7042920;
	constexpr const static size_t GetParent = 0x7040050;
	constexpr const static size_t GetRoot = 0x7042120;
	constexpr const static size_t InverseTransformDirection_Injected = 0x7043200;
	constexpr const static size_t InverseTransformPoint_Injected = 0x70433c0;
	constexpr const static size_t InverseTransformVector_Injected = 0x70432e0;
	constexpr const static size_t set_localPosition_Injected = 0x7042ad0;
	constexpr const static size_t set_localRotation_Injected = 0x7042c50;
	constexpr const static size_t set_localScale_Injected = 0x7042d10;
	constexpr const static size_t set_position_Injected = 0x7042a10;
	constexpr const static size_t set_rotation_Injected = 0x7042b90;
	constexpr const static size_t SetLocalPositionAndRotation_Injected = 0x7042f60;
	constexpr const static size_t SetPositionAndRotation_Injected = 0x7042ef0;
	constexpr const static size_t TransformDirection_Injected = 0x7043190;
	constexpr const static size_t TransformPoint_Injected = 0x7043350;
	constexpr const static size_t TransformVector_Injected = 0x7043270;
}

namespace Type {
// Functions
	constexpr const static size_t get_FullNameOrDefault = 0x55c56d0;
}

namespace UnityWebRequest {
// Functions
	constexpr const static size_t Get = 0x7484d10;
	constexpr const static size_t get_downloadHandler = 0x3a04230;
	constexpr const static size_t get_result = 0x7483bd0;
	constexpr const static size_t Post = 0x7484e80;
	constexpr const static size_t SendWebRequest = 0x7482580;
}

// class + staticFields -> + statics is the ListHashSet, + buffer on it is the BufferList, + count and + array on that, array elements start at Il2CppArray data
namespace ProjectileList {
// Offsets
	constexpr const static size_t static_ = 0x0;
	constexpr const static size_t statics = 0x0;
	constexpr const static size_t buffer = 0x10;
	constexpr const static size_t count = 0x18;
	constexpr const static size_t array = 0x10;
	constexpr const static size_t staticFields = 0xb8;
}

// from the client object to the native peer, then RakNet.dll's own layout
namespace RakNet {
// Offsets
	constexpr const static size_t NativeHolder = 0x120;
	constexpr const static size_t HolderWrapper = 0x10;
	constexpr const static size_t RemoteSystemList = 0x248;
	constexpr const static size_t RemoteActive = 0x0;
	constexpr const static size_t RemotePort = 0x6;
	constexpr const static size_t RemoteAddress = 0x8;
	constexpr const static size_t PingArray = 0x3018;
	constexpr const static size_t PingStride = 0x10;
	constexpr const static size_t PingSamples = 0x5;
// Net.cl vtable, call with the client object only
	// [NOT IN BUILD] GetAveragePing_vtableoff: the client object has no virtual that reaches NET_GetAveragePing
	constexpr const static size_t GetLastPing_vtableoff = 0x328;
	// [NOT IN BUILD] GetLowestPing_vtableoff: the client object has no virtual that reaches NET_GetLowestPing
}

// obf name: ::%12fa9f2e08ebfbaa353b7215d135f84a2e9f73f7
#define BasePlayer_PlayerFlags_ClassName "%12fa9f2e08ebfbaa353b7215d135f84a2e9f73f7"
#define BasePlayer_PlayerFlags_ClassNameShort "%12fa9f2e08ebfbaa353b7215d135f84a2e9f73f7"
#define BasePlayer_PlayerFlags_TypeDefinitionIndex 4406
namespace BasePlayer_PlayerFlags {
// Offsets
	constexpr const static size_t Unused1 = 0x1;
	constexpr const static size_t CombatZone = 0x2;
	constexpr const static size_t IsAdmin = 0x4;
	constexpr const static size_t ReceivingSnapshot = 0x8;
	constexpr const static size_t Sleeping = 0x10;
	constexpr const static size_t Spectating = 0x20;
	constexpr const static size_t Wounded = 0x40;
	constexpr const static size_t IsDeveloper = 0x80;
	constexpr const static size_t Connected = 0x100;
	constexpr const static size_t ThirdPersonViewmode = 0x400;
	constexpr const static size_t EyesViewmode = 0x800;
	constexpr const static size_t ChatMute = 0x1000;
	constexpr const static size_t NoSprint = 0x2000;
	constexpr const static size_t Aiming = 0x4000;
	constexpr const static size_t DisplaySash = 0x8000;
	constexpr const static size_t Relaxed = 0x10000;
	constexpr const static size_t SafeZone = 0x20000;
	constexpr const static size_t ServerFall = 0x40000;
	constexpr const static size_t Incapacitated = 0x80000;
	constexpr const static size_t Workbench1 = 0x100000;
	constexpr const static size_t Workbench2 = 0x200000;
	constexpr const static size_t Workbench3 = 0x400000;
	constexpr const static size_t VoiceRangeBoost = 0x800000;
	constexpr const static size_t ModifyClan = 0x1000000;
	constexpr const static size_t LoadingAfterTransfer = 0x2000000;
	constexpr const static size_t NoRespawnZone = 0x4000000;
	constexpr const static size_t IsInTutorial = 0x8000000;
	constexpr const static size_t IsRestrained = 0x10000000;
	constexpr const static size_t CreativeMode = 0x20000000;
	constexpr const static size_t WaitingForGestureInteraction = 0x40000000;
	constexpr const static size_t Ragdolling = 0x80000000;
}

// obf name: ::%0bb7e7a9ffc89f57c45b56330725054e452b3a8a
#define EnvironmentType_ClassName "%0bb7e7a9ffc89f57c45b56330725054e452b3a8a"
#define EnvironmentType_ClassNameShort "%0bb7e7a9ffc89f57c45b56330725054e452b3a8a"
#define EnvironmentType_TypeDefinitionIndex 1959
namespace EnvironmentType {
// Offsets
	constexpr const static size_t Underground = 0x1;
	constexpr const static size_t Building = 0x2;
	constexpr const static size_t Outdoor = 0x4;
	constexpr const static size_t Elevator = 0x8;
	constexpr const static size_t PlayerConstruction = 0x10;
	constexpr const static size_t TrainTunnels = 0x20;
	constexpr const static size_t UnderwaterLab = 0x40;
	constexpr const static size_t Submarine = 0x80;
	constexpr const static size_t BuildingDark = 0x100;
	constexpr const static size_t BuildingVeryDark = 0x200;
	constexpr const static size_t NoSunlight = 0x400;
	constexpr const static size_t SpatiallyAware = 0x800;
	constexpr const static size_t Entrance = 0x1000;
}

namespace HitPartIds {
	constexpr const static uint32_t head = 1028443341;
	constexpr const static uint32_t body = 1028443341;
}

namespace InputButtons {
// Offsets
	constexpr const static size_t FORWARD = 0x2;
	constexpr const static size_t BACKWARD = 0x4;
	constexpr const static size_t LEFT = 0x8;
	constexpr const static size_t RIGHT = 0x10;
	constexpr const static size_t JUMP = 0x20;
	constexpr const static size_t DUCK = 0x40;
	constexpr const static size_t SPRINT = 0x80;
	constexpr const static size_t USE = 0x100;
	constexpr const static size_t FIRE_PRIMARY = 0x400;
	constexpr const static size_t FIRE_SECONDARY = 0x800;
	constexpr const static size_t RELOAD = 0x2000;
	constexpr const static size_t FIRE_THIRD = 0x8000000;
}

namespace MethodNames {
	constexpr const char* HitTest_HitPointWorld = "%e4066da2f27d5bf568ae44c21c24b66baa90d22b";
	constexpr const char* HitTest_HitNormalWorld = "%c7ba0054ea6b9cb8b9b79a3403ed03261e20190c";
	constexpr const char* PlayerEyes_BodyForward = "%74e1f994f4757dc618928aecd1a49ec444dc9736";
	constexpr const char* GamePhysics_LineOfSight = "%f30abb1dd19f1e93ae908df240d547c39a2ad94f";
	constexpr const char* Item_get_iconSprite = "%429849ca474305833d0830d7d54c02190f344332";
	constexpr const char* SkinnedMultiMesh_Rebuild = "%ef9d8d6fe661fb493c0c4f0fb8a5da0d85634035";
	constexpr const char* BaseViewModel_get_ActiveModel = "%be83d2bf281683fd4e2f5b169b4f7ff9e15738fb";
	constexpr const char* AimConeUtil_GetModifiedAimConeDirection = "%792e094b06f63d38b23bf53809bf3593469686db";
	constexpr const char* BaseEntity_ServerRPC = "%3574672adc996474cb295be2741a5ea1e5f877ed";
	constexpr const char* ConsoleSystem_Run = "%fb7990650cf592cf4317c17145cecc62c3376bf7";
	constexpr const char* GameManager_CreatePrefab = "%65c13f125e7d060344b898db7c9775e625497f22";
	constexpr const char* ProtoBuf_WriteToStreamDelta = "%98cc8ec5a3765ef4f312f6e72f867914b4dfef5e";
	constexpr const char* BasePlayer_SendProjectileUpdate = "%b7f7fc96d0742d9d057c22693fe15399f8f0b919";
}

namespace ModelState_FlagBits {
// Offsets
	constexpr const static size_t Ducked = 0x1;
	constexpr const static size_t Jumped = 0x2;
	constexpr const static size_t OnGround = 0x4;
	constexpr const static size_t Sleeping = 0x8;
	constexpr const static size_t Sprinting = 0x10;
	constexpr const static size_t OnLadder = 0x20;
	constexpr const static size_t Flying = 0x40;
	constexpr const static size_t Aiming = 0x80;
	constexpr const static size_t Prone = 0x100;
	constexpr const static size_t Mounted = 0x200;
	constexpr const static size_t Relaxed = 0x400;
	constexpr const static size_t Crawling = 0x1000;
	constexpr const static size_t Loading = 0x2000;
	constexpr const static size_t HeadLook = 0x4000;
	constexpr const static size_t HasParachute = 0x8000;
	constexpr const static size_t Blocking = 0x10000;
	constexpr const static size_t Ragdolling = 0x20000;
	constexpr const static size_t Catching = 0x40000;
}

namespace PrefabIds {
	constexpr const static uint32_t minicopter_entity = 2278499844;
	constexpr const static uint32_t scraptransporthelicopter = 3484163637;
	constexpr const static uint32_t patrolhelicopter = 3029415845;
	constexpr const static uint32_t bradleyapc = 1456850188;
	constexpr const static uint32_t rowboat = 1283317166;
	constexpr const static uint32_t rhib = 2226588638;
	constexpr const static uint32_t drone_deployed = 1191314495;
	constexpr const static uint32_t sulfur_ore = 3058967796;
	constexpr const static uint32_t sulfur_ore_variant2 = 1227527004;
	constexpr const static uint32_t sulfur_ore_variant3 = 2204178116;
	constexpr const static uint32_t stone_ore = 4124824587;
	constexpr const static uint32_t stone_ore_variant2 = 266547145;
	constexpr const static uint32_t stone_ore_variant3 = 723721358;
	constexpr const static uint32_t metal_ore = 3774647716;
	constexpr const static uint32_t metal_ore_variant2 = 4225479497;
	constexpr const static uint32_t metal_ore_variant3 = 3345228353;
	constexpr const static uint32_t hemp_collectable = 3006540952;
	constexpr const static uint32_t hemp_entity = 3587624038;
	constexpr const static uint32_t berry_black_collectable = 3408978181;
	constexpr const static uint32_t berry_blue_collectable = 2764599810;
	constexpr const static uint32_t berry_green_collectable = 3306182606;
	constexpr const static uint32_t berry_red_collectable = 1378329388;
	constexpr const static uint32_t berry_white_collectable = 1989241797;
	constexpr const static uint32_t berry_yellow_collectable = 3056106441;
	constexpr const static uint32_t crate_basic = 1603759333;
	constexpr const static uint32_t crate_normal = 2857304752;
	constexpr const static uint32_t crate_normal_variant2 = 1009499252;
	constexpr const static uint32_t crate_normal_2 = 1546200557;
	constexpr const static uint32_t crate_normal_2_variant2 = 2276830067;
	constexpr const static uint32_t crate_tools = 1892026534;
	constexpr const static uint32_t crate_tools_variant2 = 3027334492;
	constexpr const static uint32_t crate_elite = 3286607235;
	constexpr const static uint32_t crate_elite_variant2 = 96231181;
	constexpr const static uint32_t supply_drop = 3632568684;
	constexpr const static uint32_t codelockedhackablecrate = 209286362;
	constexpr const static uint32_t codelockedhackablecrate_oilrig = 2043434947;
	constexpr const static uint32_t hiddenhackablecrate = 3527151681;
	constexpr const static uint32_t item_drop = 545786656;
	constexpr const static uint32_t item_drop_backpack = 1519640547;
	constexpr const static uint32_t generic_world = 3255145925;
	constexpr const static uint32_t autoturret_deployed = 3312510084;
	constexpr const static uint32_t flameturret_deployed = 4075317686;
	constexpr const static uint32_t guntrap_deployed = 1348746224;
	constexpr const static uint32_t sam_site_turret_deployed = 2059775839;
	constexpr const static uint32_t landmine = 1463807579;
	constexpr const static uint32_t beartrap = 922529517;
	constexpr const static uint32_t cupboard_tool_deployed = 2476970476;
	constexpr const static uint32_t cupboard_tool_retro_deployed = 785685130;
	constexpr const static uint32_t cupboard_tool_shockbyte_deployed = 3932172323;
	constexpr const static uint32_t wolf2 = 2288788453;
	constexpr const static uint32_t boar = 502341109;
	constexpr const static uint32_t bear = 1799741974;
	constexpr const static uint32_t polarbear = 749308997;
	constexpr const static uint32_t panther = 711690240;
	constexpr const static uint32_t tiger = 3242487723;
	constexpr const static uint32_t crocodile = 43745372;
}

namespace RpcIds {
	constexpr const static uint32_t DoUpgradeToGrade = 3746288057;
	constexpr const static uint32_t ItemCmd = 3482449460;
	constexpr const static uint32_t Reload = 1720368164;
	constexpr const static uint32_t StartReload = 555589155;
	constexpr const static uint32_t UseSelf = 2918424470;
	constexpr const static uint32_t RPC_Assist = 970468557;
	constexpr const static uint32_t RPC_CloseDoor = 3999508679;
	constexpr const static uint32_t RPC_OpenDoor = 3314360565;
	constexpr const static uint32_t RPC_OpenLoot = 331989034;
	constexpr const static uint32_t RPC_StartClimb = 1539133504;
	constexpr const static uint32_t Server_RequestCast = 4238539495;
	constexpr const static uint32_t Server_SetAttacking = 706698034;
	constexpr const static uint32_t Server_SetEngineStatus = 1699910227;
	constexpr const static uint32_t Server_StartEngine = 3881794867;
	constexpr const static uint32_t Server_StopEngine = 841093980;
}

// obf name: ::%d0d18fc42d0aa88d4f988ac5edb70b4bd49f5a15
#define Rust_Layer_ClassName "%d0d18fc42d0aa88d4f988ac5edb70b4bd49f5a15"
#define Rust_Layer_ClassNameShort "%d0d18fc42d0aa88d4f988ac5edb70b4bd49f5a15"
#define Rust_Layer_TypeDefinitionIndex 23691
namespace Rust_Layer {
// Offsets
	constexpr const static size_t Default = 0x0;
	constexpr const static size_t TransparentFX = 0x1;
	constexpr const static size_t Ignore_Raycast = 0x2;
	constexpr const static size_t Reserved1 = 0x3;
	constexpr const static size_t Water = 0x4;
	constexpr const static size_t UI = 0x5;
	constexpr const static size_t Reserved2 = 0x6;
	constexpr const static size_t Reserved3 = 0x7;
	constexpr const static size_t Deployed = 0x8;
	constexpr const static size_t Ragdoll = 0x9;
	constexpr const static size_t Invisible = 0xa;
	constexpr const static size_t AI = 0xb;
	constexpr const static size_t Player_Movement = 0xc;
	constexpr const static size_t Vehicle_Detailed = 0xd;
	constexpr const static size_t Game_Trace = 0xe;
	constexpr const static size_t Vehicle_World = 0xf;
	constexpr const static size_t World = 0x10;
	constexpr const static size_t Player_Server = 0x11;
	constexpr const static size_t Trigger = 0x12;
	constexpr const static size_t Harvestable = 0x13;
	constexpr const static size_t Physics_Projectile = 0x14;
	constexpr const static size_t Construction = 0x15;
	constexpr const static size_t Construction_Socket = 0x16;
	constexpr const static size_t Terrain = 0x17;
	constexpr const static size_t Transparent = 0x18;
	constexpr const static size_t Clutter = 0x19;
	constexpr const static size_t Bush = 0x1a;
	constexpr const static size_t Vehicle_Large = 0x1b;
	constexpr const static size_t Prevent_Movement = 0x1c;
	constexpr const static size_t Prevent_Building = 0x1d;
	constexpr const static size_t Tree = 0x1e;
	constexpr const static size_t Physics_Debris = 0x1f;
}

namespace StringIds {
	constexpr const static uint32_t head = 698017942;
	constexpr const static uint32_t spine1 = 3771021956;
	constexpr const static uint32_t spine3 = 1031402764;
	constexpr const static uint32_t pelvis = 2811218643;
	constexpr const static uint32_t l_clavicle = 182688154;
	constexpr const static uint32_t r_clavicle = 102231371;
	constexpr const static uint32_t r_upperarm = 3901657145;
	constexpr const static uint32_t r_hip = 2331610670;
	constexpr const static uint32_t l_knee = 3892428003;
	constexpr const static uint32_t r_foot = 920055401;
	constexpr const static uint32_t tail_rotor_col = 2699525250;
	constexpr const static uint32_t engine_col = 224139191;
	constexpr const static uint32_t generic = 2306822461;
}

// obf name: System.Net::FtpControlStream
#define System_Net_FtpControlStream_HookCandidate_ClassName "System/Net.FtpControlStream"
#define System_Net_FtpControlStream_HookCandidate_ClassNameShort "FtpControlStream"
#define System_Net_FtpControlStream_HookCandidate_TypeDefinitionIndex 16862
namespace System_Net_FtpControlStream_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x90ccc10;
}

// obf name: Unity.Profiling.Memory::MemoryProfiler
#define Unity_Profiling_Memory_MemoryProfiler_HookCandidate_ClassName "Unity/Profiling.Memory.MemoryProfiler"
#define Unity_Profiling_Memory_MemoryProfiler_HookCandidate_ClassNameShort "MemoryProfiler"
#define Unity_Profiling_Memory_MemoryProfiler_HookCandidate_TypeDefinitionIndex 17312
namespace Unity_Profiling_Memory_MemoryProfiler_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x905cb78;
}

// obf name: UnityEngine.Accessibility::AccessibilitySettings
#define UnityEngine_Accessibility_AccessibilitySettings_HookCandidate_ClassName "UnityEngine/Accessibility.AccessibilitySettings"
#define UnityEngine_Accessibility_AccessibilitySettings_HookCandidate_ClassNameShort "AccessibilitySettings"
#define UnityEngine_Accessibility_AccessibilitySettings_HookCandidate_TypeDefinitionIndex 27182
namespace UnityEngine_Accessibility_AccessibilitySettings_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x904f360;
}

// obf name: UnityEngine::AudioSettings
#define UnityEngine_AudioSettings_HookCandidate_ClassName "UnityEngine/AudioSettings"
#define UnityEngine_AudioSettings_HookCandidate_ClassNameShort "AudioSettings"
#define UnityEngine_AudioSettings_HookCandidate_TypeDefinitionIndex 26245
namespace UnityEngine_AudioSettings_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x9058a00;
}

// obf name: UnityEngine::Camera
#define UnityEngine_Camera_HookCandidate_ClassName "UnityEngine/Camera"
#define UnityEngine_Camera_HookCandidate_ClassNameShort "Camera"
#define UnityEngine_Camera_HookCandidate_TypeDefinitionIndex 17419
namespace UnityEngine_Camera_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x90be398;
}

// obf name: UnityEngine::LightProbes
#define UnityEngine_LightProbes_HookCandidate_ClassName "UnityEngine/LightProbes"
#define UnityEngine_LightProbes_HookCandidate_ClassNameShort "LightProbes"
#define UnityEngine_LightProbes_HookCandidate_TypeDefinitionIndex 17470
namespace UnityEngine_LightProbes_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x9060a10;
}

// obf name: UnityEngine::RemoteSettings
#define UnityEngine_RemoteSettings_HookCandidate_ClassName "UnityEngine/RemoteSettings"
#define UnityEngine_RemoteSettings_HookCandidate_ClassNameShort "RemoteSettings"
#define UnityEngine_RemoteSettings_HookCandidate_TypeDefinitionIndex 27442
namespace UnityEngine_RemoteSettings_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x909a9c8;
}

// obf name: UnityEngine.Tilemaps::Tilemap
#define UnityEngine_Tilemaps_Tilemap_HookCandidate_ClassName "UnityEngine/Tilemaps.Tilemap"
#define UnityEngine_Tilemaps_Tilemap_HookCandidate_ClassNameShort "Tilemap"
#define UnityEngine_Tilemaps_Tilemap_HookCandidate_TypeDefinitionIndex 27161
namespace UnityEngine_Tilemaps_Tilemap_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x9149030;
}

// obf name: UnityEngine.UIElements::UIElementsRuntimeUtilityNative
#define UnityEngine_UIElements_UIElementsRuntimeUtilityNative_HookCandidate_ClassName "UnityEngine/UIElements.UIElementsRuntimeUtilityNative"
#define UnityEngine_UIElements_UIElementsRuntimeUtilityNative_HookCandidate_ClassNameShort "UIElementsRuntimeUtilityNative"
#define UnityEngine_UIElements_UIElementsRuntimeUtilityNative_HookCandidate_TypeDefinitionIndex 10920
namespace UnityEngine_UIElements_UIElementsRuntimeUtilityNative_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x9083a18;
}

// obf name: UnityEngine.XR::InputDevices
#define UnityEngine_XR_InputDevices_HookCandidate_ClassName "UnityEngine/XR.InputDevices"
#define UnityEngine_XR_InputDevices_HookCandidate_ClassNameShort "InputDevices"
#define UnityEngine_XR_InputDevices_HookCandidate_TypeDefinitionIndex 27086
namespace UnityEngine_XR_InputDevices_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x90a0400;
}
}
