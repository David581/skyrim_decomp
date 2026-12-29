// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSDistantTreeBlock, BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTScatterTable, treeGroups, instanceMap, nextGroup, node, doneLoading, attached, allVisible, BGSTerrainNode: CRASHLOGGER_PDB(59818@2026.10.24)
// TreeGroupArray, ArrayCount, ArrayCount::ArrayCount, count, unk04, block, blockSize, unk0c, capacity, freeCount, goodCount, sentinel, slots, unk00, unk08, unk20, unk84, g_sentinel20b3358, g_sentinel20b3354, g_treeLevel31f4de0, unk83, BGSDistantTreeBlock::Detach: GUESS(low)
#pragma once

#include <cstdint>

class BGSTerrainNode;

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void* block;
    std::uint32_t blockSize;
    std::uint32_t unk0c;
};

struct ArrayCount
{
    ArrayCount();

    std::uint32_t count;
    std::uint32_t unk04;
};

struct TreeGroupArray : BSTArrayHeapAllocator, ArrayCount
{
};

// An open hash table whose empty chains end at a shared sentinel.
struct BSTScatterTable
{
    explicit BSTScatterTable(void* end) : capacity(0), freeCount(0), goodCount(0), sentinel(end), slots(nullptr) {}

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t goodCount;
    // 18
    void* sentinel;
    std::uint64_t unk20;
    // 28
    void* slots;
};

extern std::uint32_t g_sentinel20b3358;
extern std::uint32_t g_sentinel20b3354;
extern std::uint32_t g_treeLevel31f4de0;

class BGSDistantTreeBlock
{
public:
    BGSDistantTreeBlock(BGSTerrainNode* owner, std::uint32_t level);

    void Detach();  // callee at 0x50b540, which only goes on to 0x50b050; LeafForward50b540::Forward in its merged unit

    TreeGroupArray treeGroups;
    // 18
    BSTScatterTable instanceMap;
    // 48
    BSTScatterTable nextGroup;
    // 78
    BGSTerrainNode* node;
    // 80
    bool doneLoading;
    bool attached;
    bool allVisible;
    std::uint8_t unk83;
    std::uint32_t unk84;
};
static_assert(0x88 == sizeof(BGSDistantTreeBlock), "the CrashLogger layout gives this size");
