// Near miss: 52.14% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2294f0 InventoryEntryData::GetSlotMask
// Adapted bodies: none
#include "include/2294f0/InventoryEntryData_2294f0.h"

std::uint32_t InventoryEntryData::GetSlotMask() const
{
    if (const BGSBipedObjectForm* biped = object->GetBipedObjectForm()) {
        return biped->slotMask;
    }
    const TESBoundObject* item = object;
    if (!item) {
        return 0;
    }
    switch (item->formType) {
    case FormType::Light:
        return kLightSlotMask;
    case FormType::Weapon: {
        const std::int32_t type = item->weaponType;
        if (type != kNoWeaponType && type < kWeaponTypeCount) {
            return g_weaponSlotMasks207b1b0[type];
        }
        return 0;
    }
    case FormType::Ammo:
        return kAmmoSlotMask;
    default:
        return 0;
    }
}
