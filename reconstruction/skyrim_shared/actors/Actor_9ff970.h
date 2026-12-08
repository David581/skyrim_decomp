// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, IVirtualMachine: EXE_RTTI
// Actor::AddShout: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function9ff970, TESShout, kNullShoutMessage9ff970, IVirtualMachine::Slot00 to Slot02: GUESS(low); Slot02 is the script-error report
#pragma once

#include <cstdint>

class IVirtualMachine
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(const char* a_message, std::uint32_t a_stackID, std::uint32_t a_severity);  // 02
};

class TESShout;

extern const char kNullShoutMessage9ff970[];

class Actor
{
public:
    // Papyrus native: adds a shout to the actor, or reports a script error when the shout is None.
    static bool Function9ff970(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, TESShout* a_shout);  // compared: 0x9ff970

    bool AddShout(TESShout* a_shout);
};
