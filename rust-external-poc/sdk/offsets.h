#pragma once

// Hashed class sits one slot before the plaintext one, dont resolve by name
#define BaseLauncher_TypeDefinitionIndex 4864
#define BaseNetworkable_Static_TypeDefinitionIndex 9588
#define BasePlayer_TypeDefinitionIndex 36
#define BasePlayer_Static_TypeDefinitionIndex 35
#define BaseProjectile_TypeDefinitionIndex 7598
#define BlowPipeWeapon_TypeDefinitionIndex 1176
#define BowWeapon_TypeDefinitionIndex 10343
#define CameraMan_TypeDefinitionIndex 10390
#define Canvas_Static_TypeDefinitionIndex 31868
#define ConVar_Client_Static_TypeDefinitionIndex 4066
#define ConVar_Graphics_Static_TypeDefinitionIndex 3343
#define ConVar_Server_Static_TypeDefinitionIndex 8849
#define CraftingQueue_TypeDefinitionIndex 3072
#define CraftingQueue_Static_TypeDefinitionIndex 3071
#define CrossbowWeapon_TypeDefinitionIndex 5647
#define FlintStrikeWeapon_TypeDefinitionIndex 260
#define GameManager_Static_TypeDefinitionIndex 9201
#define GingerbreadNPC_TypeDefinitionIndex 5305
#define ItemIcon_Static_TypeDefinitionIndex 10229
// Facepunch renamed LoadingScreen to UI_LoadingScreenUGui, still a SingletonComponent
#define Local_Static_TypeDefinitionIndex 3912
#define LoadingScreen_TypeDefinitionIndex 1352
#define MainCamera_TypeDefinitionIndex 2732
#define MiniCrossbow_TypeDefinitionIndex 6851
#define MixerSnapshotManager_TypeDefinitionIndex 5693
#define ProjectileWeaponMod_TypeDefinitionIndex 3707
#define ScarecrowNPC_TypeDefinitionIndex 4305
#define ScientistNPC_TypeDefinitionIndex 9625
#define SpinUpWeapon_TypeDefinitionIndex 5454
#define StringPool_TypeDefinitionIndex 5716
#define TOD_Sky_Static_TypeDefinitionIndex 12916
#define TunnelDweller_TypeDefinitionIndex 828
#define UnderwaterDweller_TypeDefinitionIndex 3605
#define World_Static_TypeDefinitionIndex 1563

namespace Offsets {

	namespace BaseCombatEntity {
		constexpr const static size_t _health = 0x2bc;
		constexpr const static size_t _maxHealth = 0x2c0;
		constexpr const static size_t lifestate = 0x2b0;
		constexpr const static size_t skeletonProperties = 0x238;
	}

	namespace BaseEntity {
		constexpr const static size_t ServerRPC = 0x6F41EF0;
		constexpr const static size_t flags = 0x1c8;
		constexpr const static size_t model = 0x1c0;
		constexpr const static size_t positionLerp = 0x100;
	}

	namespace BaseNetworkable {
		constexpr const static size_t children = 0x28;
		constexpr const static size_t net = 0x48;
		constexpr const static size_t parentEntity = 0x38;
		constexpr const static size_t prefabID = 0x58;
	}

	namespace BaseNetworkable_EntityRealm {
		constexpr const static size_t entityList = 0x18;
	}

	namespace BaseNetworkable_Static {
		constexpr const static size_t clientEntities = 0x30;
	}

	namespace BasePlayer {
		constexpr const static size_t Belt = 0x560;
		constexpr const static size_t Menu_AssistPlayer = 0x752B910;
		constexpr const static size_t OnViewModeChanged = 0x74A3EF0;
		constexpr const static size_t _displayName = 0x568;
		constexpr const static size_t _lookingAtEntity = 0x570;
		constexpr const static size_t clActiveItem = 0x5d8;
		constexpr const static size_t currentTeam = 0x5A8;
		constexpr const static size_t eyes = 0x328;
		constexpr const static size_t input = 0x768;
		constexpr const static size_t inventory = 0x478;
		constexpr const static size_t lastSentTick = 0x3D8;
		constexpr const static size_t modelState = 0x318;
		constexpr const static size_t mounted = 0x630;
		constexpr const static size_t movement = 0x438;
		constexpr const static size_t playerFlags = 0x758;
		constexpr const static size_t playerModel = 0x4f8;
		constexpr const static size_t userID = 0x7a0;
	}

