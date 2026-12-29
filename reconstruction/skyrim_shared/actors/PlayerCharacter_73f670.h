// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; merged units, with a CrashLogger PDB name and a Fallout 4 sibling name that stand in them; through the included headers bsscript/Actor_6c5220.h, bscore/BSSimpleList.h, bscore/BSTSmallArray_670c60.h, bscore/MemoryManager.h and unmapped/support/ListNode17f760.h, labelled there; Fallout 3, FNV and Fallout 4 sibling sources, through the resemblance check only).
// Code origin: original declarations from the pinned image listing; member names and types from the community header named below; the helper that empties a list and the two setters repeat the bodies of merged units, named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RemoveAllNodes after the merged ListNode17f760.cpp, PlayerCharacter::Function756ba0 after the merged PlayerCharacter_756ba0.cpp, PlayerCharacter::Function756c10 after the merged PlayerCharacter_756c10.cpp.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_8_f4.cpp:59 resembles NiTMapBase::NiTMapBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 resembles BSSoundHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// PlayerCharacter, Character, their bases and the sinks: EXE_RTTI
// PlayerFlags, PLAYER_TARGET_LOC, PlayerActionObject, QueuedWeapon, CrimeGoldStruct, StolenItemValueStruct, FriendshipFactionsStruct, BSSoundHandle, BSTHashMap, NiTMap, NiTMapBase, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, ScriptEventSourceHolder, TeleportPath, PlayerSkills, UI, ControlMap, ProcessLists, PlayerCamera, AIProcess, NiRefObject, kEvpBuffered, GetSingleton, AddEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// questTargetsLock, crimeGoldMap, stolenItemValueMap, commandWaitMarker, factionOwnerFriendsMap, lastKnownGoodPosition, bulletAutoAim, cachedVelocity, addedPerks, perks, standingStonePerks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentMapMarkers, velocityArray, runesCast, imageSpaceModifierAnims1, imageSpaceModifierAnims2, questLog, objectives, questTargets, currentSayOnceInfosMap, droppedRefList, randomDoorSpaceMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cachedWorldSpace, exteriorPosition, queuedTargetLoc, unusedSound, magicFailureSound, shoutFailureSound, closestConversation, aiConversationRunning, numberofStealWarnings, stealWarningTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// numberofPickpocketWarnings, pickPocketWarningTimer, warnToLeaveTimeStamp, ironsightsDOFInstance, vatsDOFInstance, dynamicDOFInstance, dynamicDOFFocusTime, dynamicDOFFocused, dynamicDOFLastAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// dynamicDOFLastPosition, currentPrisonFaction, jailSentence, queuedWeaponAttachs, vampireFeedDetection, mapMarkerIterator, forceActivateRef, playerActionObjects, mostRecentAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorDoingPlayerCommand, grabSpring, grabbedObject, grabObjectWeight, grabDistance, sleepSeconds, largeBiped, firstPerson3D, eyeHeight, greetTimer, encumberedTimer, powerAttackTimer, hoursToSleep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// amountStolenSold, valueStolen, lastRiddenMount, lightTarget, sortActorDistanceTimer, sitHeadingDelta, playerMapMarker, playerMarkerPath, skillTrainingsThisLevel, defaultClass, crimeCounts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pendingPoison, lastPlayingTimeUpdate, totalPlayingTime, characterSeed, lastKnownGoodLocation, firstPersonLight, thirdPersonLight, dropAngleMod, lastDropAngleMod, skills, autoAimActor, targeted3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// combatGroup, actorsToDisplayOnTheHUDArray, advanceObject, lastOneHandItems, teammateCount, combatTimer, yieldTimer, chaseTimer, drawSheatheSafetyTimer, currentLocation, cachedVelocityTimeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// telekinesisDistance, commandTimer, sunGazeTimer, sunGazeImageModifierSpace, advanceSkill, advanceAction, animationObjectAction, grabType, difficulty, assumedIdentity, murder, perkCount, byCharGenFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// resistArrestCrime, preTransformationData, playerFlags, kPersistent, kCanSpeak: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// travelUseDoor, fastTraveling, overAutoAimTarget, showQuestItems, unk0_4, hasQueuedEquipAnim, escaping, forceQuestTargetRepath, unk1_0, unk1_1, sleeping, unk1_3, unk1_4, unk1_5, greetingPlayer, unk1_7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk2_0, aiControlledToPos, aiControlledFromPos, aiControlledPackage, returnToLastKnownGoodPosition, isBeingChased, unk2_6, unk2_7, isInThirdPersonMode, unk3_1, unk3_2, unk3_3, target3DDistant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// isInCombat, attemptedYieldInCurrentCombat, unk3_7, isLoading, shouldUpdateCrosshair, unk4_2, healthTutorialShown, magickaTutorialShown, staminaTutorialShown, goToJailQueued, unk4_7, isSprinting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// isSungazing, dragonRideTargetLocked, everModded, servingJailTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// soundID, assumeSuccess, state, world, interior, location, angle, arrivalFunc, arrivalFuncData, furnitureRef, fastTravelMarker, resetWeather, allowAutoSave, isValid, timer, refObj, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rightHandWeapon, leftHandWeapon, violentCur, nonViolentCur, nonViolentInfamy, violentInfamy, unwitnessed, witnessed, friendCounts, tintMasks, overlayTintMasks, complexion, charGenRace, race2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _owningThread, _lockCount, sinks, pendingRegisters, pendingUnregisters, lock, notifying, hashSize, hashTable, count, refCount, DeleteThis, IncRefCount, DecRefCount, BGSInstancedQuestObjective: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objective, instanceID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEventProcessedEvent, TESActivateEvent, TESActiveEffectApplyRemoveEvent, TESActorLocationChangeEvent, TESBookReadEvent, TESCellAttachDetachEvent, TESCellFullyLoadedEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCellReadyToApplyDecalsEvent, TESCombatEvent, TESContainerChangedEvent, TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFormDeleteEvent, TESFurnitureEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGrabReleaseEvent, TESHitEvent, TESInitScriptEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFRTranslationEvent, TESOpenCloseEvent, TESPackageEvent, TESPerkEntryRunEvent, TESQuestInitEvent, TESQuestStageEvent, TESQuestStageItemDoneEvent, TESQuestStartStopEvent, TESResetEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESResolveNPCTemplatesEvent, TESSceneEvent, TESSceneActionEvent, TESScenePhaseEvent, TESSellEvent, TESSleepStartEvent, TESSleepStopEvent, TESSpellCastEvent, TESPlayerBowShotEvent, TESTopicInfoEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTrackedStatsEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk4B0, unk6C8, unk6CC, unk738, unk8E4, unk8E8, unk8EC, unk8F0, unk944, unk950, unk974, unk994, unk9A0, unk9A4, unk9CC, unk9D0, unkA2C, cachedNodes, unkAD0, unkAD4, unkB14, unkB20, unkB60, unkBA0, unkBA8: GUESS(low)
// unkBB0, StandingStonePerk, CachedVelocity, velocity, time, PlayerFace, PlayerFace::unk38, Singleton409c30, Singleton76f700, g_player31df300, Function756ba0, Function756c10, Function76f700: GUESS(low)
// Function778cb0, Function300b60, CreateData6f0370, Function7274a0, Function77a940, SetUnk2_0, SetShowQuestItems, SetPointerCount, RemoveAllNodes, PlayerBase, Function675520, updated, endMark, RefHandle, RefHandleCreator: GUESS(low)
// g_zeroPoint331c458, g_point20ced88, g_noSound20cc2f0, g_difficulty20b7278, g_value20a0730, g_imageSpaceModifiers20b72c0, g_object31a5728, g_ui219e5c0, g_controlMap31a5690, openClose, modeChange: GUESS(low)
// userEventEnabled, storage, unk00: GUESS(low)
// BGSActorCellEvent, PerkRankData, TESQuestStageItem, TESQuestTarget, BGSPerk, BGSTextureSet, BGSQuestObjective, Projectile, ImageSpaceModifierInstanceForm, ImageSpaceModifierInstanceTemp, BSSystemEvent, CombatGroup, DialoguePackage, ImageSpaceModifierInstanceDOF, MenuModeChangeEvent, TESClass, TESImageSpaceModifier, TESQuest, TintMask, UserEventEnabledEvent, BSTArray, BSTSmallArray, BSTEventSink, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera::SetCameraTarget: SIBLING(fo4-private@1b765c70, author-permission)
// GetTickCount, _time64: OBSERVED
// PlayerBase::Character::~Character: GUESS(low); the function at 0x768770, which its merged unit names LeafForward768770::Forward
// NiMallocFunctioneac790, unk08, capacity, freeCount, lastFree, sentinel, unk20, entries, Entry, key, value, BSLight, handle, singleton, unk18, unk30, unk40, data, a_list, a_array, a_count, a_sink, a_hashSize, a_handle, a_rhs, a_target, a_level, a_value, a_size, a_ref, a_object, a_set, a_show, a_form, a_timer, a_data, Event, Key, Value, T, i, BGSActorDeathEvent, bhkMouseSpringAction, SetInitialized, Create, general, unk01, movement, kShowQuestItems, kEscaping, kUnk2_0, kAIControlledToPos, kAIControlled, _size, Reallocate: GUESS(low)
// NiAVObject, AITimeStamp, Actor, ActorHandle, BGSLocation, BSIntrusiveRefCounted, BSTSmartPointer, CreateActorMover, Crime, GetHandle, SetAvoidanceDisabled, boolBits, boolFlags, currentProcess, formFlags, reset, MenuOpenCloseEvent, NiPoint3, ObjectRefHandle, PositionPlayerEvent, TESBoundObject, TESFaction, TESForm, TESObjectCELL, TESObjectREFR, TESRace, TESWorldSpace, g_invalidHandle219e55c, timeStamp: from bsscript/Actor_6c5220.h, labelled there
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// ListNode17f760, item: from unmapped/support/ListNode17f760.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

