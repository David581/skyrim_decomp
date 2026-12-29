// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_7_o2.cpp:1236
// SPDX-License-Identifier: CC0-1.0
// Pathing, BSPathing, BSPathingCellManager, MovementManager, BSTEventSink, CellAttachDetachEvent, BSTSingletonExplicit, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI
// BSTSingletonSDM_4dea60: STANDIN EXE_RTTI; BSTSingletonSDM<Pathing, ...> in the image
// Pathing::LoadedCells, Pathing::RecentCells: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing::unk68, BSPathing::unk08, BSTEventSink::Slot01, MovementManager::unk00, g_pathing31df208, g_pathingCellManager31eccb8, Function11cba70: GUESS(low)
// CellMapEntry, CellMapEntry::key, CellMapEntry::value, CellMapEntry::next, CellMapStorage, CellMapStorage::entries, CellMapTable, CellMapTable::unk00, CellMapTable::capacity, CellMapTable::freeCount, CellMapTable::lastFree, CellMapTable::sentinel, CellMapTable::unk18, CellMapTable::storage, CellMap_4de960, CellMap_4de960::unk00, CellMap_4de960::table, CellMapTable::RoundCapacity, CellMapTable::kDefaultCapacity, a_minimum, g_scatterTableSentinel20b32a8: GUESS(low)
// BlockSource, HeapBlockSource, HeapBlockSource::owner, a_owner, RecentCell, RecentCell::key, RecentCell::cell, RecentCellAllocator, RecentCellAllocator::items, RecentCellAllocator::capacity, RecentCellAllocator::unk0C, RecentCellSize, RecentCellSize::size, RecentCellSize::unk04, RecentCellArray_4de820, a_source, a_count, a_itemSize: GUESS(low)
// RecentCellSize::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); the member of BSTArrayBase
// MemoryManager, MemoryManager::Instance: from bscore/MemoryManager.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_7_o2.cpp:453 resembles BSTSingletonExplicit::BSTSingletonExplicit (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// BSPathing::unk10, MovementManager::unk00: GUESS(low)
// floatAverage, vectorMaxWeight, parametersMaxWeight, movementBlockedMessage, nullPlayIdleResult, emptySolution: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class Pathing;
class BSPathingCellManager;
class PathingCell;
struct CellAttachDetachEvent;

extern Pathing*              g_pathing31df208;
extern BSPathingCellManager* g_pathingCellManager31eccb8;

void Function11cba70();  // callee at 0x11cba70, declared only

class BSTSDMTraits
{
};

class BSTSingletonSDMOpStaticBuffer
{
};

// Remembers the one pathing object.
class BSTSingletonSDM_4dea60 : public BSTSDMTraits, public BSTSingletonSDMOpStaticBuffer
{
public:
    BSTSingletonSDM_4dea60();
    ~BSTSingletonSDM_4dea60();  // callee at 0x4dea60, declared only
};

class BSPathing
{
public:
    BSPathing();           // callee at 0x11b9070, declared only
    virtual ~BSPathing();  // 00, callee at 0x11b90c0, declared only

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BSPathing) == 0x18, "BSPathing size");

template <class T>
class BSTSingletonExplicit
{
public:
    BSTSingletonExplicit();
};

class BSPathingCellManager : public BSTSingletonExplicit<BSPathingCellManager>
{
public:
    BSPathingCellManager() {}
    virtual ~BSPathingCellManager();  // 00, callee at 0x4dead0, declared only
};

template <>
inline BSTSingletonExplicit<BSPathingCellManager>::BSTSingletonExplicit()
{
    g_pathingCellManager31eccb8 = static_cast<BSPathingCellManager*>(this);
}

class MovementManager
{
public:
    MovementManager();   // callee at 0x11fd4f0, declared only
    ~MovementManager();  // callee at 0x11fd7a0, declared only

    std::uint64_t unk00;                   // 00
    void*         floatAverage;            // 08
    void*         vectorMaxWeight;         // 10
    void*         parametersMaxWeight;     // 18
    void*         movementBlockedMessage;  // 20
    void*         nullPlayIdleResult;      // 28
    void*         emptySolution;           // 30
};
static_assert(sizeof(MovementManager) == 0x38, "MovementManager size");

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}  // 00
    virtual void Slot01() = 0;  // 01
};

struct CellMapEntry
{
    std::uint64_t key;    // 00
    PathingCell*  value;  // 08
    CellMapEntry* next;   // 10
};
static_assert(sizeof(BSPathingCellManager) == 0x8, "BSPathingCellManager size");
static_assert(sizeof(CellMapEntry) == 0x18, "CellMapEntry size");

