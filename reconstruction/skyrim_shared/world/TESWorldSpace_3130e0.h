// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the table and the lookup follow the merged units named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HashKey, from unmapped/support/ScatterTableTraits_bd6030.h (this project, MIT)
// TESWorldSpace, NiPoint2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, TESWorldSpace declared again because no merged view of it gives the map at 0x1D0 its key and value types
// TESFile, GetLastParent: from skyrim_shared/forms/TESFile_1ce8b0.h, labelled there
// OFFSET_DATA, minCoords, maxCoords: CRASHLOGGER_PDB(59818@2026.10.24); the record is 0x18 bytes long in that file and 0x20 here
// a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// offsetDataMap: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the member unk1D0 and asks in a comment whether it is a map of this name and these types
// cellOffsets: GUESS(low); as in the merged TESWorldSpace_30cef0.h
// fileOffset: GUESS(low); as in the merged TESWorldSpace_310ff0.h
// GetOrCreateOffsetData, OFFSET_DATA::Clear, HashKey, arCRC, arKey, a_size, unk000, file, data, context: GUESS(low)
// AutoMemContext, BSTHashMap, PointerMapTable, GetValue, SetAt, CRC32Calculator, SizeOf64, MemoryManager: from the included headers, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTHashMap_3d90a0.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFile_1ce8b0.h"

// Hashes the address of the file.
inline void HashKey(std::uint32_t& arCRC, TESFile* const& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

// A place in the plane, which starts with both numbers unset, as in the merged skyrim_shared/pathfinding/NavMeshSearchClosePoint_4e84b0.h.
// Declared again because that header brings another BSTHashMap.
class NiPoint2
{
public:
    NiPoint2() {}

    float x;  // 00
    float y;  // 04
};

// Where the cells of a world space are in one file. Declared again because the merged TESWorldSpace_30cef0.h has only a part of the record, without its
// full size.
struct OFFSET_DATA
{
    // Marks the record as empty: no offsets, and bounds that any point widens.
    void Clear()
    {
        cellOffsets = nullptr;
        fileOffset = 0;
        minCoords.x = FLT_MAX;
        minCoords.y = FLT_MAX;
        maxCoords.x = -FLT_MAX;
        maxCoords.y = -FLT_MAX;
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t* cellOffsets;  // 00
    NiPoint2       minCoords;    // 08
    NiPoint2       maxCoords;    // 10
    std::uint32_t  fileOffset;   // 18
};
static_assert(offsetof(OFFSET_DATA, fileOffset) == 0x18, "OFFSET_DATA::fileOffset offset");
static_assert(sizeof(OFFSET_DATA) == 0x20, "OFFSET_DATA size");

// A part of the game world with cells of its own.
class TESWorldSpace
{
public:
    OFFSET_DATA* GetOrCreateOffsetData(TESFile* a_file);  // compared: 0x3130e0

    std::uint64_t                      unk000[58];     // 000
    BSTHashMap<TESFile*, OFFSET_DATA*> offsetDataMap;  // 1D0; SetAtImpl of its table is the callee at 0x314060
};
static_assert(offsetof(TESWorldSpace, offsetDataMap) == 0x1D0, "TESWorldSpace::offsetDataMap offset");
