#pragma once
#include <cstdint>

// Whole file is the build dump, see python/dumpsync.py for the diff tool
#define CameraMan_TypeDefinitionIndex 8899
#define ScientistNPC2_TypeDefinitionIndex 8076

namespace Offsets {
// ==================== GameAssembly and il2cpp ====================

namespace GameAssembly {
	constexpr const static size_t timestamp = 0x6b1864e0;
	constexpr const static size_t gc_handles = 0x12fdf410;
	constexpr const static size_t il2cpp_add_internal_call = 0x850dd0;
	constexpr const static size_t il2cpp_array_new = 0x8511e0;
	constexpr const static size_t il2cpp_assembly_get_image = 0x3af0;
	constexpr const static size_t il2cpp_class_from_name = 0x83b3d0;
	constexpr const static size_t il2cpp_class_from_type = 0x8512e0;
	constexpr const static size_t il2cpp_class_get_fields = 0x851300;
	constexpr const static size_t il2cpp_class_get_method_from_name = 0x8515e0;
	constexpr const static size_t il2cpp_class_get_methods = 0x851550;
	constexpr const static size_t il2cpp_class_get_name = 0xa7d0;
	constexpr const static size_t il2cpp_class_get_namespace = 0xa7a0;
	constexpr const static size_t il2cpp_class_get_type = 0x737ee0;
	constexpr const static size_t il2cpp_domain_get = 0x851f00;
	constexpr const static size_t il2cpp_domain_get_assemblies = 0x851f20;
	constexpr const static size_t il2cpp_field_get_offset = 0x8521c0;
	constexpr const static size_t il2cpp_field_static_get_value = 0x852310;
	constexpr const static size_t il2cpp_gchandle_free = 0x8526e0;
	constexpr const static size_t il2cpp_gchandle_get_target = 0x852640;
	constexpr const static size_t il2cpp_gchandle_new = 0x8525f0;
	constexpr const static size_t il2cpp_image_get_class = 0x854340;
	constexpr const static size_t il2cpp_image_get_class_count = 0xc050;
	constexpr const static size_t il2cpp_is_debugger_attached = 0x854f30;
	constexpr const static size_t il2cpp_method_get_flags = 0x852c70;
	constexpr const static size_t il2cpp_method_get_from_reflection = 0xa7d0;
	constexpr const static size_t il2cpp_method_get_name = 0xa7a0;
	constexpr const static size_t il2cpp_method_get_object = 0x852b70;
	constexpr const static size_t il2cpp_method_get_param = 0x852bc0;
	constexpr const static size_t il2cpp_method_get_param_count = 0x852bb0;
	constexpr const static size_t il2cpp_method_get_param_name = 0x852c80;
	constexpr const static size_t il2cpp_method_get_return_type = 0xa760;
	constexpr const static size_t il2cpp_method_is_instance = 0x852ba0;
	constexpr const static size_t il2cpp_object_new = 0x852f80;
	constexpr const static size_t il2cpp_resolve_icall = 0x8511c0;
	constexpr const static size_t il2cpp_runtime_class_init = 0x853070;
	constexpr const static size_t il2cpp_runtime_invoke = 0x853060;
	constexpr const static size_t il2cpp_string_new = 0x8530a0;
	constexpr const static size_t il2cpp_thread_attach = 0x853cb0;
	constexpr const static size_t il2cpp_type_get_name = 0x8540b0;
	constexpr const static size_t il2cpp_type_get_object = 0x854060;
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
}

namespace Il2CppString {
	constexpr const static size_t length = 0x10;
	constexpr const static size_t chars = 0x14;
}

namespace Il2CppType {
	constexpr const static size_t bits = 0x8;
	constexpr const static size_t kind = 0xa;
}

// ==================== Class RVAs and vtable slots ====================

// obf name: ::%3c9f95889155fb988364f561e90cdd810fa6500e
#define BaseNetworkable_TypeInfo_ClassName "BaseNetworkable/%3c9f95889155fb988364f561e90cdd810fa6500e"
#define BaseNetworkable_TypeInfo_ClassNameShort "%3c9f95889155fb988364f561e90cdd810fa6500e"
#define BaseNetworkable_TypeInfo_TypeDefinitionIndex 9942
namespace BaseNetworkable_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12b48ce8;
}

// obf name: ::BasePlayer
#define BasePlayer_TypeInfo_ClassName "BasePlayer"
#define BasePlayer_TypeInfo_ClassNameShort "BasePlayer"
#define BasePlayer_TypeInfo_TypeDefinitionIndex 3563
namespace BasePlayer_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12b2d790;
}

// obf name: ::BaseProjectile
#define BaseProjectile_TypeInfo_ClassName "BaseProjectile"
#define BaseProjectile_TypeInfo_ClassNameShort "BaseProjectile"
#define BaseProjectile_TypeInfo_TypeDefinitionIndex 1582
namespace BaseProjectile_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12b7e6b0;
}

// obf name: ::%fbcd0ed9e869665cdf7bb7eab8c2f8659944a8f5
#define CameraUpdateHook_TypeInfo_ClassName "CameraUpdateHook/%fbcd0ed9e869665cdf7bb7eab8c2f8659944a8f5"
#define CameraUpdateHook_TypeInfo_ClassNameShort "%fbcd0ed9e869665cdf7bb7eab8c2f8659944a8f5"
#define CameraUpdateHook_TypeInfo_TypeDefinitionIndex 10634
namespace CameraUpdateHook_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12b86828;
}

namespace ClassRvas {
	constexpr const static size_t SingletonTerrainMeta = 0x12ae23c0;
	constexpr const static size_t ConVar_Player = 0x12b51d60;
	constexpr const static size_t ConVar_Culling = 0x12b2d280;
	constexpr const static size_t ConsoleSystemIndex = 0x12a98828;
	constexpr const static size_t BaseViewModel = 0x12c43a08;
	constexpr const static size_t WaterSystem = 0x12c2c568;
	constexpr const static size_t Climate = 0x12c55658;
	constexpr const static size_t RigidBody = 0x12a8e8b0;
	constexpr const static size_t MethodInfo_UnmarshalUnityObject_GameObject = 0x12c1a418;
	constexpr const static size_t MethodInfo_UnmarshalUnityObject_Transform = 0x12b00a80;
}

// obf name: ::%a3fc5b52147f875ea071064a3c658e6054693288
#define GameManager_TypeInfo_ClassName "%6b6f31feb24ae7c8920dca232107f521087ce617/%a3fc5b52147f875ea071064a3c658e6054693288"
#define GameManager_TypeInfo_ClassNameShort "%a3fc5b52147f875ea071064a3c658e6054693288"
#define GameManager_TypeInfo_TypeDefinitionIndex 143
namespace GameManager_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12b10568;
}

// obf name: ::%2ee0753a7832898a5835f8849306d9b2f7567a46
#define Graphics_TypeInfo_ClassName "%9e24218b99d29e2b64aff099843041abf7190a70/%2ee0753a7832898a5835f8849306d9b2f7567a46"
#define Graphics_TypeInfo_ClassNameShort "%2ee0753a7832898a5835f8849306d9b2f7567a46"
#define Graphics_TypeInfo_TypeDefinitionIndex 2667
namespace Graphics_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12b08f90;
}

// obf name: ::%6c8d9418f3500e5d2fc419fad94d7360f1568f7a
#define ItemIcon_TypeInfo_ClassName "ItemIcon/%6c8d9418f3500e5d2fc419fad94d7360f1568f7a"
#define ItemIcon_TypeInfo_ClassNameShort "%6c8d9418f3500e5d2fc419fad94d7360f1568f7a"
#define ItemIcon_TypeInfo_TypeDefinitionIndex 5568
namespace ItemIcon_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12aa8030;
}

// obf name: ::%bc728e7cfb7ae0fc3050a8adce8fba980dc1f8b3
#define LocalPlayerStatic_TypeInfo_ClassName "%e895fbea69d7abc01c04f39a8fdbf89d8dc6e538/%bc728e7cfb7ae0fc3050a8adce8fba980dc1f8b3"
#define LocalPlayerStatic_TypeInfo_ClassNameShort "%bc728e7cfb7ae0fc3050a8adce8fba980dc1f8b3"
#define LocalPlayerStatic_TypeInfo_TypeDefinitionIndex 7576
namespace LocalPlayerStatic_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12b19be8;
}

// obf name: ::MainCamera
#define MainCamera_TypeInfo_ClassName "MainCamera"
#define MainCamera_TypeInfo_ClassNameShort "MainCamera"
#define MainCamera_TypeInfo_TypeDefinitionIndex 2262
namespace MainCamera_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12b0cd50;
}

// obf name: ::%e0df4338e9071ec30e8cb32d52fa923fa7998696
#define NetStatic_TypeInfo_ClassName "%e0df4338e9071ec30e8cb32d52fa923fa7998696"
#define NetStatic_TypeInfo_ClassNameShort "%e0df4338e9071ec30e8cb32d52fa923fa7998696"
#define NetStatic_TypeInfo_TypeDefinitionIndex 12449
namespace NetStatic_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12c0d600;
}

// obf name: ::ListComponent`1
#define ProjectileList_TypeInfo_ClassName "ListComponent<Projectile>"
#define ProjectileList_TypeInfo_ClassNameShort "ListComponent`1"
#define ProjectileList_TypeInfo_TypeDefinitionIndex -1
namespace ProjectileList_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12cc4360;
}

// obf name: ::%fe5edbac7cb741168f5b3200b7f25bf7426dafab
#define StringPool_TypeInfo_ClassName "%fe5edbac7cb741168f5b3200b7f25bf7426dafab"
#define StringPool_TypeInfo_ClassNameShort "%fe5edbac7cb741168f5b3200b7f25bf7426dafab"
#define StringPool_TypeInfo_TypeDefinitionIndex 8804
namespace StringPool_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12abfdb0;
}

// obf name: ::%f360442ec8e51c378e430bed2f1ffa99843111c8
#define TOD_Sky_TypeInfo_ClassName "TOD_Sky/%f360442ec8e51c378e430bed2f1ffa99843111c8"
#define TOD_Sky_TypeInfo_ClassNameShort "%f360442ec8e51c378e430bed2f1ffa99843111c8"
#define TOD_Sky_TypeInfo_TypeDefinitionIndex 12555
namespace TOD_Sky_TypeInfo {
// Offsets
	constexpr const static size_t rva = 0x12c520a8;
}

namespace VtableSlots {
	constexpr const static size_t VTableBase = 0x138;
	constexpr const static size_t ItemIcon_TryToMove_Slot = 0x23;
}

// ==================== Function RVAs and byte patterns ====================

namespace BytePatterns {
	constexpr const char* Physics_SphereCast = "4C 8B DC 48 83 EC 78 33 D2 48 89 94 24 ? ? ? ? F2 41 0F 10 00 8B C2 41 8B 40 08 F2 0F 11 44 24 ? F2 0F 10 01 89 44 24 ? 8B 41 08 F2 0F 11 44 24 ? 89 44 24 ? 49 89 53 08 8B 84 24 ? ? ? ? 49 8D 4B 08 F3 0F 10 84 24 ? ? ? ? 0F 28 D1 49 89 53 C8 49 8D 53 E8 89 44 24 ? 8B 84 24 ? ? ? ? 89 44 24 ? F3 0F 11 44 24 ? 4D 89 4B A8";
}

namespace FunctionRvas {
	constexpr const static size_t Camera_get_allCamerasCount = 0xfd567f0;
	constexpr const static size_t Camera_GetAllCameras = 0xfd568b0;
	constexpr const static size_t Component_GetComponentsInChildren = 0xfdc48b0;
	constexpr const static size_t MainCamera_ctor = 0x28d4e20;
	constexpr const static size_t CursorManager_Update = 0x1569e50;
	constexpr const static size_t ViewModel_Play = 0x2aff5e0;
	constexpr const static size_t Unmarshal_UnmarshalUnityObject = 0xa7e23f0;
}

// ==================== Game classes ====================

// obf name: ::%e7ad93292f76567719640d194573716f950e49d4
#define AimConeUtil_ClassName "%e7ad93292f76567719640d194573716f950e49d4"
#define AimConeUtil_ClassNameShort "%e7ad93292f76567719640d194573716f950e49d4"
#define AimConeUtil_TypeDefinitionIndex 9476
namespace AimConeUtil {
// Functions
	constexpr const static size_t GetModifiedAimConeDirection = 0x13dff90;
}

#define AttackEntity_TypeDefinitionIndex 7970
namespace AttackEntity {
// Offsets
	constexpr const static size_t deployDelay = 0x2f0;
	constexpr const static size_t repeatDelay = 0x2f4;
	constexpr const static size_t animationDelay = 0x2f8;
	constexpr const static size_t noHeadshots = 0x346;
	constexpr const static size_t nextAttackTime = 0x348;
	constexpr const static size_t lastTickTime = 0x350;
	constexpr const static size_t nextTickTime = 0x358;
	constexpr const static size_t timeSinceDeploy = 0x360;

// Functions
	constexpr const static size_t StartAttackCooldown = 0x8e1ed90;
	constexpr const static size_t SpectatorNotifyTick = 0x8e18640;
	constexpr const static size_t HasAttackCooldown = 0x8e1a9b0;
	constexpr const static size_t IsFullyDeployed = 0x8e1bef0;
	constexpr const static size_t IsFullyDeployed_vtableoff = 0x5658;
}

#define AttackHelicopterRockets_TypeDefinitionIndex 5050
namespace AttackHelicopterRockets {
// Functions
	constexpr const static size_t GetProjectedHitPos = 0x59a96f0;
}

#define AutoTurret_TypeDefinitionIndex 3724
namespace AutoTurret {
// Offsets
	constexpr const static size_t authorizedPlayers = 0x3c8;
	constexpr const static size_t lastYaw = 0x460;
	constexpr const static size_t muzzlePos = 0x4d0;
	constexpr const static size_t gun_yaw = 0x4f0;
	constexpr const static size_t gun_pitch = 0x4f8;
	constexpr const static size_t sightRange = 0x500;

// Functions
	constexpr const static size_t IsAuthed = 0x4c044a0;
}

#define BaseCombatEntity_TypeDefinitionIndex 4973
namespace BaseCombatEntity {
// Offsets
	constexpr const static size_t skeletonProperties = 0x238;
	constexpr const static size_t baseProtection = 0x240;
	constexpr const static size_t lifestate = 0x2b0;
	constexpr const static size_t markAttackerHostile = 0x2b6;
	constexpr const static size_t _maxHealth = 0x2c0;
	constexpr const static size_t _health = 0x2bc;
	constexpr const static size_t maxHealthOverride = 0x2b8;
	constexpr const static size_t lastNotifyFrame = 0x2d0;
}

#define BaseEntity_TypeDefinitionIndex 9292
namespace BaseEntity {
// Offsets
	constexpr const static size_t bounds = 0x194;
	constexpr const static size_t model = 0x1c0;
	constexpr const static size_t flags = 0x1c8;
	constexpr const static size_t itemSkin = 0xd0;
	constexpr const static size_t triggers = 0x130;
	constexpr const static size_t positionLerp = 0x98;
	constexpr const static size_t skinID = 0x1d8;

// Functions
	constexpr const static size_t ServerRPC = 0x10df0b0;
	constexpr const static size_t FindBone = 0x1098100;
	constexpr const static size_t ServerRPC_Bool = 0x10cfde0;
	constexpr const static size_t ServerRPC_Vector3 = 0x1155f60;
	constexpr const static size_t ServerRPC_IntULong = 0x107a140;
	constexpr const static size_t ServerRPC_ItemIdString = 0x10aa950;
	constexpr const static size_t ServerRPC_BoolVector3Id = 0x1128d90;
	constexpr const static size_t SendSignalBroadcast = 0x10d8060;
	constexpr const static size_t GetWorldVelocity = 0x1129550;
	constexpr const static size_t GetParentVelocity = 0x1142960;
}

#define BaseFishingRod_TypeDefinitionIndex 9311
namespace BaseFishingRod {
// Offsets
	constexpr const static size_t CurrentState = 0x310;
	constexpr const static size_t currentBobber = 0x318;
	constexpr const static size_t MaxCastDistance = 0x334;
	constexpr const static size_t BobberPreview = 0x340;
	constexpr const static size_t clientStrainAmountNormalised = 0x388;
	constexpr const static size_t strainGainMod = 0x3b8;
	constexpr const static size_t aimAnimationReady = 0x3a0;
	constexpr const static size_t FishState = 0x314;
	constexpr const static size_t rodViewModel = 0x380;

// Functions
	constexpr const static size_t UpdateLineRenderer = 0x11711e0;
	constexpr const static size_t EvaluateFishingPosition = 0x116d490;
}

#define BaseLauncher_TypeDefinitionIndex 7505
namespace BaseLauncher {
}

#define BaseMelee_TypeDefinitionIndex 264
namespace BaseMelee {
// Offsets
	constexpr const static size_t damageProperties = 0x390;
	constexpr const static size_t maxDistance = 0x3a8;
	constexpr const static size_t attackRadius = 0x3ac;
	constexpr const static size_t blockSprintOnAttack = 0x3b1;
	constexpr const static size_t gathering = 0x3f0;
	constexpr const static size_t canThrowAsProjectile = 0x388;
	constexpr const static size_t typeInfo = 0x12c2cb60;
	constexpr const static size_t processAttackVtable = 0x5958;

// Functions
	constexpr const static size_t ProcessAttack = 0x2b1fcb0;
	constexpr const static size_t DoThrow = 0x2b22d60;
	constexpr const static size_t DoAttack = 0x2b27ce0;
	constexpr const static size_t DoAttack_vtableoff = 0x5b28;
}

#define BaseMountable_TypeDefinitionIndex 8908
namespace BaseMountable {
// Offsets
	constexpr const static size_t pitchClamp = 0x2fc;
	constexpr const static size_t yawClamp = 0x304;
	constexpr const static size_t canWieldItems = 0x30c;
	constexpr const static size_t mountPose = 0x328;
	constexpr const static size_t _mountedRef = 0x398;
}

#define BaseMovement_TypeDefinitionIndex 10203
namespace BaseMovement {
// Offsets
	constexpr const static size_t adminCheat = 0x20;
	constexpr const static size_t Owner = 0x30;
	constexpr const static size_t TargetMovement = 0x44;
	constexpr const static size_t Running = 0x50;
	constexpr const static size_t Grounded = 0x5c;
	constexpr const static size_t Ducking = 0x54;
	constexpr const static size_t Crawling = 0x58;
	constexpr const static size_t adminSpeed = 0x28;
	constexpr const static size_t InheritedVelocity = 0x38;
	constexpr const static size_t lastTeleportedTime = 0x60;

// Functions
	constexpr const static size_t TeleportTo = 0x1b53750;
	constexpr const static size_t TeleportTo_vtableoff = 0x328;
}

#define BaseNetworkable_TypeDefinitionIndex 9943
namespace BaseNetworkable {
// Offsets
	constexpr const static size_t prefabID = 0x58;
	constexpr const static size_t net = 0x28;
	constexpr const static size_t parentEntity = 0x38;
	constexpr const static size_t children = 0x78;

// Functions
	constexpr const static size_t Load = 0x187e960;
	constexpr const static size_t Load_vtableoff = 0x9f8;
}

// obf name: ::%8bf7c75c486ca2bd2c640725cd1d79fc257992ce
#define BaseNetworkable_EntityRealm_ClassName "BaseNetworkable/%8bf7c75c486ca2bd2c640725cd1d79fc257992ce"
#define BaseNetworkable_EntityRealm_ClassNameShort "%8bf7c75c486ca2bd2c640725cd1d79fc257992ce"
#define BaseNetworkable_EntityRealm_TypeDefinitionIndex 9939
namespace BaseNetworkable_EntityRealm {
// Offsets
	constexpr const static size_t entityList = 0x18;

// Functions
	constexpr const static size_t Find = 0x18b15c0;
	constexpr const static size_t ctor = 0x18b1350;
	constexpr const static size_t get_Count = 0x18b24c0;
}

// obf name: ::%3c9f95889155fb988364f561e90cdd810fa6500e
#define BaseNetworkable_Static_ClassName "BaseNetworkable/%3c9f95889155fb988364f561e90cdd810fa6500e"
#define BaseNetworkable_Static_ClassNameShort "%3c9f95889155fb988364f561e90cdd810fa6500e"
#define BaseNetworkable_Static_TypeDefinitionIndex 9942
namespace BaseNetworkable_Static {
// Offsets
	constexpr const static size_t clientEntities = 0x10;
}

#define BasePlayer_TypeDefinitionIndex 3563
namespace BasePlayer {
// Offsets
	constexpr const static size_t playerModel = 0x580;
	constexpr const static size_t input = 0x4e8;
	constexpr const static size_t movement = 0x778;
	constexpr const static size_t voiceRecorder = 0x440;
	constexpr const static size_t blueprints = 0x598;
	constexpr const static size_t metabolism = 0x508;
	constexpr const static size_t modifiers = 0x588;
	constexpr const static size_t lastTickStopwatch = 0x570;
	constexpr const static size_t currentTeam = 0x5a8;
	constexpr const static size_t clientTeam = 0x320;
	constexpr const static size_t clActiveItem = 0x5d8;
	constexpr const static size_t modelState = 0x510;
	constexpr const static size_t playerFlags = 0x758;
	constexpr const static size_t eyes = 0x860;
	constexpr const static size_t playerRigidbody = 0x768;
	constexpr const static size_t userID = 0x7a0;
	constexpr const static size_t UserIDString = 0x538;
	constexpr const static size_t inventory = 0x2e0;
	constexpr const static size_t _displayName = 0x318;
	constexpr const static size_t _lookingAt = 0x308;
	constexpr const static size_t lastSentTickTime = 0x710;
	constexpr const static size_t CurrentTutorialAllowance = 0x620;
	constexpr const static size_t nextVisThink = 0x730;
	constexpr const static size_t lastSentTick = 0x340;
	constexpr const static size_t mounted = 0x630;
	constexpr const static size_t Belt = 0x500;
	// Dump could not resolve this, found live
	constexpr const static size_t _lookingAtEntity = 0x788;
	constexpr const static size_t currentGesture = 0x760;
	constexpr const static size_t weaponMoveSpeedScale = 0x840;
	constexpr const static size_t clothingBlocksAiming = 0x844;
	constexpr const static size_t clothingMoveSpeedReduction = 0x848;
	constexpr const static size_t clothingWaterSpeedBonus = 0x84c;
	constexpr const static size_t equippingBlocked = 0x854;
	constexpr const static size_t currentViewMode = 0x3a4;
	constexpr const static size_t selectedViewMode = 0x3a8;
	constexpr const static size_t spectateTargetPlayer = 0x430;
	constexpr const static size_t disabledHeldEntity = 0x590;

// Functions
	constexpr const static size_t MakeVisible = 0x3576150;
	constexpr const static size_t ClientUpdateLocalPlayer = 0x368cce0;
	constexpr const static size_t Menu_AssistPlayer = 0x3626030;
	constexpr const static size_t OnViewModeChanged = 0x3698ff0;
	constexpr const static size_t ChatMessage = 0x35b8920;
	constexpr const static size_t IsOnGround = 0x368ba70;
	constexpr const static size_t GetSpeed = 0x3554fb0;
	constexpr const static size_t SendProjectileUpdate = 0x368c530;
	constexpr const static size_t SendProjectileAttack = 0x364d390;
	constexpr const static size_t CanBuild = 0x36571e0;
	constexpr const static size_t GetMounted = 0x353c700;
	constexpr const static size_t GetHeldEntity = 0x3556590;
	constexpr const static size_t get_inventory = 0x3641410;
	constexpr const static size_t get_eyes = 0x35d6090;
	constexpr const static size_t SendClientTick = 0x3531860;
	constexpr const static size_t ClientInput = 0x365bf60;
	constexpr const static size_t ClientInput_vtableoff = 0x5478;
	constexpr const static size_t MaxHealth = 0x350af30;
	constexpr const static size_t MaxHealth_vtableoff = 0x2b08;
	constexpr const static size_t OnAttacked = 0x3541850;
	constexpr const static size_t OnAttacked_vtableoff = 0x40d8;
	constexpr const static size_t get_idealViewMode = 0x355bd20;
	constexpr const static size_t OnLand = 0x36a2110;
	constexpr const static size_t SendClientTick_Size = 0x1cc1;
}

// obf name: ::%874fa926a593b4f260c6c39ad4ce1f164f34636b
#define BasePlayer_Static_ClassName "BasePlayer/%874fa926a593b4f260c6c39ad4ce1f164f34636b"
#define BasePlayer_Static_ClassNameShort "%874fa926a593b4f260c6c39ad4ce1f164f34636b"
#define BasePlayer_Static_TypeDefinitionIndex 3562
namespace BasePlayer_Static {
// Offsets
	constexpr const static size_t visiblePlayerList = 0x940;
}

