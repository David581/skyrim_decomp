// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, PassGroup, BSRenderPass, BSGeometry, passes, renderPass, activePassIndexList: CRASHLOGGER_PDB(59818@2026.10.24)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveGeometryPasses, PassIndexNode, Empty, Entry, RemovePassesForGeometry, capacity, sentinel, entries, key, index, pass, unrecovered000, unrecovered010, unrecovered030, unrecovered040, unrecovered050: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BSRenderPass;
class BSGeometry;

struct PassIndexNode
{
    // Return true when this inline head node holds neither a pass index nor a link.
    bool Empty() const { return !next && !pass; }

    std::uint32_t pass;
    PassIndexNode* next;
};

static_assert(sizeof(PassIndexNode) == 0x10, "PassIndexNode size");

class BSBatchRenderer
{
public:
    struct PassGroup
    {
        BSRenderPass* passes[5];
        std::uint32_t validPassBits;
    };

    struct Entry
    {
        std::uint32_t key;
        std::uint32_t index;
        Entry* next;
    };

    void RemoveGeometryPasses(BSGeometry* geometry);

    std::uint8_t unrecovered000[0x8];
    PassGroup* renderPass;
    std::uint8_t unrecovered010[0x1C];
    std::uint32_t capacity;
    std::uint8_t unrecovered030[0x8];
    Entry* sentinel;
    std::uint8_t unrecovered040[0x8];
    Entry* entries;
    std::uint8_t unrecovered050[0x8];
    PassIndexNode activePassIndexList;
};

static_assert(sizeof(BSBatchRenderer::PassGroup) == 0x30, "PassGroup size");
static_assert(sizeof(BSBatchRenderer::Entry) == 0x10, "Entry size");
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "BSBatchRenderer::renderPass offset");
static_assert(offsetof(BSBatchRenderer, capacity) == 0x2C, "BSBatchRenderer::capacity offset");
static_assert(offsetof(BSBatchRenderer, sentinel) == 0x38, "BSBatchRenderer::sentinel offset");
static_assert(offsetof(BSBatchRenderer, entries) == 0x48, "BSBatchRenderer::entries offset");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "BSBatchRenderer::activePassIndexList offset");

void RemovePassesForGeometry(BSRenderPass** head, BSGeometry* geometry, void* unused, bool clearPasses);
