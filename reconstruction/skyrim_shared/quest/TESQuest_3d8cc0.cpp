// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d8cc0 TESQuest::Function3d8cc0
// Adapted bodies: none
#include "TESQuest_3d8cc0.h"

void TESQuest::Function3d8cc0(BSString* text, std::uint32_t instance)
{
    BGSQuestInstanceText* found = nullptr;
    for (std::uint32_t i = 0; i < instanceData.size && !found; ++i) {
        BGSQuestInstanceText* entry = instanceData.data[i];
        if (entry && entry->id == instance) {
            found = entry;
        }
    }
    if (found) {
        found->FillText(this, text);
    }
}