// obf name: ::BaseProjectile
#define BaseProjectile_ClassName "BaseProjectile"
#define BaseProjectile_ClassNameShort "BaseProjectile"
#define BaseProjectile_TypeDefinitionIndex 1582
namespace BaseProjectile {
// Offsets
	constexpr const static size_t projectileVelocityScale = 0x39c;
	constexpr const static size_t automatic = 0x3a0;
	constexpr const static size_t reloadTime = 0x3e0;
	constexpr const static size_t primaryMagazine = 0x3e8;
	constexpr const static size_t fractionalReload = 0x3f0;
	constexpr const static size_t aimSway = 0x408;
	constexpr const static size_t aimSwaySpeed = 0x40c;
	constexpr const static size_t recoil = 0x410;
	constexpr const static size_t aimconeCurve = 0x418;
	constexpr const static size_t aimCone = 0x420;
	constexpr const static size_t hipAimCone = 0x424;
	constexpr const static size_t noAimingWhileCycling = 0x43d;
	constexpr const static size_t isBurstWeapon = 0x447;
	constexpr const static size_t cachedModHash = 0x478;
	constexpr const static size_t sightAimConeScale = 0x47c;
	constexpr const static size_t sightAimConeOffset = 0x480;
	constexpr const static size_t hipAimConeScale = 0x484;
	constexpr const static size_t hipAimConeOffset = 0x488;
	constexpr const static size_t aimconePenaltyPerShot = 0x428;
	constexpr const static size_t aimConePenaltyMax = 0x42c;
	constexpr const static size_t stancePenaltyScale = 0x438;
	constexpr const static size_t damageScale = 0x38c;
	constexpr const static size_t distanceScale = 0x390;
	constexpr const static size_t stancePenalty = 0x470;
	constexpr const static size_t aimconePenalty = 0x474;
	constexpr const static size_t lastShotTime = 0x494;
	constexpr const static size_t nextReloadTime = 0x460;
	constexpr const static size_t startReloadTime = 0x468;

// Functions
	constexpr const static size_t LaunchProjectile = 0x2187200;
	constexpr const static size_t LaunchProjectileClientSide = 0x219b0e0;
	constexpr const static size_t ScaleRepeatDelay = 0x218cce0;
	constexpr const static size_t GetAimCone = 0x21a4350;
	constexpr const static size_t GetAimCone_vtableoff = 0x65a8;
	constexpr const static size_t UpdateAmmoDisplay = 0x218efd0;
	constexpr const static size_t UpdateAmmoDisplay_vtableoff = 0x6188;
	constexpr const static size_t LaunchProjectile_vtableoff = 0x5f38;
	constexpr const static size_t DoAttack = 0x219e080;
	constexpr const static size_t DoAttack_vtableoff = 0x6468;
	constexpr const static size_t OnInput = 0x2181210;
	constexpr const static size_t ShotFired = 0x21a1ef0;
	constexpr const static size_t DryFire = 0x2194360;
	constexpr const static size_t DidAttackClientside = 0x2181090;
	constexpr const static size_t HasReloadCooldown = 0x216f850;
}

#define BaseProjectile_Magazine_TypeDefinitionIndex 1577
namespace BaseProjectile_Magazine {
// Offsets
	constexpr const static size_t definition = 0x10;
	constexpr const static size_t capacity = 0x18;
	constexpr const static size_t contents = 0x1c;
	constexpr const static size_t ammoType = 0x20;
}

#define BaseProjectile_Magazine_Definition_TypeDefinitionIndex 1576
namespace BaseProjectile_Magazine_Definition {
// Offsets
	constexpr const static size_t builtInSize = 0x0;
}

// obf name: ::%857558ed8519ef52c0e4067d760d51b8c037881a
#define BaseScreenShake_Static_ClassName "BaseScreenShake/%857558ed8519ef52c0e4067d760d51b8c037881a"
#define BaseScreenShake_Static_ClassNameShort "%857558ed8519ef52c0e4067d760d51b8c037881a"
#define BaseScreenShake_Static_TypeDefinitionIndex 8118
namespace BaseScreenShake_Static {
// Offsets
	constexpr const static size_t list = 0x28;
}

#define BaseViewModel_TypeDefinitionIndex 6631
namespace BaseViewModel {
// Offsets
	constexpr const static size_t useViewModelCamera = 0x48;
	constexpr const static size_t ironSights = 0x108;
	constexpr const static size_t model = 0xa0;
	constexpr const static size_t lower = 0xd0;
	constexpr const static size_t bob = 0xe8;
	constexpr const static size_t arms = 0xc0;
	constexpr const static size_t punch = 0xe0;
	constexpr const static size_t sway = 0xc8;
	constexpr const static size_t animator = 0x110;
	constexpr const static size_t mountedAnchor = 0xf8;
	constexpr const static size_t aspectOffset = 0xd8;
	constexpr const static size_t cameraAnimation = 0xb0;
	constexpr const static size_t Skeleton = 0xa8;

// Functions
	constexpr const static size_t get_ActiveModel = 0x694fc20;
	constexpr const static size_t OnCameraPositionChanged = 0x695a440;
	constexpr const static size_t OnCameraPositionChanged_vtableoff = 0x288;
}

// obf name: ::%19d8c4954538f9b71c92d474853055c4bcd28cff
#define BaseViewModel_Static_ClassName "BaseViewModel/%19d8c4954538f9b71c92d474853055c4bcd28cff"
#define BaseViewModel_Static_ClassNameShort "%19d8c4954538f9b71c92d474853055c4bcd28cff"
#define BaseViewModel_Static_TypeDefinitionIndex 6630
namespace BaseViewModel_Static {
// Offsets
	constexpr const static size_t instances = 0x1a0;
}

#define BlowPipeWeapon_TypeDefinitionIndex 6272
namespace BlowPipeWeapon {
}

#define BowWeapon_TypeDefinitionIndex 3729
namespace BowWeapon {
// Offsets
	constexpr const static size_t attackReady = 0x4e0;
	constexpr const static size_t wasAiming = 0x4e8;

// Functions
	constexpr const static size_t DoAttack = 0x4c438d0;
}

// obf name: ::%0fe3ec4e60a298660f85238afca91e426995166b
#define BufferStream_ClassName "%0fe3ec4e60a298660f85238afca91e426995166b"
#define BufferStream_ClassNameShort "%0fe3ec4e60a298660f85238afca91e426995166b"
#define BufferStream_TypeDefinitionIndex 10912
namespace BufferStream {
// Offsets
	constexpr const static size_t _buffer = 0x28;

// Functions
	constexpr const static size_t EnsureCapacity = 0xcc69380;
}

#define BuildingBlock_TypeDefinitionIndex 6778
namespace BuildingBlock {
// Offsets
	constexpr const static size_t blockDefinition = 0x328;
	constexpr const static size_t currentSkin = 0x3c8;
	constexpr const static size_t grade = 0x360;

// Functions
	constexpr const static size_t GetBuildMenu = 0x81c7130;
	constexpr const static size_t HasUpgradePrivilege = 0x819db60;
	constexpr const static size_t CanAffordUpgrade = 0x81b3ba0;
}

#define BuildingPrivlidge_TypeDefinitionIndex 2991
namespace BuildingPrivlidge {
// Offsets
	constexpr const static size_t allowedConstructionItems = 0x418;
	constexpr const static size_t cachedProtectedMinutes = 0x3e0;
}

// obf name: ::%463c22d3dbeb64c404a7d86abaf0291bf19fab8e
#define Buttons_ConButton_ClassName "%8b47362ad01689e6ade6042c9ac9579e1cf6093a/%463c22d3dbeb64c404a7d86abaf0291bf19fab8e"
#define Buttons_ConButton_ClassNameShort "%463c22d3dbeb64c404a7d86abaf0291bf19fab8e"
#define Buttons_ConButton_TypeDefinitionIndex 1381
namespace Buttons_ConButton {
// Offsets
	constexpr const static size_t IsDown = 0x18;
}

// obf name: ::%2d770d7e67c092d7669b914f50a717b625488683
#define Buttons_Static_ClassName "%8b47362ad01689e6ade6042c9ac9579e1cf6093a/%2d770d7e67c092d7669b914f50a717b625488683"
#define Buttons_Static_ClassNameShort "%2d770d7e67c092d7669b914f50a717b625488683"
#define Buttons_Static_TypeDefinitionIndex 1382
namespace Buttons_Static {
// Offsets
	constexpr const static size_t Pets = 0xe8;
	constexpr const static size_t Attack = 0x508;
	constexpr const static size_t Attack2 = 0x380;
	constexpr const static size_t Forward = 0x188;
	constexpr const static size_t Backward = 0xc8;
	constexpr const static size_t Right = 0xf68;
	constexpr const static size_t Left = 0x230;
	constexpr const static size_t Sprint = 0xfe0;
	constexpr const static size_t Use = 0x918;

// Functions
	constexpr const static size_t Pets_setter = 0x80377a0;
}

namespace CameraMan {
// Functions
	constexpr const static size_t Update = 0x9792730;
}

// obf name: ::%fbcd0ed9e869665cdf7bb7eab8c2f8659944a8f5
#define CameraUpdateHook_Static_ClassName "CameraUpdateHook/%fbcd0ed9e869665cdf7bb7eab8c2f8659944a8f5"
#define CameraUpdateHook_Static_ClassNameShort "%fbcd0ed9e869665cdf7bb7eab8c2f8659944a8f5"
#define CameraUpdateHook_Static_TypeDefinitionIndex 10634
namespace CameraUpdateHook_Static {
// Offsets
	constexpr const static size_t action = 0x28;
}

#define Local_Static_TypeDefinitionIndex 7576
// obf name: UnityEngine::Canvas
#define Canvas_Static_ClassName "UnityEngine/Canvas"
#define Canvas_Static_ClassNameShort "Canvas"
#define Canvas_Static_TypeDefinitionIndex 31867
namespace Canvas_Static {
// Offsets
	constexpr const static size_t preWillRenderCanvases = 0x0;
	constexpr const static size_t willRenderCanvases = 0x8;
}

#define Chainsaw_TypeDefinitionIndex 1591
namespace Chainsaw {
// Offsets
	constexpr const static size_t ammo = 0x464;
}

// obf name: ::BaseViewModel
#define Chams_ClassName "BaseViewModel"
#define Chams_ClassNameShort "BaseViewModel"
#define Chams_TypeDefinitionIndex 6631
namespace Chams {
// Offsets
	constexpr const static size_t BaseViewModel_baseSkinPieces = 0x80;
	constexpr const static size_t BaseViewModel_pivot = 0x40;
}

#define Client_TypeDefinitionIndex 586
namespace Client {
// Functions
	constexpr const static size_t OnClientDisconnected = 0x443c680;
	constexpr const static size_t OnClientDisconnected_vtableoff = 0x1b8;
	constexpr const static size_t OnNetworkMessage = 0x4480440;
	constexpr const static size_t OnNetworkMessage_vtableoff = 0x1c8;
	constexpr const static size_t CreateOrUpdateEntity = 0x4465230;
}

#define Climate_TypeDefinitionIndex 5962
namespace Climate {
// Offsets
	constexpr const static size_t Arid = 0x90;
	constexpr const static size_t Temperate = 0x98;
	constexpr const static size_t Tundra = 0xa0;
	constexpr const static size_t Arctic = 0xa8;
	constexpr const static size_t Jungle = 0xb0;
}

namespace ClimateOverlay {
// Functions
	constexpr const static size_t Update = 0x26c1000;
}

// obf name: ::ClimateParameters
#define ClimateParameters_ClassName "Climate/ClimateParameters"
#define ClimateParameters_ClassNameShort "ClimateParameters"
#define ClimateParameters_TypeDefinitionIndex 5954
namespace ClimateParameters {
// Offsets
	constexpr const static size_t BiomeWeightExponent = 0x48;
}

#define ClothingMovementProperties_TypeDefinitionIndex 3890
namespace ClothingMovementProperties {
// Offsets
	constexpr const static size_t speedReduction = 0x18;
}

#define CodeLock_TypeDefinitionIndex 5928
namespace CodeLock {
// Offsets
	constexpr const static size_t hasCode = 0x278;
	constexpr const static size_t HasAuth = 0x288;
	constexpr const static size_t HasGuestAuth = 0x289;
}

namespace ColdOverlay {
// Functions
	constexpr const static size_t Update = 0x98232c0;
}

#define ColliderInfo_TypeDefinitionIndex 1281
namespace ColliderInfo {
// Offsets
	constexpr const static size_t flags = 0x20;
}

#define CompoundBowWeapon_TypeDefinitionIndex 1245
namespace CompoundBowWeapon {
// Offsets
	constexpr const static size_t stringHoldDurationMax = 0x4f0;
	constexpr const static size_t stringBonusVelocity = 0x4fc;
	constexpr const static size_t movementPenalty = 0x538;
	constexpr const static size_t stringHoldTimeStart = 0x544;
	constexpr const static size_t currentHoldProgress = 0x540;

// Functions
	constexpr const static size_t GetStringBonusScale = 0x963fff0;
}

// obf name: ::%8bfaf1a37fa0dcb8fcafc39aa8023a9feae1d4fb
#define ConsoleNetwork_ClassName "%8bfaf1a37fa0dcb8fcafc39aa8023a9feae1d4fb"
#define ConsoleNetwork_ClassNameShort "%8bfaf1a37fa0dcb8fcafc39aa8023a9feae1d4fb"
#define ConsoleNetwork_TypeDefinitionIndex 8355
namespace ConsoleNetwork {
// Functions
	constexpr const static size_t ClientRunOnServer = 0x911f100;
}

// obf name: ::%1fbcbcf6b00e2c84f3f672f7be4147f939fc9f3f
#define ConsoleSystem_ClassName "%1fbcbcf6b00e2c84f3f672f7be4147f939fc9f3f"
#define ConsoleSystem_ClassNameShort "%1fbcbcf6b00e2c84f3f672f7be4147f939fc9f3f"
#define ConsoleSystem_TypeDefinitionIndex 30932
namespace ConsoleSystem {
// Offsets
	constexpr const static size_t indexAll = 0x10;
	constexpr const static size_t fullName = 0x28;
	constexpr const static size_t name = 0x40;
	constexpr const static size_t allowRunFromServer = 0x69;

// Functions
	constexpr const static size_t Run = 0x9a5cfa0;
}

// obf name: ::%f89737952367f859c34662d14542fc19d865b5a8
#define ConsoleSystem_Arg_ClassName "%1fbcbcf6b00e2c84f3f672f7be4147f939fc9f3f/%f89737952367f859c34662d14542fc19d865b5a8"
#define ConsoleSystem_Arg_ClassNameShort "%f89737952367f859c34662d14542fc19d865b5a8"
#define ConsoleSystem_Arg_TypeDefinitionIndex 30915
namespace ConsoleSystem_Arg {
// Offsets
	constexpr const static size_t Option = 0x30;
}

// obf name: ::%ed432cd67949c04389469a5122f438ca7dce24e3
#define ConsoleSystem_Command_ClassName "%1fbcbcf6b00e2c84f3f672f7be4147f939fc9f3f/%ed432cd67949c04389469a5122f438ca7dce24e3"
#define ConsoleSystem_Command_ClassNameShort "%ed432cd67949c04389469a5122f438ca7dce24e3"
#define ConsoleSystem_Command_TypeDefinitionIndex 30917
namespace ConsoleSystem_Command {
// Offsets
	constexpr const static size_t GetOveride = 0x80;
	constexpr const static size_t SetOveride = 0x38;
	constexpr const static size_t Call = 0x18;
}

// obf name: ::%da68f0d582db11eb896a6b4f37d3a4278c873a99
#define ConsoleSystem_Index_Client_ClassName "%1fbcbcf6b00e2c84f3f672f7be4147f939fc9f3f/%a7954a8602bb30b5cbb9735a5a0b4dcc4da30627.%da68f0d582db11eb896a6b4f37d3a4278c873a99"
#define ConsoleSystem_Index_Client_ClassNameShort "%da68f0d582db11eb896a6b4f37d3a4278c873a99"
#define ConsoleSystem_Index_Client_TypeDefinitionIndex 30923
namespace ConsoleSystem_Index_Client {
// Functions
	constexpr const static size_t Find = 0x9a6e3c0;
}

// obf name: ::%20349cd4b8888ebedc05c188af19c17d9864e8d7
#define ConsoleSystem_Index_Static_ClassName "%1fbcbcf6b00e2c84f3f672f7be4147f939fc9f3f/%a7954a8602bb30b5cbb9735a5a0b4dcc4da30627.%20349cd4b8888ebedc05c188af19c17d9864e8d7"
#define ConsoleSystem_Index_Static_ClassNameShort "%20349cd4b8888ebedc05c188af19c17d9864e8d7"
#define ConsoleSystem_Index_Static_TypeDefinitionIndex 30925
namespace ConsoleSystem_Index_Static {
// Offsets
	constexpr const static size_t All = 0x10;
}

// obf name: ::%34282d7d0842eaf2d344c2c6b8d7195431e86aff
#define ConsoleSystem_Option_ClassName "%1fbcbcf6b00e2c84f3f672f7be4147f939fc9f3f/%34282d7d0842eaf2d344c2c6b8d7195431e86aff"
#define ConsoleSystem_Option_ClassNameShort "%34282d7d0842eaf2d344c2c6b8d7195431e86aff"
#define ConsoleSystem_Option_TypeDefinitionIndex 30927
namespace ConsoleSystem_Option {
}

#define Construction_TypeDefinitionIndex 7198
namespace Construction {
// Offsets
	constexpr const static size_t holdToPlaceDuration = 0x160;
	constexpr const static size_t grades = 0x1b0;
}

// obf name: ::%697566dbf8b845c4a77fbfd58067925dd74d10de
#define ConVar_Admin_Static_ClassName "%3c9b1793acb7fd3ad27e39d51ddf690c6369c52d/%697566dbf8b845c4a77fbfd58067925dd74d10de"
#define ConVar_Admin_Static_ClassNameShort "%697566dbf8b845c4a77fbfd58067925dd74d10de"
#define ConVar_Admin_Static_TypeDefinitionIndex 2422
namespace ConVar_Admin_Static {
// Offsets
	constexpr const static size_t admintime = 0x3c;

// Functions
	constexpr const static size_t admintime_getter = 0x803adb0;
	constexpr const static size_t admintime_setter = 0x8010260;
}

// obf name: ::%b1b1a2b6dcb98efbdfb1e3eba81d4d0f967c7c1b
#define ConVar_Client_Static_ClassName "%d82f5739a2fbe8925c0544e1bd16a612b5361832/%b1b1a2b6dcb98efbdfb1e3eba81d4d0f967c7c1b"
#define ConVar_Client_Static_ClassNameShort "%b1b1a2b6dcb98efbdfb1e3eba81d4d0f967c7c1b"
#define ConVar_Client_Static_TypeDefinitionIndex 9556
namespace ConVar_Client_Static {
// Offsets
	constexpr const static size_t camlerp = 0x5c4;
	constexpr const static size_t camspeed = 0x73c;
	constexpr const static size_t camdist = 0x32c;
	constexpr const static size_t camfov = 0x848;
	constexpr const static size_t camoffset = 0x7c8;
}

// obf name: ::%0a982c14afdf9347479779c8783a99cec3284921
#define ConVar_Culling_Static_ClassName "%98e17287f18cd41a63da25490645b1c87afb5c30/%0a982c14afdf9347479779c8783a99cec3284921"
#define ConVar_Culling_Static_ClassNameShort "%0a982c14afdf9347479779c8783a99cec3284921"
#define ConVar_Culling_Static_TypeDefinitionIndex 8443
namespace ConVar_Culling_Static {
// Offsets
	constexpr const static size_t entityMinCullDist = 0x28;
}

#define ConVar_Debugging_TypeDefinitionIndex -1
namespace ConVar_Debugging {
// Functions
	constexpr const static size_t debugcamera = 0x8017c40;
	constexpr const static size_t noclip = 0x8058250;
}

// obf name: ::%2ee0753a7832898a5835f8849306d9b2f7567a46
#define ConVar_Graphics_Static_ClassName "%9e24218b99d29e2b64aff099843041abf7190a70/%2ee0753a7832898a5835f8849306d9b2f7567a46"
#define ConVar_Graphics_Static_ClassNameShort "%2ee0753a7832898a5835f8849306d9b2f7567a46"
#define ConVar_Graphics_Static_TypeDefinitionIndex 2667
namespace ConVar_Graphics_Static {
// Offsets
	constexpr const static size_t _fov = 0x49c;

// Functions
	constexpr const static size_t _fov_getter = 0x800f8d0;
	constexpr const static size_t _fov_setter = 0x8025fc0;
}

// obf name: ::%a9d61af94f370f873f70f584e3d4f008b929275e
#define ConVar_Player_Static_ClassName "%9c7d90d19a26503552485584c61dbbc24f33568f/%a9d61af94f370f873f70f584e3d4f008b929275e"
#define ConVar_Player_Static_ClassNameShort "%a9d61af94f370f873f70f584e3d4f008b929275e"
#define ConVar_Player_Static_TypeDefinitionIndex 7398
namespace ConVar_Player_Static {
// Offsets
	constexpr const static size_t clientTickInterval = 0x14;
	constexpr const static size_t serverTicks = 0x48;
	constexpr const static size_t clientTickRate = 0x14c;

// Functions
	constexpr const static size_t clientTickRate_getter = 0x80452e0;
	constexpr const static size_t clientTickRate_setter = 0x80244b0;
}

// obf name: ::%73151daaed7e18477ded2b56484a83d5553e3d14
#define ConVar_Server_Static_ClassName "%b558e19c9232a636ff05c0b2b8f4eb47661b612e/%73151daaed7e18477ded2b56484a83d5553e3d14"
#define ConVar_Server_Static_ClassNameShort "%73151daaed7e18477ded2b56484a83d5553e3d14"
#define ConVar_Server_Static_TypeDefinitionIndex 788
namespace ConVar_Server_Static {
}

#define CraftingQueue_TypeDefinitionIndex 8845
namespace CraftingQueue {
// Offsets
	constexpr const static size_t icons = 0x30;
}

// obf name: ::%bfc4fcedf082db805107490c527ba7a834375945
#define CraftingQueue_Static_ClassName "CraftingQueue/%bfc4fcedf082db805107490c527ba7a834375945"
#define CraftingQueue_Static_ClassNameShort "%bfc4fcedf082db805107490c527ba7a834375945"
#define CraftingQueue_Static_TypeDefinitionIndex 8844
namespace CraftingQueue_Static {
// Offsets
	// Dump could not resolve this, found live while crafting
	constexpr const static size_t isCrafting = 0x39;
}

#define CraftingQueueIcon_TypeDefinitionIndex 3919
namespace CraftingQueueIcon {
// Offsets
	// Not dumped, it is the int the craft.fasttracktask command is built with
	constexpr const static size_t taskUID = 0x58;
	constexpr const static size_t endTime = 0x5c;
	constexpr const static size_t item = 0x70;

// Functions
	// The decoy copies are called from nowhere, these two are the only ones with code refs
	constexpr const static size_t FastTrack = 0x4d9cdd0;
	constexpr const static size_t Cancel = 0x4d9c5f0;
}

#define CrossbowWeapon_TypeDefinitionIndex 8448
namespace CrossbowWeapon {
}

#define CursorManager_TypeDefinitionIndex 9618
namespace CursorManager {
}

#define DamageProperties_TypeDefinitionIndex 7759
namespace DamageProperties {
// Offsets
	constexpr const static size_t fallback = 0x18;
	constexpr const static size_t bones = 0x20;
}

#define DamageProperties_HitAreaProperty_TypeDefinitionIndex 7758
namespace DamageProperties_HitAreaProperty {
// Offsets
	constexpr const static size_t area = 0x10;
	constexpr const static size_t damage = 0x14;
}

// obf name: Rust::DamageTypeEntry
#define DamageTypeEntry_ClassName "Rust/DamageTypeEntry"
#define DamageTypeEntry_ClassNameShort "DamageTypeEntry"
#define DamageTypeEntry_TypeDefinitionIndex 4877
namespace DamageTypeEntry {
// Offsets
	constexpr const static size_t type = 0x10;
	constexpr const static size_t amount = 0x14;
}

