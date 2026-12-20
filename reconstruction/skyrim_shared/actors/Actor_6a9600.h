// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ActionInput, ActionOutput, BGSAction, BGSActionData, TESActionData: EXE_RTTI
// Actor::currentProcess, Actor::boolFlags, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionOutput::animEvent, ActionOutput::targetAnimEvent, BGSActionData::flags, BSFixedString, BSFixedString::data, TESActionData::Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6a9600, Actor::unk00, Actor::unk100, ActorProcess::Function722110, ActionInput::unk08, ActionOutput::unk10, Arg6a9600, Arg6a9600::unk00, Arg6a9600::unk18, CharacterController6a9600, CharacterController6a9600::Function10645e0, DefaultObjectManager6a9600, DefaultObjectManager6a9600::unk00, DefaultObjectManager6a9600::unk1E0, DefaultObjectManager6a9600::unk1E8, DefaultObjectManager6a9600::unkBF8, Function1c8530, TestFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSAction;

// Tests whether the given bit index is set in a 32-bit flag word.
inline bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BSFixedString
{
public:
    ~BSFixedString();

    const char* data;
};

class DefaultObjectManager6a9600
{
public:
    std::uint8_t unk00[480];
    BGSAction*   unk1E0;
    std::uint8_t unk1E8[2576];
    bool         unkBF8;
};
static_assert(offsetof(DefaultObjectManager6a9600, unk1E0) == 0x1E0, "DefaultObjectManager6a9600::unk1E0 offset");
static_assert(offsetof(DefaultObjectManager6a9600, unkBF8) == 0xBF8, "DefaultObjectManager6a9600::unkBF8 offset");

// Returns the singleton default object manager instance.
DefaultObjectManager6a9600* Function1c8530();

class ActionInput
{
public:
    ActionInput(std::uint32_t a_type, Actor* a_actor, BGSAction* a_action, void* a_target);
    virtual ~ActionInput();

    std::uint8_t unk08[32];
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

class ActionOutput
{
public:
    ActionOutput();

    BSFixedString animEvent;
    BSFixedString targetAnimEvent;
    std::uint8_t  unk10[32];
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Constructs a BGSActionData with its input and output bases and clears flags.
    BGSActionData(std::uint32_t a_type, Actor* a_actor, BGSAction* a_action, void* a_target)
        : ActionInput(a_type, a_actor, a_action, a_target)
        , ActionOutput()
        , flags(0)
    {
    }
    ~BGSActionData() override {}

    std::uint32_t flags;
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Constructs a TESActionData for the specified action.
    TESActionData(std::uint32_t a_type, Actor* a_actor, BGSAction* a_action, void* a_target)
        : BGSActionData(a_type, a_actor, a_action, a_target)
    {
    }
    ~TESActionData() override {}

    // Executes the action on the target actor.
    bool Process();
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class Arg6a9600
{
public:
    std::uint8_t unk00[24];
    float        unk18;
};
static_assert(offsetof(Arg6a9600, unk18) == 0x18, "Arg6a9600::unk18 offset");

class CharacterController6a9600
{
public:
    // Applies the float value from the action argument to the character controller.
    void Function10645e0(float a_value);
};

class ActorProcess
{
public:
    // Returns the active character controller for this actor process, or null if absent.
    CharacterController6a9600* Function722110();
};

class Actor
{
public:
    // Processes the default action and updates the character controller when permitted.
    std::int32_t Function6a9600(Arg6a9600* a_arg);

    std::uint8_t  unk00[248];
    ActorProcess* currentProcess;
    std::uint8_t  unk100[260];
    std::uint32_t boolFlags;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
