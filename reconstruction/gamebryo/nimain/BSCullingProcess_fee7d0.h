// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image; AutoMemContext scope guard adapted from sibling source below.
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install)
// BSCullingProcess, NiAVObject, AutoMemContext, roomSharedMap: CRASHLOGGER_PDB(59818@2026.10.24)
// PointerHash, RoomSharedEntry, RoomSharedTable, TryInsertRoomShared, Contains, InsertNew, Insert, g_memoryContext, previous, key, value, next, unk00, size, freeCount, lastFree, sentinel, unk18, entries, unrecovered00000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiAVObject;

extern __declspec(thread) std::uint32_t g_memoryContext;

struct PointerHash {
    explicit PointerHash(NiAVObject* key);
    std::uint32_t value;
};

struct RoomSharedEntry {
    NiAVObject* key;
    bool value;
    RoomSharedEntry* next;
};
static_assert(offsetof(RoomSharedEntry, value) == 0x08, "RoomSharedEntry::value offset");
static_assert(offsetof(RoomSharedEntry, next) == 0x10, "RoomSharedEntry::next offset");
static_assert(sizeof(RoomSharedEntry) == 0x18, "RoomSharedEntry size");

struct RoomSharedTable {
    // Returns true when key is already present in the scatter table.
    bool Contains(NiAVObject* key) const
    {
        PointerHash hash(key);
        RoomSharedEntry* table = entries;
        if (!table) {
            return false;
        }
        RoomSharedEntry* entry = &table[hash.value & (size - 1)];
        if (entry->next == nullptr) {
            return false;
        }
        do {
            if (entry->key == key) {
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    // Inserts a newly seen key with value true into the scatter table.
    void InsertNew(NiAVObject*& key)
    {
        bool flag = true;
        bool inserted;
        Insert(&key, &flag, &inserted);
    }

    void Insert(NiAVObject* const* key, const bool* value, bool* inserted);

    std::uint32_t unk00;
    std::uint32_t size;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    RoomSharedEntry* sentinel;
    std::uint64_t unk18;
    RoomSharedEntry* entries;
};
static_assert(offsetof(RoomSharedTable, size) == 0x04, "RoomSharedTable::size offset");
static_assert(offsetof(RoomSharedTable, sentinel) == 0x10, "RoomSharedTable::sentinel offset");
static_assert(offsetof(RoomSharedTable, entries) == 0x20, "RoomSharedTable::entries offset");

class BSCullingProcess {
public:
    std::uint8_t unrecovered00000[0x30168];
    RoomSharedTable roomSharedMap;

    bool TryInsertRoomShared(NiAVObject* object);
};
static_assert(offsetof(BSCullingProcess, roomSharedMap) == 0x30168, "roomSharedMap offset");