// obf name: ::%97e2879e0a0f0fef67d2b3754c4ec2fa4491aa8e
#define DamageTypeList_ClassName "%97e2879e0a0f0fef67d2b3754c4ec2fa4491aa8e"
#define DamageTypeList_ClassNameShort "%97e2879e0a0f0fef67d2b3754c4ec2fa4491aa8e"
#define DamageTypeList_TypeDefinitionIndex 10226
namespace DamageTypeList {
// Offsets
	constexpr const static size_t types = 0x10;
}

// obf name: UnityEngine::DDraw
#define DDraw_ClassName "UnityEngine/DDraw"
#define DDraw_ClassNameShort "DDraw"
#define DDraw_TypeDefinitionIndex 1168
namespace DDraw {
// Functions
	constexpr const static size_t Line = 0x8c8ac60;
	constexpr const static size_t Sphere = 0x8c7a020;
}

#define DroppedItemContainer_TypeDefinitionIndex 1781
namespace DroppedItemContainer {
// Offsets
	constexpr const static size_t playerSteamID = 0x2f0;
	constexpr const static size_t _playerName = 0x0;
}

// obf name: ::%55401a2854128bd48429b96dd1d4f8689e9e4849
#define Effect_ClassName "%55401a2854128bd48429b96dd1d4f8689e9e4849"
#define Effect_ClassNameShort "%55401a2854128bd48429b96dd1d4f8689e9e4849"
#define Effect_TypeDefinitionIndex 2718
namespace Effect {
// Offsets
	constexpr const static size_t pooledString = 0x78;
	constexpr const static size_t worldPos = 0xb8;
}

// obf name: ::%d9bea637bb7fde5e432ad155f9fd8925fbe5935d
#define EffectData_ClassName "%d9bea637bb7fde5e432ad155f9fd8925fbe5935d"
#define EffectData_ClassNameShort "%d9bea637bb7fde5e432ad155f9fd8925fbe5935d"
#define EffectData_TypeDefinitionIndex 11212
namespace EffectData {
// Offsets
	constexpr const static size_t entity = 0x48;
	constexpr const static size_t source = 0x30;
}

// obf name: ::%fd2bca14812807d3865e8f94d97cbcda661adb3b
#define EffectLibrary_ClassName "%fd2bca14812807d3865e8f94d97cbcda661adb3b"
#define EffectLibrary_ClassNameShort "%fd2bca14812807d3865e8f94d97cbcda661adb3b"
#define EffectLibrary_TypeDefinitionIndex 7261
namespace EffectLibrary {
// Functions
	constexpr const static size_t SetupEffect = 0x85f6470;
}

// obf name: ::%f202a0aa8cdce586f3b23653dc3aa2f697fbfc2c
#define EffectNetwork_ClassName "%f202a0aa8cdce586f3b23653dc3aa2f697fbfc2c"
#define EffectNetwork_ClassNameShort "%f202a0aa8cdce586f3b23653dc3aa2f697fbfc2c"
#define EffectNetwork_TypeDefinitionIndex 2428
namespace EffectNetwork {
}

// obf name: (null)::(null)
#define EffectNetwork_Static_ClassName "(null)"
#define EffectNetwork_Static_ClassNameShort "(null)"
#define EffectNetwork_Static_TypeDefinitionIndex -1
namespace EffectNetwork_Static {
// Functions
	constexpr const static size_t cctor = 0x0;
}

// obf name: ::%db248bca9d2ada3376658f5f8edd9a92e7a578fc
#define EncryptedValue_ClassName "%db248bca9d2ada3376658f5f8edd9a92e7a578fc<System/UInt32>"
#define EncryptedValue_ClassNameShort "%db248bca9d2ada3376658f5f8edd9a92e7a578fc"
#define EncryptedValue_TypeDefinitionIndex -1
namespace EncryptedValue {
// Offsets
	constexpr const static size_t _value = 0x10;
	constexpr const static size_t _padding = 0x14;
}

// obf name: ::%80b04861164e7fe349e5419283deddcd1b403998
#define EntityRef_ClassName "%80b04861164e7fe349e5419283deddcd1b403998"
#define EntityRef_ClassNameShort "%80b04861164e7fe349e5419283deddcd1b403998"
#define EntityRef_TypeDefinitionIndex 4159
namespace EntityRef {
// Offsets
	constexpr const static size_t Get = 0x4fba600;
}

#define EnvironmentManager_TypeDefinitionIndex 10040
namespace EnvironmentManager {
// Functions
	constexpr const static size_t Get = 0x1982490;
}

// obf name: ::%e399ad4b50372ef63028f3288bb7653348ea9772
#define Facepunch_Network_Raknet_Client_ClassName "%e399ad4b50372ef63028f3288bb7653348ea9772"
#define Facepunch_Network_Raknet_Client_ClassNameShort "%e399ad4b50372ef63028f3288bb7653348ea9772"
#define Facepunch_Network_Raknet_Client_TypeDefinitionIndex 29756
namespace Facepunch_Network_Raknet_Client {
// Functions
	constexpr const static size_t IsConnected = 0x9ba93f0;
	constexpr const static size_t IsConnected_vtableoff = 0x1028;
}

// obf name: ::%9f3fc799aca33c2544511864210f6d0261dc164a
#define Facepunch_Network_Raknet_Peer_ClassName "%9f3fc799aca33c2544511864210f6d0261dc164a"
#define Facepunch_Network_Raknet_Peer_ClassNameShort "%9f3fc799aca33c2544511864210f6d0261dc164a"
#define Facepunch_Network_Raknet_Peer_TypeDefinitionIndex 29752
namespace Facepunch_Network_Raknet_Peer {
// Functions
	constexpr const static size_t GetAveragePing = 0x9b94490;
	constexpr const static size_t GetAveragePing_vtableoff = 0x448;
	constexpr const static size_t GetLastPing = 0x9b93760;
	constexpr const static size_t GetLastPing_vtableoff = 0x1f8;
	constexpr const static size_t GetLowestPing = 0x9b93cb0;
	constexpr const static size_t GetLowestPing_vtableoff = 0x318;
}

#define FishingBobber_TypeDefinitionIndex 6170
namespace FishingBobber {
// Offsets
	constexpr const static size_t bobberRoot = 0x2f0;
}

#define FlashbangOverlay_TypeDefinitionIndex 2670
namespace FlashbangOverlay {
// Offsets
	constexpr const static size_t Instance = 0x20;
	constexpr const static size_t flashLength = 0x40;
}

#define FlintStrikeWeapon_TypeDefinitionIndex 5407
namespace FlintStrikeWeapon {
// Offsets
	constexpr const static size_t successFraction = 0x4c8;
	constexpr const static size_t strikeRecoil = 0x4d0;
	constexpr const static size_t _didSparkThisFrame = 0x4d8;
	constexpr const static size_t strikes = 0x4dc;
}

#define FoliageGrid_TypeDefinitionIndex 4212
namespace FoliageGrid {
// Offsets
	constexpr const static size_t CellSize = 0x28;
}

#define FreeableLootContainer_TypeDefinitionIndex 2772
namespace FreeableLootContainer {
}

// obf name: ::%6b6f31feb24ae7c8920dca232107f521087ce617
#define GameManager_ClassName "%6b6f31feb24ae7c8920dca232107f521087ce617"
#define GameManager_ClassNameShort "%6b6f31feb24ae7c8920dca232107f521087ce617"
#define GameManager_TypeDefinitionIndex 144
namespace GameManager {
// Offsets
	constexpr const static size_t pool = 0x20;

// Functions
	constexpr const static size_t CreatePrefab = 0x21004d0;
	constexpr const static size_t CreatePrefab_PathActive = 0x20fea90;
}

// obf name: ::%a3fc5b52147f875ea071064a3c658e6054693288
#define GameManager_Static_ClassName "%6b6f31feb24ae7c8920dca232107f521087ce617/%a3fc5b52147f875ea071064a3c658e6054693288"
#define GameManager_Static_ClassNameShort "%a3fc5b52147f875ea071064a3c658e6054693288"
#define GameManager_Static_TypeDefinitionIndex 143
namespace GameManager_Static {
// Offsets
	constexpr const static size_t client = 0x30;
}

#define GameManifest_TypeDefinitionIndex 5865
namespace GameManifest {
// Functions
	constexpr const static size_t GUIDToObject = 0x61e0200;
}

// obf name: ::%54affaf0b5c89225218b55834aabd801e64a99ba
#define GameObjectEx_ClassName "%54affaf0b5c89225218b55834aabd801e64a99ba"
#define GameObjectEx_ClassNameShort "%54affaf0b5c89225218b55834aabd801e64a99ba"
#define GameObjectEx_TypeDefinitionIndex 9983
namespace GameObjectEx {
// Functions
	constexpr const static size_t ToBaseEntity = 0x18f3800;
}

// obf name: ::ResourceRef`1
#define GameObjectRef_ClassName "ResourceRef<UnityEngine/GameObject>"
#define GameObjectRef_ClassNameShort "ResourceRef`1"
#define GameObjectRef_TypeDefinitionIndex -1
namespace GameObjectRef {
// Offsets
	constexpr const static size_t guid = 0x10;
}

// obf name: ::%7cdea12b8eba0b06f5e59d34bc4d3854514b8555
#define GamePhysics_ClassName "%7cdea12b8eba0b06f5e59d34bc4d3854514b8555"
#define GamePhysics_ClassNameShort "%7cdea12b8eba0b06f5e59d34bc4d3854514b8555"
#define GamePhysics_TypeDefinitionIndex 1252
namespace GamePhysics {
// Functions
	constexpr const static size_t Trace = 0x94ff310;
	constexpr const static size_t LineOfSightInternal = 0x94d4640;
	constexpr const static size_t Verify = 0x94cde90;
	constexpr const static size_t VerifyCollider = 0x94ec1c0;
	constexpr const static size_t HandleIgnoreCollision = 0x94b1490;
}

// obf name: ::%487df53e8d01400663e222803f96b2ae74afafc4
#define GamePhysics_Static_ClassName "%7cdea12b8eba0b06f5e59d34bc4d3854514b8555/%487df53e8d01400663e222803f96b2ae74afafc4"
#define GamePhysics_Static_ClassNameShort "%487df53e8d01400663e222803f96b2ae74afafc4"
#define GamePhysics_Static_TypeDefinitionIndex 1251
namespace GamePhysics_Static {
// Offsets
	constexpr const static size_t hitBuffer = 0x30;
}

// obf name: ::%90e64b33d7a7880049cb5be22e0ea22903898331
#define GameTrace_ClassName "%90e64b33d7a7880049cb5be22e0ea22903898331"
#define GameTrace_ClassNameShort "%90e64b33d7a7880049cb5be22e0ea22903898331"
#define GameTrace_TypeDefinitionIndex 6306
namespace GameTrace {
// Functions
	constexpr const static size_t Trace = 0x65e1c80;
}

#define GestureConfig_TypeDefinitionIndex 8775
namespace GestureConfig {
// Offsets
	constexpr const static size_t actionType = 0x90;
}

#define GingerbreadNPC_TypeDefinitionIndex 9199
namespace GingerbreadNPC {
}

#define GrenadeWeapon_TypeDefinitionIndex 10557
namespace GrenadeWeapon {
// Offsets
	constexpr const static size_t drop = 0x40c;
}

#define GrowableEntity_TypeDefinitionIndex 3455
namespace GrowableEntity {
// Offsets
	constexpr const static size_t Properties = 0x350;
	constexpr const static size_t State = 0x360;
}

// obf name: UnityEngine::GUISkin
#define GUISkin_ClassName "UnityEngine/GUISkin"
#define GUISkin_ClassNameShort "GUISkin"
#define GUISkin_TypeDefinitionIndex 28681
namespace GUISkin {
// Offsets
	constexpr const static size_t font = 0x18;
	constexpr const static size_t label = 0x38;
}

#define HackableLockedCrate_TypeDefinitionIndex 5905
namespace HackableLockedCrate {
// Offsets
	constexpr const static size_t timerText = 0x408;
	constexpr const static size_t timerTextString = 0xe0;
	constexpr const static size_t hackSeconds = 0x418;
}

// obf name: ::HeldEntity
#define HeldEntity_ClassName "HeldEntity"
#define HeldEntity_ClassNameShort "HeldEntity"
#define HeldEntity_TypeDefinitionIndex 2714
namespace HeldEntity {
// Offsets
	constexpr const static size_t ownerItemUID = 0x2e8;
	constexpr const static size_t _punches = 0x258;
	constexpr const static size_t viewModel = 0x2e0;

// Functions
	constexpr const static size_t GetOwnerItemDefinition = 0x2d2a160;
	constexpr const static size_t GetOwnerPlayer = 0x2d2d4a0;
	constexpr const static size_t OnDeploy = 0x2d2fd10;
}

// obf name: ::%18e6c5e834f4b7af67ffc0a0d1240a469093f08d
#define HiddenValue_ClassName "%18e6c5e834f4b7af67ffc0a0d1240a469093f08d<BaseNetworkable/%8bf7c75c486ca2bd2c640725cd1d79fc257992ce>"
#define HiddenValue_ClassNameShort "%18e6c5e834f4b7af67ffc0a0d1240a469093f08d"
#define HiddenValue_TypeDefinitionIndex -1
namespace HiddenValue {
// Offsets
	constexpr const static size_t _handle = 0x18;
	constexpr const static size_t _accessCount = 0x10;
	constexpr const static size_t _hasValue = 0x14;
}

// obf name: ::%eb516fe0c1b06d8445d08490d2dc1daabe7f56ea
#define HitInfo_ClassName "%eb516fe0c1b06d8445d08490d2dc1daabe7f56ea"
#define HitInfo_ClassNameShort "%eb516fe0c1b06d8445d08490d2dc1daabe7f56ea"
#define HitInfo_TypeDefinitionIndex 3934
namespace HitInfo {
// Offsets
	constexpr const static size_t damageProperties = 0x60;
	constexpr const static size_t damageTypes = 0x68;
	constexpr const static size_t HitBone = 0x38;

// Functions
	constexpr const static size_t get_boneArea = 0x4dcc550;
}

// obf name: ::%ae191b759becd0a6582ea45e3ed00b82e7f8ff02
#define HitTest_ClassName "%ae191b759becd0a6582ea45e3ed00b82e7f8ff02"
#define HitTest_ClassNameShort "%ae191b759becd0a6582ea45e3ed00b82e7f8ff02"
#define HitTest_TypeDefinitionIndex 1615
namespace HitTest {
// Offsets
	constexpr const static size_t type = 0xc0;
	constexpr const static size_t AttackRay = 0x24;
	constexpr const static size_t RayHit = 0x3c;
	constexpr const static size_t damageProperties = 0xa0;
	constexpr const static size_t MaxDistance = 0x20;
	constexpr const static size_t DidHit = 0x78;
	constexpr const static size_t HitPoint = 0x94;
	constexpr const static size_t HitNormal = 0xc8;
	constexpr const static size_t HitEntity = 0xa8;
	constexpr const static size_t ignoreEntity = 0xb0;
	constexpr const static size_t shooter = 0xb0;
	constexpr const static size_t collider = 0x18;
	constexpr const static size_t gameObject = 0x80;
	constexpr const static size_t ignoredTypes = 0x88;
	constexpr const static size_t HitTransform = 0xb8;
	constexpr const static size_t HitPart = 0x90;
	constexpr const static size_t HitMaterial = 0x70;
	constexpr const static size_t typeInfo = 0x12ba5f28;
	constexpr const static size_t radius = 0xc4;
	constexpr const static size_t forgiveness = 0x10;
	constexpr const static size_t HitDistance = 0xd8;
	constexpr const static size_t BestHit = 0xdc;
	constexpr const static size_t hasLifetimeSetup = 0xd4;
	constexpr const static size_t MultiHit = 0x68;

// Functions
	constexpr const static size_t HitPointWorld = 0x2211640;
	constexpr const static size_t HitNormalWorld = 0x220cfe0;
}

namespace HotOverlay {
// Functions
	constexpr const static size_t Update = 0x5612a80;
}

#define HudElement_TypeDefinitionIndex 7780
namespace HudElement {
// Offsets
	constexpr const static size_t lastValue = 0x30;
}

namespace HurtOverlay {
// Functions
	constexpr const static size_t Update = 0x66e63b0;
}

namespace IcallSlots {
	constexpr const static size_t Icall_SceneManager_MoveGameObjectToScene = 0x1300dca8;
	constexpr const static size_t Icall_Time_get_timeScale = 0x1300d710;
	constexpr const static size_t Icall_Transform_SetPositionAndRotation = 0x1300d8f0;
	constexpr const static size_t Icall_PhysicsScene_RaycastNonAlloc = 0x1300ff58;
	constexpr const static size_t Icall_PhysicsScene_SphereCastNonAlloc = 0x1300ff80;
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

// obf name: ::%6ed5194a39182deb4a76d3b86dd14985d8255c78
#define InputMessage_ClassName "%6ed5194a39182deb4a76d3b86dd14985d8255c78"
#define InputMessage_ClassNameShort "%6ed5194a39182deb4a76d3b86dd14985d8255c78"
#define InputMessage_TypeDefinitionIndex 10776
namespace InputMessage {
// Offsets
	constexpr const static size_t buttons = 0x20;
	constexpr const static size_t aimAngles = 0x2c;
	constexpr const static size_t mouseDelta = 0x10;
}

// obf name: ::%17a8bbcbb17f99da43a93bc78edbde112c652faf
#define InputState_ClassName "%17a8bbcbb17f99da43a93bc78edbde112c652faf"
#define InputState_ClassNameShort "%17a8bbcbb17f99da43a93bc78edbde112c652faf"
#define InputState_TypeDefinitionIndex 6803
namespace InputState {
// Offsets
	constexpr const static size_t current = 0x18;
	constexpr const static size_t previous = 0x20;
}

#define InstancedDebugDraw_TypeDefinitionIndex 9192
namespace InstancedDebugDraw {
// Functions
	constexpr const static size_t AddInstance = 0xfb0800;
}

// obf name: ::%6d38fbe0673ef82ab977541b9b2639e19d2e2e96
#define Interpolator_ClassName "%6d38fbe0673ef82ab977541b9b2639e19d2e2e96<%820ed54e9bb008aef9f794a541fbd640db8d4a50>"
#define Interpolator_ClassNameShort "%6d38fbe0673ef82ab977541b9b2639e19d2e2e96"
#define Interpolator_TypeDefinitionIndex -1
namespace Interpolator {
// Offsets
	constexpr const static size_t list = 0x30;
	constexpr const static size_t last = 0x10;
	constexpr const static size_t TransformSnapshot_Size = 0x20;
}

#define IronSightOverride_TypeDefinitionIndex 4047
namespace IronSightOverride {
// Offsets
	constexpr const static size_t zoomFactor = 0x2c;
	constexpr const static size_t fovBias = 0x30;
}

#define IronSights_TypeDefinitionIndex 3190
namespace IronSights {
// Offsets
	constexpr const static size_t zoomFactor = 0x2c;
	constexpr const static size_t ironsightsOverride = 0x68;
	constexpr const static size_t enabled = 0x71;
}

// obf name: ::%f7c78538ade372f85137e9bcb11f8336fee2de8a
#define Item_ClassName "%f7c78538ade372f85137e9bcb11f8336fee2de8a"
#define Item_ClassNameShort "%f7c78538ade372f85137e9bcb11f8336fee2de8a"
#define Item_TypeDefinitionIndex 10182
namespace Item {
// Offsets
	constexpr const static size_t info = 0x10;
	constexpr const static size_t uid = 0x20;
	constexpr const static size_t clientAmmoCount = 0x90;
	constexpr const static size_t _maxCondition = 0xe0;
	constexpr const static size_t _condition = 0x54;
	constexpr const static size_t conditionA = 0x54;
	constexpr const static size_t conditionB = 0xe0;
	constexpr const static size_t amount = 0x48;
	constexpr const static size_t position = 0xcc;
	constexpr const static size_t parent = 0xa0;
	constexpr const static size_t contents = 0x30;
	constexpr const static size_t heldEntity = 0xd0;
	constexpr const static size_t worldEnt = 0xb8;
	constexpr const static size_t skin = 0x70;

// Functions
	constexpr const static size_t get_iconSprite = 0x1b120c0;
}

// obf name: ::%82a1ba1001dda9e11dbab594cf0260c925a93ab0
#define ItemContainer_ClassName "%82a1ba1001dda9e11dbab594cf0260c925a93ab0"
#define ItemContainer_ClassNameShort "%82a1ba1001dda9e11dbab594cf0260c925a93ab0"
#define ItemContainer_TypeDefinitionIndex 5663
namespace ItemContainer {
// Offsets
	constexpr const static size_t uid = 0x70;
	constexpr const static size_t itemList = 0x30;
	constexpr const static size_t capacity = 0x3c;

// Functions
	constexpr const static size_t GetSlot = 0x5f7fec0;
}

#define ItemDefinition_TypeDefinitionIndex 753
namespace ItemDefinition {
// Offsets
	constexpr const static size_t itemid = 0x20;
	constexpr const static size_t itemMods = 0x170;
	constexpr const static size_t shortname = 0x28;
	constexpr const static size_t displayName = 0x40;
	constexpr const static size_t iconSprite = 0x50;
	constexpr const static size_t category = 0x58;
	constexpr const static size_t stackable = 0x78;
	constexpr const static size_t rarity = 0x94;
	constexpr const static size_t condition = 0xb8;
	constexpr const static size_t ItemModWearable = 0x1c8;
}

#define ItemIcon_TypeDefinitionIndex 5569
namespace ItemIcon {
// Offsets
	constexpr const static size_t backgroundImage = 0xe8;
	constexpr const static size_t timedAction = 0x188;

// Functions
	constexpr const static size_t TryToMove = 0x5e821a0;
	constexpr const static size_t TryToMove_vtableoff = 0x368;
	constexpr const static size_t RunTimedAction = 0x5e88e90;
	constexpr const static size_t SetTimedLootAction = 0x5e91b30;
	constexpr const static size_t queuedForLooting = 0x168;
}

// obf name: ::%6c8d9418f3500e5d2fc419fad94d7360f1568f7a
#define ItemIcon_Static_ClassName "ItemIcon/%6c8d9418f3500e5d2fc419fad94d7360f1568f7a"
#define ItemIcon_Static_ClassNameShort "%6c8d9418f3500e5d2fc419fad94d7360f1568f7a"
#define ItemIcon_Static_TypeDefinitionIndex 5568
namespace ItemIcon_Static {
// Offsets
	constexpr const static size_t containerLootStartTimes = 0xa0;
}

// obf name: ::%2c6295ac862c585d3723dea2511e86676e548be3
#define ItemManager_Static_ClassName "%96653dccd13b4bd07d06059f0ed7e911081e739c/%2c6295ac862c585d3723dea2511e86676e548be3"
#define ItemManager_Static_ClassNameShort "%2c6295ac862c585d3723dea2511e86676e548be3"
#define ItemManager_Static_TypeDefinitionIndex 9969
namespace ItemManager_Static {
// Offsets
	constexpr const static size_t itemList = 0x40;
	constexpr const static size_t itemDictionary = 0x118;
	constexpr const static size_t itemDictionaryByName = 0x228;
}

#define ItemModCompostable_TypeDefinitionIndex 3594
namespace ItemModCompostable {
// Offsets
	constexpr const static size_t MaxBaitStack = 0x38;
	constexpr const static size_t BaitValue = 0x34;
}

#define ItemModProjectile_TypeDefinitionIndex 6108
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

#define ItemModRFListener_TypeDefinitionIndex 6132
namespace ItemModRFListener {
// Functions
	constexpr const static size_t ConfigureClicked = 0x645fd70;
}

#define ItemModWearable_TypeDefinitionIndex 9116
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
	constexpr const static size_t InstanceList = 0x40;
}

// obf name: ::%cba9f2e3f50d6541af67c6cef559ac9d8b837f9d
#define ListHashSet_ClassName "%cba9f2e3f50d6541af67c6cef559ac9d8b837f9d<UIChatUGui>"
#define ListHashSet_ClassNameShort "%cba9f2e3f50d6541af67c6cef559ac9d8b837f9d"
#define ListHashSet_TypeDefinitionIndex -1
namespace ListHashSet {
// Offsets
	constexpr const static size_t vals = 0x10;
}

// obf name: ::UI_LoadingScreenUGui
#define LoadingScreen_ClassName "UI_LoadingScreenUGui"
#define LoadingScreen_ClassNameShort "UI_LoadingScreenUGui"
#define LoadingScreen_TypeDefinitionIndex 6002
namespace LoadingScreen {
// Offsets
	constexpr const static size_t panel = 0x30;
}

