// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the constructor is adapted from the Fallout 4 decompilation; the layout is checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPathingLOSGridMap::BSPathingLOSGridMap, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_o2.cpp:273
// BSPathingLOSGridMap: EXE_RTTI
// NavMeshToLOSGridMap, fPercentSeen, Center, fRadius, fSightRadius, Lock, iRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// BSPathingLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only its constructor, its destructor and its size are used here
// LOSGridTable1200230, unk00, unk08, capacity, freeCount, lastFree, sentinel, unk20, entries, g_losGridTableSentinel, unk3C: GUESS(low)
// BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"

// The end marker of the chains in the table below.
extern const std::uint32_t g_losGridTableSentinel;  // 0x20d41b0

// The hash table from a navmesh to its line of sight grid, empty after construction.
struct LOSGridTable1200230
{
    LOSGridTable1200230() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(&g_losGridTableSentinel),
        entries(nullptr)
    {}
    ~LOSGridTable1200230();  // callee at 0x12024b0

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void* sentinel;     // 18
    std::uint64_t unk20;      // 20
    void* entries;            // 28
};
static_assert(sizeof(LOSGridTable1200230) == 0x30, "LOSGridTable1200230 size");

class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    float location[3];        // 00
    std::uint32_t unk0C;      // 0C
    void* navMeshInfo;        // 10
    void* navMeshInfoArray;   // 18
    void* pathingCell;        // 20
    std::uint16_t triangle;   // 28
    std::uint8_t flags;       // 2A
    std::uint8_t clientData;  // 2B
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The merged declarations of this class lack the members its constructor sets.
class BSPathingLOSGridMap
{
public:
    BSPathingLOSGridMap();           // compared: 0x1200230
    virtual ~BSPathingLOSGridMap();  // 00

    LOSGridTable1200230 NavMeshToLOSGridMap;  // 08
    float fPercentSeen;                       // 38
    std::uint32_t unk3C;                      // 3C
    BSPathingLocation Center;                 // 40
    float fRadius;                            // 70
    float fSightRadius;                       // 74
    BSReadWriteLock Lock;                     // 78
    std::uint32_t iRefCount;                  // 80
};
static_assert(offsetof(BSPathingLOSGridMap, Center) == 0x40, "BSPathingLOSGridMap::Center offset");
static_assert(sizeof(BSPathingLOSGridMap) == 0x88, "BSPathingLOSGridMap size");
