// Source exposure: mixed (community headers and names of the 2013 linker map through the included EntryDBBase_152e60.h; CrashLogger PDB names; sibling sources through AutoMemContext.h; the pinned image listing).
// Code origin: the bodies named under Adapted bodies are adapted from this project's units; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EntryDBBase::LoadEntry follows the template of bssystem/EntryDBBase_20bed0.h; the BGSDistantTreeBlock constructor and MarkLoaded repeat the merged skyrim_shared/forms/BGSDistantTreeBlock_50abd0 and BGSDistantTreeBlock_50b230.
// BSResource, EntryDBBase, Entry, StreamPtr, ErrorCode, LoadEntry, LoadArgs, Traits50e830, AutoMemContext, MemoryManager, BSFixedString: from EntryDBBase_152e60.h, EntryDBBase_20bd20.h and bscore/AutoMemContext.h, labelled there
// BGSDistantTreeBlock, treeGroups, instanceMap, nextGroup, node, doneLoading, attached, allVisible, BGSTerrainNode, manager, baseCellX, baseCellY, BGSTerrainManager, BSTArrayHeapAllocator, BSTScatterTable: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream, BSResourceNiBinaryStream, BSTArrayBase, size, _absoluteCurrentPos, _readFn, _writeFn, stream, buffer, streamPos, lastError, data, capacity, entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadArgs::node, LoadArgs::level, LoadArgs::name: GUESS(low); as node and level of BGSBttDB::DBTraits::ArgsType in powerof3/CommonLibSSE
// RefreshTreesAt, Load, MarkLoaded, CreateResource, TreeGroupArray, kMemoryContext, freeCount, lastFree, sentinel, g_sentinel20b3358, g_sentinel20b3354, g_treeLevel31f4de0: GUESS(low) STANDIN
// context, input, block, result, current, streamName, a_cellX, a_cellY, a_stream, a_prefetchAll, a_useOwnBuffers, a_size, a_sentinel, a_owner, a_level, a_args, a_entry, a_name, a_state: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402b4b90.cpp:450 resembles BSTScatterTable::BSTScatterTable (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSFixedString.h"
#include "../bscore/MemoryManager.h"
#include "EntryDBBase_152e60.h"
#include "EntryDBBase_20bd20.h"

class BGSTerrainManager
{
public:
    void RefreshTreesAt(const std::int32_t& a_cellX, const std::int32_t& a_cellY);  // callee at 0x516500
};

// One square of the distant landscape.
struct BGSTerrainNode
{
    BGSTerrainManager* manager;    // 00
    std::uint64_t      unk08[8];   // 08
    std::int16_t       baseCellX;  // 48
    std::int16_t       baseCellY;  // 4A
};
static_assert(offsetof(BGSTerrainNode, baseCellX) == 0x48, "BGSTerrainNode::baseCellX offset");

// Reads binary data from a file.
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    void*         _readFn;             // 10
    void*         _writeFn;            // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// A binary stream over a resource that is open already.
class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    BSResourceNiBinaryStream(const BSResource::StreamPtr& a_stream, bool a_prefetchAll, bool a_useOwnBuffers);  // callee at 0xf012f0
    ~BSResourceNiBinaryStream() override;                                                                       // callee at 0xf014c0

    BSResource::StreamPtr stream;     // 20
    void*                 buffer;     // 28
    std::uint32_t         streamPos;  // 30
    std::uint32_t         lastError;  // 34
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream size");

// The memory of an array, from the game heap.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The number of elements of an array.
class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct TreeGroupArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(TreeGroupArray) == 0x18, "TreeGroupArray size");

// An open hash table whose chains end at a sentinel.
struct BSTScatterTable
{
    explicit BSTScatterTable(const std::uint32_t* a_sentinel) :
        capacity(0), freeCount(0), lastFree(0), sentinel(a_sentinel), entries(nullptr)
    {
    }

    std::uint64_t        unk00;      // 00
    std::uint32_t        unk08;      // 08
    std::uint32_t        capacity;   // 0C
    std::uint32_t        freeCount;  // 10
    std::uint32_t        lastFree;   // 14
    const std::uint32_t* sentinel;   // 18
    std::uint64_t        unk20;      // 20
    void*                entries;    // 28
};
static_assert(sizeof(BSTScatterTable) == 0x30, "BSTScatterTable size");

extern std::uint32_t g_sentinel20b3358;   // data at 0x20b3358
extern std::uint32_t g_sentinel20b3354;   // data at 0x20b3354
extern std::uint32_t g_treeLevel31f4de0;  // data at 0x31f4de0

// The distant trees of one square of the landscape.
class BGSDistantTreeBlock
{
public:
    static constexpr std::uint32_t kMemoryContext = 87;

    // Blocks live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BGSDistantTreeBlock(BGSTerrainNode* a_owner, std::uint32_t a_level) :
        instanceMap(&g_sentinel20b3358),
        nextGroup(&g_sentinel20b3354),
        node(a_owner),
        doneLoading(false),
        attached(false),
        allVisible(true)
    {
        g_treeLevel31f4de0 = a_level;
    }

    void Load(NiBinaryStream& a_stream);  // callee at 0x50b670

    // Flags the block as loaded and asks the terrain manager to refresh the trees of its cell.
    void MarkLoaded()
    {
        AutoMemContext context(kMemoryContext);
        doneLoading = true;
        node->manager->RefreshTreesAt(node->baseCellX, node->baseCellY);
    }

    TreeGroupArray  treeGroups;   // 00
    BSTScatterTable instanceMap;  // 18
    BSTScatterTable nextGroup;    // 48
    BGSTerrainNode* node;         // 78
    bool            doneLoading;  // 80
    bool            attached;     // 81
    bool            allVisible;   // 82
    std::uint8_t    unk83;        // 83
    std::uint32_t   unk84;        // 84
};
static_assert(sizeof(BGSDistantTreeBlock) == 0x88, "BGSDistantTreeBlock size");

// A request to load a block of distant trees.
template <>
struct BSResource::LoadArgs<Traits50e830>
{
    BGSTerrainNode* node;   // 00
    std::uint32_t   level;  // 08
    std::uint32_t   unk0C;  // 0C
    BSFixedString   name;   // 10
};
static_assert(sizeof(BSResource::LoadArgs<Traits50e830>) == 0x18, "LoadArgs size");

// The database of distant tree blocks.
struct Traits50e830
{
    // Reads a block of distant trees and puts it into the entry.
    static void CreateResource(BSResource::StreamPtr& a_stream, const char*, const BSResource::LoadArgs<Traits50e830>& a_args, BSResource::Entry<Traits50e830>& a_entry)
    {
        AutoMemContext           context(BGSDistantTreeBlock::kMemoryContext);
        BSResourceNiBinaryStream input(a_stream, true, false);
        BGSDistantTreeBlock*&    block = reinterpret_cast<BGSDistantTreeBlock*&>(a_entry.data);
        block = new BGSDistantTreeBlock(a_args.node, a_args.level);
        block->Load(input);
        block->MarkLoaded();
    }
};

namespace BSResource
{
    // Loads a block of distant trees. An entry that is only being opened gets its stream here; any other one has it already.
    template <>
    ErrorCode EntryDBBase<Traits50e830>::LoadEntry(Entry<Traits50e830>* a_entry, const char* a_name, const LoadArgs<Traits50e830>& a_args, long a_state);  // compared: 0x50ebe0
}