// obf name: ::%e895fbea69d7abc01c04f39a8fdbf89d8dc6e538
#define LocalPlayer_ClassName "%e895fbea69d7abc01c04f39a8fdbf89d8dc6e538"
#define LocalPlayer_ClassNameShort "%e895fbea69d7abc01c04f39a8fdbf89d8dc6e538"
#define LocalPlayer_TypeDefinitionIndex 7577
namespace LocalPlayer {
// Functions
	constexpr const static size_t ItemCommand = 0x898fa50;
	constexpr const static size_t MoveItem = 0x89865f0;
	constexpr const static size_t get_Entity = 0x898d180;
}

// obf name: ::%bc728e7cfb7ae0fc3050a8adce8fba980dc1f8b3
#define LocalPlayer_Static_ClassName "%e895fbea69d7abc01c04f39a8fdbf89d8dc6e538/%bc728e7cfb7ae0fc3050a8adce8fba980dc1f8b3"
#define LocalPlayer_Static_ClassNameShort "%bc728e7cfb7ae0fc3050a8adce8fba980dc1f8b3"
#define LocalPlayer_Static_TypeDefinitionIndex 7576
namespace LocalPlayer_Static {
// Offsets
	constexpr const static size_t Entity = 0x2b8;
}

#define LootableCorpse_ClassName "LootableCorpse"
#define LootableCorpse_ClassNameShort "LootableCorpse"
#define LootableCorpse_TypeDefinitionIndex 2484
namespace LootableCorpse {
// Offsets
	constexpr const static size_t playerSteamID = 0x328;
	// Dump could not resolve this, found live on a PlayerCorpse
	constexpr const static size_t _playerName = 0x318;
}

#define LootPanel_TypeDefinitionIndex 5370
namespace LootPanel {
// Functions
	constexpr const static size_t get_Container_00 = 0x5ccfe60;
}

#define MainCamera_TypeDefinitionIndex 2262
namespace MainCamera {
// Offsets 
	constexpr const static size_t mainCamera = 0xb0;
	constexpr const static size_t mainCameraTransform = 0x30;

// Functions
	constexpr const static size_t Update = 0x28caf30;
	constexpr const static size_t OnPreCull = 0x28ca750;
	constexpr const static size_t Trace = 0x28cdfd0;
}

// obf name: ::MapInterfaceUGui
#define MapInterface_ClassName "MapInterfaceUGui"
#define MapInterface_ClassNameShort "MapInterfaceUGui"
#define MapInterface_TypeDefinitionIndex 1139
namespace MapInterface {
// Offsets
	constexpr const static size_t scrollRectZoom = 0x30;
}

#define MapInterfaceUGui_TypeDefinitionIndex 1139
namespace MapInterfaceUGui {
// Offsets
	constexpr const static size_t View = 0x60;
	constexpr const static size_t scrollRect = 0x28;
}

#define MapView_TypeDefinitionIndex 4951
namespace MapView {
// Offsets
	constexpr const static size_t scrollRect = 0x40;
	constexpr const static size_t mapImage = 0x20;
	constexpr const static size_t cameraPositon = 0x28;
	constexpr const static size_t hasRebuiltLayout = 0x104;
	constexpr const static size_t fieldsFirst = 0x20;
	constexpr const static size_t fieldsLast = 0x1a8;
	constexpr const static size_t graphicLast = 0x50;

// Functions
	constexpr const static size_t WorldPosToImagePos = 0x586dd60;
}

#define MedicalTool_TypeDefinitionIndex 6916
namespace MedicalTool {
// Offsets
	constexpr const static size_t resetTime = 0x3a8;
}

#define MiniCrossbow_TypeDefinitionIndex 1415
namespace MiniCrossbow {
}

#define MinMax_TypeDefinitionIndex 2429
namespace MinMax {
// Offsets
	constexpr const static size_t x = 0x10;
	constexpr const static size_t y = 0x14;
}

#define MixerSnapshotManager_TypeDefinitionIndex 6210
namespace MixerSnapshotManager {
// Offsets
	constexpr const static size_t defaultSnapshot = 0x20;
	constexpr const static size_t loadingSnapshot = 0x30;
}

#define Model_TypeDefinitionIndex 7021
namespace Model {
// Offsets
	constexpr const static size_t rootBone = 0x28;
	constexpr const static size_t headBone = 0x30;
	constexpr const static size_t eyeBone = 0x38;
	constexpr const static size_t boneTransforms = 0x50;
}

// obf name: ::%8f58c8713bc41459bc052078729e5cfcbb3e0516
#define ModelState_ClassName "%8f58c8713bc41459bc052078729e5cfcbb3e0516"
#define ModelState_ClassNameShort "%8f58c8713bc41459bc052078729e5cfcbb3e0516"
#define ModelState_TypeDefinitionIndex 11083
namespace ModelState {
// Offsets
	constexpr const static size_t flags = 0x3c;
	constexpr const static size_t waterLevel = 0x40;
	constexpr const static size_t lookDir = 0x2c;
	constexpr const static size_t ducking = 0x78;
}

#define MonumentInfo_TypeDefinitionIndex 8671
namespace MonumentInfo {
// Offsets
	constexpr const static size_t shouldDisplayOnMap = 0x30;
	constexpr const static size_t displayPhrase = 0x38;
	constexpr const static size_t type = 0x58;
	constexpr const static size_t boundsCenter = 0x64;
	constexpr const static size_t boundsExtents = 0x70;
}

// obf name: ::%f5a595f158535c15f53c371c4f88225884227aa5
#define Network_BaseNetwork_ClassName "%f5a595f158535c15f53c371c4f88225884227aa5"
#define Network_BaseNetwork_ClassNameShort "%f5a595f158535c15f53c371c4f88225884227aa5"
#define Network_BaseNetwork_TypeDefinitionIndex 23882
namespace Network_BaseNetwork {
// Functions
	constexpr const static size_t StartWrite = 0x9b3eba0;
}

// obf name: ::%72b6ff086cda83d6c941e718227d1cee98f21e59
#define Network_Client_ClassName "%72b6ff086cda83d6c941e718227d1cee98f21e59"
#define Network_Client_ClassNameShort "%72b6ff086cda83d6c941e718227d1cee98f21e59"
#define Network_Client_TypeDefinitionIndex 23821
namespace Network_Client {
// Offsets
	constexpr const static size_t Connection = 0x100;
	constexpr const static size_t ConnectedPort = 0xe0;
	constexpr const static size_t ServerName = 0xd8;
	constexpr const static size_t ConnectedAddress = 0xd0;
	constexpr const static size_t CreateNetworkable = 0x9af0c10;
	constexpr const static size_t DestroyNetworkable = 0x9af09c0;
}

// obf name: ::%124791fb8c276fc35a48798c76dc4a9e862a03f8
#define Network_Message_ClassName "%124791fb8c276fc35a48798c76dc4a9e862a03f8"
#define Network_Message_ClassNameShort "%124791fb8c276fc35a48798c76dc4a9e862a03f8"
#define Network_Message_TypeDefinitionIndex 23838
namespace Network_Message {
// Offsets
	constexpr const static size_t type = 0x28;
	constexpr const static size_t read = 0x30;
}

// obf name: ::%e0df4338e9071ec30e8cb32d52fa923fa7998696
#define Network_Net_ClassName "%e0df4338e9071ec30e8cb32d52fa923fa7998696"
#define Network_Net_ClassNameShort "%e0df4338e9071ec30e8cb32d52fa923fa7998696"
#define Network_Net_TypeDefinitionIndex 12449
namespace Network_Net {
// Offsets
	constexpr const static size_t cl = 0x78;
}

// obf name: ::%7057f3e7d9e549063a698ed029a50e579941680c
#define Network_NetRead_ClassName "%7057f3e7d9e549063a698ed029a50e579941680c"
#define Network_NetRead_ClassNameShort "%7057f3e7d9e549063a698ed029a50e579941680c"
#define Network_NetRead_TypeDefinitionIndex 23870
namespace Network_NetRead {
// Offsets
	constexpr const static size_t stream = 0x40;
}

// obf name: ::%c311183f0c2cf867b884f6698c5e52668bc0fd2c
#define Network_Networkable_ClassName "%c311183f0c2cf867b884f6698c5e52668bc0fd2c"
#define Network_Networkable_ClassNameShort "%c311183f0c2cf867b884f6698c5e52668bc0fd2c"
#define Network_Networkable_TypeDefinitionIndex 23848
namespace Network_Networkable {
// Offsets
	constexpr const static size_t ID = 0x38;
}

// obf name: ::%b27fbd9ada1a938252b6a779cc012da013557a66
#define Network_NetWrite_ClassName "%b27fbd9ada1a938252b6a779cc012da013557a66"
#define Network_NetWrite_ClassNameShort "%b27fbd9ada1a938252b6a779cc012da013557a66"
#define Network_NetWrite_TypeDefinitionIndex 23887
namespace Network_NetWrite {
// Offsets
	constexpr const static size_t stream = 0x68;

// Functions
	constexpr const static size_t WriteByte = 0x9b5bd60;
	constexpr const static size_t String = 0x9b5e5c0;
	constexpr const static size_t Send = 0x9b5eee0;
}

// obf name: ::%b2056c64ec49af4f594bf634b896097ecea3c029
#define Network_SendInfo_ClassName "%b2056c64ec49af4f594bf634b896097ecea3c029"
#define Network_SendInfo_ClassNameShort "%b2056c64ec49af4f594bf634b896097ecea3c029"
#define Network_SendInfo_TypeDefinitionIndex 23878
namespace Network_SendInfo {
// Offsets
	constexpr const static size_t method = 0x0;
	constexpr const static size_t channel = 0x4;
	constexpr const static size_t priority = 0x8;
	constexpr const static size_t connections = 0x10;
	constexpr const static size_t connection = 0x18;
}

// obf name: ::%be37876191ea734d5e9820ae5ed133c977fa3961
#define OnParentDestroyingEx_ClassName "%be37876191ea734d5e9820ae5ed133c977fa3961"
#define OnParentDestroyingEx_ClassNameShort "%be37876191ea734d5e9820ae5ed133c977fa3961"
#define OnParentDestroyingEx_TypeDefinitionIndex 7026
namespace OnParentDestroyingEx {
// Functions
	constexpr const static size_t BroadcastOnParentDestroying = 0x84048e0;
}

#define OutlineManager_TypeDefinitionIndex 10323
namespace OutlineManager {
}

namespace OxygenOverlay {
// Functions
	constexpr const static size_t Update = 0x91ba3b0;
}

#define PatrolHelicopter_TypeDefinitionIndex 2728
namespace PatrolHelicopter {
// Offsets
	constexpr const static size_t mainRotor = 0x2e8;
	constexpr const static size_t weakspots = 0x2d8;
	constexpr const static size_t myAI = 0x0;
}

namespace PhysX {
	constexpr const static size_t scene_array = 0x8;
	constexpr const static size_t rigid_actors = 0x23e8;
	constexpr const static size_t body_stream_pose = 0xb0;
}

#define Planner_TypeDefinitionIndex 8796
namespace Planner {
// Offsets
	constexpr const static size_t _currentConstruction = 0x338;
}

// obf name: ::%d3f4b7b057bf02a971e446f2ef2780b50cb096fd
#define Planner_Guide_ClassName "Planner/%d3f4b7b057bf02a971e446f2ef2780b50cb096fd"
#define Planner_Guide_ClassNameShort "%d3f4b7b057bf02a971e446f2ef2780b50cb096fd"
#define Planner_Guide_TypeDefinitionIndex 8793
namespace Planner_Guide {
// Offsets
	constexpr const static size_t lastPlacement = 0x18;
}

// obf name: ::%9cb7a4232b5a3d7122d4edd095126b5cad0fb4d3
#define Planner_Static_ClassName "Planner/%9cb7a4232b5a3d7122d4edd095126b5cad0fb4d3"
#define Planner_Static_ClassNameShort "%9cb7a4232b5a3d7122d4edd095126b5cad0fb4d3"
#define Planner_Static_TypeDefinitionIndex 8795
namespace Planner_Static {
// Offsets
	constexpr const static size_t guide = 0x40;
}

#define PlantProperties_TypeDefinitionIndex 181
namespace PlantProperties {
// Offsets
	constexpr const static size_t stages = 0x28;
}

#define PlantProperties_Stage_TypeDefinitionIndex 180
namespace PlantProperties_Stage {
// Offsets
	constexpr const static size_t resources = 0xc;
}

// obf name: ::%ad31b64c334731337e61f90edfbce4e6263554cf
#define PlayerBelt_ClassName "%ad31b64c334731337e61f90edfbce4e6263554cf"
#define PlayerBelt_ClassNameShort "%ad31b64c334731337e61f90edfbce4e6263554cf"
#define PlayerBelt_TypeDefinitionIndex 4661
namespace PlayerBelt {
// Functions
	constexpr const static size_t ChangeSelect = 0x55e4ed0;
	constexpr const static size_t GetActiveItem = 0x55e7670;
}

#define PlayerCorpse_TypeDefinitionIndex 9518
namespace PlayerCorpse {
// Offsets
	constexpr const static size_t clientClothing = 0x3c0;
}

// obf name: ::%67a02463152a2c55da28aa4b64692a8fefbc26d8
#define PlayerEyes_ClassName "%67a02463152a2c55da28aa4b64692a8fefbc26d8"
#define PlayerEyes_ClassNameShort "%67a02463152a2c55da28aa4b64692a8fefbc26d8"
#define PlayerEyes_TypeDefinitionIndex 9684
namespace PlayerEyes {
// Offsets
	constexpr const static size_t viewOffset = 0x3c;
	constexpr const static size_t bodyRotation = 0x68;

// Functions
	constexpr const static size_t get_position = 0x162c9b0;
	constexpr const static size_t get_rotation = 0x161f2c0;
	constexpr const static size_t set_rotation = 0x162a480;
	constexpr const static size_t HeadForward = 0x161cfd0;
	constexpr const static size_t BodyForward = 0x1627430;
}

// obf name: ::%59ebb435feb0aa27fbc5d82dc0aaa08b07378683
#define PlayerEyes_Static_ClassName "%67a02463152a2c55da28aa4b64692a8fefbc26d8/%59ebb435feb0aa27fbc5d82dc0aaa08b07378683"
#define PlayerEyes_Static_ClassNameShort "%59ebb435feb0aa27fbc5d82dc0aaa08b07378683"
#define PlayerEyes_Static_TypeDefinitionIndex 9683
namespace PlayerEyes_Static {
// Offsets
	constexpr const static size_t EyeOffset = 0x100;
}

namespace PlayerInput {
// Offsets
	constexpr const static size_t state = 0x28;
	constexpr const static size_t bodyAngles = 0x44;
	constexpr const static size_t recoilAngles = 0x80;
}

// obf name: ::%80105668834a0d40ecb2648be2bb46f837fdc88a
#define PlayerInventory_ClassName "%80105668834a0d40ecb2648be2bb46f837fdc88a"
#define PlayerInventory_ClassNameShort "%80105668834a0d40ecb2648be2bb46f837fdc88a"
#define PlayerInventory_TypeDefinitionIndex 10501
namespace PlayerInventory {
// Offsets
	// Dump had these three rotated a slot, these are the real ones
	constexpr const static size_t containerMain = 0x68;
	constexpr const static size_t containerBelt = 0x70;
	constexpr const static size_t containerWear = 0x18;
	constexpr const static size_t loot = 0x50;

// Functions
	constexpr const static size_t Initialize = 0x1e374e0;
}

#define PlayerLoot_TypeDefinitionIndex 1078
namespace PlayerLoot {
// Offsets
	constexpr const static size_t containers = 0x30;
}

#define PlayerModel_TypeDefinitionIndex 4318
namespace PlayerModel {
// Offsets
	constexpr const static size_t _multiMesh = 0x6c8;
	constexpr const static size_t position = 0x4f8;
	constexpr const static size_t newVelocity = 0x51c;
	constexpr const static size_t skinnedRenderersList = 0x180;
	constexpr const static size_t nameTag = 0x730;
	constexpr const static size_t _smoothlookAngle = 0x28;
	constexpr const static size_t smoothLookDir = 0x68;
	constexpr const static size_t wasCrawling = 0x680;
	constexpr const static size_t CurrentGesture = 0x720;
	constexpr const static size_t inGesture = 0x588;
	constexpr const static size_t WorkshopHeldEntity = 0x580;

// Functions
	constexpr const static size_t RebuildAll = 0x52a0cb0;
}

// obf name: ::%7b30d1612f0481534db1f2b2cfcfd5bd87e406e6
#define PlayerTick_ClassName "%7b30d1612f0481534db1f2b2cfcfd5bd87e406e6"
#define PlayerTick_ClassNameShort "%7b30d1612f0481534db1f2b2cfcfd5bd87e406e6"
#define PlayerTick_TypeDefinitionIndex 10988
namespace PlayerTick {
// Offsets
	constexpr const static size_t inputState = 0x30;
	constexpr const static size_t modelState = 0x38;
	constexpr const static size_t activeItem = 0x18;
	constexpr const static size_t parentID = 0x10;
	constexpr const static size_t position = 0x40;
	constexpr const static size_t eyePos = 0x20;
	constexpr const static size_t deltaMs = 0x2c;

// Functions
	constexpr const static size_t WriteToStream = 0xd077790;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0xd077670;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1b8;
}

namespace PlayerWalkMovement {
// Offsets
	constexpr const static size_t capsule = 0x100;
	constexpr const static size_t ladder = 0xe8;
	constexpr const static size_t modify = 0x1cc;
	constexpr const static size_t groundTime = 0x120;
	constexpr const static size_t jumpTime = 0x128;
	constexpr const static size_t landTime = 0x130;
	constexpr const static size_t attemptedMountTime = 0x1c4;
	constexpr const static size_t capsuleCenter = 0x80;
	constexpr const static size_t capsuleCenterCrawling = 0xa0;
	constexpr const static size_t capsuleCenterDucked = 0x90;
	constexpr const static size_t capsuleHeight = 0x78;
	constexpr const static size_t capsuleHeightCrawling = 0x98;
	constexpr const static size_t capsuleHeightDucked = 0x88;
	constexpr const static size_t climbing = 0x1d8;
	constexpr const static size_t falling = 0x208;
	constexpr const static size_t flying = 0x220;
	constexpr const static size_t forcedDuckDelta = 0x230;
	constexpr const static size_t gravityMultiplier = 0xb0;
	constexpr const static size_t gravityMultiplierSwimming = 0xb8;
	constexpr const static size_t gravityTestRadius = 0xa8;
	constexpr const static size_t groundAngle = 0x110;
	constexpr const static size_t groundAngleNew = 0x118;
	constexpr const static size_t groundNormal = 0x168;
	constexpr const static size_t groundNormalNew = 0x178;
	constexpr const static size_t groundVelocity = 0x188;
	constexpr const static size_t groundVelocityNew = 0x198;
	constexpr const static size_t grounded = 0x1d0;
	constexpr const static size_t highFrictionMaterial = 0x70;
	constexpr const static size_t jumping = 0x1f8;
	constexpr const static size_t lastSprintTime = 0x1b0;
	constexpr const static size_t maxAngleClimbing = 0xc8;
	constexpr const static size_t maxAngleSliding = 0xd0;
	constexpr const static size_t maxAngleWalking = 0xc0;
	constexpr const static size_t maxStepHeight = 0xd8;
	constexpr const static size_t maxVelocity = 0x108;
	constexpr const static size_t nextSprintTime = 0x1a8;
	constexpr const static size_t previousInheritedVelocity = 0x158;
	constexpr const static size_t previousPosition = 0x138;
	constexpr const static size_t previousVelocity = 0x148;
	constexpr const static size_t sliding = 0x1e0;
	constexpr const static size_t sprintForced = 0x1b8;
	constexpr const static size_t swimming = 0x1e8;
	constexpr const static size_t wasFalling = 0x210;
	constexpr const static size_t wasFlying = 0x228;
	constexpr const static size_t wasJumping = 0x200;
	constexpr const static size_t wasSwimming = 0x1f0;
	constexpr const static size_t zeroFrictionMaterial = 0x68;

// Functions
	constexpr const static size_t Init = 0x890d1d0;
	constexpr const static size_t BlockJump = 0x8900cc0;
	constexpr const static size_t BlockSprint = 0x88eb260;
	constexpr const static size_t GroundCheck = 0x88b28d0;
	constexpr const static size_t ClientInput = 0x88fa710;
	constexpr const static size_t ClientInput_vtableoff = 0x538;
	constexpr const static size_t DoFixedUpdate = 0x88b9490;
	constexpr const static size_t DoFixedUpdate_vtableoff = 0x278;
	constexpr const static size_t FrameUpdate = 0x8909db0;
	constexpr const static size_t FrameUpdate_vtableoff = 0x408;
	constexpr const static size_t TeleportTo = 0x88ce4b0;
	constexpr const static size_t TeleportTo_vtableoff = 0x328;
}

// obf name: ::%49f3de32aae282c2566a1b6cea621dfdee79c603
#define PositionLerp_ClassName "%49f3de32aae282c2566a1b6cea621dfdee79c603"
#define PositionLerp_ClassNameShort "%49f3de32aae282c2566a1b6cea621dfdee79c603"
#define PositionLerp_TypeDefinitionIndex 10036
namespace PositionLerp {
// Offsets
	constexpr const static size_t interpolator = 0x48;

// Functions
	constexpr const static size_t ctor = 0x1975fc0;
}

// obf name: ::%2ae45ac18864bf92e33f2694297430253497d09b
#define PrefabPool_ClassName "%2ae45ac18864bf92e33f2694297430253497d09b"
#define PrefabPool_ClassNameShort "%2ae45ac18864bf92e33f2694297430253497d09b"
#define PrefabPool_TypeDefinitionIndex 9934
namespace PrefabPool {
// Offsets
	constexpr const static size_t stack = 0x18;
}

// obf name: ::%3f1ef6826dfb2b935379803fc8ece675cc2be4b1
#define PrefabPoolCollection_ClassName "%3f1ef6826dfb2b935379803fc8ece675cc2be4b1"
#define PrefabPoolCollection_ClassNameShort "%3f1ef6826dfb2b935379803fc8ece675cc2be4b1"
#define PrefabPoolCollection_TypeDefinitionIndex 3309
namespace PrefabPoolCollection {
// Offsets
	constexpr const static size_t storage = 0x20;
}

#define ProgressBar_TypeDefinitionIndex 6290
namespace ProgressBar {
// Offsets
	constexpr const static size_t Instance = 0x30;
	constexpr const static size_t timeCounter = 0x24;
}

namespace Projectile {
// Offsets
	constexpr const static size_t initialVelocity = 0x28;
	constexpr const static size_t drag = 0x34;
	constexpr const static size_t gravityModifier = 0x38;
	constexpr const static size_t thickness = 0x3c;
	constexpr const static size_t initialDistance = 0x44;
	constexpr const static size_t swimScale = 0xf8;
	constexpr const static size_t swimSpeed = 0x104;
	constexpr const static size_t closeFlybyDistance = 0xd0;
	constexpr const static size_t tumbleSpeed = 0xd4;
	constexpr const static size_t owner = 0x1e8;
	constexpr const static size_t sourceProjectilePrefab = 0x120;
	constexpr const static size_t mod = 0x1f8;
	constexpr const static size_t hitTest = 0x118;
	constexpr const static size_t launchTime = 0x18c;
	constexpr const static size_t currentVelocity = 0x16c;
	constexpr const static size_t currentPosition = 0x178;
	constexpr const static size_t maxDistance = 0x148;
	constexpr const static size_t traveledDistance = 0x184;
	constexpr const static size_t traveledTime = 0x188;
	constexpr const static size_t previousTraveledTime = 0x1b4;
	constexpr const static size_t sentPosition = 0x190;
	constexpr const static size_t previousPosition = 0x19c;
	constexpr const static size_t previousVelocity = 0x1a8;
	constexpr const static size_t integrity = 0x144;
	constexpr const static size_t damageProperties = 0x80;
	constexpr const static size_t ricochetChance = 0x70;
	constexpr const static size_t damageTypes = 0x98;
	constexpr const static size_t damageDistances = 0x88;
	constexpr const static size_t damageMultipliers = 0x90;
	constexpr const static size_t index = 0x20;
	constexpr const static size_t projectileID = 0x138;
	constexpr const static size_t activeThickness = 0x168;
	constexpr const static size_t retired = 0x1ba;
	constexpr const static size_t isRicochet = 0x1b9;
	constexpr const static size_t modifier = 0x14c;
	constexpr const static size_t isUnderwater = 0x1b8;

// Functions
	constexpr const static size_t CalculateEffectScale = 0x20b8000;
	constexpr const static size_t CalculateEffectScale_vtableoff = 0x298;
	constexpr const static size_t SetEffectScale = 0x20deb00;
	constexpr const static size_t UpdateVelocity = 0x20bd670;
	constexpr const static size_t Retire = 0x20a45b0;
	constexpr const static size_t DoHit = 0x20a3500;
	constexpr const static size_t DoMovement = 0x20ac590;
	constexpr const static size_t DoVelocityUpdate = 0x20d7a00;
	constexpr const static size_t DoRicochet = 0x20a2740;
	constexpr const static size_t InitializeVelocity = 0x20c0a80;
	constexpr const static size_t LaunchStep = 0x20bb4d0;
	constexpr const static size_t LaunchLoopPatch = 0x20bb544;
	constexpr const static size_t Update = 0x20b11a0;

// BytePatterns
	constexpr const static unsigned char kLaunchLoopBytes[] = { 0x77, 0x0A, 0x44, 0x0F, 0x2F, 0x83, 0x88, 0x01, 0x00, 0x00, 0x76, 0x11, };
	constexpr const static unsigned char kLaunchLoopPatches[][ 3 ] = { { 1, 0x0A, 0x00 }, { 10, 0x76, 0xEB } };
	constexpr const static unsigned char kLaunchStepStart[] = { 0x40, 0x53, 0x48, 0x83, 0xEC, 0x60, };
}

