// Source exposure: mixed (community headers; sibling-build symbol names; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem, IngredientItem::AddChange, IngredientItem::knownEffectFlags, IngredientItem::playerUses, Setting, Setting::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IngredientItem::ChangeFlags::kIngredientUse, Setting::~Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IngredientItem::AddIngredientUse, IngredientItem::LearnNextIngredientEffect, IngredientItem::GetIngredientEffectLearned, IngredientItem::iIngredientUseEffectThreshold: SYMBOLS(tesv-2013-map)
// IngredientItem::unk00, IngredientItem::unk01, IngredientItem::unk02, IngredientItem::unk03, IngredientItem::unk04, IngredientItem::unk05, IngredientItem::unk06, IngredientItem::unk07, IngredientItem::unk08, IngredientItem::unk09, IngredientItem::unk08Data, Setting::intValue: GUESS(low)
// IngredientItem::AddChange slot position: OBSERVED
// count, index: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); generic names the sibling also declares, not taken from it
// learned, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Setting
{
public:
    virtual ~Setting();

    std::int32_t intValue;  // 08
    const char*  name;      // 10
};

class IngredientItem
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kIngredientUse = static_cast<std::uint32_t>(1) << 31
        };
    };

    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual bool AddChange(std::uint32_t changeFlags);  // 0A

    std::uint32_t AddIngredientUse(std::uint16_t count);

    // Returns whether bit index of the known-effect flags is set.
    bool GetIngredientEffectLearned(std::uint32_t index) const
    {
        return (knownEffectFlags & (1u << index)) != 0;
    }

    // Sets the first clear bit of the four known-effect flags, calls AddChange and returns its index, or all ones when every bit is set.
    std::uint32_t LearnNextIngredientEffect()
    {
        std::uint32_t index = 0;
        for (; index < 4; ++index) {
            if (!GetIngredientEffectLearned(index)) {
                break;
            }
        }
        if (index < 4) {
            knownEffectFlags = static_cast<std::uint16_t>(knownEffectFlags | (1u << index));
            AddChange(ChangeFlags::kIngredientUse);
            return index;
        }
        return 0xFFFFFFFFu;
    }

    static Setting iIngredientUseEffectThreshold;

    std::uint8_t  unk08Data[0x130];  // 008
    std::uint16_t knownEffectFlags;  // 138
    std::uint16_t playerUses;        // 13A
};
static_assert(offsetof(IngredientItem, playerUses) == 0x13A, "player use count offset");