#include "../../bsscript/Actor_6c5220.h"
#include "../../bscore/BSSimpleList.h"
#include "../../bscore/BSTSmallArray_670c60.h"
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/ListNode17f760.h"

struct BGSActorCellEvent;
struct BGSActorDeathEvent;
struct PerkRankData;
struct TESQuestStageItem;
struct TESQuestTarget;
struct TESTrackedStatsEvent;
class BGSPerk;
class BGSTextureSet;
class BGSQuestObjective;
class Projectile;
class bhkMouseSpringAction;
class ImageSpaceModifierInstanceForm;
class ImageSpaceModifierInstanceTemp;
class StandingStonePerk;
class BSSystemEvent;
class CombatGroup;
class DialoguePackage;
class ImageSpaceModifierInstanceDOF;
class MenuModeChangeEvent;
class TESClass;
class TESImageSpaceModifier;
class TESQuest;
class TintMask;
class UserEventEnabledEvent;

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern const NiPoint3 g_point20ced88;      // data at 0x20ced88

// RULE-EXCEPTION: R1, the merged bscore/BSSpinLock.h declares no constructor, and the one expanded here clears both words.
// The engine's spin lock; it starts out free.
class BSSpinLock
{
public:
    // Makes a lock that no thread holds.
    BSSpinLock() : _owningThread(0), _lockCount(0) {}