#define ProjectileWeaponMod_TypeDefinitionIndex 437
namespace ProjectileWeaponMod {
// Offsets
	constexpr const static size_t repeatDelay = 0x228;
	constexpr const static size_t projectileVelocity = 0x234;
	constexpr const static size_t projectileDamage = 0x240;
	constexpr const static size_t projectileDistance = 0x24c;
	constexpr const static size_t aimsway = 0x258;
	constexpr const static size_t aimswaySpeed = 0x264;
	constexpr const static size_t recoil = 0x270;
	constexpr const static size_t sightAimCone = 0x27c;
	constexpr const static size_t hipAimCone = 0x288;
	constexpr const static size_t magazineCapacity = 0x29c;
	constexpr const static size_t needsOnForEffects = 0x2a8;
}

#define ProjectileWeaponMod_Modifier_TypeDefinitionIndex 434
namespace ProjectileWeaponMod_Modifier {
	constexpr const static size_t enabled = 0x0;
	constexpr const static size_t scalar = 0x4;
	constexpr const static size_t offset = 0x8;
}

#define ProtectionProperties_TypeDefinitionIndex 4991
namespace ProtectionProperties {
// Offsets
	constexpr const static size_t amounts = 0x30;
}

// obf name: ::%166d2556886584d8d52299e9307b08e9d91f4146
#define PunchEntry_ClassName "HeldEntity/%166d2556886584d8d52299e9307b08e9d91f4146"
#define PunchEntry_ClassNameShort "%166d2556886584d8d52299e9307b08e9d91f4146"
#define PunchEntry_TypeDefinitionIndex 2707
namespace PunchEntry {
// Offsets
	constexpr const static size_t duration = 0x2c;
	constexpr const static size_t startTime = 0x1c;
	constexpr const static size_t amount = 0x20;
	constexpr const static size_t amountAdded = 0x10;
}

namespace RadiationOverlay {
// Functions
	constexpr const static size_t Update = 0x4a110b0;
}

namespace RakNet_Ping {
// Functions
	constexpr const static size_t GetAveragePing = 0x9b94490;
	constexpr const static size_t GetLastPing = 0x9b93760;
	constexpr const static size_t GetLowestPing = 0x9b93cb0;
}

// obf name: ::%25da268937716e7f4e456e56dd18a35508a979e6
#define RaycastHitEx_ClassName "%25da268937716e7f4e456e56dd18a35508a979e6"
#define RaycastHitEx_ClassNameShort "%25da268937716e7f4e456e56dd18a35508a979e6"
#define RaycastHitEx_TypeDefinitionIndex 6378
namespace RaycastHitEx {
// Functions
	constexpr const static size_t GetEntity = 0x66a3690;
}

#define RCMenu_TypeDefinitionIndex 6980
namespace RCMenu {
// Offsets
	constexpr const static size_t autoTurretFogDistance = 0x13c;
}

#define RecoilProperties_TypeDefinitionIndex 849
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

#define ResourceDispenser_GatherProperties_TypeDefinitionIndex 9122
namespace ResourceDispenser_GatherProperties {
// Offsets
	constexpr const static size_t Tree = 0x10;
	constexpr const static size_t Ore = 0x18;
	constexpr const static size_t Flesh = 0x20;
}

#define ResourceDispenser_GatherPropertyEntry_TypeDefinitionIndex 9121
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
	constexpr const static size_t prefab = 0x18;

// Functions
	constexpr const static size_t Get_vtableoff = 0x178;
}

namespace RunConsoleCommand {
// Functions
	constexpr const static size_t ClientRun = 0x55a8ab0;
}

// obf name: ::RustCamera`1
#define RustCamera_ClassName "RustCamera<MainCamera>"
#define RustCamera_ClassNameShort "RustCamera`1"
#define RustCamera_TypeDefinitionIndex -1
namespace RustCamera {
// Offsets
	constexpr const static size_t ambientLightMultiplier = 0xc0;
	constexpr const static size_t ambientLightMultiplierTarget = 0xc8;
}

#define SamSite_TypeDefinitionIndex 7011
namespace SamSite {
// Offsets
	constexpr const static size_t staticRespawn = 0x430;
	constexpr const static size_t Flag_TargetMode = 0x46c;
}

#define ScarecrowNPC_TypeDefinitionIndex 7789
namespace ScarecrowNPC {
}

#define ScientistNPC_TypeDefinitionIndex 5978
namespace ScientistNPC {
}

#define ScrollRectZoom_TypeDefinitionIndex 7457
namespace ScrollRectZoom {
// Offsets
	constexpr const static size_t zoom = 0x28;
}

// obf name: ::UI_ServerAdminUGCEntry
#define ServerAdminUGCEntry_ClassName "UI_ServerAdminUGCEntry"
#define ServerAdminUGCEntry_ClassNameShort "UI_ServerAdminUGCEntry"
#define ServerAdminUGCEntry_TypeDefinitionIndex 505
namespace ServerAdminUGCEntry {
// Functions
	constexpr const static size_t ReceivedDataFromServer = 0x405c130;
}

#define ServerProjectile_TypeDefinitionIndex 10650
namespace ServerProjectile {
// Offsets
	constexpr const static size_t drag = 0x34;
	constexpr const static size_t gravityModifier = 0x38;
	constexpr const static size_t speed = 0x3c;
	constexpr const static size_t radius = 0x5c;
}

namespace Shield {
// Offsets
	constexpr const static size_t timeSinceDeploy = 0x350;
}

#define SimplePrivilege_TypeDefinitionIndex 5059
namespace SimplePrivilege {
// Offsets
	constexpr const static size_t authorizedPlayers = 0x208;

// Functions
	constexpr const static size_t IsAuthed = 0x59ce4b0;
}

// obf name: ::SingletonComponent`1
#define SingletonComponent_ClassName "SingletonComponent<MainCamera>"
#define SingletonComponent_ClassNameShort "SingletonComponent`1"
#define SingletonComponent_TypeDefinitionIndex -1
namespace SingletonComponent {
// Offsets
	constexpr const static size_t Instance = 0x8;
}

#define SkeletonProperties_TypeDefinitionIndex 8978
namespace SkeletonProperties {
// Offsets
	constexpr const static size_t bones = 0x20;
	constexpr const static size_t quickLookup = 0x28;
}

#define SkeletonProperties_BoneProperty_TypeDefinitionIndex 8976
namespace SkeletonProperties_BoneProperty {
// Offsets
	constexpr const static size_t bone = 0x10;
	constexpr const static size_t boneName = 0x18;
	constexpr const static size_t area = 0x20;
}

#define SkinnedMultiMesh_TypeDefinitionIndex 3054
namespace SkinnedMultiMesh {
// Offsets
	constexpr const static size_t Renderers = 0xa0;
	constexpr const static size_t RenderersAlt = 0x58;

// Functions
	constexpr const static size_t Rebuild = 0x2ff02f0;
}

#define SmokeGrenade_TypeDefinitionIndex 5225
namespace SmokeGrenade {
// Offsets
	constexpr const static size_t smokeEffectInstance = 0x2e8;
}

#define SpinUpWeapon_TypeDefinitionIndex 379
namespace SpinUpWeapon {
}

#define SteamClientWrapper_TypeDefinitionIndex 5196
namespace SteamClientWrapper {
// Functions
	constexpr const static size_t GetAvatarTexture = 0x5ad6a60;
}

#define StorageContainer_TypeDefinitionIndex 1096
namespace StorageContainer {
// Offsets
	constexpr const static size_t inventorySlots = 0x328;
}

namespace StringLiteral {
	constexpr const static size_t windows = 0x12c28690;
}

// obf name: ::%fe5edbac7cb741168f5b3200b7f25bf7426dafab
#define StringPool_ClassName "%fe5edbac7cb741168f5b3200b7f25bf7426dafab"
#define StringPool_ClassNameShort "%fe5edbac7cb741168f5b3200b7f25bf7426dafab"
#define StringPool_TypeDefinitionIndex 8804
namespace StringPool {
// Offsets
	constexpr const static size_t toNumber = 0x130;

// Functions
	constexpr const static size_t Get = 0x96c8d10;
}

// obf name: ::%043834bf6b6775ccbde53b2c8a0fab9709d4a0ad
#define System_BufferList_ClassName "%043834bf6b6775ccbde53b2c8a0fab9709d4a0ad<BaseNetworkable>"
#define System_BufferList_ClassNameShort "%043834bf6b6775ccbde53b2c8a0fab9709d4a0ad"
#define System_BufferList_TypeDefinitionIndex -1
namespace System_BufferList {
// Offsets
	constexpr const static size_t count = 0x18;
	constexpr const static size_t buffer = 0x10;
}

// obf name: ::%4c396781abceff8c537d2f58e4f11b4ccec6c36a
#define System_ListDictionary_ClassName "%4c396781abceff8c537d2f58e4f11b4ccec6c36a<%d299d1fcfb2e3ca1220e88bddf70fe1e987bcc9f,BaseNetworkable>"
#define System_ListDictionary_ClassNameShort "%4c396781abceff8c537d2f58e4f11b4ccec6c36a"
#define System_ListDictionary_TypeDefinitionIndex -1
namespace System_ListDictionary {
// Offsets
	constexpr const static size_t vals = 0x18;

// Functions
	constexpr const static size_t TryGetValue = 0xa817700;
	constexpr const static size_t TryGetValue_methodinfo = 0x12b20a40;
}

#define TerrainCollision_TypeDefinitionIndex 10132
namespace TerrainCollision {
// Functions
	constexpr const static size_t GetIgnore = 0x1a6f150;
}

#define TerrainHeightMap_TypeDefinitionIndex 9496
namespace TerrainHeightMap {
// Offsets
	constexpr const static size_t normY = 0x80;
	constexpr const static size_t normY_alt = 0x7c;
}

// obf name: ::TerrainMap
#define TerrainMap_ClassName "TerrainMap"
#define TerrainMap_ClassNameShort "TerrainMap"
#define TerrainMap_TypeDefinitionIndex 2390
namespace TerrainMap {
// Offsets
	constexpr const static size_t res = 0x40;
	constexpr const static size_t src = 0x48;
}

#define TerrainMeta_TypeDefinitionIndex 5240
namespace TerrainMeta {
// Offsets
	constexpr const static size_t Position = 0xa8;
	constexpr const static size_t Size = 0xd0;
	constexpr const static size_t OneOverSize = 0x750;
	constexpr const static size_t TypeInfo = 0x12b08b98;
	constexpr const static size_t Collision = 0x488;
	constexpr const static size_t HeightMap = 0x110;
	constexpr const static size_t SplatMap = 0x398;
	constexpr const static size_t TopologyMap = 0x7d8;
	constexpr const static size_t Texturing = 0x8d8;
}

#define TerrainPath_TypeDefinitionIndex 4508
namespace TerrainPath {
// Offsets
	constexpr const static size_t monuments = 0x58;
}

#define TerrainSplatMap_TypeDefinitionIndex 6440
namespace TerrainSplatMap {
// Offsets
	constexpr const static size_t num = 0x7c;
}

#define TerrainTexturing_TypeDefinitionIndex 8753
namespace TerrainTexturing {
// Offsets
	constexpr const static size_t shoreMapSize = 0x98;
	constexpr const static size_t terrainSize = 0x90;
	constexpr const static size_t shoreDistanceScale = 0x9c;
	constexpr const static size_t shoreVectors = 0xd8;
}

#define Text_TypeDefinitionIndex 27372
namespace Text {
// Offsets
	constexpr const static size_t m_Text = 0xe0;
}

#define ThrownWeapon_TypeDefinitionIndex 4276
namespace ThrownWeapon {
// Offsets
	constexpr const static size_t maxThrowVelocity = 0x3e8;
}

#define TimedExplosive_TypeDefinitionIndex 1877
namespace TimedExplosive {
// Offsets
	constexpr const static size_t explosionRadius = 0x214;
}

#define TOD_AmbientParameters_TypeDefinitionIndex 11686
namespace TOD_AmbientParameters {
// Offsets
	constexpr const static size_t Saturation = 0x14;
}

#define TOD_AtmosphereParameters_TypeDefinitionIndex 12053
namespace TOD_AtmosphereParameters {
// Offsets
	constexpr const static size_t RayleighMultiplier = 0x10;
}

#define TOD_CloudParameters_TypeDefinitionIndex 11468
namespace TOD_CloudParameters {
// Offsets
	constexpr const static size_t Size = 0x10;
	constexpr const static size_t Opacity = 0x14;
	constexpr const static size_t Coverage = 0x18;
	constexpr const static size_t Attenuation = 0x24;
	constexpr const static size_t Brightness = 0x30;
}

#define TOD_Components_TypeDefinitionIndex 13234
namespace TOD_Components {
// Offsets
	constexpr const static size_t Space = 0x20;
	constexpr const static size_t Stars = 0x28;
	constexpr const static size_t Sun = 0x30;
	constexpr const static size_t Moon = 0x38;
	constexpr const static size_t Atmosphere = 0x40;
	constexpr const static size_t Clear = 0x48;
}

#define TOD_CycleParameters_TypeDefinitionIndex 12049
namespace TOD_CycleParameters {
// Offsets
	constexpr const static size_t Hour = 0x10;

// Functions
	constexpr const static size_t get_DateTime = 0xb08550;
}

#define TOD_DayParameters_TypeDefinitionIndex 11532
namespace TOD_DayParameters {
// Offsets
	constexpr const static size_t SkyColor = 0x28;
	constexpr const static size_t AmbientColor = 0x40;
	constexpr const static size_t LightIntensity = 0x48;
	constexpr const static size_t AmbientMultiplier = 0x54;
	constexpr const static size_t ReflectionMultiplier = 0x5c;
}

#define TOD_NightParameters_TypeDefinitionIndex 12464
namespace TOD_NightParameters {
// Offsets
	constexpr const static size_t MoonColor = 0x10;
	constexpr const static size_t SkyColor = 0x30;
	constexpr const static size_t CloudColor = 0x38;
	constexpr const static size_t AmbientColor = 0x48;
	constexpr const static size_t AmbientMultiplier = 0x5c;
	constexpr const static size_t ReflectionMultiplier = 0x64;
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
	constexpr const static size_t Light = 0x88;
	constexpr const static size_t Components = 0x228;

// Functions
	constexpr const static size_t get_Instance = 0xb8e380;
	constexpr const static size_t LateUpdate = 0xbc9df0;
}

// obf name: ::%f360442ec8e51c378e430bed2f1ffa99843111c8
#define TOD_Sky_Static_ClassName "TOD_Sky/%f360442ec8e51c378e430bed2f1ffa99843111c8"
#define TOD_Sky_Static_ClassNameShort "%f360442ec8e51c378e430bed2f1ffa99843111c8"
#define TOD_Sky_Static_TypeDefinitionIndex 12555
namespace TOD_Sky_Static {
// Offsets
	constexpr const static size_t instances = 0x60;
}

#define TOD_StarParameters_TypeDefinitionIndex 12107
namespace TOD_StarParameters {
// Offsets
	constexpr const static size_t Size = 0x10;
	constexpr const static size_t Brightness = 0x14;
}

// obf name: ::Phrase
#define Translate_Phrase_ClassName "%4c0c2bb6fa2df234c3f3410b12477c29cf372931/Phrase"
#define Translate_Phrase_ClassNameShort "Phrase"
#define Translate_Phrase_TypeDefinitionIndex 31936
namespace Translate_Phrase {
// Offsets
	constexpr const static size_t token = 0x10;
	constexpr const static size_t english = 0x18;
	constexpr const static size_t legacyEnglish = 0x20;
	// Dump picks this live each run, it is whichever field actually holds text
	constexpr const static size_t text = 0x20;
}

#define TunnelDweller_TypeDefinitionIndex 6152
namespace TunnelDweller {
}

// obf name: ::UIBeltUGui
#define UIBelt_ClassName "UIBeltUGui"
#define UIBelt_ClassNameShort "UIBeltUGui"
#define UIBelt_TypeDefinitionIndex 1659
namespace UIBelt {
// Offsets
	constexpr const static size_t ItemIcons = 0x20;
}

// obf name: ::UIChatUGui
#define UIChat_ClassName "UIChatUGui"
#define UIChat_ClassNameShort "UIChatUGui"
#define UIChat_TypeDefinitionIndex 9043
namespace UIChat {
// Offsets
	constexpr const static size_t chatArea = 0x28;
}

#define UIDeathScreen_TypeDefinitionIndex 6341
namespace UIDeathScreen {
// Offsets
	constexpr const static size_t View = 0x58;

// Functions
	constexpr const static size_t SetVisible = 0x6650070;
}

#define UIFogOverlay_TypeDefinitionIndex 6393
namespace UIFogOverlay {
// Offsets
	constexpr const static size_t group = 0x20;
	constexpr const static size_t Instance = 0x10;
}

#define UIHUD_TypeDefinitionIndex 2416
namespace UIHUD {
// Offsets
	constexpr const static size_t Hunger = 0x20;
}

// obf name: ::UIInventoryUGui
#define UIInventory_ClassName "UIInventoryUGui"
#define UIInventory_ClassNameShort "UIInventoryUGui"
#define UIInventory_TypeDefinitionIndex 7535
namespace UIInventory {
// Functions
	constexpr const static size_t Close = 0x8936ba0;
}

#define UnderwaterDweller_TypeDefinitionIndex 8514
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
	constexpr const static size_t m_LocalPosition = 0x90;
	constexpr const static size_t m_LocalTransformStride = 0x30;
}

namespace UnityPlayer {
	constexpr const static size_t TimeManager = 0x221ba98;
	constexpr const static size_t PlayerIsFocused = 0x216f6a0;
	constexpr const static size_t PhysX_sdk = 0x21eea08;
}

#define ViewModel_TypeDefinitionIndex 2486
namespace ViewModel {
// Offsets
	constexpr const static size_t instance = 0x28;
	constexpr const static size_t instanceAlt = 0x30;

// Functions
	constexpr const static size_t PlayInt = 0x2afe6e0;
	constexpr const static size_t PlayString = 0x2aff5e0;
}

#define ViewmodelBob_TypeDefinitionIndex 8676
namespace ViewmodelBob {
// Offsets
	constexpr const static size_t bobSpeedWalk = 0x20;
	constexpr const static size_t bobSpeedRun = 0x24;
	constexpr const static size_t bobAmountWalk = 0x28;
	constexpr const static size_t bobAmountRun = 0x2c;
	constexpr const static size_t leftOffsetRun = 0x30;
	constexpr const static size_t bobAmountRotateYaw = 0x38;
	constexpr const static size_t bobAmountRotateRoll = 0x3c;
	constexpr const static size_t bobRotateYaw = 0x58;
	constexpr const static size_t bobRotateRoll = 0x5c;
	constexpr const static size_t bobCycle = 0x60;
}

#define ViewmodelLower_TypeDefinitionIndex 8574
namespace ViewmodelLower {
// Offsets
	constexpr const static size_t lowerOnSprint = 0x20;
	constexpr const static size_t lowerWhenCantAttack = 0x21;
	constexpr const static size_t shouldLower = 0x28;
	constexpr const static size_t rotateAngle = 0x2c;
	constexpr const static size_t lowerScale = 0x24;
}

#define ViewmodelPunch_TypeDefinitionIndex 8325
namespace ViewmodelPunch {
// Offsets
	constexpr const static size_t punchMagnitude = 0x38;
}

namespace ViewModelScan {
// Offsets
	constexpr const static size_t first = 0xa0;
	constexpr const static size_t last = 0x110;
}

// obf name: ::ViewmodelSway
#define ViewModelSway_ClassName "ViewmodelSway"
#define ViewModelSway_ClassNameShort "ViewmodelSway"
#define ViewModelSway_TypeDefinitionIndex 2386
namespace ViewModelSway {
// Offsets
	constexpr const static size_t first = 0x20;
}

#define WaterBody_TypeDefinitionIndex 5319
namespace WaterBody {
// Offsets
	constexpr const static size_t meshFilter = 0x70;
	constexpr const static size_t IsOcean = 0x48;
}

// obf name: ::%b38ff37837142fbcb6b98fc0af965d5e7e56da91
#define WaterLevel_ClassName "%b38ff37837142fbcb6b98fc0af965d5e7e56da91"
#define WaterLevel_ClassNameShort "%b38ff37837142fbcb6b98fc0af965d5e7e56da91"
#define WaterLevel_TypeDefinitionIndex 1775
namespace WaterLevel {
// Functions
	constexpr const static size_t Test = 0x23a3e10;
	constexpr const static size_t GetWaterLevel = 0x238dc10;
}

namespace WaterOverlay {
// Functions
	constexpr const static size_t Update = 0x8eddc30;
}

#define WaterSystem_TypeDefinitionIndex 7821
namespace WaterSystem {
// Functions
	constexpr const static size_t get_Ocean = 0x8cd6260;
}

// obf name: ::%4cd63a55edab45844af4f21b4ac268366d869234
#define WaterSystem_Static_ClassName "WaterSystem/%4cd63a55edab45844af4f21b4ac268366d869234"
#define WaterSystem_Static_ClassNameShort "%4cd63a55edab45844af4f21b4ac268366d869234"
#define WaterSystem_Static_TypeDefinitionIndex 7820
namespace WaterSystem_Static {
// Offsets
	constexpr const static size_t Ocean = 0x168;
}

// obf name: ::%44f4f93b9942e3b91e10989b6267b4382c355971
#define World_Static_ClassName "%c1bee362fe33a7c3c8abf723a82195da90ee81ac/%44f4f93b9942e3b91e10989b6267b4382c355971"
#define World_Static_ClassNameShort "%44f4f93b9942e3b91e10989b6267b4382c355971"
#define World_Static_TypeDefinitionIndex 5101
namespace World_Static {
// Offsets
	constexpr const static size_t _size = 0xa8;
}

#define WorldItem_TypeDefinitionIndex 1062
namespace WorldItem {
// Offsets
	constexpr const static size_t allowPickup = 0x208;
	constexpr const static size_t item = 0x210;
}

// ==================== Network messages ====================

// obf name: ::%75076d5b0da07de0233c2756e06220bef4fa8f1a
#define ProtoBuf_Attack_ClassName "%75076d5b0da07de0233c2756e06220bef4fa8f1a"
#define ProtoBuf_Attack_ClassNameShort "%75076d5b0da07de0233c2756e06220bef4fa8f1a"
#define ProtoBuf_Attack_TypeDefinitionIndex 11126
namespace ProtoBuf_Attack {
// Offsets
	constexpr const static size_t pointStart = 0x58;
	constexpr const static size_t pointEnd = 0x64;
	constexpr const static size_t hitID = 0x50;
	constexpr const static size_t hitBone = 0x24;
	constexpr const static size_t hitNormalLocal = 0x28;
	constexpr const static size_t hitPositionLocal = 0x18;
	constexpr const static size_t hitNormalWorld = 0x74;
	constexpr const static size_t hitPositionWorld = 0x44;
	constexpr const static size_t hitPartID = 0x70;
	constexpr const static size_t hitMaterialID = 0x34;
	constexpr const static size_t srcParentID = 0x38;
	constexpr const static size_t dstParentID = 0x10;
}

// obf name: ::%e88223bb4c3fe261563c75cbb973005fc16fb83e
#define ProtoBuf_Modifier_ClassName "%e88223bb4c3fe261563c75cbb973005fc16fb83e"
#define ProtoBuf_Modifier_ClassNameShort "%e88223bb4c3fe261563c75cbb973005fc16fb83e"
#define ProtoBuf_Modifier_TypeDefinitionIndex 11077
namespace ProtoBuf_Modifier {
}

