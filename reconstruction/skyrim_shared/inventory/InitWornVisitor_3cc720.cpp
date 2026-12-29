// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, later revised after reading the Fallout 4 counterpart
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3cc720 InitWornVisitor::ShouldVisit
// CI hash: 0x3cc720 ?ShouldVisit@InitWornVisitor@@UEAA_NPEAVInventoryEntryData@@PEAVTESBoundObject@@@Z
// Adapted bodies: InitWornVisitor::ShouldVisit, treated as adapted: the slot test follows the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_b_o2.cpp (CC0-1.0)
#include "InitWornVisitor_3cc720.h"

// Skips a weapon whose biped slot already holds an item, and every staff. All other objects are visited, and so is
// everything while there is no biped.
bool InitWornVisitor::ShouldVisit(InventoryEntryData*, TESBoundObject* a_object)
{
    if (a_object->formType == FormType::Weapon && biped) {
        const WEAPON_TYPE      type = static_cast<const TESObjectWEAP*>(a_object)->weaponData.animationType;
        const BIPOBJECT* const slot = biped->GetObject(gWeaponSlotMasks[static_cast<std::int8_t>(type)]);
        // NOTE: original tests the address of the slot, although a biped has every slot.
        if ((slot && slot->item) || type == WEAPON_TYPE::kStaff) {
            return false;
        }
    }
    return true;
}