    std::uint32_t _owningThread;  // 0
    std::uint32_t _lockCount;     // 4
};

// RULE-EXCEPTION: R1, the merged bscore/BSTEventSource.h declares neither the constructor nor AddEventSink used here.
// Tells the registered sinks about an event. The array is the shared one of the engine headers included here.
template <class Event>
class BSTEventSource
{
public:
    // Makes a source without sinks that is not telling anybody anything yet.
    BSTEventSource() : notifying(false) {}

    void AddEventSink(BSTEventSink<Event>* a_sink);

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

// RULE-EXCEPTION: R1, the merged maps are declared one per unit; none is an empty template with an end mark for each map type.
// A hash map without entries. Every map type has an end mark of its own.
template <class Key, class Value>
class BSTHashMap
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;
        Entry* next;
    };

    // Makes an empty map whose chains end at the mark of its type.
    BSTHashMap() : capacity(0), freeCount(0), lastFree(0), sentinel(&endMark), entries(nullptr) {}
    ~BSTHashMap();

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28

    static Entry endMark;
};

// RULE-EXCEPTION: R1, the merged gamebryo/nimain/NiRefObject.h declares no reference count, which the lights kept here need.
// An object that counts its owners.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Counts one more owner; owners on several threads share the count.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    // Counts one owner less and deletes the object after the last one; the count is shared between threads.
    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // the count is shared between threads
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsics take a volatile long pointer
    volatile long refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// RULE-EXCEPTION: R1, the merged lights are declared one per unit on their own reference-counted bases.
// A light. Its own members are not declared here.
class BSLight : public NiRefObject
{
};

void* NiMallocFunctioneac790(std::size_t a_size);  // callee at 0xeac790

// RULE-EXCEPTION: R1, the merged map bases are declared one per unit; none has the constructor expanded here for this map.
// A hash table with one chain for each bucket.
template <class Key, class Value>
class NiTMapBase
{
public:
    explicit NiTMapBase(std::uint32_t a_hashSize) :
        hashSize(a_hashSize),
        count(0)
    {
        hashTable = static_cast<void**>(NiMallocFunctioneac790(sizeof(void*) * a_hashSize));
        std::memset(hashTable, 0, sizeof(void*) * hashSize);
    }
    virtual ~NiTMapBase();  // 00

    std::uint32_t hashSize;   // 08
    void**        hashTable;  // 10
    std::uint32_t count;      // 18
};

template <class Key, class Value>
class NiTMap : public NiTMapBase<Key, Value>
{
public:
    // Makes an empty map with this many chains.
    explicit NiTMap(std::uint32_t a_hashSize) : NiTMapBase<Key, Value>(a_hashSize) {}
    virtual ~NiTMap();  // 00
};

// RULE-EXCEPTION: R1, the merged handle classes are declared one per unit, each with the members its own function needs.
// The handle of a reference; empty when it is made.
template <class T>
class RefHandle
{
public:
    RefHandle() : handle(0) {}
    // An empty handle, or the handle with the given value.
    explicit RefHandle(std::uint32_t a_handle) : handle(a_handle) {}

    std::uint32_t handle;  // 00
};

// RULE-EXCEPTION: R1, the merged sound handle header under bsaudio declares no assignment, which the three sounds take here.
// A sound that is not being played.
struct BSSoundHandle
{
    // No sound: an invalid ID in the state of a sound that was never played.
    BSSoundHandle() : soundID(static_cast<std::uint32_t>(-1)), assumeSuccess(false), state(0) {}

    BSSoundHandle& operator=(const BSSoundHandle& a_rhs)
    {
        soundID = a_rhs.soundID;
        assumeSuccess = a_rhs.assumeSuccess;
        state = a_rhs.state;
        return *this;
    }

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::int32_t  state;          // 08
};

extern BSSoundHandle g_noSound20cc2f0;  // data at 0x20cc2f0

// RULE-EXCEPTION: R1, the merged units declare the few flags each of them reads; this one declares every flag set here.
// The single bits of the player.
struct PlayerFlags
{
    // The setters change a byte with a mask; the other statements name the single bit.
    union
    {
        struct
        {
            std::uint8_t general;   // 0: the bits of 0:0 to 0:7 as one byte
            std::uint8_t unk01;     // 1: the bits of 1:0 to 1:7 as one byte
            std::uint8_t movement;  // 2: the bits of 2:0 to 2:7 as one byte
        };
        struct
        {
            bool travelUseDoor : 1;                  // 0:0
            bool fastTraveling : 1;                  // 0:1
            bool overAutoAimTarget : 1;              // 0:2
            bool showQuestItems : 1;                 // 0:3
            bool unk0_4 : 1;                         // 0:4
            bool hasQueuedEquipAnim : 1;             // 0:5
            bool escaping : 1;                       // 0:6
            bool forceQuestTargetRepath : 1;         // 0:7

            bool unk1_0 : 1;                         // 1:0
            bool unk1_1 : 1;                         // 1:1
            bool sleeping : 1;                       // 1:2
            bool unk1_3 : 1;                         // 1:3
            bool unk1_4 : 1;                         // 1:4
            bool unk1_5 : 1;                         // 1:5
            bool greetingPlayer : 1;                 // 1:6
            bool unk1_7 : 1;                         // 1:7

