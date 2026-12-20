// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x50bc00 BGSDistantTreeBlock::UpdateShaderProperties
// Adapted bodies: none
#include "BGSDistantTreeBlock_50bc00.h"

void BGSDistantTreeBlock::UpdateShaderProperties()
{
    for (std::uint32_t i = 0; i < entryCount; ++i) {
        DistantTreeEntry* entry = entries[i];
        if (entry->flag24 == 0 && entry->shaderObj != nullptr && entry->shaderObj->count170 > 0) {
            entry->shaderObj->UpdateShader(false);
            UpdateEntry(entry);
        }
    }
}
