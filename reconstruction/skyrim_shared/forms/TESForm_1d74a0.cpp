// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d74a0 TESForm::GetEquippedItemTypeId
// Adapted bodies: none
#include "TESForm_1d74a0.h"

std::uint16_t TESForm::GetEquippedItemTypeId(TESForm* item)
{
    std::uint16_t typeId = 0;
    EquipData1d7310* equipData = FindEquipData1d7310(item);
    if (item && equipData) {
        switch (item->formType) {
        case kArmorFormType:
            typeId = 10;
            break;
        case kLightFormType:
            typeId = 11;
            break;
        case kWeaponFormType: {
            // Weapon types from 9 up move past the spell, armor and light ids; lower ones keep their value.
            const std::int8_t type = static_cast<TESObjectWEAP*>(item)->weaponData.animationType;
            typeId = type >= 9 ? type + 3 : type;
            break;
        }
        default:
            if (IsSpellOrScrollForm(item)) {
                typeId = 9;
            }
            break;
        }
    }
    return typeId;
}
