// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; the action classes are those of the merged bsscript/ConsoleFunctions_376450.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RunActionAnimationLoadedCallback_71dec0: EXE_RTTI STANDIN; view of the class RunActionAnimationLoadedCallback, whose merged views have a second function without parameters; members as in skyrim_shared/forms/RunActionAnimationLoadedCallback_71d220.h
// TESForm, TESObjectREFR, Actor, PlayerCharacter, AIProcess, TESPackage, BGSAction, ActionInput, ActionOutput, BGSActionData, TESActionData, BSFixedString, formType, aiControlledPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// ActionInput::ActionInput, StopInteractingQuick, AddToProcedureIndexRunning, SetRunOncePackage, SetAIDriven: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::HasValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// IAnimationSetCallbackFunctor, LoadedAnimations, count, refCount, failed, eventName, idleName, actionIndex, actor, RunActionAnimationLoadedCallback_71dec0::target, kActorCharacter, GetTarget, GetProcess, GetForm154440, g_player31df300, g_player3230778, g_pairedPrefix18e9e78, FunctionNN, SlotNN and unk names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandle_4792c0.h"

class TESPackage;

// A pooled text.
class BSFixedString
{
public:
    ~BSFixedString();                                      // callee at 0xeb1100
    BSFixedString& operator=(const BSFixedString& a_rhs);  // callee at 0xeb11e0
    int            HasValue() const;                       // callee at 0xeb1380

    const char* data;  // 00
};

class TESForm
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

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

class BGSAction : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor;

// The part of an actor that runs its packages.
class AIProcess
{
public:
    BSPointerHandle<TESObjectREFR> GetTarget();                                            // callee at 0x6e9700; a reference the process is busy with
    void                           Function6f1f50(Actor* a_actor);                         // callee at 0x6f1f50
    void                           AddToProcedureIndexRunning(Actor* a_actor, std::uint32_t a_count);  // callee at 0x6e9b70
    void                           SetRunOncePackage(TESPackage* a_package, Actor* a_actor);  // callee at 0x721f70
};

class Actor : public TESObjectREFR
{
public:
    void StopInteractingQuick(bool a_unk02);  // callee at 0x6d2a40

    AIProcess* GetProcess() const { return currentProcess; }

    std::uint64_t unk030[0x19];    // 030
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    void SetAIDriven(bool a_aiDriven);  // callee at 0x7559f0

    std::uint64_t unk100[0x15D];            // 100
    std::uint16_t unkBE8;                   // BE8
    bool          unkBEA_0 : 1;             // BEA:0
    bool          unkBEA_1 : 1;             // BEA:1
    bool          unkBEA_2 : 1;             // BEA:2
    bool          aiControlledPackage : 1;  // BEA:3
};
static_assert(offsetof(PlayerCharacter, unkBE8) == 0xBE8, "PlayerCharacter::unkBE8 offset");

// What an action is asked for.
class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

// What the action came to.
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
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

// The animations a request has loaded.
struct LoadedAnimations
{
    void Function6bd610(bool a_unk1);  // callee at 0x6bd610

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};

void     Function72a2c0(void* a_owner);         // callee at 0x72a2c0
TESForm* GetForm154440(std::uint32_t a_index);  // callee at 0x154440

extern Actor*           g_player31df300;  // rva: 0x31df300
extern PlayerCharacter* g_player3230778;  // rva: 0x3230778
extern const char       g_pairedPrefix18e9e78[];   // rva: 0x18e9e78; the first letters of the events of paired animations

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor();                                  // 00
    virtual void Slot01(void* a_unk1, LoadedAnimations* a_animations) = 0;  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Runs an action once the animations it needs are loaded.
class RunActionAnimationLoadedCallback_71dec0 : public IAnimationSetCallbackFunctor
{
public:
    void Slot01(void* a_unk1, LoadedAnimations* a_animations) override;  // 01, compared: 0x71dec0

    void*          unk10;        // 10
    NiPointer<TESObjectREFR> actor;   // 18
    NiPointer<TESObjectREFR> target;  // 20
    BSFixedString  eventName;    // 28
    BSFixedString  idleName;     // 30
    void*          unk38;        // 38
    void**         unk40;        // 40; cleared when the callback runs
    std::uint32_t  actionIndex;  // 48
    std::uint32_t  unk4C;        // 4C
    bool*          failed;       // 50
};
static_assert(sizeof(RunActionAnimationLoadedCallback_71dec0) == 0x58, "RunActionAnimationLoadedCallback_71dec0 size");
