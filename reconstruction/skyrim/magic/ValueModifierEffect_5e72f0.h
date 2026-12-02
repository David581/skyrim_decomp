// Source exposure: mixed (the pinned image listing; cited public declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ValueModifierEffect, EffectSetting, ActiveEffect::GetBaseObject, ActiveEffect::duration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueModifierEffect::IsZeroDurationException: SIBLING(fo4-private@1b765c70, author-permission)
// ValueModifierEffect::Function5e72f0, EffectSetting::effectFlags, HasFlagBit, unk00-unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSetting
{
    std::uint8_t unk00[0x68];
    std::uint32_t effectFlags;
};

static_assert(offsetof(EffectSetting, effectFlags) == 0x68, "EffectSetting::effectFlags offset");

class ActiveEffect
{
public:
    const EffectSetting* GetBaseObject() const noexcept;

    std::uint8_t unk00[0x74];
    float duration;
};

static_assert(offsetof(ActiveEffect, duration) == 0x74, "ActiveEffect::duration offset");

class ValueModifierEffect : public ActiveEffect
{
public:
    bool IsZeroDurationException() const;
    bool Function5e72f0() const;
};
