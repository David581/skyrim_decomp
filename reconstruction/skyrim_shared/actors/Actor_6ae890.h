// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE names; CommonLibSSE-NG names; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp:138
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::SetSwimming, kSwimming, ActionOutput::selectedIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorState, DoGetMoveModeBits, DoSetMoveModeBits, DoClearMoveModeBits, ActionInput, ActionInput::ActionInput, ActionInput::~ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, BGSAction, ActionOutput, BGSActionData, TESActionData, TESActionData::Process, PlayerControls, BGSDefaultObjectManager, BSFixedString, TESIdleForm, animEvent, targetAnimEvent, result, sequence, sequenceIndex, source, target, action, flags, objects, objectInit, GetSingleton, GetObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::~BSFixedString, ActionOutput::ActionOutput, kSwimStateChange, DoAction, kDefaultObjectCount, unk00 to unk5C, data, g_playerActor, g_playerControls: GUESS(low)
// kTry: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Origin note: BGSDefaultObjectManager::GetObject resembles powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_4_f4.cpp:196 resembles BGSDefaultObjectManager::GetObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// priority, actorState1, actorState2: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSAction;
class TESIdleForm;
class TESObjectREFR;

class BSFixedString
{
public:
    ~BSFixedString();  // compared callee: 0xeb1100

    const char* data;  // 0
};

// What an action is asked to do, and by whom.
class ActionInput
{
public:
    static constexpr std::uint32_t kTry = 2;

    ActionInput(std::uint32_t a_priority, Actor* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // compared callee: 0x1f3a20
    virtual ~ActionInput();  // 00, compared callee: 0x1f3900
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03

    TESObjectREFR* source;    // 08
    TESObjectREFR* target;    // 10
    BGSAction*     action;    // 18
    std::uint32_t  priority;  // 20
    std::uint32_t  unk24;     // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

// What the action chose to play.
struct ActionOutput
{
    ActionOutput();  // compared callee: 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::uint32_t result;           // 10
    std::uint32_t unk14;            // 14
    TESIdleForm* sequence;          // 18
    TESIdleForm* selectedIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(std::uint32_t a_priority, Actor* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00
    virtual void Unk_04();  // 04
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t a_priority, Actor* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, compared callee: 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class BGSDefaultObjectManager
{
public:
    static constexpr std::uint32_t kSwimStateChange = 0x2B;
    static constexpr std::uint32_t kDefaultObjectCount = 0x174;

    static BGSDefaultObjectManager* GetSingleton();  // compared callee: 0x1c8530

    template <class T>
    T* GetObject(std::uint32_t a_index) const
    {
        return objectInit[a_index] ? static_cast<T*>(objects[a_index]) : nullptr;
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* objects[kDefaultObjectCount];     // 20
    bool objectInit[kDefaultObjectCount];   // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class PlayerControls
{
public:
    bool DoAction(std::uint32_t a_defaultAction, std::uint32_t a_priority);  // callee at 0x7ae440, declared only
};
extern PlayerControls* g_playerControls;  // 0x31a5698

class ActorState
{
public:
    virtual ~ActorState();  // 00

    static constexpr std::uint32_t kSwimming = 0x400;

    bool DoSetMoveModeBits(std::uint32_t a_bits);        // compared callee: 0x6e14b0
    bool DoClearMoveModeBits(std::uint32_t a_bits);      // compared callee: 0x6e14d0
    bool DoGetMoveModeBits(std::uint32_t a_bits) const;  // compared callee: 0x6e1530

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class Actor
{
public:
    bool SetSwimming(bool a_swimming);  // compared: 0x6ae890

    std::uint8_t unk00[0xC0];  // 00
    ActorState actorState;     // C0
};
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");
extern Actor* g_playerActor;  // 0x31df300
