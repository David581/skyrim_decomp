// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::StartSneaking, StartSneaking: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a03a30, IVirtualMachine_a03a30, TESForm_a03a30, BSFixedString_a03a30, DefaultObjectManager_a03a30, ActionInput_a03a30, ActionOutput_a03a30, BGSActionData_a03a30, TESActionData_a03a30, ControlMap_a03a30, g_player_a03a30, g_controlMap_a03a30, GetSingleton, GetLoaded, Process, Function692580, Function7ae440, data, objects, objectInit, animEvent, targetAnimEvent, unk08, unk10, unk58, unkD34: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Actor_a03a30;
class IVirtualMachine_a03a30;
class TESForm_a03a30;

class BSFixedString_a03a30
{
public:
    ~BSFixedString_a03a30();

    const char* data;  // 00
};

class DefaultObjectManager_a03a30
{
public:
    DefaultObjectManager_a03a30();
    virtual ~DefaultObjectManager_a03a30();

    // Returns the process-wide default object manager singleton.
    static DefaultObjectManager_a03a30* GetSingleton()
    {
        static DefaultObjectManager_a03a30 singleton;
        return &singleton;
    }

    // Returns the default form in a_slot when initialized, or null otherwise.
    TESForm_a03a30* GetLoaded(std::uint32_t a_slot) const
    {
        return objectInit[a_slot] ? objects[a_slot] : nullptr;
    }

    std::uint8_t unk08[24];       // 008
    TESForm_a03a30* objects[372]; // 020
    bool objectInit[372];         // BC0
    std::uint8_t unkD34[4];      // D34
};
static_assert(offsetof(DefaultObjectManager_a03a30, objects) == 0x20, "objects offset mismatch");
static_assert(offsetof(DefaultObjectManager_a03a30, objectInit) == 0xbc0, "objectInit offset mismatch");
static_assert(sizeof(DefaultObjectManager_a03a30) == 0xd38, "DefaultObjectManager_a03a30 size mismatch");

class ActionInput_a03a30
{
public:
    ActionInput_a03a30(std::uint32_t a_type, Actor_a03a30* a_actor, TESForm_a03a30* a_action, void* a_target);
    virtual ~ActionInput_a03a30();

    std::uint8_t unk08[32];  // 08
};
static_assert(sizeof(ActionInput_a03a30) == 0x28, "ActionInput_a03a30 size mismatch");

struct ActionOutput_a03a30
{
    ActionOutput_a03a30();

    BSFixedString_a03a30 animEvent;        // 00
    BSFixedString_a03a30 targetAnimEvent;  // 08
    std::uint8_t unk10[32];              // 10
};
static_assert(sizeof(ActionOutput_a03a30) == 0x30, "ActionOutput_a03a30 size mismatch");

class BGSActionData_a03a30 : public ActionInput_a03a30, public ActionOutput_a03a30
{
public:
    // Constructs action data initialized from the input descriptors.
    BGSActionData_a03a30(std::uint32_t a_type, Actor_a03a30* a_actor, TESForm_a03a30* a_action, void* a_target)
        : ActionInput_a03a30(a_type, a_actor, a_action, a_target), ActionOutput_a03a30(), unk58(0)
    {}

    // Destroys the action output strings and base action input.
    ~BGSActionData_a03a30() override {}

    std::uint32_t unk58;  // 58
};
static_assert(offsetof(BGSActionData_a03a30, animEvent) == 0x28, "animEvent offset mismatch");
static_assert(offsetof(BGSActionData_a03a30, unk58) == 0x58, "unk58 offset mismatch");
static_assert(sizeof(BGSActionData_a03a30) == 0x60, "BGSActionData_a03a30 size mismatch");

class TESActionData_a03a30 : public BGSActionData_a03a30
{
public:
    // Constructs a concrete action data record.
    TESActionData_a03a30(std::uint32_t a_type, Actor_a03a30* a_actor, TESForm_a03a30* a_action, void* a_target)
        : BGSActionData_a03a30(a_type, a_actor, a_action, a_target)
    {}

    void Process();
};

class ControlMap_a03a30
{
public:
    void Function7ae440(std::uint32_t a_arg1, std::uint32_t a_arg2);
};

class Actor_a03a30
{
public:
    void Function692580();
    static void StartSneaking(IVirtualMachine_a03a30* a_vm, std::uint32_t a_stackId, Actor_a03a30* a_self);
};

extern Actor_a03a30* g_player_a03a30;
extern ControlMap_a03a30* g_controlMap_a03a30;
