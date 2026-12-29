// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations, symbol and sibling sources through the included headers).
// Code origin: BGSDistantTreeBlock repeats the merged unit skyrim_shared/forms/BGSDistantTreeBlock_50abd0; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDistantTreeBlock, treeGroups, instanceMap, nextGroup, node, doneLoading, attached, allVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// OpenDistantTrees, TreeArgs50a660, TreeTable50a660, TreeArrayStorage50a660, TreeArrayCount50a660, TreeGroupArray50a660, block, blockSize, count, BGSDistantTreeBlock::Function50b670, FinishLoading, level, unk00, unk08, unk20, unk83, unk84, capacity, freeCount, goodCount, sentinel, slots: GUESS(low)
// g_sentinel20b3358, g_sentinel20b3354, g_treeLevel31f4de0, kTreeContext, a_*, context, input: GUESS(low)
// TerrainInput510440, TerrainTarget510440, TerrainGrid510440, Notify: from unmapped/support/TerrainLoad_510440.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/TerrainLoad_510440.h"

extern std::uint32_t g_sentinel20b3358;   // data at 0x20b3358
extern std::uint32_t g_sentinel20b3354;   // data at 0x20b3354
extern std::uint32_t g_treeLevel31f4de0;  // data at 0x31f4de0

// The memory context of the distant trees.
constexpr unsigned kTreeContext = 87;

// The storage of an engine array, and its number of elements. The array of the included headers has no constructor.
struct TreeArrayStorage50a660
{
    TreeArrayStorage50a660();   // callee at 0xce0cb0
    ~TreeArrayStorage50a660();  // callee at 0xce0f30

    void*         block;      // 00
    std::uint32_t blockSize;  // 08
};

struct TreeArrayCount50a660
{
    TreeArrayCount50a660();  // callee at 0xce0970

    std::uint32_t count;  // 00
};

struct TreeGroupArray50a660 : TreeArrayStorage50a660, TreeArrayCount50a660
{
};
static_assert(sizeof(TreeGroupArray50a660) == 0x18, "TreeGroupArray50a660 size");

// An open hash table whose empty chains end at a shared sentinel.
struct TreeTable50a660
{
    explicit TreeTable50a660(void* a_end) : capacity(0), freeCount(0), goodCount(0), sentinel(a_end), slots(nullptr) {}

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t goodCount;  // 14
    void*         sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         slots;      // 28
};
static_assert(sizeof(TreeTable50a660) == 0x30, "TreeTable50a660 size");

// The trees of one far piece of land.
class BGSDistantTreeBlock
{
public:
    BGSDistantTreeBlock(TerrainTarget510440* a_node, std::uint32_t a_level) :
        instanceMap(&g_sentinel20b3358),
        nextGroup(&g_sentinel20b3354),
        node(a_node),
        doneLoading(false),
        attached(false),
        allVisible(true)
    {
        g_treeLevel31f4de0 = a_level;
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // guess: reads the groups of trees from the file.
    void Function50b670(NiBinaryStream& a_input);  // callee at 0x50b670

    // Marks the block as loaded and tells the grid of its node.
    void FinishLoading()
    {
        AutoMemContext context(kTreeContext);
        doneLoading = true;
        node->grid->Notify(node->x, node->y);
    }

    TreeGroupArray50a660 treeGroups;   // 00
    TreeTable50a660      instanceMap;  // 18
    TreeTable50a660      nextGroup;    // 48
    TerrainTarget510440* node;         // 78
    bool                 doneLoading;  // 80
    bool                 attached;     // 81
    bool                 allVisible;   // 82
    std::uint8_t         unk83;        // 83
    std::uint32_t        unk84;        // 84
};
static_assert(sizeof(BGSDistantTreeBlock) == 0x88, "BGSDistantTreeBlock size");

// What the loader is told about the block.
struct TreeArgs50a660
{
    TerrainTarget510440* node;   // 00
    std::uint32_t        level;  // 08
};

void OpenDistantTrees(BSResource::Stream* const& a_input, const char* a_path, const TreeArgs50a660& a_args, BGSDistantTreeBlock*& a_result);  // compared: 0x50a660