	namespace BasePlayer_Static {
		constexpr const static size_t visiblePlayerList = 0xa98;
	}

	namespace BaseProjectile {
		constexpr const static size_t aimCone = 0x420;
		constexpr const static size_t aimSway = 0x408;
		constexpr const static size_t aimSwaySpeed = 0x40c;
		constexpr const static size_t aimconeCurve = 0x418;
		constexpr const static size_t automatic = 0x3a0;
		constexpr const static size_t cachedModHash = 0x478;
		constexpr const static size_t hipAimConeOffset = 0x488;
		constexpr const static size_t hipAimConeScale = 0x484;
		constexpr const static size_t primaryMagazine = 0x3e8;
		constexpr const static size_t projectileVelocityScale = 0x39c;
		constexpr const static size_t recoil = 0x410;
		constexpr const static size_t sightAimConeOffset = 0x480;
		constexpr const static size_t sightAimConeScale = 0x47c;
	}

	namespace BaseProjectile_Magazine {
		constexpr const static size_t ammoType = 0x20;
		constexpr const static size_t capacity = 0x18;
		constexpr const static size_t contents = 0x1c;
	}

	namespace Behaviour {
		// GameAssembly not UnityPlayer, UnityPlayer only holds the icall
		constexpr const static size_t set_enabled = 0x10514FF0;
	}

	namespace BuildingPrivlidge {
		constexpr const static size_t cachedProtectedMinutes = 0x3E0;
	}

	namespace Canvas_Static {
		constexpr const static size_t preWillRenderCanvases = 0x0;
		constexpr const static size_t willRenderCanvases = 0x8;
	}

	namespace ConVar_Client_Static {
		constexpr const static size_t camlerp = 0x88;
		constexpr const static size_t camspeed = 0x94;
	}

	namespace ConVar_Graphics_Static {
		constexpr const static size_t _fov = 0x1c8;
	}

	namespace CraftingQueue {
		constexpr const static size_t icons = 0x30;
	}

	namespace CraftingQueueIcon {
		constexpr const static size_t FastTrack = 0x6D78190;
		constexpr const static size_t endTime = 0x5c;
		constexpr const static size_t item = 0x70;
	}

	namespace CraftingQueue_Static {
		constexpr const static size_t isCrafting = 0x28;
	}

	namespace DroppedItemContainer {
		constexpr const static size_t _playerName = 0x2d8;
		constexpr const static size_t playerSteamID = 0x2F0;
	}

	namespace FlintStrikeWeapon {
		constexpr const static size_t _didSparkThisFrame = 0x4D8;
		constexpr const static size_t strikeRecoil = 0x4d0;
	}

	namespace Il2CppHandlePage {
		// Prob dont change its rare no need to dump
		constexpr const static size_t bitmap = 0x10;
		constexpr const static size_t size = 0x1c;
		constexpr const static size_t kind = 0x20;
		constexpr const static size_t entries = 0x28;
	}

	namespace GameManager {
		// The (string, bool) overload, the others want args past r8
		constexpr const static size_t CreatePrefab = 0x89A7BE0;
		constexpr const static size_t pool = 0x28;
	}

	namespace GameManager_Static {
		constexpr const static size_t client = 0x28;
	}

	namespace HackableLockedCrate {
		constexpr const static size_t timerText = 0x408;
	}

	namespace HeldEntity {
		constexpr const static size_t _punches = 0x258;
		constexpr const static size_t viewModel = 0x208;
	}