            bool unk2_0 : 1;                         // 2:0
            bool aiControlledToPos : 1;              // 2:1
            bool aiControlledFromPos : 1;            // 2:2
            bool aiControlledPackage : 1;            // 2:3
            bool returnToLastKnownGoodPosition : 1;  // 2:4
            bool isBeingChased : 1;                  // 2:5
            bool unk2_6 : 1;                         // 2:6
            bool unk2_7 : 1;                         // 2:7

            bool isInThirdPersonMode : 1;            // 3:0
            bool unk3_1 : 1;                         // 3:1
            bool unk3_2 : 1;                         // 3:2
            bool unk3_3 : 1;                         // 3:3
            bool target3DDistant : 1;                // 3:4
            bool isInCombat : 1;                     // 3:5
            bool attemptedYieldInCurrentCombat : 1;  // 3:6
            bool unk3_7 : 1;                         // 3:7

            bool isLoading : 1;                      // 4:0
            bool shouldUpdateCrosshair : 1;          // 4:1
            bool unk4_2 : 1;                         // 4:2
            bool healthTutorialShown : 1;            // 4:3
            bool magickaTutorialShown : 1;           // 4:4
            bool staminaTutorialShown : 1;           // 4:5
            bool goToJailQueued : 1;                 // 4:6
            bool unk4_7 : 1;                         // 4:7

            bool isSprinting : 1;                    // 5:0
            bool isSungazing : 1;                    // 5:1
            bool dragonRideTargetLocked : 1;         // 5:2
            bool everModded : 1;                     // 5:3
            bool servingJailTime : 1;                // 5:4
        };
    };

    // The bits of general that this unit sets or clears.
    static constexpr std::uint8_t kShowQuestItems = 1u << 3;
    static constexpr std::uint8_t kEscaping = 1u << 6;

    // The bits of movement: one whose meaning is not known; then the game moves the player to a place, from a place or by a package.
    static constexpr std::uint8_t kUnk2_0 = 1u << 0;
    static constexpr std::uint8_t kAIControlledToPos = 1u << 1;
    static constexpr std::uint8_t kAIControlled = 0x0E;
};

// RULE-EXCEPTION: R1, the merged door unit under skyrim_shared/forms declares only what its own function reads.
// Where the player goes when he is moved.
struct PLAYER_TARGET_LOC
{
    // Makes a target that names no place.
    PLAYER_TARGET_LOC() :
        world(nullptr),
        interior(nullptr),
        location(g_zeroPoint331c458),
        angle(g_zeroPoint331c458),
        arrivalFunc(nullptr),
        arrivalFuncData(nullptr),
        furnitureRef(g_invalidHandle219e55c),
        fastTravelMarker(g_invalidHandle219e55c),
        resetWeather(false),
        allowAutoSave(true),
        isValid(true)
    {}

    TESWorldSpace*  world;                        // 00
    TESObjectCELL*  interior;                     // 08
    NiPoint3        location;                     // 10
    NiPoint3        angle;                        // 1C
    void (*arrivalFunc)(std::int64_t a_data);     // 28
    void*           arrivalFuncData;              // 30
    RefHandle<TESObjectREFR> furnitureRef;                 // 38
    RefHandle<TESObjectREFR> fastTravelMarker;             // 3C
    bool            resetWeather;                 // 40
    bool            allowAutoSave;                // 41
    bool            isValid;                      // 42
};

// What the player did last to an object, one for each kind of action.
struct PlayerActionObject
{
    // No action: the timer is not running and no reference is named.
    PlayerActionObject() : timer(-1.0f), refObj(g_invalidHandle219e55c), next(0x10) {}

    float           timer;   // 00
    RefHandle<TESObjectREFR> refObj;  // 04
    std::uint32_t   next;    // 08
};

struct QueuedWeapon
{
    void* rightHandWeapon;  // 00
    void* leftHandWeapon;   // 08
};

// RULE-EXCEPTION: R1, the merged classes of this name are class types with member functions, declared in the units of their own functions.
// An objective of one instance of a quest.
struct BGSInstancedQuestObjective
{
    BGSQuestObjective* objective;   // 00
    std::uint32_t      instanceID;  // 08
    std::uint32_t      state;       // 0C
};

// A speed the player had, and when.
struct CachedVelocity
{
    NiPoint3    velocity;  // 00
    AITimeStamp time;      // 0C
};

// RULE-EXCEPTION: R1, the merged unit of the function at 0x758e70 declares it inside the unit of one function and types the gold as whole numbers.
// The gold a faction asks for.
struct CrimeGoldStruct
{
    float violentCur;        // 00
    float nonViolentCur;     // 04
    float nonViolentInfamy;  // 08
    float violentInfamy;     // 0C
};

// RULE-EXCEPTION: R1, the merged declarations stand inside units of single player functions.
struct StolenItemValueStruct
{
    std::int32_t unwitnessed;  // 00
    std::int32_t witnessed;    // 04
};

struct FriendshipFactionsStruct
{
    std::uint16_t friendCounts[4];  // 00
};

// guess: the tints and the race of a face; the player holds two.
struct PlayerFace
{
    // A face without tints, textures or race.
    PlayerFace() : overlayTintMasks(nullptr), complexion(nullptr), charGenRace(nullptr), race2(nullptr), unk38(-1) {}

    BSTArray<TintMask*>  tintMasks;         // 00
    BSTArray<TintMask*>* overlayTintMasks;  // 18
    BGSTextureSet*       complexion;        // 20
    TESRace*             charGenRace;       // 28
    TESRace*             race2;             // 30
    std::int32_t         unk38;             // 38
};

