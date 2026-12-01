// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, GetVertexShaderForTechnique, GetNextPassSlotInGroup, GetNextActivePassIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// PassIndexNode, Entry, entries, sentinel, capacity, key, index: GUESS(low)
// 0x155fc90 BSBatchRenderer::GetVertexShaderForTechnique
#include "BSBatchRenderer_155fc90.h"

// Advance to the next occupied slot for the current pass key, or move to the next active pass.
bool BSBatchRenderer::GetVertexShaderForTechnique(
    unsigned int& key,
    unsigned int& slot,
    PassIndexNode*& position)
{
    const unsigned int currentKey = key;
    unsigned int index = 0;
    if (currentKey == 0) {
        return GetNextActivePassIndex(key, slot, position);
    }
    if (entries) {
        Entry* entry = &entries[currentKey & (capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == currentKey) {
                    index = entry->index;
                    break;
                }
                entry = entry->next;
            } while (entry != sentinel);
        }
    }
    if (!GetNextPassSlotInGroup(index, &slot)) {
        return GetNextActivePassIndex(key, slot, position);
    }
    return true;
}
