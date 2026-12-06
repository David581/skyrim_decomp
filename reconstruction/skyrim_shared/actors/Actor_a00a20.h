// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, IVirtualMachine: EXE_RTTI
// Actor::GetFactionFightReaction: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Functiona00a20, kNullOtherActora00a20, IVirtualMachine::Slot00 to Slot02: GUESS(low); Slot02 is the script-error report
#pragma once

#include <cstdint>

class IVirtualMachine
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(const char* a_message, std::uint32_t a_stackID, std::uint32_t a_severity);  // 02
};

extern const char kNullOtherActora00a20[];

class Actor
{
public:
    // Papyrus native: faction reaction towards another actor, or a script error when it is None.
    static std::int32_t Functiona00a20(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, Actor* a_other);  // compared: 0xa00a20

    std::int32_t GetFactionFightReaction(Actor* a_other);
};