extern CellMapEntry g_scatterTableSentinel20b32a8;

// Owns the entries of the table.
class CellMapStorage
{
public:
    explicit CellMapStorage(std::uint32_t a_count) :
        entries(static_cast<CellMapEntry*>(MemoryManager::Instance().Allocate(a_count * sizeof(CellMapEntry), 0, false)))
    {}
    ~CellMapStorage();  // declared only

    CellMapEntry* entries;  // 00
};

// A hash table that keeps its chains inside one block of entries.
class CellMapTable
{
public:
    static constexpr std::uint32_t kDefaultCapacity = 32;

    explicit CellMapTable(std::uint32_t a_minimum) :
        capacity(RoundCapacity(a_minimum)),
        freeCount(capacity),
        lastFree(capacity),
        sentinel(&g_scatterTableSentinel20b32a8),
        storage(capacity)
    {
        if (storage.entries) {
            CellMapEntry* entry = storage.entries;
            for (std::uint32_t left = capacity; left; --left) {
                entry->next = nullptr;
                ++entry;
            }
        }
    }

    // The next power of two.
    static std::uint32_t RoundCapacity(std::uint32_t a_minimum)
    {
        std::uint32_t rounded = 1;
        std::uint32_t bits = 31;
        while (rounded < a_minimum && bits--) {
            rounded += rounded;
        }
        return rounded;
    }

    std::uint32_t  unk00;      // 00
    std::uint32_t  capacity;   // 04
    std::uint32_t  freeCount;  // 08
    std::uint32_t  lastFree;   // 0C
    CellMapEntry*  sentinel;   // 10
    std::uint64_t  unk18;      // 18
    CellMapStorage storage;    // 20
};
static_assert(offsetof(CellMapTable, storage) == 0x20, "CellMapTable::storage offset");

class CellMap_4de960
{
public:
    CellMap_4de960() : table(CellMapTable::kDefaultCapacity) {}
    ~CellMap_4de960();  // callee at 0x4de960, declared only

    std::uint64_t unk00;  // 00
    CellMapTable  table;  // 08
};
static_assert(sizeof(CellMap_4de960) == 0x30, "CellMap_4de960 size");

class BlockSource
{
public:
    virtual ~BlockSource() {}
};

class RecentCellAllocator
{
public:
    RecentCellAllocator();   // callee at 0xce0cb0, declared only
    ~RecentCellAllocator();  // callee at 0xce0f30, declared only

    void*         items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// Gets the memory of one array.
class HeapBlockSource : public BlockSource
{
public:
    explicit HeapBlockSource(RecentCellAllocator* a_owner) : owner(a_owner) {}

    RecentCellAllocator* owner;  // 08
};

class RecentCellSize
{
public:
    RecentCellSize();   // callee at 0xce0970, declared only
    ~RecentCellSize();  // callee at 0xce0ca0, declared only

    void InitialReserve(BlockSource* a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct RecentCell
{
    std::uint64_t key;   // 00
    PathingCell*  cell;  // 08
};
static_assert(sizeof(RecentCell) == 0x10, "RecentCell size");

class RecentCellArray_4de820 : public RecentCellAllocator, public RecentCellSize
{
public:
    // Empty, with room for a_count items.
    explicit RecentCellArray_4de820(std::uint32_t a_count)
    {
        HeapBlockSource source(this);
        InitialReserve(&source, a_count, sizeof(RecentCell));
    }
    ~RecentCellArray_4de820();  // callee at 0x4de820, declared only
};
static_assert(sizeof(RecentCellArray_4de820) == 0x18, "RecentCellArray_4de820 size");

class Pathing : public BSTSingletonSDM_4dea60, public BSPathing, public BSPathingCellManager, public MovementManager, public BSTEventSink<CellAttachDetachEvent>
{
public:
    Pathing();            // compared: 0x4d6b80
    ~Pathing() override;  // 00
    void Slot01() override;

    std::uint64_t          unk68;        // 68
    CellMap_4de960         LoadedCells;  // 70
    RecentCellArray_4de820 RecentCells;  // A0
};
static_assert(offsetof(Pathing, unk68) == 0x68, "Pathing::unk68 offset");
static_assert(sizeof(Pathing) == 0xB8, "Pathing size");

inline BSTSingletonSDM_4dea60::BSTSingletonSDM_4dea60()
{
    g_pathing31df208 = static_cast<Pathing*>(this);
}