// RULE-EXCEPTION: R1, the merged skyrim/camera/PlayerCamera.h has no accessor that makes the camera in its static storage.
class PlayerCamera
{
public:
    PlayerCamera();                                 // callee at 0x8f79f0
    void SetCameraTarget(TESObjectREFR* a_target);  // callee at 0x8fb250

    // Makes the camera in its static storage on the first call.
    static PlayerCamera* GetSingleton()
    {
        if (!singleton) {
            singleton = new (storage) PlayerCamera();
        }
        return singleton;
    }

    static PlayerCamera* singleton;  // data at 0x31a5478
    static std::uint8_t  storage[];  // data at 0x3245380
};

class Singleton409c30
{
public:
    Singleton409c30();  // callee at 0x409c30

    // Makes the object in its static storage on the first call.
    static Singleton409c30* GetSingleton()
    {
        if (!singleton) {
            singleton = new (storage) Singleton409c30();
        }
        return singleton;
    }

    static Singleton409c30* singleton;  // data at 0x31e0b70
    static std::uint8_t     storage[];  // data at 0x3245340
};

// RULE-EXCEPTION: R1, the merged units declare partial views of this class; this one declares the accessor and the call used here.
class ProcessLists
{
public:
    // The one object of this class; it is made elsewhere.
    static ProcessLists* GetSingleton() { return singleton; }

    void Function77a940(const ActorHandle& a_handle, std::int32_t a_level);  // callee at 0x77a940

    static ProcessLists* singleton;  // data at 0x219e570
};

// RULE-EXCEPTION: R1, the merged unit that compares CreateData6f0370 declares a view of the class that lacks Function7274a0.
// Only what the constructor calls.
class AIProcess
{
public:
    void CreateData6f0370();            // callee at 0x6f0370
    void Function7274a0(bool a_value);  // callee at 0x7274a0
};

// RULE-EXCEPTION: R1, a merged pathfinding unit declares this constructor with its own point and array headers and without an allocator for new.
// guess: a path the player's map marker follows.
class TeleportPath
{
public:
    TeleportPath();  // callee at 0x4e6a50

    // The object is taken from the engine's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSTArray<void*> unk00;  // 00
    BSTArray<void*> unk18;  // 18
    std::uint64_t   unk30;  // 30
    std::uint64_t   unk38;  // 38
    std::uint64_t   unk40;  // 40
};
static_assert(sizeof(TeleportPath) == 0x48, "TeleportPath size");

// RULE-EXCEPTION: R1, the merged class under skyrim/ai declares the data of the skills, not the constructor called here.
class PlayerSkills
{
public:
    PlayerSkills();  // callee at 0x73b010

    // The object is taken from the engine's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void* data;  // 00
};
static_assert(sizeof(PlayerSkills) == 0x8, "PlayerSkills size");

// RULE-EXCEPTION: R1, the merged headers declare views of this class for other functions, without the two sources the player registers with.
class UI
{
public:
    virtual ~UI();  // 00

    BSTEventSource<MenuOpenCloseEvent>  openClose;   // 08
    BSTEventSource<MenuModeChangeEvent> modeChange;  // 60
};
extern UI* g_ui219e5c0;  // data at 0x219e5c0

// RULE-EXCEPTION: R1, the merged headers declare views of this class for other functions, on other base headers.
class ControlMap
{
public:
    ControlMap* unk00;                                       // 00
    BSTEventSource<UserEventEnabledEvent> userEventEnabled;  // 08
};
extern ControlMap* g_controlMap31a5690;  // data at 0x31a5690

struct BGSEventProcessedEvent;
struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCellReadyToApplyDecalsEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESPlayerBowShotEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneActionEvent;
struct TESSceneEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESTopicInfoEvent;

// RULE-EXCEPTION: R1, the merged holders are declared one per unit with the sources each of them uses.
// Holds one source for each kind of script event. The sources behind the tracked statistics are not declared here.
class ScriptEventSourceHolder :
    public BSTEventSource<BGSEventProcessedEvent>,
    public BSTEventSource<TESActivateEvent>,
    public BSTEventSource<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSource<TESActorLocationChangeEvent>,
    public BSTEventSource<TESBookReadEvent>,
    public BSTEventSource<TESCellAttachDetachEvent>,
    public BSTEventSource<TESCellFullyLoadedEvent>,
    public BSTEventSource<TESCellReadyToApplyDecalsEvent>,
    public BSTEventSource<TESCombatEvent>,
    public BSTEventSource<TESContainerChangedEvent>,
    public BSTEventSource<TESDeathEvent>,
    public BSTEventSource<TESDestructionStageChangedEvent>,
    public BSTEventSource<TESEnterBleedoutEvent>,
    public BSTEventSource<TESEquipEvent>,
    public BSTEventSource<TESFormDeleteEvent>,
    public BSTEventSource<TESFurnitureEvent>,
    public BSTEventSource<TESGrabReleaseEvent>,
    public BSTEventSource<TESHitEvent>,
    public BSTEventSource<TESInitScriptEvent>,
    public BSTEventSource<TESLoadGameEvent>,
    public BSTEventSource<TESLockChangedEvent>,
    public BSTEventSource<TESMagicEffectApplyEvent>,
    public BSTEventSource<TESMagicWardHitEvent>,
    public BSTEventSource<TESMoveAttachDetachEvent>,
    public BSTEventSource<TESObjectLoadedEvent>,
    public BSTEventSource<TESObjectREFRTranslationEvent>,
    public BSTEventSource<TESOpenCloseEvent>,
    public BSTEventSource<TESPackageEvent>,
    public BSTEventSource<TESPerkEntryRunEvent>,
    public BSTEventSource<TESQuestInitEvent>,
    public BSTEventSource<TESQuestStageEvent>,
    public BSTEventSource<TESQuestStageItemDoneEvent>,
    public BSTEventSource<TESQuestStartStopEvent>,
    public BSTEventSource<TESResetEvent>,
    public BSTEventSource<TESResolveNPCTemplatesEvent>,
    public BSTEventSource<TESSceneEvent>,
    public BSTEventSource<TESSceneActionEvent>,
    public BSTEventSource<TESScenePhaseEvent>,
    public BSTEventSource<TESSellEvent>,
    public BSTEventSource<TESSleepStartEvent>,
    public BSTEventSource<TESSleepStopEvent>,
    public BSTEventSource<TESSpellCastEvent>,
    public BSTEventSource<TESPlayerBowShotEvent>,
    public BSTEventSource<TESTopicInfoEvent>,
    public BSTEventSource<TESTrackedStatsEvent>  // F20
{
};
ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

