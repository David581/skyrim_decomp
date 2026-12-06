// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSAttackDataMap::~BGSAttackDataMap, BGSAttackDataMap::attackDataMap, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::ms_totalObjects, BGSAttackDataMap::ClearEntries, DestroyEntryTable, EntryCleanup, AttackDataTable, table, unk00, unk08: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // atomic decrement: the live object counter is shared between threads
        _InterlockedDecrement(&ms_totalObjects);
    }
    virtual void DeleteThis();  // 01

    // volatile: updated with interlocked operations in this unit's destructor, which take a volatile long*
    static volatile long ms_totalObjects;

    std::uint32_t _refCount{ 0 };  // 08
    std::uint32_t unk0C;          // 0C
};

void EntryCleanup(void* a_entry);
void DestroyEntryTable(void* a_table, void (*a_cleanup)(void*), bool a_flag);

// AttackDataTable: GUESS(low); the member whose destruction runs the entry cleanup
struct AttackDataTable
{
    ~AttackDataTable()
    {
        DestroyEntryTable(unk08, EntryCleanup, true);
    }

    std::uint8_t unk00[0x8];   // 00
    std::uint8_t unk08[0x30];  // 08
};

class BGSAttackDataMap : public NiRefObject
{
public:
    ~BGSAttackDataMap() override;  // 00

    // Empties the attack data table.
    void ClearEntries();

    AttackDataTable table;  // 10
};
static_assert(sizeof(AttackDataTable) == 0x38, "AttackDataTable size");
static_assert(sizeof(BGSAttackDataMap) == 0x48, "BGSAttackDataMap size");
