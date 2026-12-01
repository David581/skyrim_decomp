// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, GetVertexShaderForTechnique, GetNextPassSlotInGroup, GetNextActivePassIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// PassIndexNode, Entry, entries, sentinel, capacity, key, index: GUESS(low)
#pragma once

#include <cstddef>

class BSBatchRenderer
{
public:
    struct Entry
    {
        unsigned int key;
        unsigned int index;
        Entry* next;
    };

    struct PassIndexNode;

    bool GetNextPassSlotInGroup(unsigned int group, unsigned int* slot);
    bool GetNextActivePassIndex(unsigned int& key, unsigned int& slot, PassIndexNode*& position);
    bool GetVertexShaderForTechnique(unsigned int& key, unsigned int& slot, PassIndexNode*& position);

    unsigned char unrecovered000[0x2C];
    unsigned int capacity;
    unsigned char unrecovered030[8];
    Entry* sentinel;
    unsigned char unrecovered040[8];
    Entry* entries;
};

static_assert(offsetof(BSBatchRenderer, capacity) == 0x2C, "BSBatchRenderer::capacity offset");
static_assert(offsetof(BSBatchRenderer, sentinel) == 0x38, "BSBatchRenderer::sentinel offset");
static_assert(offsetof(BSBatchRenderer, entries) == 0x48, "BSBatchRenderer::entries offset");
static_assert(sizeof(BSBatchRenderer::Entry) == 0x10, "BSBatchRenderer::Entry size");
