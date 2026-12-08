// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, IVirtualMachine: EXE_RTTI
// Actor::GetCurrentPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Functiona00790, Actor::Function67f680, TESPackage00790, TESPackage00790::Function497360, ExtraList00790, ExtraList00790::Function164cc0, Actor::extraData70: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class IVirtualMachine;

class TESPackage00790
{
public:
    bool Function497360();
};

class ExtraList00790
{
public:
    TESPackage00790* Function164cc0();

    std::uint8_t unk00[0x10];
};

class Actor
{
public:
    // Papyrus native: the package the actor runs, or the one an extra-data record overrides it with.
    static TESPackage00790* Functiona00790(IVirtualMachine* vm, std::uint32_t stackId, Actor* self);  // compared: 0xa00790

    TESPackage00790* Function67f680();

    std::uint8_t unk00[0x70];
    // 0x70
    ExtraList00790 extraData70;
};
static_assert(offsetof(Actor, extraData70) == 0x70, "extraData70 offset");
