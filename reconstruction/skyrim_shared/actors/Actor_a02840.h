// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus::Actor::SetPlayerControls: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, VM: EXE_RTTI
// ControlTarget6a51b0, ControlTarget6a51b0::Unk_00 to ControlTarget6a51b0::Unk_0D, Actor::Function6a51b0, Actor::Function688fb0, ControlSlot6a51b0, ControlSlot6a51b0::target, papyrus: GUESS(low)
#pragma once

#include <cstdint>

class VM;

class ControlTarget6a51b0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
};

struct ControlSlot6a51b0
{
    ControlTarget6a51b0* target;
};

class Actor
{
public:
    ControlSlot6a51b0* Function6a51b0();
    void               Function688fb0(bool a_flag);
};

namespace papyrus
{
    class Actor
    {
    public:
        static void SetPlayerControls(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, bool a_enable);
    };
}
