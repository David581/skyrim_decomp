// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus::Actor::GetEquippedArmorInSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, VM: EXE_RTTI
// InventoryChanges, TESObjectARMO, Actor::GetInventoryChanges, InventoryChanges::GetArmorInSlot, WritePapyrusLog, g_msga008c0: GUESS(low)
#pragma once

#include <cstdint>

class VM;
class TESObjectARMO;

class InventoryChanges
{
public:
    TESObjectARMO* GetArmorInSlot(std::uint32_t a_slot);
};

class Actor
{
public:
    InventoryChanges* GetInventoryChanges();
};

extern const char g_msga008c0[];
void WritePapyrusLog(Actor* a_ref, const char* a_msg, VM* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);

namespace papyrus
{
    class Actor
    {
    public:
        static TESObjectARMO* GetEquippedArmorInSlot(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, std::uint32_t a_slot);
    };
}
