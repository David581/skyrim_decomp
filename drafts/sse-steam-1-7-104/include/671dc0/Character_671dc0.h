// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Character, Actor, TESObjectREFR, ActionInput, BGSActionData, TESActionData, BGSAction, IAnimationGraphManagerHolder: EXE_RTTI
// TESActionData::Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ActionInput, ActionInput::~ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function671dc0, ActionRequest671dc0, ActionRequest671dc0::target, ::raise, ::lower, TESObjectREFR::graphHolder, ::unk00, RaiseArgs671dc0, ::kind, ::quiet, LowerArgs671dc0, ::value: GUESS(low)
// IAnimationGraphManagerHolder::Function6b7b30, ::Function6b8080, ActionSource671dc0, ActionSource671dc0::Get, ::ready, ::action, ::unk000, ::unk398: GUESS(low)
// ActionInput::unk08, BGSActionData::~BGSActionData, BGSActionData::unk58, ::unk5C, EventNames671dc0::first, ::second, ::unk10, BSFixedString671dc0, ::data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESObjectREFR;
class BGSAction;

class BSFixedString671dc0
{
public:
    ~BSFixedString671dc0();

    // 00
    const char* data;
};

// The pair of animation event names an action carries.
struct EventNames671dc0
{
    EventNames671dc0();

    // 00
    BSFixedString671dc0 first;
    // 08
    BSFixedString671dc0 second;
    // 10
    std::uint8_t unk10[0x20];
};
static_assert(0x30 == sizeof(EventNames671dc0), "event names size");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_kind, Actor* a_source, BGSAction* a_action, TESObjectREFR* a_target);
    virtual ~ActionInput();

    // 08
    std::uint8_t unk08[0x20];
};
static_assert(0x28 == sizeof(ActionInput), "action input size");

// The event names (at 28) are the second base of the action data.
class BGSActionData : public ActionInput, public EventNames671dc0
{
public:
    BGSActionData(std::uint32_t a_kind, Actor* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_kind, a_source, a_action, a_target), unk58(0) {}
    ~BGSActionData() override {}

    // 58
    std::uint32_t unk58;
    // 5C
    std::uint32_t unk5C;
};
static_assert(0x60 == sizeof(BGSActionData), "action data size");

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t a_kind, Actor* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_kind, a_source, a_action, a_target) {}

    bool Process();
};

// The global that supplies the action this function sends.
class ActionSource671dc0
{
public:
    static ActionSource671dc0* Get();

    // 000
    std::uint8_t unk000[0x390];
    // 390
    BGSAction* action;
    // 398
    std::uint8_t unk398[0x896];
    // C2E
    bool ready;
};
static_assert(0xC2E == offsetof(ActionSource671dc0, ready), "ready flag offset");

struct RaiseArgs671dc0
{
    std::uint32_t kind;
    bool          quiet;
};

struct LowerArgs671dc0
{
    std::uint16_t value;
};

class IAnimationGraphManagerHolder
{
public:
    void Function6b7b30(const RaiseArgs671dc0& a_args);
    void Function6b8080(const LowerArgs671dc0& a_args);
};

struct ActionRequest671dc0
{
    // 00
    TESObjectREFR* target;
    // 08
    bool raise;
    // 09
    bool lower;
};

class TESObjectREFR
{
public:
    // 00
    std::uint8_t unk00[0x38];
    // 38
    IAnimationGraphManagerHolder graphHolder;
};

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    void Function671dc0(const ActionRequest671dc0& a_request);
};
