// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_f4.cpp:332
// The adapted body of Actor::InitializeChairBedQuickAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::InitializeChairBedQuickAnim, Actor::HideShield, Actor::StopInteractingQuick, arFurniture, auiIndex, abQueueQuickPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESRace, TESBoundObject, TESFurniture, RACE_DATA, RACE_DATA::skillBoosts, height, weight, flags, startingHealth, startingMagicka, startingStamina, baseCarryWeight, baseMass, accelerate, decelerate, raceSize, headObject, hairObject, injuredHealthPercent, shieldObject, TESRace::skeletonModels, TESRace::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// IAnimationGraphManagerHolder, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, ExtraDataList, ExtraDataList::_extraData, ExtraDataList::_lock, OBJ_REFR, OBJ_REFR::objectReference, angle, location, TESObjectREFR, TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, TESObjectREFR::GetBaseObject, TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::GetBiped1, a_firstPerson, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MagicTarget, ActorValueOwner, ActorState, ActorState::actorState1, ActorState::actorState2, IPostAnimationChannelUpdateFunctor, Actor, Actor::DrawWeaponMagicHands, a_draw, Actor::currentProcess, Actor::currentCombatTarget, Actor::movementController, Actor::combatController, Actor::race, Character, PlayerCharacter, AIProcess, CombatController, MovementControllerNPC, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kWantToSit, SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kWantToSleep, SIT_SLEEP_STATE::kIsSleeping, DEFAULT_OBJECT, kActionActivate, BGSAction, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::IsObjectInitialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActionOutput, ActionOutput::ActionOutput, BGSActionData, TESActionData, ActionOutput::animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData::flags, BGSActionData::Process, TESActionData::Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged skyrim/ai/AIProcess_6f0e30.h
// kDefaultObjectCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C: GUESS(low); as in the merged skyrim/ai/AIProcess_6f0e30.h
// TESFurniture::CanSleep: GUESS(low); the name of the merged skyrim_shared/forms/TESFurniture.cpp
// TESObjectREFR::Function2ff270, AIProcess::Function6f2770, AIProcess::Function725b00, AIProcess::Function7246a0, BSFaceGenAnimationData::Function424410, Function_788450: GUESS(low); placeholder names, those of merged units where they have one
// Actor::HideBipedShield, RaceSkeletonModel, kArmorFormType, g_actor31df300, g_player3230778, g_processLists219e570, GetHandle: GUESS(low)
// SlotNN, unkNN, lock90, TESObjectREFR::lock90, a_marker, a_actor, a_set, a_arg4, a_value, a_state, a_furniture, a_data, a_quick, a_hide, a_biped, a_priority, a_source, a_action, a_target, a_idx, a_now, a_lists, a_ref: GUESS(low)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 resembles BGSDefaultObjectManager::GetObject (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_7_o2.cpp:720 resembles GetHandle (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_7_o2.cpp:303 resembles GetHandle (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:572 resembles Actor::HideShield (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Partial views of its own: TESObjectREFR_6b2000.h, which declares this method, lacks the process methods, the body parts and the race settings used here.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../skyrim/ai/ActionInput_6a4840.h"
#include "../forms/TESForm_3f2180.h"
#include "BipedAnim_739a40.h"

// A record of one kind of action.
class BGSAction : public TESForm
{
};

class BSFaceGenAnimationData;
class TESObjectCELL;
class TESRace;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;
struct LOADED_REF_DATA;
struct bhkCharacterMoveFinishEvent;

// The form type of a piece of armour.
constexpr FormType kArmorFormType = static_cast<FormType>(0x1A);

// The settings of a race, up to the last one read here.
struct RACE_DATA
{
    std::uint8_t  skillBoosts[14];       // 00
    std::uint16_t unk0E;                 // 0E
    float         height[2];             // 10
    float         weight[2];             // 18
    std::uint32_t flags;                 // 20
    float         startingHealth;        // 24
    float         startingMagicka;       // 28
    float         startingStamina;       // 2C
    float         baseCarryWeight;       // 30
    float         baseMass;              // 34
    float         accelerate;            // 38
    float         decelerate;            // 3C
    std::uint32_t raceSize;              // 40
    std::int32_t  headObject;            // 44
    std::int32_t  hairObject;            // 48
    float         injuredHealthPercent;  // 4C
    std::int32_t  shieldObject;          // 50
};