void SetInitialized(TESForm* a_form, bool a_set);  // callee at 0x1e60b0

// RULE-EXCEPTION: R1, the merged unit of the function at 0x17e640 declares it over another handle header.
template <class T>
class RefHandleCreator
{
public:
    static RefHandle<T> Create(T* a_ref);  // callee at 0x17e640
};

extern std::int32_t g_difficulty20b7278;           // data at 0x20b7278
extern float        g_value20a0730;                // data at 0x20a0730
extern std::int32_t g_imageSpaceModifiers20b72c0;  // data at 0x20b72c0
extern void*        g_object31a5728;               // data at 0x31a5728

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64* a_timer);

// Frees every node after the head and empties the head. The merged ListNode17f760.cpp is the version that takes a callback.
// A node is taken off the chain before it is freed, because its destructor frees everything that still hangs on it.
inline void RemoveAllNodes(ListNode17f760& a_list)
{
    while (a_list.next) {
        ListNode17f760* const next = a_list.next->next;
        a_list.next->next = nullptr;
        delete a_list.next;
        a_list.next = next;
    }
    a_list.item = 0;
}

// Changes the number of pointers in an array; new places are left as they are.
template <class T>
inline void SetPointerCount(BSTArray<T*>& a_array, std::uint32_t a_count)
{
    if (a_count != 0 && a_count != a_array._size) {
        if (a_count > a_array._capacity) {
            if (a_array._capacity == 0) {
                if (!a_array.Allocate(a_count, sizeof(T*))) {
                    return;
                }
            } else if (!a_array.Reallocate(a_count, a_array._size, 0, 0, sizeof(T*))) {
                return;
            }
        }
    }
    a_array._size = a_count;
}

// guess: an object there is one of, made for the player.
struct Singleton76f700;

// RULE-EXCEPTION: R1, the merged name Character::~Character stands for the destructor of Actor, 0x670e20. The base class of the player needs the constructor of Character, 0x739180, and the destructor of Character, 0x768770, so it cannot be the merged declaration.
namespace PlayerBase
{
class Character : public Actor
{
public:
    Character();  // external: 0x739180
    ~Character() override;  // external: 0x768770

    std::int32_t Function675520();  // external: 0x675520
};
}  // namespace PlayerBase

