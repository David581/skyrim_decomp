// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect_91e750: STANDIN GUESS(low); Effect in the community header, and the merged Effect declarations each have only a part of these members
// Effect_91e750::EffectItem, Effect_91e750::effectItem, Effect_91e750::baseEffect, Effect_91e750::cost, Effect_91e750::GetMagnitude: GUESS(low); these are the names of Effect in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), given to the view here
// EffectItem::magnitude, EffectItem::area, EffectItem::duration, EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect_91e750::SetMagnitude, Effect_91e750::SetDuration, Effect_91e750::GetDuration: CRASHLOGGER_PDB(59818@2026.10.24); the names of the merged units for these callees
// BSTArray: from the included header, labelled there
// EffectArray91e750: STANDIN GUESS(low); the shared BSTArray with the append this function calls out of line
// AddEffect91e750, EffectArray91e750::AddItem, EffectArray91e750::begin, a_effects, a_effect, Effect_91e750::unk0C, Effect_91e750::unk1C, Effect_91e750::unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class EffectSetting;

// One effect of a potion, ingredient, spell or enchantment.
struct Effect_91e750
{
    struct EffectItem
    {
        float         magnitude;  // 0
        std::uint32_t area;       // 4
        std::uint32_t duration;   // 8
    };

    float         GetMagnitude() const;            // callee at 0x1488a0
    bool          SetMagnitude(float a_magnitude);  // callee at 0x1488c0
    std::uint32_t GetDuration() const;             // callee at 0x148960
    bool          SetDuration(std::int32_t a_duration);  // callee at 0x148980

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    void*          unk20;       // 20
};
static_assert(offsetof(Effect_91e750, baseEffect) == 0x10, "Effect_91e750::baseEffect offset");
static_assert(sizeof(Effect_91e750) == 0x28, "Effect_91e750 size");

// The effects of the item being made.
class EffectArray91e750 : public BSTArray<Effect_91e750>
{
public:
    std::uint32_t AddItem(const Effect_91e750& a_effect);  // callee at 0x916b20

    Effect_91e750* begin() { return static_cast<Effect_91e750*>(data); }

    Effect_91e750& operator[](std::uint32_t a_index)
    {
        Effect_91e750* const effects = begin();
        return effects[a_index];
    }
};

void AddEffect91e750(EffectArray91e750& a_effects, const Effect_91e750& a_effect);  // compared: 0x91e750
