// Near miss: 74.24% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2fd3f0 TESObjectREFR::Unk_78
// Adapted bodies: none
#include "include/2fd3f0/TESObjectREFR_2fd3f0.h"

bool TESObjectREFR::Unk_78(NiNode& node)
{
    TESBoundObject* base = baseObject;
    switch (base->formType) {
    case FormType::Weapon:
        {
            const WEAPON_TYPE weaponType = static_cast<TESObjectWEAP*>(base)->weaponData.animationType;
            if (IsRangedType2fd3f0(weaponType) && !UsesAmmo2fd3f0(weaponType)) {
                Function2e7640(node, false);
            }
        }
        break;
    case FormType::NPC:
        if (!Function2ef4e0(base)) {
            static_cast<TESNPC*>(baseObject)->Function3c6330(node);
        }
        return false;
    default:
        break;
    }
    return InitNonNPCAnimation(node);
}
