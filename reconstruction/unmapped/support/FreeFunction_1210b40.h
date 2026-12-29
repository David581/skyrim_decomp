// Source exposure: mixed (CommonLibSSE-NG declarations and sibling bodies via bscore/BSTArray_ce0a20.h and bscore/BSSpinLock.h; CrashLogger PDB names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, guard and lock are the shared declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); the array, guard and lock come from the included bscore headers
// Location_1210b40, position, unk0C, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, unk2C: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Function1210b40, Target_1210b40, Entry_1210b40, Table_1210b40, Owner_1210b40, location, x, y, z, id, target, context, unk00, lock, entries, table, Find, a_owner, a_id, a_target, a_context, a_other: GUESS(low) STANDIN
#pragma once

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include <cstddef>
#include <cstdint>

// A pathing location; only its copy constructor and destructor are called.
class Location_1210b40
{
public:
    Location_1210b40(const Location_1210b40& a_other);  // external: 0x11b6600
    ~Location_1210b40();                                // external: 0x11b6ab0

    float         position[3];       // 00
    std::uint32_t unk0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(Location_1210b40) == 0x30, "Location_1210b40 size");

struct Target_1210b40
{
    Location_1210b40 location;  // 00
    float            x;         // 30
    float            y;         // 34
    float            z;         // 38
};
static_assert(sizeof(Target_1210b40) == 0x40, "Target_1210b40 size");

struct Entry_1210b40
{
    Entry_1210b40(std::int32_t a_id, const Target_1210b40& a_target, void* a_context) :
        id(a_id), target(a_target), context(a_context) {}

    std::int32_t   id;       // 00
    Target_1210b40 target;   // 08
    void*          context;  // 48
};
static_assert(sizeof(Entry_1210b40) == 0x50, "Entry_1210b40 size");

struct Table_1210b40
{
    // The index of the entry with the id, or BSTArrayBase::kNoIndex.
    std::uint32_t Find(std::int32_t a_id) const
    {
        std::uint32_t       found = BSTArrayBase::kNoIndex;
        const std::uint32_t size = entries.QSize();
        for (std::uint32_t i = 0; i < size && found == BSTArrayBase::kNoIndex; ++i) {
            found = entries.QItems()[i].id != a_id ? BSTArrayBase::kNoIndex : i;
        }
        return found;
    }

    BSTArray<Entry_1210b40, BSTArrayHeapAllocator> entries;  // 00
};

struct Owner_1210b40
{
    std::uint32_t unk00;  // 00
    BSSpinLock    lock;   // 04
    Table_1210b40 table;  // 10
};
static_assert(offsetof(Owner_1210b40, table) == 0x10, "Owner_1210b40::table offset");

bool Function1210b40(Owner_1210b40& a_owner, std::int32_t a_id, const Target_1210b40& a_target, void* a_context);  // compared: 0x1210b40
