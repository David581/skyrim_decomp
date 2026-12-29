// Source exposure: mixed (CrashLogger PDB names and layout; the sibling symbol map of 2013 through the included header; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventory_823cf0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is CombatInventory, whose merged header declares no members
// parentController, inventoryItems, raceEquipSlots, equippedItems: CRASHLOGGER_PDB(59818@2026.10.24); the PDB gives inventoryItems as raw bytes
// CombatInventory_823cf0::~CombatInventory_823cf0, unk0B0, unk0C8, unk0E8, unk0F0, unk118, unk148, unk190, slot, unk1C, items, kCategoryCount: GUESS(low)
// CombatEquipment_823cf0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is CombatEquipment
// CombatItemTable_823cf0, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: STANDIN GUESS(low); the members of the table in the merged unit bsscript/BSTScatterTableBase_9bb380.h
// CombatItemTable_823cf0::KillTable: SYMBOLS(tesv-2013-map); through the merged unit bsscript/Key82b560.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "unmapped/support/Obj82b3e0.h"
#include "unmapped/support/Obj82b480.h"

class CombatController;
class TESForm;

// A set of inventory items that could be equipped together.
struct CombatEquipment_823cf0
{
    Obj82b3e0     items;       // 00
    std::uint32_t slot;        // 18
    float         unk1C[0x4];  // 1C
};
static_assert(sizeof(CombatEquipment_823cf0) == 0x30, "CombatEquipment size");

// A scatter table that empties itself; the merged table template keeps its destructor out of line.
struct CombatItemTable_823cf0
{
    ~CombatItemTable_823cf0() { KillTable(); }

    // noexcept: as the merged unit bsscript/Key82b560.cpp declares it, from the terminate state in its compared body.
    void KillTable() noexcept;  // compared callee: 0x82b560

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    void*         sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
};
static_assert(sizeof(CombatItemTable_823cf0) == 0x28, "the table's size");

// The items one combat controller can choose from.
class CombatInventory_823cf0
{
public:
    static constexpr std::uint32_t kCategoryCount = 7;

    ~CombatInventory_823cf0();  // compared: 0x823cf0

    CombatController*      parentController;                // 000
    Obj82b3e0              inventoryItems[kCategoryCount];  // 008
    BSTArray<TESForm*>     unk0B0;                          // 0B0
    BSTArray<TESForm*>     unk0C8;                          // 0C8
    void*                  raceEquipSlots;                  // 0E0
    std::uint64_t          unk0E8;                          // 0E8
    CombatItemTable_823cf0 unk0F0;                          // 0F0
    CombatEquipment_823cf0 unk118;                          // 118
    CombatEquipment_823cf0 unk148;                          // 148
    Obj82b480              equippedItems;                   // 178
    std::uint8_t           unk190[0x38];                    // 190
};
static_assert(offsetof(CombatInventory_823cf0, unk0F0) == 0x0F0, "the table's offset");
static_assert(offsetof(CombatInventory_823cf0, equippedItems) == 0x178, "CombatInventory::equippedItems offset");
static_assert(sizeof(CombatInventory_823cf0) == 0x1C8, "CombatInventory size");