// obf name: ::%14cec44d21a194f0d3ca293f36313abf6099fedf
#define ProtoBuf_PlayerAttack_ClassName "%14cec44d21a194f0d3ca293f36313abf6099fedf"
#define ProtoBuf_PlayerAttack_ClassNameShort "%14cec44d21a194f0d3ca293f36313abf6099fedf"
#define ProtoBuf_PlayerAttack_TypeDefinitionIndex 11038
namespace ProtoBuf_PlayerAttack {
// Offsets
	constexpr const static size_t attack = 0x20;
	constexpr const static size_t projectileID = 0x14;
}

// obf name: ::%4900c2f59e4d358b14fea5e44707991617d7a0f9
#define ProtoBuf_PlayerProjectileAttack_ClassName "%4900c2f59e4d358b14fea5e44707991617d7a0f9"
#define ProtoBuf_PlayerProjectileAttack_ClassNameShort "%4900c2f59e4d358b14fea5e44707991617d7a0f9"
#define ProtoBuf_PlayerProjectileAttack_TypeDefinitionIndex 11173
namespace ProtoBuf_PlayerProjectileAttack {
// Offsets
	constexpr const static size_t playerAttack = 0x30;
	constexpr const static size_t hitVelocity = 0x18;
	constexpr const static size_t hitDistance = 0x24;
	constexpr const static size_t travelTime = 0x14;

// Functions
	constexpr const static size_t WriteToStream = 0xddb87b0;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0xddbd050;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1b8;
}

// obf name: ::%743ec5d9d707527de8bdd3c0d3511deb3efffe12
#define ProtoBuf_PlayerProjectileUpdate_ClassName "%743ec5d9d707527de8bdd3c0d3511deb3efffe12"
#define ProtoBuf_PlayerProjectileUpdate_ClassNameShort "%743ec5d9d707527de8bdd3c0d3511deb3efffe12"
#define ProtoBuf_PlayerProjectileUpdate_TypeDefinitionIndex 10804
namespace ProtoBuf_PlayerProjectileUpdate {
// Offsets
	constexpr const static size_t projectileID = 0x24;
	constexpr const static size_t curPosition = 0x28;
	constexpr const static size_t curVelocity = 0x10;
	constexpr const static size_t travelTime = 0x1c;
	constexpr const static size_t ShouldPool = 0x34;

// Functions
	constexpr const static size_t Dispose = 0xe535300;
	constexpr const static size_t WriteToStream = 0xe52a030;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0xe530580;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1b8;
}

// obf name: ::%5cd0d4f277df0c7e7b84384cbcdb9792da4c2943
#define ProtoBuf_ProjectileShoot_ClassName "%5cd0d4f277df0c7e7b84384cbcdb9792da4c2943"
#define ProtoBuf_ProjectileShoot_ClassNameShort "%5cd0d4f277df0c7e7b84384cbcdb9792da4c2943"
#define ProtoBuf_ProjectileShoot_TypeDefinitionIndex 10841
namespace ProtoBuf_ProjectileShoot {
// Offsets
	constexpr const static size_t projectiles = 0x18;
	constexpr const static size_t ammoType = 0x14;

// Functions
	constexpr const static size_t WriteToStream = 0xe7e0eb0;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0xe7e27a0;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1b8;
}

// obf name: ::%8001a3e656a5b3d6d4784bde3c368a1c2a6d9930
#define ProtoBuf_ProjectileShoot_Projectile_ClassName "%5cd0d4f277df0c7e7b84384cbcdb9792da4c2943/%8001a3e656a5b3d6d4784bde3c368a1c2a6d9930"
#define ProtoBuf_ProjectileShoot_Projectile_ClassNameShort "%8001a3e656a5b3d6d4784bde3c368a1c2a6d9930"
#define ProtoBuf_ProjectileShoot_Projectile_TypeDefinitionIndex 10840
namespace ProtoBuf_ProjectileShoot_Projectile {
// Offsets
	constexpr const static size_t projectileID = 0x30;
	constexpr const static size_t startPos = 0x1c;
	constexpr const static size_t startVel = 0x10;
	constexpr const static size_t seed = 0x28;

// Functions
	constexpr const static size_t WriteToStream = 0xe7eb030;
	constexpr const static size_t WriteToStream_vtableoff = 0x1e8;
	constexpr const static size_t WriteToStreamDelta = 0xe7ec130;
	constexpr const static size_t WriteToStreamDelta_vtableoff = 0x1b8;
}

// ==================== Unity engine classes ====================

namespace Animator {
// Functions
	constexpr const static size_t get_cullingMode = 0xfd25290;
	constexpr const static size_t set_cullingMode = 0xfd25300;
	constexpr const static size_t set_speed = 0xfd23cb0;
}

namespace Application {
// Functions
	constexpr const static size_t Quit = 0xfd4e2b0;
}

namespace AssetBundle {
// Functions
	constexpr const static size_t LoadAsset_Internal = 0xfd35d40;
	constexpr const static size_t LoadFromFile = 0xfd35b50;
	constexpr const static size_t Unload = 0xfd362a0;
	constexpr const static size_t LoadFromFile_Internal = 0xfd359e0;
// engine module rva
	constexpr const static size_t LoadFromMemory_Internal = 0x15a710;
}

namespace AsyncOperation {
// Functions
	constexpr const static size_t get_isDone = 0xfdbee90;
}

namespace AudioSource {
// Functions
	constexpr const static size_t PlayOneShotHelper = 0xfd38ac0;
	constexpr const static size_t Stop = 0xfd39a40;
}

namespace Behaviour {
// Functions
	constexpr const static size_t get_enabled = 0x370ada0;
	constexpr const static size_t get_isActiveAndEnabled = 0x36fb770;
	constexpr const static size_t set_enabled = 0xfdc39f0;
}

// obf name: UnityEngine::Behaviour
#define BehaviourIl2cpp_ClassName "UnityEngine/Behaviour"
#define BehaviourIl2cpp_ClassNameShort "Behaviour"
#define BehaviourIl2cpp_TypeDefinitionIndex 20044
namespace BehaviourIl2cpp {
// Functions
	constexpr const static size_t set_enabled = 0xfdc39f0;
}

namespace Camera {
// Functions
	constexpr const static size_t get_aspect = 0xfd52740;
	constexpr const static size_t get_clearFlags = 0xfd53460;
	constexpr const static size_t get_cullingMask = 0xfd52930;
	constexpr const static size_t get_depth = 0xfd52650;
	constexpr const static size_t get_fieldOfView = 0xfd51ed0;
	constexpr const static size_t get_main = 0xfd56100;
	constexpr const static size_t get_orthographic = 0xfd52560;
	constexpr const static size_t get_projectionMatrix = 0xfd54dc0;
	constexpr const static size_t get_targetTexture = 0xfd54850;
	constexpr const static size_t get_worldToCameraMatrix = 0xfd54ca0;
	constexpr const static size_t set_aspect = 0xfd527b0;
	constexpr const static size_t set_clearFlags = 0xfd534d0;
	constexpr const static size_t set_cullingMask = 0xfd529a0;
	constexpr const static size_t set_fieldOfView = 0xfd51f40;
	constexpr const static size_t WorldToScreenPoint = 0xfd55200;
	constexpr const static size_t WorldToScreenPoint_Injected = 0xfd59960;
}

namespace Collider {
// Functions
	constexpr const static size_t get_isTrigger = 0xfea21f0;
	constexpr const static size_t set_enabled = 0xfea20f0;
	constexpr const static size_t set_isTrigger = 0xfea2260;
	constexpr const static size_t set_material = 0xfea2990;
}

namespace CommandBuffer {
// Functions
	constexpr const static size_t ctor = 0xfe09a60;
	constexpr const static size_t Clear_Injected = 0xfe14540;
	constexpr const static size_t ClearRenderTargetSingle_Internal_Injected = 0xfe16670;
	constexpr const static size_t Internal_DrawRenderer_Injected = 0xfe14670;
	constexpr const static size_t DisableScissorRect = 0xfe00d80;
	constexpr const static size_t EnableScissorRect_Injected = 0xfe14e00;
	constexpr const static size_t Internal_DrawMesh_Injected = 0xfe14590;
	constexpr const static size_t Internal_DrawProceduralIndexedIndirect_Injected = 0xfe14890;
	constexpr const static size_t SetViewport_Injected = 0xfe14da0;
	constexpr const static size_t SetViewProjectionMatrices_Injected = 0xfe15920;
}

namespace Component {
// Functions
	constexpr const static size_t get_gameObject = 0x2168d60;
	constexpr const static size_t get_transform = 0x2822e80;
	constexpr const static size_t GetComponent = 0xfdc44a0;
}

namespace ComputeBuffer {
// Functions
	constexpr const static size_t ctor = 0xfdd3000;
	constexpr const static size_t Release = 0xfdd2db0;
	constexpr const static size_t get_count = 0xfdd32d0;
	constexpr const static size_t InternalSetNativeData = 0xfdd37a0;
}

namespace Cursor {
// Functions
	constexpr const static size_t get_visible = 0xfdac690;
	constexpr const static size_t set_lockState = 0xfdac780;
	constexpr const static size_t set_visible = 0xfdac6e0;
}

namespace DownloadHandler {
// Functions
	constexpr const static size_t get_text = 0x5112a80;
}

namespace Environment {
// Functions
	constexpr const static size_t get_MachineName = 0xc841aa0;
}

namespace Event {
// Functions
	constexpr const static size_t get_current = 0xfe3ca90;
	constexpr const static size_t get_delta = 0xfe3b2a0;
	constexpr const static size_t get_keyCode = 0xfe3b810;
	constexpr const static size_t get_type = 0xfe3bbc0;
	constexpr const static size_t Internal_Use = 0xfe3be90;
	constexpr const static size_t PopEvent = 0xfe3c0a0;
}

namespace File {
// Functions
	constexpr const static size_t AppendAllText = 0xc7b60d0;
	constexpr const static size_t Exists = 0xc7b4550;
	constexpr const static size_t ReadAllLines = 0xc7b5d90;
	constexpr const static size_t ReadAllText = 0xc7b5140;
	constexpr const static size_t WriteAllText = 0xc7b5310;
}

namespace GameObject {
// Functions
	constexpr const static size_t get_activeSelf = 0xfdc8e80;
	constexpr const static size_t get_transform = 0xfdc8b10;
	constexpr const static size_t GetComponent = 0xfdc8280;
	constexpr const static size_t Internal_AddComponentWithType = 0xfdc8a10;
	constexpr const static size_t Internal_CreateGameObject = 0xfdc9b00;
	constexpr const static size_t set_isStatic = 0xfdc9050;
	constexpr const static size_t set_tag = 0xfdc9230;
	constexpr const static size_t SetActive = 0xfdc8e00;
	constexpr const static size_t SetActiveRecursively = 0xfdc8f60;
	constexpr const static size_t get_layer = 0xfdc8c20;
	constexpr const static size_t get_tag = 0xfdc9140;
	constexpr const static size_t GetComponentCount = 0xfdc8aa0;
	constexpr const static size_t GetComponentInChildren_Type_Boolean = 0xfdc83a0;
	constexpr const static size_t GetComponentInChildren = 0x7ed1e0;
	constexpr const static size_t GetComponentInChildren_Boolean = 0x7ed1e0;
	constexpr const static size_t GetComponentInParent_Type_Boolean = 0xfdc8440;
	constexpr const static size_t GetComponentInParent = 0x7ed1e0;
	constexpr const static size_t GetComponentInParent_Boolean = 0x7ed1e0;
	constexpr const static size_t GetComponentsInternal = 0xfdc84e0;
}

namespace GL {
// Functions
	constexpr const static size_t Begin = 0xfd6ee80;
	constexpr const static size_t Color = 0xfd6e680;
	constexpr const static size_t End = 0x1b35db0;
	constexpr const static size_t IssuePluginEvent = 0xfd6edd0;
	constexpr const static size_t MultMatrix = 0xfd6ea20;
	constexpr const static size_t PopMatrix = 0x1b35bc0;
	constexpr const static size_t PushMatrix = 0x1b35d60;
	constexpr const static size_t TexCoord2 = 0xfd6e4e0;
	constexpr const static size_t Vertex = 0xfd6e420;
	constexpr const static size_t Vertex3 = 0xfd6e3a0;
}

namespace Gradient {
// Functions
	constexpr const static size_t SetKeys_Injected = 0xfdb1560;
}

namespace Graphics {
// Functions
	constexpr const static size_t ExecuteCommandBuffer_Injected = 0xfd6e350;
}

namespace GraphicsBuffer {
// Functions
	constexpr const static size_t ctor = 0xfd85af0;
	constexpr const static size_t Dispose = 0xfd858e0;
	constexpr const static size_t get_count = 0xfd85fa0;
	constexpr const static size_t InternalSetNativeData = 0xfd86560;
}

namespace GUI {
// Functions
	constexpr const static size_t DrawTexture_Rect_Texture = 0xfe3fbc0;
	constexpr const static size_t DrawTexture_Rect_Texture_ScaleMode_Boolean_Single_Color_Single_Single = 0xfe40150;
	constexpr const static size_t DrawTexture_Rect_Texture_ScaleMode_Boolean_Single_Color_Vector4_Single = 0xfe403d0;
	constexpr const static size_t DrawTexture_Rect_Texture_ScaleMode_Boolean_Single_Color_Vector4_Vector4 = 0xfe405d0;
	constexpr const static size_t get_skin = 0xfe3f450;
	constexpr const static size_t Label_Rect_String_GUIStyle = 0xfe3fa60;
	constexpr const static size_t Label_Rect_GUIContent_GUIStyle = 0xfe3fb30;
	constexpr const static size_t set_color = 0xfe3e700;
	constexpr const static size_t set_matrix = 0xfe3f810;
}

namespace GUIContent {
// Functions
	constexpr const static size_t Temp_String = 0xfe49700;
	constexpr const static size_t Temp_Texture = 0xfe49880;
	constexpr const static size_t Temp_StringArray = 0xfe49e50;
}

namespace GUIStyle {
// Functions
	constexpr const static size_t CalcSize = 0xfe55620;
	constexpr const static size_t set_alignment = 0xfe54880;
	constexpr const static size_t set_fontSize = 0xfe54e10;
}

#define Image_TypeDefinitionIndex 27299
namespace Image {
// Offsets
	constexpr const static size_t m_Sprite = 0xd8;
}

namespace Input {
// Functions
	constexpr const static size_t GetKeyDown = 0xfe7b9b0;
	constexpr const static size_t GetKeyInt = 0xfe7b910;
	constexpr const static size_t GetMouseButton = 0xfe7ba00;
	constexpr const static size_t get_mousePosition_Injected = 0xfe7c400;
	constexpr const static size_t get_mouseScrollDelta_Injected = 0xfe7c450;
	constexpr const static size_t GetKeyDownInt = 0xfe7b9b0;
	constexpr const static size_t GetKeyUpInt = 0xfe7b960;
	constexpr const static size_t GetMouseButtonDown = 0xfe7ba50;
	constexpr const static size_t GetMouseButtonUp = 0xfe7baa0;
}

namespace LineRenderer {
// Functions
	constexpr const static size_t set_endColor = 0xfd72df0;
	constexpr const static size_t set_endWidth = 0xfd72800;
	constexpr const static size_t set_numCornerVertices = 0xfd729e0;
	constexpr const static size_t set_positionCount = 0xfd725b0;
	constexpr const static size_t set_startColor = 0xfd72ce0;
	constexpr const static size_t set_startWidth = 0xfd72710;
	constexpr const static size_t SetPosition = 0xfd72e70;
}

namespace Material {
// Functions
	constexpr const static size_t ctor_Shader = 0xfd7f0a0;
	constexpr const static size_t ctor_Material = 0xfd7f140;
	constexpr const static size_t ctor_String = 0x920960;
	constexpr const static size_t get_renderQueue = 0xfd809a0;
	constexpr const static size_t get_shader = 0xfd7f1e0;
	constexpr const static size_t set_mainTexture = 0xfd7f8d0;
	constexpr const static size_t set_renderQueue = 0xfd80a10;
	constexpr const static size_t set_shader = 0xfd7f260;
	constexpr const static size_t SetColor_String_Color = 0xfd830d0;
	constexpr const static size_t SetColor_Int32_Color = 0xfd83180;
	constexpr const static size_t SetFloat_String_Single = 0xfd82f70;
	constexpr const static size_t SetFloat_Int32_Single = 0xfd82010;
	constexpr const static size_t SetInt_String_Int32 = 0xfd82e20;
	constexpr const static size_t SetInt_Int32_Int32 = 0xfd82ee0;
	constexpr const static size_t SetPass = 0xfd81a40;
	constexpr const static size_t SetTexture_String_Texture = 0xfd83380;
	constexpr const static size_t SetTexture_Int32_Texture = 0xfd821c0;
	constexpr const static size_t CreateWithMaterial = 0xfd7f140;
	constexpr const static size_t CreateWithShader = 0xfd7f0a0;
}

namespace MaterialPropertyBlock {
// Functions
	constexpr const static size_t ctor = 0xfd75c80;
	constexpr const static size_t SetBufferImpl = 0xfd75330;
	constexpr const static size_t SetFloatImpl = 0xfd743f0;
	constexpr const static size_t SetTextureImpl = 0xfd74890;
}

namespace Math {
// Functions
	constexpr const static size_t Abs_Int32 = 0xc7f4b80;
	constexpr const static size_t Abs_Int64 = 0xc7f4ba0;
	constexpr const static size_t Abs_Decimal = 0xc7f4bc0;
	constexpr const static size_t Abs_Double = 0xc7f5590;
	constexpr const static size_t Abs_Single = 0xc7f55a0;
	constexpr const static size_t Acos = 0xc7f55b0;
	constexpr const static size_t Asin = 0xc7f55d0;
	constexpr const static size_t Atan = 0xc7f55f0;
	constexpr const static size_t Atan2 = 0xc7f5600;
	constexpr const static size_t Cos = 0xc7f5640;
	constexpr const static size_t Sqrt = 0xc7f5890;
	constexpr const static size_t Tan = 0xc7f58b0;
}

namespace Mathf {
// Functions
	constexpr const static size_t Clamp_Single_Single_Single = 0x91d110;
	constexpr const static size_t Clamp_Int32_Int32_Int32 = 0x91cfe0;
	constexpr const static size_t Cos = 0xfae4090;
	constexpr const static size_t FloorToInt = 0x930500;
	constexpr const static size_t Sin = 0xfae42a0;
	constexpr const static size_t Sqrt = 0xfdb6390;
}

namespace Matrix4x4 {
// Functions
	constexpr const static size_t Ortho_Injected = 0xfdb2f50;
}

namespace Mesh {
// Functions
	constexpr const static size_t Internal_Create = 0xfd8bb40;
// engine module rva
	constexpr const static size_t SetAllSubMeshesAtOnceFromNativeArray = 0xa8300;
	constexpr const static size_t ClearImpl = 0xfd8e560;
	constexpr const static size_t InternalSetIndexBufferData = 0xfd8bd70;
	constexpr const static size_t InternalSetVertexBufferData = 0xfd8bf80;
	constexpr const static size_t MarkDynamicImpl = 0xfd8e760;
	constexpr const static size_t set_subMeshCount = 0xfd8e1a0;
	constexpr const static size_t SetIndexBufferParams = 0xfd8bce0;
	constexpr const static size_t UploadMeshDataImpl = 0xfd8e840;
}

namespace Mesh_MeshData {
// Functions
	constexpr const static size_t SetVertexBufferParamsFromPtr = 0xfd995e0;
}

namespace MeshFilter {
// Functions
	constexpr const static size_t set_mesh = 0xfd89b90;
}

namespace Object {
// Offsets
	constexpr const static size_t m_CachedPtr = 0x10;

// Functions
	constexpr const static size_t GetInstanceID = 0xfdcf580;
	constexpr const static size_t GetType = 0xc80e8d0;
	constexpr const static size_t Destroy_Object_Single = 0xfdcfd80;
	constexpr const static size_t Destroy_Object = 0x21b3850;
	constexpr const static size_t DontDestroyOnLoad = 0x21b38c0;
	constexpr const static size_t FindObjectFromInstanceID = 0xfdd0c60;
	constexpr const static size_t FindObjectsByType = 0xfdcff50;
	constexpr const static size_t get_name = 0xf94b880;
	constexpr const static size_t Instantiate_Object_Vector3_Quaternion = 0xfdcf7c0;
	constexpr const static size_t Instantiate_Object = 0xfdcfb30;
	constexpr const static size_t Instantiate_Object_Transform_Boolean = 0xfdcfc40;
	constexpr const static size_t Internal_InstantiateSingle = 0xfdd0750;
	constexpr const static size_t IsNativeObjectAlive = 0xfdcf790;
	constexpr const static size_t set_hideFlags = 0xfdd0030;
	constexpr const static size_t DestroyImmediate_Object_Boolean = 0xfdcfe00;
	constexpr const static size_t DestroyImmediate_Object = 0xfdcfe80;
	constexpr const static size_t get_hideFlags = 0xfdcffc0;
	constexpr const static size_t GetName = 0xfdd09f0;
}

namespace PerformanceUI {
// Functions
	constexpr const static size_t Update = 0x854b920;
}

namespace Physics {
// Functions
	constexpr const static size_t Raycast = 0xfea3df0;
	constexpr const static size_t RaycastNonAlloc = 0xfea5690;
	constexpr const static size_t CheckCapsule = 0xfea6930;
	constexpr const static size_t get_defaultPhysicsScene = 0x2be1de0;
	constexpr const static size_t get_gravity = 0xfea37b0;
	constexpr const static size_t IgnoreCollision = 0xfea3a90;
	constexpr const static size_t IgnoreLayerCollision = 0xfea3b70;
}

namespace PhysicsScene {
// Functions
	constexpr const static size_t Internal_RaycastNonAlloc = 0xfeaa230;
}

namespace Quaternion {
// Functions
	constexpr const static size_t Internal_MakePositive = 0xfdb5450;
	constexpr const static size_t Internal_ToEulerRad = 0xfdb4fd0;
	constexpr const static size_t LookRotation = 0x992210;
}

namespace Renderer {
// Functions
	constexpr const static size_t get_enabled = 0xfd78100;
	constexpr const static size_t get_material = 0xfd77970;
	constexpr const static size_t get_materials = 0xfd77b10;
	constexpr const static size_t get_sharedMaterial = 0xfd779f0;
	constexpr const static size_t get_sharedMaterials = 0xfd79560;
	constexpr const static size_t set_enabled = 0xfd78170;
	constexpr const static size_t set_material = 0xfd77a70;
	constexpr const static size_t set_sharedMaterials = 0xfd77d20;
}

namespace RenderSettings {
// Functions
	constexpr const static size_t get_skybox = 0xfd7b7a0;
	constexpr const static size_t set_ambientMode = 0xfd7b3e0;
	constexpr const static size_t set_skybox = 0xfd7b800;
}

#define RenderTargetIdentifier_TypeDefinitionIndex 20487
namespace RenderTargetIdentifier {
// Functions
	constexpr const static size_t ctor = 0xfdf8840;
}

namespace RenderTexture {
// Functions
	constexpr const static size_t GetTemporary = 0xfda8e60;
	constexpr const static size_t get_active = 0xfda6250;
}

namespace Rigidbody {
// Functions
	constexpr const static size_t get_position = 0xfeae940;
	constexpr const static size_t get_velocity = 0xfeafa50;
	constexpr const static size_t MovePosition = 0xfeaeea0;
	constexpr const static size_t set_angularDrag = 0xfeadb90;
	constexpr const static size_t set_collisionDetectionMode = 0xfeae340;
	constexpr const static size_t set_drag = 0xfeadaa0;
	constexpr const static size_t set_interpolation = 0xfeaead0;
	constexpr const static size_t set_isKinematic = 0xfeadf50;
	constexpr const static size_t set_mass = 0xfeadc80;
	constexpr const static size_t set_useGravity = 0xfeadd70;
	constexpr const static size_t set_velocity = 0xfeafaf0;
}

namespace RuntimeFieldInfo {
// Functions
	constexpr const static size_t get_Attributes = 0xa49840;
	constexpr const static size_t get_FieldType = 0xc716900;
	constexpr const static size_t GetFieldOffset = 0xc716970;
}

namespace RuntimeType {
// Functions
	constexpr const static size_t GetFields = 0xc832b00;
}

namespace SceneManager {
// Functions
	constexpr const static size_t get_sceneCount = 0xfded150;
	constexpr const static size_t GetSceneAt = 0xfded3e0;
}