	namespace ViewModel {
		constexpr const static size_t instance = 0x28;
	}

	namespace BaseViewModel {
		constexpr const static size_t lower = 0xc8;
	}

	namespace ViewmodelLower {
		constexpr const static size_t lowerWhenCantAttack = 0x21;
		constexpr const static size_t rotateAngle = 0x2c;
	}

	namespace HiddenValue {
		constexpr const static size_t has_value = 0x10;
		constexpr const static size_t _handle = 0x18;
	}

	namespace Il2CppClass {
		constexpr const static size_t name = 0x10;
		constexpr const static size_t namespaze = 0x18;
		constexpr const static size_t parent = 0x58;
		constexpr const static size_t static_fields = 0xB8;
		constexpr const static size_t static_fields_size = 0x10c;
	}

	namespace Il2CppObject {
		constexpr const static size_t klass = 0x0;
	}

	namespace Il2CppString {
		// Prob dont change its rare no need to dump
		constexpr const static size_t length = 0x10;
		constexpr const static size_t chars = 0x14;
	}

	namespace Il2CppDelegate {
		// Prob dont change its rare no need to dump
		constexpr const static size_t invoke_impl = 0x18;
		constexpr const static size_t method = 0x28;
		constexpr const static size_t method_code = 0x40;
	}

	namespace Interpolator {
		constexpr const static size_t last = 0x10;
		constexpr const static size_t list = 0x30;
	}

	namespace Item {
		constexpr const static size_t _condition = 0x40;
		constexpr const static size_t _maxCondition = 0x14;
		constexpr const static size_t amount = 0x18;
		constexpr const static size_t contents = 0x88;
		constexpr const static size_t heldEntity = 0x70;
		constexpr const static size_t info = 0x68;
		constexpr const static size_t position = 0x98;
		constexpr const static size_t uid = 0xe8;
		constexpr const static size_t worldEnt = 0xa0;
	}

	namespace ItemContainer {
		constexpr const static size_t itemList = 0x30;
		constexpr const static size_t uid = 0x40;
	}

	namespace ItemDefinition {
		constexpr const static size_t category = 0x58;
		constexpr const static size_t displayName = 0x40;
		constexpr const static size_t itemid = 0x20;
		constexpr const static size_t shortname = 0x28;
	}

	namespace ItemIcon_Static {
		constexpr const static size_t containerLootStartTimes = 0x28;
	}

	namespace LoadingScreen {
		constexpr const static size_t panel = 0x30;
	}

	namespace LocalPlayer {
		constexpr const static size_t ItemCommand = 0x51E8650;
		constexpr const static size_t entity = 0x1b8;
	}

	namespace LootableCorpse {
		constexpr const static size_t _playerName = 0x338;
		constexpr const static size_t playerSteamID = 0x328;
	}

	namespace MainCamera {
		constexpr const static size_t mainCamera = 0x8;
		constexpr const static size_t mainCameraTransform = 0x58;
	}

	namespace MixerSnapshotManager {
		constexpr const static size_t defaultSnapshot = 0x20;
		constexpr const static size_t loadingSnapshot = 0x30;
	}

	namespace Model {
		constexpr const static size_t boneTransforms = 0x50;
	}

	namespace Object {
		constexpr const static size_t m_CachedPtr = 0x10;
	}

	namespace PlayerEyes {
		constexpr const static size_t bodyRotation = 0x2c;
	}

	namespace PlayerInput {
		constexpr const static size_t bodyAngles = 0x44;
		constexpr const static size_t state = 0x28;
	}

	namespace PlayerInventory {
		constexpr const static size_t containerBelt = 0x60;
		constexpr const static size_t containerMain = 0x78;
		constexpr const static size_t containerWear = 0x70;
		constexpr const static size_t loot = 0x28;
	}

	namespace PlayerLoot {
		constexpr const static size_t containers = 0x30;
	}

	namespace BaseMovement {
		constexpr const static size_t Grounded = 0x5c;
	}

