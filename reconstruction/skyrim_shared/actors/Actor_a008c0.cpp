// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa008c0 papyrus::Actor::GetEquippedArmorInSlot
// CI hash: 0xa008c0 ?GetEquippedArmorInSlot@Actor@papyrus@@SAPEAVTESObjectARMO@@PEAVVM@@IPEAV1@I@Z
// Adapted bodies: none
#include "Actor_a008c0.h"

TESObjectARMO* papyrus::Actor::GetEquippedArmorInSlot(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, std::uint32_t a_slot)
{
    InventoryChanges* changes = a_self->GetInventoryChanges();
    if (changes) {
        return changes->GetArmorInSlot(a_slot);
    }
    WritePapyrusLog(a_self, g_msga008c0, a_vm, a_stackId, 2);
    return nullptr;
}
