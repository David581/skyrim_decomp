// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, IVirtualMachine: EXE_RTTI
// Actor::IsDetectedBy: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Functiona00ef0, Actor::CalcDetection6a2520, Actor::processPtr, kNullObjectMsga00ef0, AIProcess, IVirtualMachine::Slot00 to Slot02: GUESS(low); Slot02 is the script-error report
#pragma once

#include <cstdint>
#include <cstddef>

class IVirtualMachine
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(const char* text, std::uint32_t stackId, std::uint32_t severity);  // 02
};

extern const char kNullObjectMsga00ef0[];

class AIProcess;

class Actor
{
public:
    // Papyrus native: whether the other actor detects this one; a script error when the other is None.
    static bool Functiona00ef0(IVirtualMachine* vm, std::uint32_t stackId, Actor* self, Actor* observer);  // compared: 0xa00ef0

    std::int32_t CalcDetection6a2520(Actor* target, std::uint32_t level);

    std::uint8_t unk00[0xF8];
    // 0xf8
    AIProcess* processPtr;
};
static_assert(offsetof(Actor, processPtr) == 0xF8, "processPtr offset");
