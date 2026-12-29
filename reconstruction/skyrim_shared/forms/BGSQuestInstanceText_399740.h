// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing and the executable's RTTI; community and sibling declarations, through the included shared headers).
// Code origin: original, from the pinned image listing; the array and the allocation context are included from bscore/BSTArray_3aa130.h and bscore/AutoMemContext.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSQuestInstanceText, BGSQuestInstanceText::AddGlobalValue, BGSQuestInstanceText::GlobalValueData, BGSQuestInstanceText::StringData, id, stringData, valueData, journalStage, journalStageItem, TESGlobal, TESGlobal::value: CRASHLOGGER_PDB(59818@2026.10.24)
// GlobalValueData::global, GlobalValueData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GlobalValueArray, GlobalValueArray::Append, a_global, a_item, entry: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h, labelled there
// TESGlobal::unk00, TESGlobal::unk08, TESGlobal::unk10, TESGlobal::unk18, TESGlobal::unk20, TESGlobal::unk28, TESGlobal::unk30: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

class TESGlobal
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    float        value;        // 34
};
static_assert(sizeof(TESGlobal) == 0x38, "TESGlobal size");
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

// The text of one quest instance: the strings and global values its journal entries show.
class BGSQuestInstanceText
{
public:
    struct StringData;

    // A global and the value it had when the instance recorded it.
    struct GlobalValueData
    {
        TESGlobal* global;  // 00
        float      value;   // 08
    };

    // The recorded values. BSTArray::Add of the shared header takes its argument in another way than this function needs.
    class GlobalValueArray : public BSTArray<GlobalValueData, BSTArrayHeapAllocator>
    {
    public:
        // Copies one record to the end; returns its index, or 0xFFFFFFFF when there is no room.
        std::uint32_t Append(const GlobalValueData& a_item)
        {
            const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), iAllocSize, sizeof(GlobalValueData));
            if (index != 0xFFFFFFFF) {
                new (static_cast<GlobalValueData*>(pBuffer) + index) GlobalValueData(a_item);
            }
            return index;
        }
    };

    void AddGlobalValue(TESGlobal* a_global);  // compared: 0x399740

    std::uint32_t                               id;                // 00
    BSTArray<StringData, BSTArrayHeapAllocator> stringData;        // 08
    GlobalValueArray                            valueData;         // 20
    std::uint16_t                               journalStage;      // 38
    std::uint8_t                                journalStageItem;  // 3A
};
static_assert(sizeof(BGSQuestInstanceText::GlobalValueData) == 0x10, "GlobalValueData size");
static_assert(offsetof(BGSQuestInstanceText, stringData) == 0x08, "stringData offset");
static_assert(offsetof(BGSQuestInstanceText, valueData) == 0x20, "valueData offset");
static_assert(offsetof(BGSQuestInstanceText, journalStage) == 0x38, "journalStage offset");
static_assert(sizeof(BGSQuestInstanceText) == 0x40, "BGSQuestInstanceText size");