	namespace PlayerWalkMovement {
		constexpr const static size_t groundTime = 0x120;
		constexpr const static size_t jumpTime = 0x128;
		constexpr const static size_t landTime = 0x130;
	}

	namespace PositionLerp {
		constexpr const static size_t interpolator = 0x18;
	}

	namespace ModelState {
		constexpr const static size_t flags = 0x6c;
	}

	namespace PrefabPool {
		constexpr const static size_t stack = 0x28;
	}

	namespace PrefabPoolCollection {
		constexpr const static size_t storage = 0x20;
		constexpr const static size_t seed = 0x10;
	}

	namespace PrefabPoolSeed {
		constexpr const static size_t value = 0x10;
	}

	namespace Stack {
		constexpr const static size_t _array = 0x10;
		constexpr const static size_t _size = 0x18;
	}

	namespace ProjectileWeaponMod {
		constexpr const static size_t aimsway = 0x258;
		constexpr const static size_t aimswaySpeed = 0x264;
		constexpr const static size_t hipAimCone = 0x288;
		constexpr const static size_t projectileDamage = 0x240;
		constexpr const static size_t projectileDistance = 0x24c;
		constexpr const static size_t projectileVelocity = 0x234;
		constexpr const static size_t recoil = 0x270;
		constexpr const static size_t repeatDelay = 0x228;
		constexpr const static size_t sightAimCone = 0x27c;
	}

	namespace PunchEntry {
		constexpr const static size_t amount = 0x14;
		constexpr const static size_t amountAdded = 0x20;
		constexpr const static size_t duration = 0x10;
		constexpr const static size_t startTime = 0x2C;
	}

	namespace RecoilProperties {
		constexpr const static size_t aimconeProbabilityCurve = 0x70;
		constexpr const static size_t newRecoilOverride = 0x80;
		constexpr const static size_t overrideAimconeWithCurve = 0x5c;
		constexpr const static size_t recoilPitchMax = 0x24;
		constexpr const static size_t recoilPitchMin = 0x20;
		constexpr const static size_t recoilYawMax = 0x1c;
		constexpr const static size_t recoilYawMin = 0x18;
	}

	namespace ServerAdminUGCEntry {
		constexpr const static size_t ReceivedDataFromServer = 0x6262EC0;
	}

	namespace SingletonComponent {
		constexpr const static size_t Instance = 0x18;
	}

	namespace SkeletonProperties {
		constexpr const static size_t bones = 0x20;
		constexpr const static size_t quickLookup = 0x28;
	}

	namespace SkeletonProperties_BoneProperty {
		constexpr const static size_t area = 0x20;
		constexpr const static size_t name = 0x18;
	}

	namespace StringPool {
		constexpr const static size_t toNumber = 0x78;
	}

	namespace System_BufferList {
		constexpr const static size_t buffer = 0x10;
		constexpr const static size_t count = 0x18;
	}

	namespace System_ListDictionary {
		constexpr const static size_t vals = 0x10;
	}

	namespace TOD_AmbientParameters {
		constexpr const static size_t Saturation = 0x14;
	}

	namespace TOD_NightParameters {
		constexpr const static size_t AmbientColor = 0x48;
		constexpr const static size_t AmbientMultiplier = 0x5c;
		constexpr const static size_t ReflectionMultiplier = 0x64;
	}

	namespace TOD_Sky {
		constexpr const static size_t Ambient = 0x98;
		constexpr const static size_t Night = 0x60;
	}

	namespace TOD_Sky_Static {
		constexpr const static size_t instances = 0x30;
	}

	namespace Text {
		constexpr const static size_t m_Text = 0xE0;
	}

	namespace Translate_Phrase {
		constexpr const static size_t english = 0x20;
	}

	namespace WorldItem {
		constexpr const static size_t item = 0x210;
	}

	namespace World_Static {
		constexpr const static size_t _size = 0x2f8;
	}
}

