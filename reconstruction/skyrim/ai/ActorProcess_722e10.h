// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; merged units of this project; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_3_f4.cpp:147 TESObjectREFR::GetFurniture and GetObjectReference (CC0-1.0)
// Adapted bodies: TESObjectREFR::GetFurniture and TESObjectREFR::GetObjectReference, from the Fallout 4 bodies cited above; BGSActionData, TESActionData, BGSDefaultObjectManager::GetObject and ActorState::GetFlyState follow the merged unit skyrim_shared/actors/Actor_6a8d40.h
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT)
// ActorProcess: EXE_RTTI STANDIN; only the members used here are declared
// AIProcess::ProcessGetUp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling calls the class AIProcess, here ActorProcess
// ActorProcess::GetPackageThatIsRunning, ActorProcess::AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::Function7246a0: GUESS(low); the name the merged units skyrim/ai/ActorProcess_722310.h and skyrim/ai/Actor.h use
// MiddleHighProcessData, currentFurnitureMarkerID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// middleLow, middleHigh: GUESS(low); same names as AIProcess in CommonLibSSE-NG
// occupiedFurniture: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESBoundObject, BGSAction, TESFurniture, TESObjectREFR, GetFaceGenAnimationData, BSFaceGenAnimationData, Actor, MagicTarget, postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, actorState1, actorState2, GetSitSleepState, GetFlyState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// objectReference, SetSitSleepState, packageTargetData: GUESS(low)
// SIT_SLEEP_STATE, FLY_STATE, kNormal, kIsSitting, kWantToStand, kIsSleeping, kWantToWake, kNone, kCruising, kHovering, kPerching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers are unsigned there, that they are signed is a guess
// TESFurniture::CanLean: GUESS(low); the name the merged unit skyrim_shared/forms/TESFurniture.cpp uses
// TESObjectREFR::IsFurniture, TESObjectREFR::IsPerch, TESObjectREFR::GetFurniture, TESObjectREFR::GetObjectReference, Actor::CanFly, Actor::RequestFlight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::StopInteractingQuick, PackageTarget::GetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6a4e10, BSFaceGenAnimationData::Function424410: GUESS(low)
// TESPackage, PackageTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BGSDefaultObjectManager, GetSingleton, GetObject, objects, objectInit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::flags, Process, TESActionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ObjectRefHandle, ObjectRefHandlePtr, RefPtr17ebe0, g_invalidHandle219e55c, kActionActivate, kObjectCount, kSitSleepShift, kSitSleepMask, kFlyShift, kFlyMask, Slot<number>, StateSlot<number>, unk<offset>, a_<name>: GUESS(low)
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, HandleManager17ebe0, NiPointer, BSHandleRefObject, BSFixedString, ActionInput: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/actors/ActionInput_675110.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BSFaceGenAnimationData;

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern const ObjectRefHandle g_invalidHandle219e55c;  // rva: 0x219e55c

// Partial view: of the virtual functions only the destructor is declared.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class BGSAction : public TESForm
{
};

class TESFurniture : public TESBoundObject
{
public:
    bool CanLean() const;  // callee at 0x26e700
};

// The forms the game looks up by a fixed number. Partial view.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::size_t kActionActivate = 55;
    static constexpr std::size_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(std::size_t a_object) const { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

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
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}
    virtual void Slot04();   // 04
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_arg1, bool a_arg2);  // callee at 0x424410
};

// Partial view: the members after the base object are left as numbers.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63

    bool IsFurniture() const;  // callee at 0x2ffa40
    bool IsPerch() const;      // callee at 0x2ffa60

    TESBoundObject* GetObjectReference() const { return objectReference; }
    // The base object as furniture, or null for a reference to anything else.
    TESFurniture* GetFurniture() const { return IsFurniture() ? static_cast<TESFurniture*>(GetObjectReference()) : nullptr; }

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
    std::uint64_t   unk48[11];        // 48
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// How far an actor is with sitting down, sleeping or getting up. Partial view.
enum class SIT_SLEEP_STATE : std::int32_t
{
    kNormal = 0,
    kIsSitting = 3,
    kWantToStand = 4,
    kIsSleeping = 7,
    kWantToWake = 8
};

// What a flying actor is doing. Partial view.
enum class FLY_STATE : std::int32_t
{
    kNone = 0,
    kCruising = 2,
    kHovering = 3,
    kPerching = 5
};

class ActorState
{
public:
    static constexpr std::uint32_t kSitSleepShift = 14;
    static constexpr std::uint32_t kSitSleepMask = 0xF;
    static constexpr std::uint32_t kFlyShift = 18;
    static constexpr std::uint32_t kFlyMask = 7;

    virtual ~ActorState();  // 00
    virtual void StateSlot01(); virtual void StateSlot02(); virtual void StateSlot03(); virtual void StateSlot04(); virtual void StateSlot05();
    virtual void StateSlot06(); virtual void StateSlot07(); virtual void StateSlot08(); virtual void StateSlot09(); virtual void StateSlot0A();
    virtual void StateSlot0B(); virtual void StateSlot0C(); virtual void StateSlot0D(); virtual void StateSlot0E(); virtual void StateSlot0F();
    virtual void StateSlot10(); virtual void StateSlot11(); virtual void StateSlot12(); virtual void StateSlot13();
    virtual bool SetSitSleepState(SIT_SLEEP_STATE a_state);  // 14

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>((actorState1 >> kSitSleepShift) & kSitSleepMask); }
    FLY_STATE       GetFlyState() const { return static_cast<FLY_STATE>((actorState1 >> kFlyShift) & kFlyMask); }

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the bases and members after the actor state are left out.
class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    bool CanFly();                           // callee at 0x673bb0
    void RequestFlight();                    // callee at 0x6a42f0
    void Function6a4e10();                   // callee at 0x6a4e10
    void StopInteractingQuick(bool a_flag);  // callee at 0x6d2a40
};
static_assert(sizeof(Actor) == 0xD0, "the actor state is at 0xC0");

class PackageTarget
{
public:
    ObjectRefHandle GetTargReference() const;  // callee at 0x4a6610
};

class TESPackage : public TESForm
{
public:
    std::uint64_t  unk20[4];           // 20
    PackageTarget* packageTargetData;  // 40
};
static_assert(offsetof(TESPackage, packageTargetData) == 0x40, "TESPackage::packageTargetData offset");

struct MiddleHighProcessData
{
    std::uint8_t    unk000[0x208];             // 000
    ObjectRefHandle occupiedFurniture;         // 208
    std::uint8_t    unk20C[0xDC];              // 20C
    std::uint32_t   currentFurnitureMarkerID;  // 2E8
};
static_assert(offsetof(MiddleHighProcessData, occupiedFurniture) == 0x208, "occupiedFurniture offset");
static_assert(offsetof(MiddleHighProcessData, currentFurnitureMarkerID) == 0x2E8, "currentFurnitureMarkerID offset");

class ActorProcess
{
public:
    // Gets an actor off its perch or out of its furniture; false once there is nothing left to leave.
    bool ProcessGetUp(Actor* a_actor);  // compared: 0x722e10

    TESPackage* GetPackageThatIsRunning();                                                                                               // callee at 0x6e9a80
    void        AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);                                                       // callee at 0x6e9b70
    void        Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ObjectRefHandle& a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0

    void*                  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");
