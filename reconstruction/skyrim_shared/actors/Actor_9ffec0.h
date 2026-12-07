// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus::Actor::ClearLookAt: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, VM: EXE_RTTI
// ActorHandleHolder9ffec0, ActorHandleHolder9ffec0::Function163e30, ActorProcess9ffec0, ActorProcess9ffec0::Function6fe7c0, ActorProcess9ffec0::Function6ff4e0, Actor::Function6a6c90, Actor::head00, Actor::handleHolder, Actor::process, g_handle14219e55c, RefHandle9ffec0, data, gap78, value, papyrus: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefHandle9ffec0
{
    std::uint32_t value;
};

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern std::uint32_t g_handle14219e55c;

class ActorHandleHolder9ffec0
{
public:
    void Function163e30(RefHandle9ffec0* a_handle);

    std::uint8_t data[0x8];
};

class ActorProcess9ffec0
{
public:
    void Function6fe7c0(bool a_flag);
    void Function6ff4e0(RefHandle9ffec0* a_handle);
};

class VM;

class Actor
{
public:
    void Function6a6c90();

    std::uint8_t             head00[0x70];
    ActorHandleHolder9ffec0  handleHolder;
    std::uint8_t             gap78[0xF8 - 0x78];
    ActorProcess9ffec0*      process;
};
static_assert(offsetof(Actor, handleHolder) == 0x70, "handle holder offset");
static_assert(offsetof(Actor, process) == 0xF8, "process pointer offset");

namespace papyrus
{
    class Actor
    {
    public:
        static void ClearLookAt(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self);
    };
}
