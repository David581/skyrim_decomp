// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES::Function1aa880: GUESS(low)
// TES, TESWorldSpace, TESObjectCELL, GridCellArray, BSReadWriteLock, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GridCellArray::GetCellSlot, Function140ce2570, CellMap1aa880, CellEntry1aa880, CellReadGuard1aa880, TESObjectCELL::IsUsable, TESWorldSpace::GetCell, g_cellLock31df4d0, g_uGridsToLoad2079eb0, g_bufferSize2077768, g_tls_0x5d8, capacity, sentinel, entries, key, value, next, unk00, unk10, unk20, unk80, find, lock, hash, a_world, a_lock, a_hash, a_key, a_value: GUESS(low) STANDIN
// TES::gridCells, TES::exteriorBuffer, TESObjectCELL::formFlags, TESWorldSpace::cellMap, a_x, a_y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510
};

extern BSReadWriteLock g_cellLock31df4d0;     // data at 0x31df4d0
extern std::uint32_t   g_uGridsToLoad2079eb0;  // data at 0x2079eb0
extern std::uint32_t   g_bufferSize2077768;    // data at 0x2077768
extern __declspec(thread) bool g_tls_0x5d8;

void Function140ce2570(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

class CellReadGuard1aa880
{
public:
    explicit CellReadGuard1aa880(BSReadWriteLock& a_lock) : lock(a_lock) { lock.LockForRead(); }
    ~CellReadGuard1aa880() { lock.UnlockForRead(); }

    BSReadWriteLock& lock;  // 00
};

class TESObjectCELL
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;  // 10

    // Whether the flag that allows its use is set.
    bool IsUsable() const { return (formFlags >> 3) & 1; }
};

struct CellEntry1aa880
{
    std::uint32_t    key;    // 00
    TESObjectCELL*   value;  // 08
    CellEntry1aa880* next;   // 10
};

struct CellMap1aa880
{
    // Looks a cell up by its key.
    bool find(std::uint32_t a_key, TESObjectCELL*& a_value) const
    {
        std::uint32_t hash;
        Function140ce2570(&hash, a_key);
        if (entries) {
            const CellEntry1aa880* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint8_t     unk00[0x0C];  // 00
    std::uint32_t    capacity;     // 0C
    std::uint8_t     unk10[0x08];  // 10
    CellEntry1aa880* sentinel;     // 18
    std::uint8_t     unk20[0x08];  // 20
    CellEntry1aa880* entries;      // 28
};
static_assert(offsetof(CellMap1aa880, entries) == 0x28, "CellMap1aa880::entries offset");

class TESWorldSpace
{
public:
    // The loaded cell at a grid place, when it may be used.
    TESObjectCELL* GetCell(std::int32_t a_x, std::int32_t a_y)
    {
        const std::uint32_t key = (static_cast<std::uint32_t>(static_cast<std::int16_t>(a_x)) << 16) | static_cast<std::uint16_t>(a_y);
        TESObjectCELL*      cell = nullptr;
        {
            CellReadGuard1aa880 guard(g_cellLock31df4d0);
            cellMap.find(key, cell);
        }
        if (cell && !cell->IsUsable() && !g_tls_0x5d8) {
            cell = nullptr;
        }
        return cell;
    }

    std::uint8_t  unk00[0x58];  // 00
    CellMap1aa880 cellMap;      // 58
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace::cellMap offset");

class GridCellArray
{
public:
    TESObjectCELL** GetCellSlot(std::uint32_t a_x, std::uint32_t a_y) const;  // callee at 0x227120
};

class TES
{
public:
    bool Function1aa880(TESWorldSpace* a_world, std::int32_t a_x, std::int32_t a_y);  // compared: 0x1aa880

    std::uint8_t    unk00[0x78];     // 00
    GridCellArray*  gridCells;       // 78
    std::uint8_t    unk80[0x50];     // 80
    TESObjectCELL** exteriorBuffer;  // D0
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, exteriorBuffer) == 0xD0, "TES::exteriorBuffer offset");
