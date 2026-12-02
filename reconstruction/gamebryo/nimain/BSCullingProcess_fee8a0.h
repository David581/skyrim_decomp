// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// BSCullingProcess, NiAVObject, roomSharedMap: CRASHLOGGER_PDB(59818@2026.10.24)
// RoomSharedEntry, RoomSharedTable, ClearRoomSharedMap, DestroyRoomSharedEntry, key, value, next, unk00, size, freeCount, lastFree, sentinel, unk18, entries, unrecovered00000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiAVObject;

struct RoomSharedEntry {
    NiAVObject* key;
    bool value;
    RoomSharedEntry* next;
};
static_assert(offsetof(RoomSharedEntry, value) == 0x08, "RoomSharedEntry::value offset");
static_assert(offsetof(RoomSharedEntry, next) == 0x10, "RoomSharedEntry::next offset");
static_assert(sizeof(RoomSharedEntry) == 0x18, "RoomSharedEntry size");

void DestroyRoomSharedEntry(RoomSharedEntry* entry, bool* value);

struct RoomSharedTable {
    std::uint32_t unk00;
    std::uint32_t size;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    void* sentinel;
    std::uint64_t unk18;
    RoomSharedEntry* entries;
};
static_assert(offsetof(RoomSharedTable, size) == 0x04, "RoomSharedTable::size offset");
static_assert(offsetof(RoomSharedTable, freeCount) == 0x08, "RoomSharedTable::freeCount offset");
static_assert(offsetof(RoomSharedTable, lastFree) == 0x0C, "RoomSharedTable::lastFree offset");
static_assert(offsetof(RoomSharedTable, entries) == 0x20, "RoomSharedTable::entries offset");

class BSCullingProcess {
public:
    std::uint8_t unrecovered00000[0x30168];
    RoomSharedTable roomSharedMap;

    void ClearRoomSharedMap();
};
static_assert(offsetof(BSCullingProcess, roomSharedMap) == 0x30168, "roomSharedMap offset");
