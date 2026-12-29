// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling symbol data through the included headers; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:633 resembles HeapObject::operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatManager_8512d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is CombatManager
// combatGroups, lock, localActorTargetingMap, combatThreatMap, unk30, unk38, unk40: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTPrimitiveArray, CombatGroup, BSReadWriteLock, MemoryManager, AutoMemContext, Obj8dc950: from the included headers, labelled there
// CombatThreatMap_864150: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is CombatThreatMap
// CreateOwnedObjects, HeapObject, ActorTargetingMap, Table812110, Table85bd20, EffectDataMap833180, SpinLockce3230, CombatOption8512d0, GetSingleton, kCombatContext: GUESS(low) STANDIN
// size, freeCount, lastFree, sentinel, entries, table, unk*: GUESS(low); the offsets are those the constructors store to
// g_sentinel20b9d40, g_flag20b9d30, g_effectDataMap3254a70, g_effectDataMapStorage3254ad0, g_combatPathManager3254a80, g_combatPathManagerStorage3254a90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/combat/CombatManager_851200.h"
#include "unmapped/support/Obj8dc950.h"

extern const std::uint8_t g_sentinel20b9d40;  // data at 0x20b9d40; ends the chains of the targeting table

// Comes from the game's heap.
struct HeapObject
{
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

// A hash table without entries.
struct ActorTargetingMap : HeapObject
{
    ActorTargetingMap() : size(0), freeCount(0), lastFree(0), sentinel(&g_sentinel20b9d40), entries(nullptr) {}

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t size;       // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(offsetof(ActorTargetingMap, sentinel) == 0x18, "ActorTargetingMap::sentinel offset");
static_assert(sizeof(ActorTargetingMap) == 0x30, "ActorTargetingMap size");

struct SpinLockce3230
{
    std::uint32_t owner;  // 00
    std::uint32_t count;  // 04
};

// A hash table with a lock behind it.
struct Table812110 : HeapObject
{
    Table812110();  // callee at 0x812110

    std::uint64_t  unk00;      // 00
    std::uint32_t  unk08;      // 08
    std::uint32_t  size;       // 0C
    std::uint32_t  freeCount;  // 10
    std::uint32_t  lastFree;   // 14
    const void*    sentinel;   // 18
    std::uint64_t  unk20;      // 20
    void*          entries;    // 28
    SpinLockce3230 lock;       // 30
};
static_assert(sizeof(Table812110) == 0x38, "Table812110 size");

// A hash table with a lock behind it; its entries differ from those of Table812110.
struct Table85bd20 : HeapObject
{
    Table85bd20();  // callee at 0x85bd20

    std::uint64_t  unk00;      // 00
    std::uint32_t  unk08;      // 08
    std::uint32_t  size;       // 0C
    std::uint32_t  freeCount;  // 10
    std::uint32_t  lastFree;   // 14
    const void*    sentinel;   // 18
    std::uint64_t  unk20;      // 20
    void*          entries;    // 28
    SpinLockce3230 lock;       // 30
};
static_assert(sizeof(Table85bd20) == 0x38, "Table85bd20 size");

// guess: finds the way the combat code treats a kind of magic effect; its constructor fills the table.
struct EffectDataMap833180
{
    EffectDataMap833180();  // callee at 0x833180

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::uint32_t unk10;      // 10
    std::uint32_t size;       // 14
    std::uint32_t freeCount;  // 18
    std::uint32_t lastFree;   // 1C
    const void*   sentinel;   // 20
    std::uint64_t unk28;      // 28
    void*         entries;    // 30
};
static_assert(sizeof(EffectDataMap833180) == 0x38, "EffectDataMap833180 size");

// The threat map of the fights: a hash table, a lock and a time. The merged Obj864150.h, whose constructor this is, does not come from the game's heap.
struct CombatThreatMap_864150 : HeapObject
{
    CombatThreatMap_864150();  // callee at 0x864150

    std::uint64_t  unk00;      // 00
    std::uint32_t  unk08;      // 08
    std::uint32_t  size;       // 0C
    std::uint32_t  freeCount;  // 10
    std::uint32_t  lastFree;   // 14
    const void*    sentinel;   // 18
    std::uint64_t  unk20;      // 20
    void*          entries;    // 28
    SpinLockce3230 lock;       // 30
    float          unk38;      // 38
};
static_assert(sizeof(CombatThreatMap_864150) == 0x40, "CombatThreatMap size");

// Has no members that are known.
struct CombatOption8512d0 : HeapObject
{
};

extern bool g_flag20b9d30;  // data at 0x20b9d30; guess: turns an optional part of the combat code on

extern EffectDataMap833180* g_effectDataMap3254a70;         // data at 0x3254a70
extern EffectDataMap833180  g_effectDataMapStorage3254ad0;  // data at 0x3254ad0
extern Obj8dc950*           g_combatPathManager3254a80;         // data at 0x3254a80
extern Obj8dc950            g_combatPathManagerStorage3254a90;  // data at 0x3254a90

// The merged CombatManager_851200.h leaves the types of the owned objects open.
class CombatManager_8512d0
{
public:
    static constexpr std::uint32_t kCombatContext = 0x74;

    void CreateOwnedObjects();  // compared: 0x8512d0

    NiTPrimitiveArray<CombatGroup*> combatGroups;            // 00
    BSReadWriteLock                 lock;                    // 18
    ActorTargetingMap*              localActorTargetingMap;  // 20
    CombatThreatMap_864150*         combatThreatMap;         // 28
    Table812110*                    unk30;                   // 30
    Table85bd20*                    unk38;                   // 38
    CombatOption8512d0*             unk40;                   // 40
};
static_assert(offsetof(CombatManager_8512d0, localActorTargetingMap) == 0x20, "CombatManager::localActorTargetingMap offset");
static_assert(offsetof(CombatManager_8512d0, unk40) == 0x40, "CombatManager::unk40 offset");
