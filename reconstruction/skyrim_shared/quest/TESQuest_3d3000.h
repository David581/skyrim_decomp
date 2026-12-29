// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: TESQuest_3d3000::UpdateCurrentInstanceGlobal, from TESQuest::UpdateCurrentInstanceGlobal (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:401, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:401
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_8_f2.cpp:53 resembles IsInArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSQuestInstanceText, BGSQuestInstanceText::id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest_3d3000::instanceData, TESQuest_3d3000::currentInstanceID, TESQuest_3d3000::aliases, TESQuest_3d3000::textGlobals: GUESS(low); the counterparts of the TESQuest members of these names in CommonLibSSE-NG
// BGSQuestInstanceText::UpdateValueForGlobal, BGSQuestInstanceText::AddGlobal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESQuest_3d3000::UpdateCurrentInstanceGlobal, TESQuest_3d3000::GetCurrentInstanceText: GUESS(low); the counterparts of the TESQuest functions of these names in momusdigital/f4_decomp
// BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::unk0C, BSTArray::unk14, IsInArray, kNotFound, ForEachAlias_3db930, ClearCachedText, TESQuest_3d3000, TESQuest_3d3000::unk000, TESQuest_3d3000::unk054, TESQuest_3d3000::unk070, a_global, a_array, a_item, a_aliases, a_functor, found, text, index, result, i, BGSBaseAlias, TESGlobal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An array of the engine.
template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESGlobal;
class BGSBaseAlias;

constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Whether the array holds the item.
template <class T>
bool IsInArray(const BSTArray<T>& a_array, const T& a_item)
{
    std::uint32_t index = kNotFound;
    for (std::uint32_t i = 0; i < a_array.size && index == kNotFound; ++i) {
        if (a_array.data[i] == a_item) {
            index = i;
        }
    }
    return index != kNotFound;
}

// The texts of one run of a quest, with the values they show.
class BGSQuestInstanceText
{
public:
    bool UpdateValueForGlobal(TESGlobal* a_global);  // callee at 0x399a90
    void AddGlobal(TESGlobal* a_global);             // callee at 0x399740

    std::uint32_t id;  // 00
};

// Tells an alias to drop the text it has cached.
struct ClearCachedText
{
};

void ForEachAlias_3db930(const BSTArray<BGSBaseAlias*>& a_aliases, const ClearCachedText& a_functor);  // callee at 0x3db930

// The quest with the function that updates a value in its texts.
class TESQuest_3d3000
{
public:
    bool UpdateCurrentInstanceGlobal(TESGlobal* a_global);  // compared: 0x3d3000

    // Finds the texts of the current run.
    BGSQuestInstanceText* GetCurrentInstanceText() const
    {
        BGSQuestInstanceText* found = nullptr;
        for (std::uint32_t i = 0; i < instanceData.size && !found; ++i) {
            BGSQuestInstanceText* const text = instanceData.data[i];
            if (text && text->id == currentInstanceID) {
                found = text;
            }
        }
        return found;
    }

    std::uint8_t                    unk000[0x38];       // 000
    BSTArray<BGSQuestInstanceText*> instanceData;       // 038
    std::uint32_t                   currentInstanceID;  // 050
    std::uint32_t                   unk054;             // 054
    BSTArray<BGSBaseAlias*>         aliases;            // 058
    std::uint8_t                    unk070[0x1B0];      // 070
    BSTArray<TESGlobal*>*           textGlobals;        // 220
};
static_assert(offsetof(TESQuest_3d3000, currentInstanceID) == 0x50, "TESQuest_3d3000::currentInstanceID offset");
static_assert(offsetof(TESQuest_3d3000, textGlobals) == 0x220, "TESQuest_3d3000::textGlobals offset");