// The community gives the offsets of an older version; the members stand further on here, at the offsets written beside them.
// RULE-EXCEPTION: R1, the merged headers declare partial views of the player; none has the bases and members this constructor sets.
class PlayerCharacter :
    public PlayerBase::Character,                // 000
    public BSTEventSource<BGSActorCellEvent>,     // 2E0
    public BSTEventSource<BGSActorDeathEvent>,    // 338
    public BSTEventSource<PositionPlayerEvent>,   // 390
    public BSTEventSink<MenuOpenCloseEvent>,      // 2B8
    public BSTEventSink<MenuModeChangeEvent>,     // 2C0
    public BSTEventSink<UserEventEnabledEvent>,   // 2C8
    public BSTEventSink<TESTrackedStatsEvent>,    // 2D0
    public BSTEventSink<BSSystemEvent>            // 2D8
{
public:
    // guess: the bit of boolBits for an evaluation of the package that waits.
    static constexpr std::uint32_t kEvpBuffered = 1u << 16;
    // The record flag of a reference that stays loaded, in formFlags.
    static constexpr std::uint32_t kPersistent = 1u << 10;
    // The bit of boolFlags for an actor that can speak.
    static constexpr std::uint32_t kCanSpeak = 1u << 13;

    PlayerCharacter();

    // noexcept: the function makes one static object that keeps two pointers, so no step of it can throw; the exception data of 0x73f670
    // has no entry for this call either.
    Singleton76f700* Function76f700() noexcept;  // callee at 0x76f700; its body is in PlayerCharacter_76f700.cpp
    void Function778cb0();                // callee at 0x778cb0
    void Function300b60(void* a_object);  // callee at 0x300b60

    // Stores whether the game moves the player to a place; he avoids others only while the game moves him.
    // The separate copy of this function is compared in PlayerCharacter_756ba0.cpp.
    void Function756ba0(bool a_set)
    {
        if (a_set) {
            boolBits &= ~kEvpBuffered;
        }
        // Bits 2:1 to 2:3 of the flags: the game moves the player to a place, from a place or by a package.
        const std::uint8_t updated = static_cast<std::uint8_t>((playerFlags.movement & ~PlayerFlags::kAIControlledToPos) | (a_set ? PlayerFlags::kAIControlledToPos : 0));
        playerFlags.movement = updated;
        if ((updated & PlayerFlags::kAIControlled) != 0) {
            SetAvoidanceDisabled(false);
        } else {
            SetAvoidanceDisabled(true);
        }
    }

    // The same for being moved from a place.
    // The separate copy of this function is compared in PlayerCharacter_756c10.cpp.
    void Function756c10(bool a_set)
    {
        playerFlags.aiControlledFromPos = a_set;
        if (a_set) {
            boolBits &= ~kEvpBuffered;
        }
        if (playerFlags.aiControlledToPos || playerFlags.aiControlledFromPos || playerFlags.aiControlledPackage) {
            SetAvoidanceDisabled(false);
        } else {
            SetAvoidanceDisabled(true);
        }
    }

    // Sets or clears the first bit of the third byte.
    void SetUnk2_0(bool a_set)
    {
        if (a_set) {
            playerFlags.movement |= PlayerFlags::kUnk2_0;
        } else {
            playerFlags.movement &= ~PlayerFlags::kUnk2_0;
        }
    }

    // Sets whether quest items are shown.
    void SetShowQuestItems(bool a_show)
    {
        if (a_show) {
            playerFlags.general |= PlayerFlags::kShowQuestItems;
        } else {
            playerFlags.general &= ~PlayerFlags::kShowQuestItems;
        }
    }

    BSSpinLock                                                 questTargetsLock;              // 3E8
    BSTHashMap<const TESFaction*, CrimeGoldStruct>             crimeGoldMap;                  // 3F0
    BSTHashMap<const TESFaction*, StolenItemValueStruct>       stolenItemValueMap;            // 420
    RefHandle<TESObjectREFR>                                   commandWaitMarker;             // 450
    BSTHashMap<const TESFaction*, FriendshipFactionsStruct>    factionOwnerFriendsMap;        // 458
    NiPoint3                                                   lastKnownGoodPosition;         // 488
    NiPoint3                                                   bulletAutoAim;                 // 494
    NiPoint3                                                   cachedVelocity;                // 4A0
    BSSimpleList<void*>                                        unk4B0;                        // 4B0
    BSTArray<PerkRankData*>                                    addedPerks;                    // 4C0
    BSTArray<BGSPerk*>                                         perks;                         // 4D8
    BSTArray<StandingStonePerk*>                               standingStonePerks;            // 4F0
    BSTArray<ObjectRefHandle>                                  currentMapMarkers;             // 508
    BSTArray<CachedVelocity>                                   velocityArray;                 // 520
    BSTArray<RefHandle<Projectile>>                            runesCast;                     // 538
    BSTArray<ImageSpaceModifierInstanceForm*>                  imageSpaceModifierAnims1;      // 550
    BSTArray<ImageSpaceModifierInstanceTemp*>                  imageSpaceModifierAnims2;      // 568
    BSSimpleList<TESQuestStageItem*>                           questLog;                      // 580
    BSTArray<BGSInstancedQuestObjective>                       objectives;                    // 590
    BSTHashMap<TESQuest*, BSTArray<TESQuestTarget*>*>          questTargets;                  // 5A8
    BSTHashMap<std::uint64_t, std::uint64_t>                   currentSayOnceInfosMap;        // 5D8
    ListNode17f760                                             droppedRefList;                // 608
    NiTMap<std::uint32_t, std::uint8_t>                        randomDoorSpaceMap;            // 618
    TESWorldSpace*                                             cachedWorldSpace;              // 638
    NiPoint3                                                   exteriorPosition;              // 640
    PLAYER_TARGET_LOC                                          queuedTargetLoc;               // 650
    BSSoundHandle                                              unusedSound;                   // 698
    BSSoundHandle                                              magicFailureSound;             // 6A4
    BSSoundHandle                                              shoutFailureSound;             // 6B0
    DialoguePackage*                                           closestConversation;           // 6C0
    std::uint32_t                                              unk6C8;                        // 6C8
    std::uint32_t                                              unk6CC;                        // 6CC
    DialoguePackage*                                           aiConversationRunning;         // 6D0
    std::int32_t                                               numberofStealWarnings;         // 6D8
    float                                                      stealWarningTimer;             // 6DC
    std::int32_t                                               numberofPickpocketWarnings;    // 6E0
    float                                                      pickPocketWarningTimer;        // 6E4
    AITimeStamp                                                warnToLeaveTimeStamp;          // 6E8
    ImageSpaceModifierInstanceDOF*                             ironsightsDOFInstance;         // 6F0
    ImageSpaceModifierInstanceDOF*                             vatsDOFInstance;               // 6F8
    ImageSpaceModifierInstanceDOF*                             dynamicDOFInstance;            // 700
    float                                                      dynamicDOFFocusTime;           // 708
    bool                                                       dynamicDOFFocused;             // 70C
    NiPoint3                                                   dynamicDOFLastAngle;           // 710
    NiPoint3                                                   dynamicDOFLastPosition;        // 71C
    TESFaction*                                                currentPrisonFaction;          // 728
    std::int32_t                                               jailSentence;                  // 730
    NiPointer<NiRefObject>                                     unk738;                        // 738
    QueuedWeapon                                               queuedWeaponAttachs[10];       // 740
    std::int32_t                                               vampireFeedDetection;          // 7E0
    std::uint32_t                                              mapMarkerIterator;             // 7E4
    RefHandle<TESObjectREFR>                                   forceActivateRef;              // 7E8
    PlayerActionObject                                         playerActionObjects[15];       // 7EC
    std::uint32_t                                              mostRecentAction;              // 8A0
    RefHandle<Actor>                                           actorDoingPlayerCommand;       // 8A4
    BSTSmallArray<bhkMouseSpringAction*, 4>                    grabSpring;                    // 8A8
    RefHandle<TESObjectREFR>                                   grabbedObject;                 // 8D8
    float                                                      grabObjectWeight;              // 8DC
    float                                                      grabDistance;                  // 8E0
    float                                                      unk8E4;                        // 8E4
    std::uint32_t                                              unk8E8;                        // 8E8
    std::uint32_t                                              unk8EC;                        // 8EC
    std::uint32_t                                              unk8F0;                        // 8F0
    std::uint32_t                                              sleepSeconds;                  // 8F4
    BSTSmartPointer<BSIntrusiveRefCounted>                     largeBiped;                    // 8F8
    NiPointer<NiRefObject>                                     firstPerson3D;                 // 900
    float                                                      eyeHeight;                     // 908
    float                                                      greetTimer;                    // 90C
    float                                                      encumberedTimer;               // 910
    float                                                      powerAttackTimer;              // 914
    std::int32_t                                               hoursToSleep;                  // 918
    std::int32_t                                               amountStolenSold;              // 91C
    std::uint32_t                                              valueStolen;                   // 920
    RefHandle<Actor>                                           lastRiddenMount;               // 924
    RefHandle<Actor>                                           lightTarget;                   // 928
    float                                                      sortActorDistanceTimer;        // 92C
    float                                                      sitHeadingDelta;               // 930
    RefHandle<TESObjectREFR>                                   playerMapMarker;               // 934
    TeleportPath*                                              playerMarkerPath;              // 938
    std::uint32_t                                              skillTrainingsThisLevel;       // 940
    std::uint32_t                                              unk944;                        // 944
    TESClass*                                                  defaultClass;                  // 948
    void*                                                      unk950;                        // 950
    std::uint32_t                                              crimeCounts[7];                // 958
    std::uint32_t                                              unk974;                        // 974
    void*                                                      pendingPoison;                 // 978
    std::int64_t                                               lastPlayingTimeUpdate;         // 980
    std::int64_t                                               totalPlayingTime;              // 988
    std::int32_t                                               characterSeed;                 // 990
    std::uint32_t                                              unk994;                        // 994
    TESForm*                                                   lastKnownGoodLocation;         // 998
    std::uint32_t                                              unk9A0;                        // 9A0
    std::uint32_t                                              unk9A4;                        // 9A4
    NiPointer<BSLight>                                         firstPersonLight;              // 9A8
    NiPointer<BSLight>                                         thirdPersonLight;              // 9B0
    float                                                      dropAngleMod;                  // 9B8
    float                                                      lastDropAngleMod;              // 9BC
    PlayerSkills*                                              skills;                        // 9C0
    RefHandle<Actor>                                           autoAimActor;                  // 9C8
    RefHandle<TESObjectREFR>                                   unk9CC;                        // 9CC
    void*                                                      unk9D0;                        // 9D0
    NiPointer<NiRefObject>                                     targeted3D;                    // 9D8
    CombatGroup*                                               combatGroup;                   // 9E0
    BSTArray<ActorHandle>                                      actorsToDisplayOnTheHUDArray;  // 9E8
    TESForm*                                                   advanceObject;                 // A00
    void*                                                      lastOneHandItems[2];           // A08
    std::uint32_t                                              teammateCount;                 // A18
    float                                                      combatTimer;                   // A1C
    float                                                      yieldTimer;                    // A20
    float                                                      chaseTimer;                    // A24
    float                                                      drawSheatheSafetyTimer;        // A28
    std::uint32_t                                              unkA2C;                        // A2C
    // guess: parts of the player's 3D model that are looked up once and kept; the community layout has no names for this range.
    NiAVObject*                                                cachedNodes[20];               // A30
    std::uint32_t                                              unkAD0;                        // AD0
    std::uint32_t                                              unkAD4;                        // AD4
    BGSLocation*                                               currentLocation;               // AD8
    AITimeStamp                                                cachedVelocityTimeStamp;       // AE0
    float                                                      telekinesisDistance;           // AE4
    float                                                      commandTimer;                  // AE8
    float                                                      sunGazeTimer;                  // AEC
    TESImageSpaceModifier*                                     sunGazeImageModifierSpace;     // AF0
    std::int32_t                                               advanceSkill;                  // AF8
    std::uint32_t                                              advanceAction;                 // AFC
    std::int32_t                                               animationObjectAction;         // B00
    std::uint32_t                                              grabType;                      // B04
    std::int32_t                                               difficulty;                    // B08
    RefHandle<Actor>                                           assumedIdentity;               // B0C
    std::int8_t                                                murder;                        // B10
    std::int8_t                                                perkCount;                     // B11
    std::uint8_t                                               byCharGenFlag;                 // B12
    std::uint32_t                                              unkB14;                        // B14
    Crime*                                                     resistArrestCrime;             // B18
    PlayerFace                                                 unkB20;                        // B20
    PlayerFace                                                 unkB60;                        // B60
    void*                                                      unkBA0;                        // BA0
    TESBoundObject*                                            unkBA8;                        // BA8
    BSTSmallArray<void*, 4>                                    unkBB0;                        // BB0
    void*                                                      preTransformationData;         // BE0
    PlayerFlags                                                playerFlags;                   // BE8
};
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter size");

extern PlayerCharacter* g_player31df300;  // the player, once he is made
