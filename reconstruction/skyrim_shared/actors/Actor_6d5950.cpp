// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d5950 Actor_6d5950::RemoveCastScroll
// Adapted bodies: none
#include "Actor_6d5950.h"

// Consumes one cast scroll from inventory, decrementing its worn stack or unequipping and removing the last copy.
void Actor_6d5950::RemoveCastScroll(SpellItem_6d5950* a_spell, std::int32_t a_source)
{
    InventoryChanges_6d5950* inv = GetInventoryChanges();
    if (!inv)
    {
        return;
    }

    InventoryEntryData_6d5950* entry = inv->Function234120(a_spell, true, false);
    if (!entry)
    {
        return;
    }

    ExtraDataList_6d5950* wornLeft = entry->Function228e10(true);
    ExtraDataList_6d5950* wornRight = entry->Function228e10(false);
    std::int32_t count = entry->Function228e80();

    if ((count > 2 && wornLeft && wornRight) || (count > 1 && ((wornLeft && !wornRight) || (!wornLeft && wornRight))))
    {
        entry->Function22a560(count - 1);
        return;
    }

    BGSEquipSlot_6d5950* slot = (a_source == 0) ? Function38fa30() : Function38fa40();
    ExtraDataList_6d5950* worn = (a_source == 0) ? wornLeft : wornRight;
    g_actorEquipManager->Function6dcb00(this, entry->object, worn, 1, slot, false, false, true, false, nullptr);

    std::uint32_t outHandle;
    Slot56(&outHandle, a_spell, 1, 0, nullptr, nullptr, nullptr, nullptr);
}
