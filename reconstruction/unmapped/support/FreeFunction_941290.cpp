// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x941290 Function941290
// CI hash: 0x941290 ?Function941290@@YAPEAVExtraDataList@@PEAVInventoryEntryData@@H_N@Z
// Adapted bodies: none
#include "FreeFunction_941290.h"

// Picks the first stack; the player has to take a worn one off before it can be handed over.
ExtraDataList* Function941290(InventoryEntryData* a_entry, std::int32_t a_count, bool a_keepWorn)
{
    ExtraDataList* result = nullptr;
    if (a_entry && a_count) {
        ExtraDataList* const first = a_entry->GetFirstExtraDataList();
        std::int32_t firstCount;
        if (first) {
            firstCount = first->GetCount();
        } else {
            firstCount = 0;
        }
        result = a_count <= firstCount ? first : nullptr;
        if (result && result->IsWorn(true, false)) {
            if (firstCount < a_entry->Function228e80()) {
                result = nullptr;
            } else if (!a_keepWorn && g_actorEquipManager31a42f8->UnequipObject(g_player3230778, a_entry->object, result, 1, nullptr, false, false, false, false, nullptr)) {
                result = nullptr;
            }
        }
    }
    return result;
}
