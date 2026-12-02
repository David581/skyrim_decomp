// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, activePassIndexList: CRASHLOGGER_PDB(59818@2026.10.24)
// HasPassWithCategoryInRange, PassIndexNode, Empty, GetPassCategory, pass, next, unrecovered000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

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
    bool HasPassWithCategoryInRange(std::uint32_t minPass, std::uint32_t maxPass);

    std::uint8_t unrecovered000[0x58];
    PassIndexNode activePassIndexList;
};

static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "BSBatchRenderer::activePassIndexList offset");

std::int32_t GetPassCategory(std::uint32_t pass);
