// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, IVirtualMachine: EXE_RTTI
// Actor::ClearArrested: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function9ffdd0, Actor::Function67f7b0, Actor::processPtr, ProcessSlice9ffdd0, ProcessSlice9ffdd0::Function6fdd80, ProcessSlice9ffdd0::Function6fdd60, Handler219e570, Handler219e570::Function77ffd0, gHandler219e570: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class IVirtualMachine;
class Actor;

class ProcessSlice9ffdd0
{
public:
    bool Function6fdd80();
    void Function6fdd60(std::uint32_t value);
};

class Handler219e570
{
public:
    void Function77ffd0(Actor* actor, bool flag);
};

extern Handler219e570* gHandler219e570;

class Actor
{
public:
    // Papyrus native: drops the actor's arrested state and tells the handler.
    static void Function9ffdd0(IVirtualMachine* vm, std::uint32_t stackId, Actor* self);  // compared: 0x9ffdd0

    void Function67f7b0(std::uint32_t first, std::uint32_t second);

    std::uint8_t unk00[0xF8];
    // 0xf8
    ProcessSlice9ffdd0* processPtr;
};
static_assert(offsetof(Actor, processPtr) == 0xF8, "processPtr offset");
