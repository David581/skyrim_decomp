// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a5370 Actor_6a5370::RemoveItem
// Adapted bodies: none
#include "Actor_6a5370.h"

// Removes an item via TESObjectREFR::RemoveItem, updates AI process equipment state, and re-equips a fallback weapon for NPCs.
ObjectRefHandle_6a5370 Actor_6a5370::RemoveItem(
    TESBoundObject_6a5370* a_item,
    std::int32_t a_count,
    std::int32_t a_reason,
    ExtraDataList_6a5370* a_extraList,
    TESObjectREFR_6a5370* a_moveToRef,
    const NiPoint3_6a5370* a_dropLoc,
    const NiPoint3_6a5370* a_rotate)
{
    ObjectRefHandle_6a5370 result;
    result = TESObjectREFR_6a5370::RemoveItem(a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate);

    if (currentProcess && !Slot99(false) && this != PlayerCharacter_6a5370::singleton)
    {
        currentProcess->Function721110(a_item, a_extraList);
        if (a_item->formType == 0x29 && !SlotE3())
        {
            InventoryEntryData_6a5370* fallback = Function68ab80(5);
            if (fallback && !fallback->Function228d30())
            {
                bool queueEquip = g_manager219e5c0->unk160 <= 0;
                g_actorEquipManager->Function6dc310(this, fallback->object, nullptr, 1, nullptr, queueEquip, true, true, false);
            }
        }
    }

    if (unk160)
    {
        unk160->Function561c00(true);
    }

    return result;
}