namespace Screen {
// Functions
	constexpr const static size_t get_height = 0x9e2f100;
	constexpr const static size_t get_width = 0x9e2eaa0;
}

namespace Shader {
// Functions
	constexpr const static size_t Find = 0xfd7c590;
	constexpr const static size_t PropertyToID = 0xfd7d140;
}

namespace SkinnedMeshRenderer {
// Functions
	constexpr const static size_t BakeMesh = 0xfd8a4a0;
	constexpr const static size_t get_bones = 0xfd8a110;
	constexpr const static size_t set_updateWhenOffscreen = 0xfd89ef0;
}

namespace Sprite {
// Functions
	constexpr const static size_t get_rect = 0xfd4a8a0;
	constexpr const static size_t get_texture = 0xfd4a9c0;
}

namespace String {
// Offsets
	constexpr const static size_t FastAllocateString = 0xc616940;

// Functions
	constexpr const static size_t Contains_String = 0xc6148e0;
	constexpr const static size_t Contains_String_StringComparison = 0xc614b40;
	constexpr const static size_t Contains_Char = 0xc614b70;
}

namespace Texture {
// Functions
	constexpr const static size_t GetNativeTexturePtr = 0xfd9b370;
	constexpr const static size_t set_filterMode = 0xfd9b090;
	constexpr const static size_t set_wrapMode = 0xfd9acd0;
}

namespace Texture2D {
// Functions
	constexpr const static size_t ctor = 0xfd9e710;
	constexpr const static size_t ctor_Int32_Int32_GraphicsFormat_Int32_TextureCreationFlags = 0xfd9e6c0;
	constexpr const static size_t ctor_Int32_Int32_TextureFormat_Int32_Boolean = 0xfd9e8a0;
	constexpr const static size_t ctor_Int32_Int32_TextureFormat_Boolean_Boolean = 0xfd9e8f0;
	constexpr const static size_t Apply_Boolean_Boolean = 0xfd9f450;
	constexpr const static size_t Apply_Boolean = 0xfd9f520;
	constexpr const static size_t get_whiteTexture = 0x3714210;
	constexpr const static size_t GetWritableImageData = 0xfd9d470;
	constexpr const static size_t Internal_Create = 0xfd9caf0;
	constexpr const static size_t ReadPixels = 0xfd9f6e0;
	constexpr const static size_t SetPixel = 0xfd9ecd0;
	constexpr const static size_t ApplyImpl = 0xfd9cc10;
	constexpr const static size_t GetImageDataSize = 0xfd9d4f0;
	constexpr const static size_t Internal_CreateImpl = 0xfd9c980;
}

namespace Time {
// Functions
	constexpr const static size_t get_frameCount = 0xfdd8500;
	constexpr const static size_t get_realtimeSinceStartup = 0xfdd85a0;
	constexpr const static size_t get_time = 0x9d73eb0;
	constexpr const static size_t get_deltaTime = 0x9dfacf0;
	constexpr const static size_t get_fixedDeltaTime = 0x9d754c0;
	constexpr const static size_t get_fixedTime = 0x9cb8320;
	constexpr const static size_t get_smoothDeltaTime = 0x9cb8680;
	constexpr const static size_t get_timeScale = 0xfdd8450;
	constexpr const static size_t get_unscaledTime = 0x230fa80;
}

namespace Transform {
// Functions
	constexpr const static size_t get_eulerAngles = 0xfdde7c0;
	constexpr const static size_t get_localPosition = 0xfdde630;
	constexpr const static size_t get_localRotation = 0xfddf7b0;
	constexpr const static size_t get_localToWorldMatrix = 0xfddfdb0;
	constexpr const static size_t get_parent = 0xfddfa40;
	constexpr const static size_t get_position = 0xfdde520;
	constexpr const static size_t get_rotation = 0xfddf6a0;
	constexpr const static size_t get_up = 0xfddef20;
	constexpr const static size_t InverseTransformDirection = 0xfde1720;
	constexpr const static size_t InverseTransformPoint = 0xfde1ce0;
	constexpr const static size_t set_localPosition = 0xfdde6c0;
	constexpr const static size_t set_localRotation = 0xfddf840;
	constexpr const static size_t set_localScale = 0xfddf9c0;
	constexpr const static size_t set_position = 0xfdde5b0;
	constexpr const static size_t set_rotation = 0xfddf730;
	constexpr const static size_t SetLocalPositionAndRotation = 0xfddfee0;
	constexpr const static size_t SetParent_Transform = 0xfddfbc0;
	constexpr const static size_t SetParent_Transform_Boolean = 0xfddfc60;
	constexpr const static size_t SetPositionAndRotation = 0xfddfe50;
	constexpr const static size_t get_childCount = 0xfde1ed0;
	constexpr const static size_t get_localPosition_Injected = 0xfde2d10;
	constexpr const static size_t get_localRotation_Injected = 0xfde2ef0;
	constexpr const static size_t get_localScale_Injected = 0xfde3000;
	constexpr const static size_t get_lossyScale_Injected = 0xfde3af0;
	constexpr const static size_t get_position_Injected = 0xfde2c50;
	constexpr const static size_t get_rotation_Injected = 0xfde2e30;
	constexpr const static size_t GetChild = 0xfde2890;
	constexpr const static size_t GetParent = 0xfddfa40;
	constexpr const static size_t GetRoot = 0xfde1e50;
	constexpr const static size_t InverseTransformDirection_Injected = 0xfde3550;
	constexpr const static size_t InverseTransformPoint_Injected = 0xfde3710;
	constexpr const static size_t InverseTransformVector_Injected = 0xfde3630;
	constexpr const static size_t set_localPosition_Injected = 0xfde2d70;
	constexpr const static size_t set_localRotation_Injected = 0xfde2f50;
	constexpr const static size_t set_localScale_Injected = 0xfde3060;
	constexpr const static size_t set_position_Injected = 0xfde2cb0;
	constexpr const static size_t set_rotation_Injected = 0xfde2e90;
	constexpr const static size_t SetLocalPositionAndRotation_Injected = 0xfde32b0;
	constexpr const static size_t SetPositionAndRotation_Injected = 0xfde3240;
	constexpr const static size_t TransformDirection_Injected = 0xfde34e0;
	constexpr const static size_t TransformPoint_Injected = 0xfde36a0;
	constexpr const static size_t TransformVector_Injected = 0xfde35c0;
}

namespace Type {
// Functions
	constexpr const static size_t get_FullNameOrDefault = 0xc810aa0;
}

namespace UnityWebRequest {
// Functions
	constexpr const static size_t Get = 0x1022d790;
	constexpr const static size_t get_downloadHandler = 0xaa90670;
	constexpr const static size_t get_result = 0x1022c650;
	constexpr const static size_t Post = 0x1022d8e0;
	constexpr const static size_t SendWebRequest = 0x1022b0d0;
}

// ==================== Layouts walked on the live game ====================

// class + staticFields -> + statics is the ListHashSet, + buffer on it is the BufferList, + count and + array on that, array elements start at Il2CppArray data
namespace ProjectileList {
// Offsets
	constexpr const static size_t static_ = 0x40;
	constexpr const static size_t statics = 0x40;
	constexpr const static size_t buffer = 0x10;
	constexpr const static size_t count = 0x18;
	constexpr const static size_t array = 0x10;
	constexpr const static size_t staticFields = 0xb8;
}

// from the client object to the native peer, then RakNet.dll's own layout
namespace RakNet {
// Offsets
	constexpr const static size_t NativeHolder = 0x108;
	constexpr const static size_t HolderWrapper = 0x10;
	constexpr const static size_t RemoteSystemList = 0x248;
	constexpr const static size_t RemoteActive = 0x0;
	constexpr const static size_t RemotePort = 0x6;
	constexpr const static size_t RemoteAddress = 0x8;
	constexpr const static size_t PingArray = 0x3018;
	constexpr const static size_t PingStride = 0x10;
	constexpr const static size_t PingSamples = 0x5;
// Net.cl vtable, call with the client object only
	constexpr const static size_t GetAveragePing_vtableoff = 0xf08;
	constexpr const static size_t GetLastPing_vtableoff = 0x648;
	constexpr const static size_t GetLowestPing_vtableoff = 0x658;
}

// ==================== Names, enums and ids ====================

// obf name: ::PlayerFlags
#define BasePlayer_PlayerFlags_ClassName "BasePlayer/PlayerFlags"
#define BasePlayer_PlayerFlags_ClassNameShort "PlayerFlags"
#define BasePlayer_PlayerFlags_TypeDefinitionIndex 3541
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

// obf name: ::EnvironmentType
#define EnvironmentType_ClassName "EnvironmentType"
#define EnvironmentType_ClassNameShort "EnvironmentType"
#define EnvironmentType_TypeDefinitionIndex 4452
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
	constexpr const static uint32_t head = 0;
	constexpr const static uint32_t body = 0;
}

// obf name: ::BUTTON
#define InputButtons_ClassName "BUTTON"
#define InputButtons_ClassNameShort "BUTTON"
#define InputButtons_TypeDefinitionIndex 9673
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
	constexpr const char* HitTest_HitPointWorld = "%afd489c490cc523d8dd29c22f9d4381a6ab0879b";
	constexpr const char* HitTest_HitNormalWorld = "%ee7dc19300e2a3d0031b16046b6ecd9146d6da56";
	constexpr const char* PlayerEyes_BodyForward = "%0022bff47fa771196594639c78684a0d6285aaa5";
	constexpr const char* GamePhysics_LineOfSight = "%08766ea7fa4a185cbd180878813f50edbe011f3a";
	constexpr const char* Item_get_iconSprite = "%465a7be993920a3464dd766fdb854453cfa95146";
	constexpr const char* SkinnedMultiMesh_Rebuild = "%759819ca3d3d7b7e0b0795e1179a570f91c6a7f5";
	constexpr const char* BaseViewModel_get_ActiveModel = "%04c3833b03547576ae5d050d29131cd070196217";
	constexpr const char* AimConeUtil_GetModifiedAimConeDirection = "%c1f96eeb21f0a99c0a0bf844ca9862548223d0ab";
	constexpr const char* BaseEntity_ServerRPC = "%73315ffa60049c7255fa4bc459fe5d34e785dd26";
	constexpr const char* ConsoleSystem_Run = "%31000c5551f9dfba2a76cd327b01dd9fc057b70d";
	constexpr const char* GameManager_CreatePrefab = "%82bf9391bdbce9ef4a5df369a8215e7553693001";
	constexpr const char* ProtoBuf_WriteToStreamDelta = "%55532a9fe9e58a3aead812988a74cf36ef53ce0b";
	constexpr const char* BasePlayer_SendProjectileUpdate = "%069635371a043eb2218870015baac4b382f206f7";
}

// obf name: ::Flag
#define ModelState_FlagBits_ClassName "%8f58c8713bc41459bc052078729e5cfcbb3e0516/Flag"
#define ModelState_FlagBits_ClassNameShort "Flag"
#define ModelState_FlagBits_TypeDefinitionIndex 11082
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
	constexpr const static size_t Unused = 0x800;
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

// obf name: Rust::Layer
#define Rust_Layer_ClassName "Rust/Layer"
#define Rust_Layer_ClassNameShort "Layer"
#define Rust_Layer_TypeDefinitionIndex 23774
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

// ==================== Hook candidates ====================

// obf name: System.Net::FtpControlStream
#define System_Net_FtpControlStream_HookCandidate_ClassName "System/Net.FtpControlStream"
#define System_Net_FtpControlStream_HookCandidate_ClassNameShort "FtpControlStream"
#define System_Net_FtpControlStream_HookCandidate_TypeDefinitionIndex 21966
namespace System_Net_FtpControlStream_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12ba39b8;
}

// obf name: Unity.Profiling.Memory::MemoryProfiler
#define Unity_Profiling_Memory_MemoryProfiler_HookCandidate_ClassName "Unity/Profiling.Memory.MemoryProfiler"
#define Unity_Profiling_Memory_MemoryProfiler_HookCandidate_ClassNameShort "MemoryProfiler"
#define Unity_Profiling_Memory_MemoryProfiler_HookCandidate_TypeDefinitionIndex 19695
namespace Unity_Profiling_Memory_MemoryProfiler_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12bdc3f0;
}

// obf name: UnityEngine.Accessibility::AccessibilitySettings
#define UnityEngine_Accessibility_AccessibilitySettings_HookCandidate_ClassName "UnityEngine/Accessibility.AccessibilitySettings"
#define UnityEngine_Accessibility_AccessibilitySettings_HookCandidate_ClassNameShort "AccessibilitySettings"
#define UnityEngine_Accessibility_AccessibilitySettings_HookCandidate_TypeDefinitionIndex 32064
namespace UnityEngine_Accessibility_AccessibilitySettings_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12aee710;
}

// obf name: UnityEngine::AudioSettings
#define UnityEngine_AudioSettings_HookCandidate_ClassName "UnityEngine/AudioSettings"
#define UnityEngine_AudioSettings_HookCandidate_ClassNameShort "AudioSettings"
#define UnityEngine_AudioSettings_HookCandidate_TypeDefinitionIndex 31296
namespace UnityEngine_AudioSettings_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12b051e8;
}

// obf name: UnityEngine::Camera
#define UnityEngine_Camera_HookCandidate_ClassName "UnityEngine/Camera"
#define UnityEngine_Camera_HookCandidate_ClassNameShort "Camera"
#define UnityEngine_Camera_HookCandidate_TypeDefinitionIndex 19806
namespace UnityEngine_Camera_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12b867a0;
}

// obf name: UnityEngine::LightProbes
#define UnityEngine_LightProbes_HookCandidate_ClassName "UnityEngine/LightProbes"
#define UnityEngine_LightProbes_HookCandidate_ClassNameShort "LightProbes"
#define UnityEngine_LightProbes_HookCandidate_TypeDefinitionIndex 19857
namespace UnityEngine_LightProbes_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12bed020;
}

// obf name: UnityEngine::RemoteSettings
#define UnityEngine_RemoteSettings_HookCandidate_ClassName "UnityEngine/RemoteSettings"
#define UnityEngine_RemoteSettings_HookCandidate_ClassNameShort "RemoteSettings"
#define UnityEngine_RemoteSettings_HookCandidate_TypeDefinitionIndex 32247
namespace UnityEngine_RemoteSettings_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12b6b6e0;
}

// obf name: UnityEngine.Tilemaps::Tilemap
#define UnityEngine_Tilemaps_Tilemap_HookCandidate_ClassName "UnityEngine/Tilemaps.Tilemap"
#define UnityEngine_Tilemaps_Tilemap_HookCandidate_ClassNameShort "Tilemap"
#define UnityEngine_Tilemaps_Tilemap_HookCandidate_TypeDefinitionIndex 32043
namespace UnityEngine_Tilemaps_Tilemap_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12ba0a90;
}

// obf name: UnityEngine.UIElements::UIElementsRuntimeUtilityNative
#define UnityEngine_UIElements_UIElementsRuntimeUtilityNative_HookCandidate_ClassName "UnityEngine/UIElements.UIElementsRuntimeUtilityNative"
#define UnityEngine_UIElements_UIElementsRuntimeUtilityNative_HookCandidate_ClassNameShort "UIElementsRuntimeUtilityNative"
#define UnityEngine_UIElements_UIElementsRuntimeUtilityNative_HookCandidate_TypeDefinitionIndex 16593
namespace UnityEngine_UIElements_UIElementsRuntimeUtilityNative_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12b4b3a8;
}

// obf name: UnityEngine.XR::InputDevices
#define UnityEngine_XR_InputDevices_HookCandidate_ClassName "UnityEngine/XR.InputDevices"
#define UnityEngine_XR_InputDevices_HookCandidate_ClassNameShort "InputDevices"
#define UnityEngine_XR_InputDevices_HookCandidate_TypeDefinitionIndex 31954
namespace UnityEngine_XR_InputDevices_HookCandidate {
// Offsets
	constexpr const static size_t rva = 0x12a902b0;
}

// ==================== Decrypts ====================

// a decrypted handle is its slot: an even one holds the object at [ value ], an odd one goes through il2cpp_gchandle_get_target
namespace Decrypts {
	inline uint32_t Rotl( uint32_t value, uint32_t bits ) {
		return ( value << bits ) | ( value >> ( 32 - bits ) );
	}

	constexpr const static uint64_t kGcHandlePageMask = 0xFFFFFFFFFFFFE000ull;

	// +0x940, HiddenValue<%4c3967<System.UInt64,BasePlayer>>
	inline uint64_t visiblePlayerList( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v = Rotl( v, 7 );
			v ^= 0xA3A47336;
			v += 0x7F7483D7;
			v = Rotl( v, 30 );
			half[ i ] = v;
		}

