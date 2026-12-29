// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; the executable's RTTI; the sources the included headers name; a sibling location found by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, BGSPerkEntry, BGSEntryPointPerkEntry: EXE_RTTI
// BGSPerk, TESFile, Actor, BGSEntryPointFunctionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// PERK_ENTRY_TYPE, kQuest, kAbility, kEntryPoint, BGSPerkEntry::CheckConditionFilters, BGSPerkEntry::GetFunction, BGSPerkEntry::GetFunctionData, BGSPerkEntry::~BGSPerkEntry, BGSPerkEntry::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerkEntry::ClearData, BGSPerkEntry::InitItem, BGSPerkEntry::Load, BGSPerkEntry::SetParent, BGSPerkEntry::GetID, BGSPerkEntry::ApplyPerkEntry, BGSPerkEntry::RemovePerkEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerkEntry::Header, BGSPerkEntry::header, rank, priority, unk2, unk4, EntryData, entryData, entryPoint, function, numArgs, unk3, functionData, perk, conditions: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, AIPerkData, MiddleHighProcessData::perkData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AIPerkData::perkEntryArrays: CRASHLOGGER_PDB(59818@2026.10.24)
// PerkEntryArray::GetSortedIndex, PerkEntryArray::InsertSorted: GUESS(low); the names the merged bscore/BSTArray_3ac6e0.h uses
// BGSPerkEntry::CompareOrder, ActorProcess::AddPerkEntry, ActorProcess::middleLow, ActorProcess::middleHigh, MiddleHighProcessData::unk000, AIPerkData::operator new, PerkEntryArray, kEntryPointCount, a_entry: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_9_f4.cpp:63 (similar body: AIPerkData::operator new, found by the origin check after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"

class Actor;
class BGSPerk;
class TESFile;
class BGSEntryPointFunctionData;

enum class PERK_ENTRY_TYPE : std::uint32_t
{
    kQuest = 0,
    kAbility = 1,
    kEntryPoint = 2
};

// One effect of a perk.
class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t  rank;      // 0
        std::uint8_t  priority;  // 1
        std::uint16_t unk2;      // 2
        std::uint32_t unk4;      // 4
    };

    virtual bool CheckConditionFilters(std::uint32_t a_numArgs, void* a_args);  // 00
    virtual std::uint32_t GetFunction();                                        // 01
    virtual BGSEntryPointFunctionData* GetFunctionData() const;                 // 02
    virtual ~BGSPerkEntry();                                                    // 03
    virtual PERK_ENTRY_TYPE GetType() const;                                    // 04
    virtual void ClearData();                                                   // 05
    virtual void InitItem(TESFile* a_owner);                                    // 06
    virtual bool Load(TESFile* a_file);                                         // 07
    virtual void SetParent(BGSPerk* a_parent);                                  // 08
    virtual std::uint16_t GetID() const;                                        // 09
    virtual void ApplyPerkEntry(Actor* a_actor);                                // 0A
    virtual void RemovePerkEntry(Actor* a_actor);                               // 0B

    // Negative when this entry goes before the other one, zero when neither goes first.
    // guess: the merged perks/BGSPerk_397600.h files it under BGSPerk; both arguments here are perk entries.
    int CompareOrder(const BGSPerkEntry& a_other);  // callee at 0x397600

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

// A perk effect that changes a value the game computes at one entry point.
class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    struct EntryData
    {
        std::uint8_t  entryPoint;  // 0
        std::uint8_t  function;    // 1
        std::uint8_t  numArgs;     // 2
        std::uint8_t  unk3;        // 3
        std::uint32_t unk4;        // 4
    };

    EntryData                  entryData;     // 10
    BGSEntryPointFunctionData* functionData;  // 18
    void*                      conditions;    // 20
    BGSPerk*                   perk;          // 28
};
static_assert(offsetof(BGSEntryPointPerkEntry, entryData) == 0x10, "BGSEntryPointPerkEntry::entryData offset");

// The array of one entry point; its constructor and destructor are out of line.
class PerkEntryArray : public BSTArray<BGSPerkEntry*, BSTArrayHeapAllocator>
{
public:
    PerkEntryArray();   // callee at 0x734cc0
    ~PerkEntryArray();  // callee at 0x734db0

    // Where the entry belongs: the index of one of equal order, else the place that keeps the order.
    std::uint32_t GetSortedIndex(BGSPerkEntry* a_entry)
    {
        std::uint32_t index = kNoIndex;
        if (QSize() == 0) {
            index = 0;
        } else {
            int low = 0;
            int high = static_cast<int>(QSize()) - 1;
            while (low <= high && index == kNoIndex) {
                const int middle = low + ((high - low) >> 1);
                const int order = a_entry->CompareOrder(*(*this)[middle]);
                if (order > 0) {
                    low = middle + 1;
                } else if (order < 0) {
                    high = middle - 1;
                } else {
                    index = middle;
                }
            }
            if (index == kNoIndex) {
                index = low;
            }
        }
        return index;
    }

    // Puts the entry in its place in the order.
    void InsertSorted(BGSPerkEntry* a_entry)
    {
        const std::uint32_t index = GetSortedIndex(a_entry);
        // NOTE: original: GetSortedIndex always gives a place, as in the merged bscore/BSTArray_3ac6e0.h.
        if (index != kNoIndex) {
            InsertAt(index, a_entry);
        }
    }
};

// The perk entries an actor has, sorted, one array for each entry point.
struct AIPerkData
{
    static constexpr std::uint32_t kEntryPointCount = 92;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    PerkEntryArray perkEntryArrays[kEntryPointCount];  // 000
};
static_assert(sizeof(AIPerkData) == 0x8A0, "AIPerkData size");

struct MiddleHighProcessData
{
    std::uint64_t unk000[0x51];  // 000
    AIPerkData*   perkData;      // 288
};
static_assert(offsetof(MiddleHighProcessData, perkData) == 0x288, "MiddleHighProcessData::perkData offset");

class ActorProcess
{
public:
    void AddPerkEntry(BGSPerkEntry* a_entry);  // compared: 0x728120

    void*                  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");
