// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation through the merged unit MakePerkEntry is from; merged units of this project: the included headers, skyrim_shared/perks/BGSPerk_397260.h and skyrim_shared/perks/BGSPerkEntry_395990.cpp; the pinned image listing).
// Code origin: Find, GetInsertIndex, InsertAt and AddEntry adapted from skyrim_shared/perks/BGSPerk_397260.h and its .cpp, MakePerkEntry from skyrim_shared/perks/BGSPerkEntry_395990.cpp; the rest are declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Find, GetInsertIndex, InsertAt, from skyrim_shared/perks/BGSPerk_397260.h; AddEntry, from skyrim_shared/perks/BGSPerk_397260.cpp (BGSPerk::Function397260); MakePerkEntry, from skyrim_shared/perks/BGSPerkEntry_395990.cpp (BGSPerkEntry::CreatePerkEntryOfType), which follows the sibling source below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14056f3c0.cpp:1
// BGSPerk, InitializeData, ClearData, Load, InitItemImpl, data, perkConditions, perkEntries, nextPerk, PerkData, trait, level, numRanks, playable, hidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PerkEntryList, Find, GetInsertIndex, InsertAt, kInvalidIndex, found, count, low, high, middle, order, index, ComparePerkEntries, AddEntry, MakePerkEntry, unk55, PerkDataSize3, PerkDataSize4, PerkEntryHeader, a_entry, a_other, a_index, a_type, a_perk: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/BGSMessage_3237c0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"
#include "skyrim_shared/perks/BGSPerkEntry_395990.h"

// The order in which a perk keeps its entries: below zero when the first goes before the second.
std::int32_t ComparePerkEntries(const BGSPerkEntry* a_entry, const BGSPerkEntry* a_other);  // callee at 0x397550

// The entries of a perk, in order.
class PerkEntryList : public BSTArray<BGSPerkEntry*>
{
public:
    static constexpr std::uint32_t kInvalidIndex = 0xFFFFFFFF;

    // The index of the entry, or kInvalidIndex.
    std::uint32_t Find(const BGSPerkEntry* a_entry) const
    {
        std::uint32_t       found = kInvalidIndex;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == kInvalidIndex; ++i) {
            found = (*this)[i] != a_entry ? kInvalidIndex : i;
        }
        return found;
    }

    // Where the entry goes: the index of an equal one, else that of the first greater one.
    std::uint32_t GetInsertIndex(const BGSPerkEntry* a_entry) const
    {
        std::uint32_t found = kInvalidIndex;
        if (size == 0) {
            found = 0;
        } else {
            std::uint32_t low = 0;
            std::int32_t  high = size - 1;
            while (static_cast<std::int32_t>(low) <= high && found == kInvalidIndex) {
                const std::uint32_t middle = (static_cast<std::int32_t>(high - low) >> 1) + low;
                const std::int32_t  order = ComparePerkEntries(a_entry, (*this)[middle]);
                if (order > 0) {
                    low = middle + 1;
                } else if (order < 0) {
                    high = middle - 1;
                } else {
                    found = middle;
                }
            }
            if (found == kInvalidIndex) {
                found = low;
            }
        }
        return found;
    }

    // Puts the entry in at the index; an array that cannot grow stays as it is.
    void InsertAt(std::uint32_t a_index, BGSPerkEntry* a_entry)
    {
        bool opened;
        {
            array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(*this);
            opened = InsertSlotce0ab0(functor, data, capacity, a_index, sizeof(a_entry));
        }
        if (opened) {
            (*this)[a_index] = a_entry;
        }
    }
};

struct PerkData
{
    bool        trait;     // 00
    std::int8_t level;     // 01
    std::int8_t numRanks;  // 02
    bool        playable;  // 03
    bool        hidden;    // 04
};
static_assert(sizeof(PerkData) == 0x5, "PerkData size");

// The perk data of the oldest records.
struct PerkDataSize3
{
    bool        trait = false;  // 00
    std::int8_t level = 0;      // 01
    std::int8_t numRanks = 1;   // 02
};
static_assert(sizeof(PerkDataSize3) == 0x3, "PerkDataSize3 size");

// The perk data of older records.
struct PerkDataSize4
{
    bool        trait = false;    // 00
    std::int8_t level = 0;        // 01
    std::int8_t numRanks = 1;     // 02
    bool        playable = true;  // 03
};
static_assert(sizeof(PerkDataSize4) == 0x4, "PerkDataSize4 size");

// What a record says about an entry before the data of the entry.
struct PerkEntryHeader
{
    std::uint8_t type;      // 00
    std::uint8_t rank;      // 01
    std::uint8_t priority;  // 02
};
static_assert(sizeof(PerkEntryHeader) == 0x3, "PerkEntryHeader size");

class BGSPerk :
    public TESForm,         // 00
    public TESFullName,     // 20
    public TESDescription,  // 30
    public TESIcon          // 40
{
public:
    void InitializeData() override;      // 04
    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x396cc0
    void InitItemImpl() override;        // 13

    // Adds an entry at its place in the order; false when there is none or the perk has it already.
    bool AddEntry(BGSPerkEntry* a_entry)
    {
        if (!a_entry || perkEntries.Find(a_entry) != PerkEntryList::kInvalidIndex) {
            return false;
        }
        const std::uint32_t index = perkEntries.GetInsertIndex(a_entry);
        // NOTE: the search always gives an index, so this test never fails.
        if (index != PerkEntryList::kInvalidIndex) {
            perkEntries.InsertAt(index, a_entry);
        }
        a_entry->SetParent(this);
        return true;
    }

    PerkData      data;            // 50
    std::uint8_t  unk55[0x3];      // 55
    TESCondition  perkConditions;  // 58
    PerkEntryList perkEntries;     // 60
    BGSPerk*      nextPerk;        // 78
};
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");

// Makes an empty entry of a kind for a perk, or gives none when the kind is unknown.
inline BGSPerkEntry* MakePerkEntry(std::uint8_t a_type, BGSPerk* a_perk)
{
    BGSPerkEntry* entry = nullptr;
    switch (a_type) {
    case BGSPerkEntry::kQuest:
        entry = new BGSQuestPerkEntry;
        break;
    case BGSPerkEntry::kAbility:
        entry = new BGSAbilityPerkEntry;
        break;
    case BGSPerkEntry::kEntryPoint:
        entry = new BGSEntryPointPerkEntry;
        break;
    }
    if (entry) {
        entry->SetParent(a_perk);
    }
    return entry;
}