// guess: a model of the shared header with its two inherited functions filled in, so that it can stand in an array.
class RaceSkeletonModel : public TESModel
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02
};

// Partial view of a race, up to its settings.
class TESRace :
    public TESForm,
    public TESFullName,
    public TESDescription,
    public TESSpellList,
    public BGSSkinForm,
    public BGSBipedObjectForm,
    public BGSKeywordForm,
    public BGSAttackDataForm
{
public:
    RaceSkeletonModel skeletonModels[2];  // 98
    RACE_DATA         data;               // E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// Partial view: only the call this unit makes.
class TESFurniture : public TESBoundObject
{
public:
    bool CanSleep() const;  // callee at 0x26e6a0
};

// The part of a reference that holds its animation graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// How far an actor is with sitting down or lying down.
enum class SIT_SLEEP_STATE : std::uint32_t
{
    kWantToSit = 1,
    kIsSitting = 3,
    kWantToSleep = 5,
    kIsSleeping = 7
};

// The list of extra data of a reference.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    void* data;      // 08
    void* presence;  // 10
};

class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};

// What a reference places in the world, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75();
    virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    bool Function2ff270(std::uint32_t a_marker, Actor* a_actor, bool a_set, bool a_arg4);  // callee at 0x2ff270

    // The base form the reference was placed from.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    OBJ_REFR         data;           // 40
    TESObjectCELL*   parentCell;     // 60
    LOADED_REF_DATA* loadedData;     // 68
    ExtraDataList    extraList;      // 70
    BSSpinLock       lock90;         // 90
    std::uint16_t    refScale;       // 98
    std::int8_t      modelState;     // 9A
    bool             preDestroyed;   // 9B
    std::uint32_t    unk9C;          // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The base of what spells can act on.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The base of what has actor values.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// How an actor stands and what it does.
class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

// Called after the animation channels are updated.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

class AIProcess;
class CombatController;
class MovementControllerNPC;

// A reference that acts for itself.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6

    bool InitializeChairBedQuickAnim(TESObjectREFR& arFurniture, std::uint32_t auiIndex, bool abQueueQuickPosition);  // compared: 0x678cc0
    void StopInteractingQuick(bool a_quick);                                                                 // callee at 0x6d2a40
    void HideShield(bool a_hide);
    void HideBipedShield(BSTSmartPointer<BipedAnim> a_biped, bool a_hide);

    std::uint64_t          unk0E8[2];            // 0E8
    AIProcess*             currentProcess;       // 0F8
    std::uint32_t          unk100;               // 100
    ObjectRefHandle        currentCombatTarget;  // 104
    std::uint64_t          unk108[9];            // 108
    MovementControllerNPC* movementController;   // 150
    std::uint64_t          unk158;               // 158
    CombatController*      combatController;     // 160
    std::uint64_t          unk168[0x11];         // 168
    ObjectRefHandle        unk1F0;               // 1F0
    std::uint32_t          unk1F4;               // 1F4
    TESRace*               race;                 // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// A person or creature.
class Character : public Actor
{
};

// The player.
class PlayerCharacter : public Character
{
};

extern Actor*           g_actor31df300;   // data at 0x31df300
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// The face animation of an actor. Partial view: only the call this unit makes.
class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_set, bool a_now);  // callee at 0x424410
};

// What the action chose to play.
struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};

// An action request together with its answer.
class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};

// The action request the game processes.
class TESActionData : public BGSActionData
{
public:
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05
};

// Partial view: the calls this unit makes.
class AIProcess
{
public:
    bool Function6f2770(Actor* a_actor, TESActionData* a_data);  // callee at 0x6f2770
    void Function725b00(bool a_value);                           // callee at 0x725b00
    void Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, ObjectRefHandle a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0
};

enum DEFAULT_OBJECT : std::uint32_t
{
    kActionActivate = 55,
    kDefaultObjectCount = 372
};

// The forms the game asks for by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm* objects[kDefaultObjectCount];     // 020
    bool     objectInit[kDefaultObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class ProcessLists;

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

void Function_788450(ProcessLists* a_lists, ActorHandle a_actor);  // callee at 0x788450
ActorHandle CreateRefHandle(Actor* a_actor);                       // callee at 0x17e4b0