		return value;
	}

	// +0x2e0, HiddenValue<%801056>
	inline uint64_t inventory( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v = Rotl( v, 19 );
			v += 0xE242AD20;
			v ^= 0x5BB0238C;
			half[ i ] = v;
		}

		return value;
	}

	// +0x340, HiddenValue<%7b30d1>
	inline uint64_t lastSentTick( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v += 0xFA66F7B0;
			v = Rotl( v, 3 );
			v += 0xDE9A8907;
			half[ i ] = v;
		}

		return value;
	}

	// +0x7c0, HiddenValue<UnityEngine.CapsuleCollider>
	inline uint64_t BasePlayer_0x7c0( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v = Rotl( v, 25 );
			v ^= 0x68EFE910;
			v += 0x15803143;
			v = Rotl( v, 29 );
			half[ i ] = v;
		}

		return value;
	}

	// +0x860, HiddenValue<%67a024>
	inline uint64_t eyes( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v = Rotl( v, 9 );
			v += 0x10380645;
			v = Rotl( v, 28 );
			half[ i ] = v;
		}

		return value;
	}

	// +0xf8, HiddenValue<UnityEngine.Rigidbody>
	inline uint64_t PlayerWalkMovement_0xf8( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v += 0x21971D79;
			v = Rotl( v, 16 );
			v ^= 0x4592FA3E;
			v = Rotl( v, 21 );
			half[ i ] = v;
		}

		return value;
	}

	// +0x100, HiddenValue<UnityEngine.CapsuleCollider>
	inline uint64_t capsule( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v ^= 0x393FBD20;
			v += 0xCF0192CF;
			v ^= 0x3CB89D36;
			v += 0xD0D2ECD6;
			half[ i ] = v;
		}

		return value;
	}

	// +0x2b8, HiddenValue<BasePlayer>
	inline uint64_t Entity( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v = Rotl( v, 7 );
			v ^= 0xA3A47336;
			v += 0x7F7483D7;
			v = Rotl( v, 30 );
			half[ i ] = v;
		}

		return value;
	}

	// +0x18, HiddenValue<%4c3967<%d299d1,BaseNetworkable>>
	inline uint64_t entityList( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v += 0xF4B1106A;
			v = Rotl( v, 17 );
			v += 0x9DEDD031;
			v ^= 0xFA5519B3;
			half[ i ] = v;
		}

		return value;
	}

	// +0x10, HiddenValue<BaseNetworkable.%8bf7c7>
	inline uint64_t clientEntities( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v = Rotl( v, 7 );
			v ^= 0xA3A47336;
			v += 0x7F7483D7;
			v = Rotl( v, 30 );
			half[ i ] = v;
		}

		return value;
	}

	// +0x58, EncryptedValue<uint>, gives the StringPool id
	inline uint32_t prefabID( uint32_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 1; i++ ) {
			uint32_t v = half[ i ];
			v = Rotl( v, 7 );
			v += 0xC3CD8EE9;
			v = Rotl( v, 11 );
			half[ i ] = v;
		}

		return value;
	}

	inline uint32_t prefabID_Encrypt( uint32_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 1; i++ ) {
			uint32_t v = half[ i ];
			v = Rotl( v, 21 );
			v += 0x3C327117;
			v = Rotl( v, 25 );
			half[ i ] = v;
		}

		return value;
	}

	// +0x5d8, gives an item uid
	inline uint64_t clActiveItem( uint64_t value ) {
		uint32_t* half = ( uint32_t* )&value;

		for ( int i = 0; i < 2; i++ ) {
			uint32_t v = half[ i ];
			v ^= 0x1224453D;
			v += 0x18581B58;
			v = Rotl( v, 1 );
			v += 0x3F4FBB99;
			half[ i ] = v;
		}

		return value;
	}

	namespace ConVar_Graphics_Static {
		// +0x49c, checked: the setter undoes the getter
		inline uint32_t fov( uint32_t v ) {
			v += 0xAAF7C681;
			v = Rotl( v, 24 );
			v ^= 0xD8904807;
			v += 0x83937A34;
			return v;
		}
		inline uint32_t fov_Encrypt( uint32_t v ) {
			v += 0x7C6C85CC;
			v ^= 0xD8904807;
			v = Rotl( v, 8 );
			v += 0x5508397F;
			return v;
		}
	}

	namespace ConVar_Player_Static {
		// +0x14c, checked: the setter undoes the getter
		inline uint32_t clientTickRate( uint32_t v ) {
			v += 0xAAF7C681;
			v = Rotl( v, 24 );
			v ^= 0xD8904807;
			v += 0x83937A34;
			return v;
		}
		inline uint32_t clientTickRate_Encrypt( uint32_t v ) {
			v += 0x7C6C85CC;
			v ^= 0xD8904807;
			v = Rotl( v, 8 );
			v += 0x5508397F;
			return v;
		}
		inline uint32_t clientTickInterval( uint32_t v ) {
			v += 0xAAF7C681;
			v = Rotl( v, 24 );
			v ^= 0xD8904807;
			v += 0x83937A34;
			return v;
		}
		inline uint32_t clientTickInterval_Encrypt( uint32_t v ) {
			v += 0x7C6C85CC;
			v ^= 0xD8904807;
			v = Rotl( v, 8 );
			v += 0x5508397F;
			return v;
		}
	}

	namespace Socket_Base {
		// +0x140, 0 now
		inline uint32_t unnamed_0x140( uint32_t v ) {
			v += 0x93412D3F;
			v ^= 0x401A5078;
			v = Rotl( v, 14 );
			v ^= 0x50EBA0FE;
			return v;
		}
		inline uint32_t unnamed_0x140_Encrypt( uint32_t v ) {
			v ^= 0x50EBA0FE;
			v = Rotl( v, 18 );
			v ^= 0x401A5078;
			v += 0x6CBED2C1;
			return v;
		}
	}

	namespace PrefabAttribute {
		// +0x70, 0 now
		inline uint32_t unnamed_0x70( uint32_t v ) {
			v += 0x5629F0CE;
			v ^= 0x1B278698;
			v += 0xA7C3C63D;
			return v;
		}
		inline uint32_t unnamed_0x70_Encrypt( uint32_t v ) {
			v += 0x583C39C3;
			v ^= 0x1B278698;
			v += 0xA9D60F32;
			return v;
		}
	}

	namespace BasePlayer {
		// +0x710, 4522.78 now
		inline uint32_t lastSentTickTime( uint32_t v ) {
			v = Rotl( v, 20 );
			v += 0xC665437B;
			v = Rotl( v, 13 );
			return v;
		}
		inline uint32_t lastSentTickTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 19 );
			v += 0x399ABC85;
			v = Rotl( v, 12 );
			return v;
		}
		// +0x7a0, 1.56179e+15 now
		inline uint32_t userID( uint32_t v ) {
			v = Rotl( v, 18 );
			v ^= 0xD1AC4D61;
			v += 0xB34E4C37;
			return v;
		}
		inline uint32_t userID_Encrypt( uint32_t v ) {
			v += 0x4CB1B3C9;
			v ^= 0xD1AC4D61;
			v = Rotl( v, 14 );
			return v;
		}
	}

	namespace PlayerEyes {
		// +0x3c, 0 now
		inline uint32_t viewOffset( uint32_t v ) {
			v = Rotl( v, 2 );
			v += 0x5D430467;
			v = Rotl( v, 29 );
			v ^= 0x9526AFED;
			return v;
		}
		inline uint32_t viewOffset_Encrypt( uint32_t v ) {
			v ^= 0x9526AFED;
			v = Rotl( v, 3 );
			v += 0xA2BCFB99;
			v = Rotl( v, 30 );
			return v;
		}
	}

	namespace BaseProjectile {
		// +0x460, -inf now
		inline uint32_t nextReloadTime( uint32_t v ) {
			v = Rotl( v, 9 );
			v ^= 0x21FADED5;
			v = Rotl( v, 20 );
			v += 0xDA9C4643;
			return v;
		}
		inline uint32_t nextReloadTime_Encrypt( uint32_t v ) {
			v += 0x2563B9BD;
			v = Rotl( v, 12 );
			v ^= 0x21FADED5;
			v = Rotl( v, 23 );
			return v;
		}
		// +0x468, -inf now
		inline uint32_t startReloadTime( uint32_t v ) {
			v += 0xD520F259;
			v ^= 0xE173EC1;
			v = Rotl( v, 10 );
			return v;
		}
		inline uint32_t startReloadTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 22 );
			v ^= 0xE173EC1;
			v += 0x2ADF0DA7;
			return v;
		}
		// +0x494, 0 now
		inline uint32_t lastShotTime( uint32_t v ) {
			v += 0x584590CA;
			v ^= 0x85571872;
			v = Rotl( v, 2 );
			v += 0x9E31194;
			return v;
		}
		inline uint32_t lastShotTime_Encrypt( uint32_t v ) {
			v += 0xF61CEE6C;
			v = Rotl( v, 30 );
			v ^= 0x85571872;
			v += 0xA7BA6F36;
			return v;
		}
	}

	namespace AttackEntity {
		// +0x348
		inline uint32_t nextAttackTime( uint32_t v ) {
			v = Rotl( v, 5 );
			v ^= 0x33E25189;
			v = Rotl( v, 23 );
			return v;
		}
		inline uint32_t nextAttackTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 9 );
			v ^= 0x33E25189;
			v = Rotl( v, 27 );
			return v;
		}
		// +0x360
		inline uint32_t timeSinceDeploy( uint32_t v ) {
			v += 0x9C6B41D9;
			v ^= 0xB9EED7D5;
			v += 0xF62FDD13;
			v ^= 0xB9F4F9F2;
			return v;
		}
		inline uint32_t timeSinceDeploy_Encrypt( uint32_t v ) {
			v ^= 0xB9F4F9F2;
			v += 0x9D022ED;
			v ^= 0xB9EED7D5;
			v += 0x6394BE27;
			return v;
		}
	}

	namespace Poolable {
		// +0x28, 0 now
		inline uint32_t unnamed_0x28( uint32_t v ) {
			v = Rotl( v, 13 );
			v += 0x4C77D73F;
			v ^= 0x26786642;
			return v;
		}
		inline uint32_t unnamed_0x28_Encrypt( uint32_t v ) {
			v ^= 0x26786642;
			v += 0xB38828C1;
			v = Rotl( v, 19 );
			return v;
		}
	}

	namespace PlayerWalkMovement {
		// +0x78, 1.8 now
		inline uint32_t capsuleHeight( uint32_t v ) {
			v += 0xEBA278D;
			v = Rotl( v, 3 );
			v += 0x3C71E7E4;
			return v;
		}
		inline uint32_t capsuleHeight_Encrypt( uint32_t v ) {
			v += 0xC38E181C;
			v = Rotl( v, 29 );
			v += 0xF145D873;
			return v;
		}
		// +0x80, 0.9 now
		inline uint32_t capsuleCenter( uint32_t v ) {
			v += 0x1DE4FC73;
			v = Rotl( v, 3 );
			v += 0xA8CC6A48;
			v = Rotl( v, 4 );
			return v;
		}
		inline uint32_t capsuleCenter_Encrypt( uint32_t v ) {
			v = Rotl( v, 28 );
			v += 0x573395B8;
			v = Rotl( v, 29 );
			v += 0xE21B038D;
			return v;
		}
		// +0x88, 1.1 now
		inline uint32_t capsuleHeightDucked( uint32_t v ) {
			v += 0x22D3A908;
			v ^= 0x8EFE58A;
			v += 0x649C06A3;
			return v;
		}
		inline uint32_t capsuleHeightDucked_Encrypt( uint32_t v ) {
			v += 0x9B63F95D;
			v ^= 0x8EFE58A;
			v += 0xDD2C56F8;
			return v;
		}
		// +0x90, 0.55 now
		inline uint32_t capsuleCenterDucked( uint32_t v ) {
			v = Rotl( v, 7 );
			v ^= 0xBBB3BC59;
			v += 0xF4C42072;
			v = Rotl( v, 22 );
			return v;
		}
		inline uint32_t capsuleCenterDucked_Encrypt( uint32_t v ) {
			v = Rotl( v, 10 );
			v += 0xB3BDF8E;
			v ^= 0xBBB3BC59;
			v = Rotl( v, 25 );
			return v;
		}
		// +0x98, 0.5 now
		inline uint32_t capsuleHeightCrawling( uint32_t v ) {
			v += 0x5692BAE5;
			v = Rotl( v, 29 );
			v ^= 0x16F996F3;
			return v;
		}
		inline uint32_t capsuleHeightCrawling_Encrypt( uint32_t v ) {
			v ^= 0x16F996F3;
			v = Rotl( v, 3 );
			v += 0xA96D451B;
			return v;
		}
		// +0xa0, 0.5 now
		inline uint32_t capsuleCenterCrawling( uint32_t v ) {
			v = Rotl( v, 23 );
			v += 0x84AC6FDD;
			v = Rotl( v, 15 );
			v += 0xF68BFF0B;
			return v;
		}
		inline uint32_t capsuleCenterCrawling_Encrypt( uint32_t v ) {
			v += 0x97400F5;
			v = Rotl( v, 17 );
			v += 0x7B539023;
			v = Rotl( v, 9 );
			return v;
		}
		// +0xa8, 0.2 now
		inline uint32_t gravityTestRadius( uint32_t v ) {
			v += 0x231A8DB9;
			v = Rotl( v, 22 );
			v += 0x9A71F52C;
			v = Rotl( v, 5 );
			return v;
		}
		inline uint32_t gravityTestRadius_Encrypt( uint32_t v ) {
			v = Rotl( v, 27 );
			v += 0x658E0AD4;
			v = Rotl( v, 10 );
			v += 0xDCE57247;
			return v;
		}
		// +0xb0, 2.5 now
		inline uint32_t gravityMultiplier( uint32_t v ) {
			v += 0xD07565F;
			v = Rotl( v, 28 );
			v ^= 0x1E70A27D;
			return v;
		}
		inline uint32_t gravityMultiplier_Encrypt( uint32_t v ) {
			v ^= 0x1E70A27D;
			v = Rotl( v, 4 );
			v += 0xF2F8A9A1;
			return v;
		}
		// +0xb8, 0.1 now
		inline uint32_t gravityMultiplierSwimming( uint32_t v ) {
			v ^= 0x43EFD53F;
			v += 0xE9AA35F3;
			v = Rotl( v, 30 );
			v += 0x753AC7D2;
			return v;
		}
		inline uint32_t gravityMultiplierSwimming_Encrypt( uint32_t v ) {
			v += 0x8AC5382E;
			v = Rotl( v, 2 );
			v += 0x1655CA0D;
			v ^= 0x43EFD53F;
			return v;
		}
		// +0xc0, 50 now
		inline uint32_t maxAngleWalking( uint32_t v ) {
			v = Rotl( v, 11 );
			v += 0xD47698AA;
			v = Rotl( v, 5 );
			v += 0x8AE8741E;
			return v;
		}
		inline uint32_t maxAngleWalking_Encrypt( uint32_t v ) {
			v += 0x75178BE2;
			v = Rotl( v, 27 );
			v += 0x2B896756;
			v = Rotl( v, 21 );
			return v;
		}
		// +0xc8, 60 now
		inline uint32_t maxAngleClimbing( uint32_t v ) {
			v ^= 0x4BC85D28;
			v = Rotl( v, 20 );
			v ^= 0x419D8D76;
			return v;
		}
		inline uint32_t maxAngleClimbing_Encrypt( uint32_t v ) {
			v ^= 0x419D8D76;
			v = Rotl( v, 12 );
			v ^= 0x4BC85D28;
			return v;
		}
		// +0xd0, 90 now
		inline uint32_t maxAngleSliding( uint32_t v ) {
			v += 0xDB898A32;
			v = Rotl( v, 10 );
			v += 0xE5D3722B;
			return v;
		}
		inline uint32_t maxAngleSliding_Encrypt( uint32_t v ) {
			v += 0x1A2C8DD5;
			v = Rotl( v, 22 );
			v += 0x247675CE;
			return v;
		}
		// +0xd8, 0.5 now
		inline uint32_t maxStepHeight( uint32_t v ) {
			v = Rotl( v, 21 );
			v += 0xDDBCCEB9;
			v = Rotl( v, 4 );
			return v;
		}
		inline uint32_t maxStepHeight_Encrypt( uint32_t v ) {
			v = Rotl( v, 28 );
			v += 0x22433147;
			v = Rotl( v, 11 );
			return v;
		}
		// +0xe0, 1.5 now
		inline uint32_t unnamed_0xe0( uint32_t v ) {
			v = Rotl( v, 30 );
			v ^= 0x2B852AA6;
			v = Rotl( v, 17 );
			return v;
		}
		inline uint32_t unnamed_0xe0_Encrypt( uint32_t v ) {
			v = Rotl( v, 15 );
			v ^= 0x2B852AA6;
			v = Rotl( v, 2 );
			return v;
		}
		// +0x108, 50 now
		inline uint32_t maxVelocity( uint32_t v ) {
			v += 0xEF913DE2;
			v ^= 0xA33830B2;
			v += 0xB643789E;
			v ^= 0x7FB3EEF0;
			return v;
		}
		inline uint32_t maxVelocity_Encrypt( uint32_t v ) {
			v ^= 0x7FB3EEF0;
			v += 0x49BC8762;
			v ^= 0xA33830B2;
			v += 0x106EC21E;
			return v;
		}
		// +0x110, 18.3469 now
		inline uint32_t groundAngle( uint32_t v ) {
			v = Rotl( v, 27 );
			v += 0x5453B494;
			v = Rotl( v, 16 );
			v += 0xADCC965D;
			return v;
		}
		inline uint32_t groundAngle_Encrypt( uint32_t v ) {
			v += 0x523369A3;
			v = Rotl( v, 16 );
			v += 0xABAC4B6C;
			v = Rotl( v, 5 );
			return v;
		}
		// +0x118, 18.3469 now
		inline uint32_t groundAngleNew( uint32_t v ) {
			v ^= 0xDB871D65;
			v = Rotl( v, 4 );
			v ^= 0xACCCD58;
			v = Rotl( v, 31 );
			return v;
		}
		inline uint32_t groundAngleNew_Encrypt( uint32_t v ) {
			v = Rotl( v, 1 );
			v ^= 0xACCCD58;
			v = Rotl( v, 28 );
			v ^= 0xDB871D65;
			return v;
		}
		// +0x120, 4506.44 now
		inline uint32_t groundTime( uint32_t v ) {
			v = Rotl( v, 21 );
			v += 0x5C88E544;
			v = Rotl( v, 30 );
			return v;
		}
		inline uint32_t groundTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 2 );
			v += 0xA3771ABC;
			v = Rotl( v, 11 );
			return v;
		}
		// +0x128, 4420.99 now
		inline uint32_t jumpTime( uint32_t v ) {
			v += 0xF97D2570;
			v = Rotl( v, 16 );
			v += 0x25D42895;
			v = Rotl( v, 13 );
			return v;
		}
		inline uint32_t jumpTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 19 );
			v += 0xDA2BD76B;
			v = Rotl( v, 16 );
			v += 0x682DA90;
			return v;
		}
		// +0x130, 4421.75 now
		inline uint32_t landTime( uint32_t v ) {
			v ^= 0xE8ACD2FC;
			v = Rotl( v, 24 );
			v += 0x24692FFA;
			v = Rotl( v, 6 );
			return v;
		}
		inline uint32_t landTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 26 );
			v += 0xDB96D006;
			v = Rotl( v, 8 );
			v ^= 0xE8ACD2FC;
			return v;
		}
		// +0x138, 395.93 now
		inline uint32_t previousPosition( uint32_t v ) {
			v ^= 0x70BB4A14;
			v += 0x96620F56;
			v = Rotl( v, 7 );
			return v;
		}
		inline uint32_t previousPosition_Encrypt( uint32_t v ) {
			v = Rotl( v, 25 );
			v += 0x699DF0AA;
			v ^= 0x70BB4A14;
			return v;
		}
		// +0x148, 0 now
		inline uint32_t previousVelocity( uint32_t v ) {
			v = Rotl( v, 13 );
			v += 0x4C77D737;
			v ^= 0x26786642;
			return v;
		}
		inline uint32_t previousVelocity_Encrypt( uint32_t v ) {
			v ^= 0x26786642;
			v += 0xB38828C9;
			v = Rotl( v, 19 );
			return v;
		}
		// +0x158, 0 now
		inline uint32_t previousInheritedVelocity( uint32_t v ) {
			v = Rotl( v, 22 );
			v ^= 0x7C4E38E9;
			v = Rotl( v, 28 );
			v += 0xA94C135D;
			return v;
		}
		inline uint32_t previousInheritedVelocity_Encrypt( uint32_t v ) {
			v += 0x56B3ECA3;
			v = Rotl( v, 4 );
			v ^= 0x7C4E38E9;
			v = Rotl( v, 10 );
			return v;
		}
		// +0x168, -0.0293557 now
		inline uint32_t groundNormal( uint32_t v ) {
			v = Rotl( v, 9 );
			v ^= 0xA79AD84E;
			v = Rotl( v, 19 );
			return v;
		}
		inline uint32_t groundNormal_Encrypt( uint32_t v ) {
			v = Rotl( v, 13 );
			v ^= 0xA79AD84E;
			v = Rotl( v, 23 );
			return v;
		}
		// +0x178, -0.0293557 now
		inline uint32_t groundNormalNew( uint32_t v ) {
			v = Rotl( v, 11 );
			v += 0x4B694DB9;
			v = Rotl( v, 6 );
			return v;
		}
		inline uint32_t groundNormalNew_Encrypt( uint32_t v ) {
			v = Rotl( v, 26 );
			v += 0xB496B247;
			v = Rotl( v, 21 );
			return v;
		}
		// +0x188, 0 now
		inline uint32_t groundVelocity( uint32_t v ) {
			v += 0x237D268B;
			v = Rotl( v, 31 );
			v ^= 0x88066738;
			return v;
		}
		inline uint32_t groundVelocity_Encrypt( uint32_t v ) {
			v ^= 0x88066738;
			v = Rotl( v, 1 );
			v += 0xDC82D975;
			return v;
		}
		// +0x198, 0 now
		inline uint32_t groundVelocityNew( uint32_t v ) {
			v = Rotl( v, 13 );
			v ^= 0xF93135EA;
			v = Rotl( v, 25 );
			v += 0xDB6FA72E;
			return v;
		}
		inline uint32_t groundVelocityNew_Encrypt( uint32_t v ) {
			v += 0x249058D2;
			v = Rotl( v, 7 );
			v ^= 0xF93135EA;
			v = Rotl( v, 19 );
			return v;
		}
		// +0x1a8, 4428.47 now
		inline uint32_t nextSprintTime( uint32_t v ) {
			v += 0xB4800E76;
			v = Rotl( v, 23 );
			v += 0xC6A518D6;
			v = Rotl( v, 17 );
			return v;
		}
		inline uint32_t nextSprintTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 15 );
			v += 0x395AE72A;
			v = Rotl( v, 9 );
			v += 0x4B7FF18A;
			return v;
		}
		// +0x1b0, 4506.44 now
		inline uint32_t lastSprintTime( uint32_t v ) {
			v = Rotl( v, 4 );
			v += 0x209ED7DD;
			v ^= 0x144BECBC;
			v = Rotl( v, 25 );
			return v;
		}
		inline uint32_t lastSprintTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 7 );
			v ^= 0x144BECBC;
			v += 0xDF612823;
			v = Rotl( v, 28 );
			return v;
		}
		// +0x1b8, 0 now
		inline uint32_t sprintForced( uint32_t v ) {
			v = Rotl( v, 26 );
			v ^= 0xA9272D34;
			v = Rotl( v, 5 );
			v ^= 0x97B806CE;
			return v;
		}
		inline uint32_t sprintForced_Encrypt( uint32_t v ) {
			v ^= 0x97B806CE;
			v = Rotl( v, 27 );
			v ^= 0xA9272D34;
			v = Rotl( v, 6 );
			return v;
		}
		// +0x1c4, 0 now
		inline uint32_t attemptedMountTime( uint32_t v ) {
			v += 0x65A34B48;
			v = Rotl( v, 11 );
			v += 0x511E299C;
			v = Rotl( v, 28 );
			return v;
		}
		inline uint32_t attemptedMountTime_Encrypt( uint32_t v ) {
			v = Rotl( v, 4 );
			v += 0xAEE1D664;
			v = Rotl( v, 21 );
			v += 0x9A5CB4B8;
			return v;
		}
		// +0x1d0, 1 now
		inline uint32_t grounded( uint32_t v ) {
			v += 0x211F496A;
			v ^= 0x2AC3E4CC;
			v = Rotl( v, 25 );
			v += 0x8644D5CA;
			return v;
		}
		inline uint32_t grounded_Encrypt( uint32_t v ) {
			v += 0x79BB2A36;
			v = Rotl( v, 7 );
			v ^= 0x2AC3E4CC;
			v += 0xDEE0B696;
			return v;
		}
		// +0x1d8, 0 now
		inline uint32_t climbing( uint32_t v ) {
			v += 0xC5E88D38;
			v = Rotl( v, 4 );
			v += 0x9DFF459A;
			v = Rotl( v, 20 );
			return v;
		}
		inline uint32_t climbing_Encrypt( uint32_t v ) {
			v = Rotl( v, 12 );
			v += 0x6200BA66;
			v = Rotl( v, 28 );
			v += 0x3A1772C8;
			return v;
		}
		// +0x1e0, 0 now
		inline uint32_t sliding( uint32_t v ) {
			v += 0x39BBFEC8;
			v = Rotl( v, 16 );
			v += 0x1F660460;
			v = Rotl( v, 20 );
			return v;
		}
		inline uint32_t sliding_Encrypt( uint32_t v ) {
			v = Rotl( v, 12 );
			v += 0xE099FBA0;
			v = Rotl( v, 16 );
			v += 0xC6440138;
			return v;
		}
		// +0x1e8, 0 now
		inline uint32_t swimming( uint32_t v ) {
			v ^= 0xD512C056;
			v += 0x4EE1A764;
			v ^= 0x8A7117F4;
			return v;
		}
		inline uint32_t swimming_Encrypt( uint32_t v ) {
			v ^= 0x8A7117F4;
			v += 0xB11E589C;
			v ^= 0xD512C056;
			return v;
		}
		// +0x1f0, 0 now
		inline uint32_t wasSwimming( uint32_t v ) {
			v = Rotl( v, 29 );
			v += 0xDD21668A;
			v = Rotl( v, 22 );
			v ^= 0xFA7CDB0;
			return v;
		}
		inline uint32_t wasSwimming_Encrypt( uint32_t v ) {
			v ^= 0xFA7CDB0;
			v = Rotl( v, 10 );
			v += 0x22DE9976;
			v = Rotl( v, 3 );
			return v;
		}
		// +0x1f8, 0 now
		inline uint32_t jumping( uint32_t v ) {
			v += 0xBE797080;
			v ^= 0xEA3961C2;
			v += 0x36F82228;
			return v;
		}
		inline uint32_t jumping_Encrypt( uint32_t v ) {
			v += 0xC907DDD8;
			v ^= 0xEA3961C2;
			v += 0x41868F80;
			return v;
		}
		// +0x200, 0 now
		inline uint32_t wasJumping( uint32_t v ) {
			v ^= 0xF60DDD96;
			v = Rotl( v, 9 );
			v ^= 0xB25560BA;
			return v;
		}
		inline uint32_t wasJumping_Encrypt( uint32_t v ) {
			v ^= 0xB25560BA;
			v = Rotl( v, 23 );
			v ^= 0xF60DDD96;
			return v;
		}
		// +0x208, 0 now
		inline uint32_t falling( uint32_t v ) {
			v += 0x7FDBDE18;
			v = Rotl( v, 12 );
			v += 0x53AD34CC;
			v ^= 0x672BE91C;
			return v;
		}
		inline uint32_t falling_Encrypt( uint32_t v ) {
			v ^= 0x672BE91C;
			v += 0xAC52CB34;
			v = Rotl( v, 20 );
			v += 0x802421E8;
			return v;
		}
		// +0x210, 0 now
		inline uint32_t wasFalling( uint32_t v ) {
			v ^= 0x3F3B688E;
			v = Rotl( v, 29 );
			v += 0x34AC93FE;
			return v;
		}
		inline uint32_t wasFalling_Encrypt( uint32_t v ) {
			v += 0xCB536C02;
			v = Rotl( v, 3 );
			v ^= 0x3F3B688E;
			return v;
		}
		// +0x218, 0 now
		inline uint32_t unnamed_0x218( uint32_t v ) {
			v ^= 0xCF06B9BA;
			v = Rotl( v, 16 );
			v ^= 0x103B64B6;
			return v;
		}
		inline uint32_t unnamed_0x218_Encrypt( uint32_t v ) {
			v ^= 0x103B64B6;
			v = Rotl( v, 16 );
			v ^= 0xCF06B9BA;
			return v;
		}
		// +0x220, 0 now
		inline uint32_t flying( uint32_t v ) {
			v = Rotl( v, 10 );
			v ^= 0xFCEE9048;
			v += 0xC5D7001A;
			return v;
		}
		inline uint32_t flying_Encrypt( uint32_t v ) {
			v += 0x3A28FFE6;
			v ^= 0xFCEE9048;
			v = Rotl( v, 22 );
			return v;
		}
		// +0x228, 0 now
		inline uint32_t wasFlying( uint32_t v ) {
			v += 0xB50E2734;
			v = Rotl( v, 1 );
			v += 0x7414164;
			v = Rotl( v, 29 );
			return v;
		}
		inline uint32_t wasFlying_Encrypt( uint32_t v ) {
			v = Rotl( v, 3 );
			v += 0xF8BEBE9C;
			v = Rotl( v, 31 );
			v += 0x4AF1D8CC;
			return v;
		}
		// +0x230, 1.8 now
		inline uint32_t forcedDuckDelta( uint32_t v ) {
			v = Rotl( v, 26 );
			v += 0x3D734226;
			v ^= 0x47005FA7;
			return v;
		}
		inline uint32_t forcedDuckDelta_Encrypt( uint32_t v ) {
			v ^= 0x47005FA7;
			v += 0xC28CBDDA;
			v = Rotl( v, 6 );
			return v;
		}
	}

	namespace BaseMovement {
		// +0x20, 0 now
		inline uint32_t adminCheat( uint32_t v ) {
			v += 0xFCBC6088;
			v = Rotl( v, 23 );
			v += 0xFA508B90;
			v = Rotl( v, 27 );
			return v;
		}
		inline uint32_t adminCheat_Encrypt( uint32_t v ) {
			v = Rotl( v, 5 );
			v += 0x5AF7470;
			v = Rotl( v, 9 );
			v += 0x3439F78;
			return v;
		}
	}

	namespace Shield {
		// +0x350, 60 now
		inline uint32_t timeSinceDeploy( uint32_t v ) {
			v ^= 0x70CA9027;
			v += 0x6B7E6C61;
			v = Rotl( v, 11 );
			v += 0xF1240368;
			return v;
		}
		inline uint32_t timeSinceDeploy_Encrypt( uint32_t v ) {
			v += 0xEDBFC98;
			v = Rotl( v, 21 );
			v += 0x9481939F;
			v ^= 0x70CA9027;
			return v;
		}
	}

	namespace PlayerInput {
		// +0x80, 0 now
		inline uint32_t recoilAngles( uint32_t v ) {
			v += 0x1B58B2C2;
			v = Rotl( v, 21 );
			v += 0x7FE4285A;
			v ^= 0x22CA3672;
			return v;
		}
		inline uint32_t recoilAngles_Encrypt( uint32_t v ) {
			v ^= 0x22CA3672;
			v += 0x801BD7A6;
			v = Rotl( v, 11 );
			v += 0xE4A74D3E;
			return v;
		}
	}

}

	// Not in the dump, resolved live or hand written
	namespace HiddenValue {
		// dump calls it _hasValue, moved off 0x10 this build
		constexpr const static size_t has_value = 0x14;
	}

	namespace LocalPlayer {
		// Not dumped, resolved live off Local_Static
		constexpr const static size_t entity = 0x2b8;
	}

	namespace PrefabPoolCollection {
		constexpr const static size_t seed = 0x10;
	}

	namespace PrefabPoolSeed {
		constexpr const static size_t value = 0x10;
	}

	namespace SkeletonProperties_BoneProperty {
		constexpr const static size_t name = 0x18;
	}

	namespace Stack {
		constexpr const static size_t _array = 0x10;
		constexpr const static size_t _size = 0x18;
	}
}
