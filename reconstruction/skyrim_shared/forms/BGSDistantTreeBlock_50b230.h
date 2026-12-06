// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSDistantTreeBlock, node, doneLoading, BGSTerrainNode, manager, baseCellX, baseCellY, BGSTerrainManager, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDistantTreeBlock::MarkLoaded, BGSTerrainManager::RefreshTreesAt, g_memoryContext_tls_0x768, previous, cellX, cellY, contextId, memoryScope: GUESS(low)
// blockHead, blockTail, nodeLinks, nodeTail: GUESS(low)
// Adapted bodies: AutoMemContext's constructor and destructor follow the merged unit gamebryo/nimain/BSFrustumFOVController_f8d4e0.cpp
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, resembled by AutoMemContext's constructor and destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) unsigned int g_memoryContext_tls_0x768;

// Tags allocations made while it lives with a memory context id, then restores the previous id.
class AutoMemContext
{
public:
    explicit AutoMemContext(unsigned int contextId) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = contextId;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    unsigned int previous;
};

class BGSTerrainManager
{
public:
    void RefreshTreesAt(const std::int32_t& cellX, const std::int32_t& cellY);
};

struct BGSTerrainNode
{
    BGSTerrainManager* manager;
    std::uint8_t nodeLinks[0x40];
    // 48
    std::int16_t baseCellX;
    // 4A
    std::int16_t baseCellY;
    std::uint32_t nodeTail;
};
static_assert(0x50 == sizeof(BGSTerrainNode), "terrain node size");

class BGSDistantTreeBlock
{
public:
    // Flags the block as loaded and asks the terrain manager to refresh the trees of its cell.
    void MarkLoaded();

    std::uint8_t blockHead[0x78];
    // 78
    BGSTerrainNode* node;
    // 80
    bool doneLoading;
    std::uint8_t blockTail[0x7];
};
static_assert(0x88 == sizeof(BGSDistantTreeBlock), "distant tree block size");
