// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x148bf0 Effect::SetCost
// Adapted bodies: none
#include "Effect_148bf0.h"

void Effect::SetCost()
{
    const CastingType castingType = GetCastingType();
    const Delivery delivery = GetDelivery();
    const std::uint32_t flagBits = baseEffect->data.flags;
    const float magnitudeUsed = HasFlagBit(flagBits, EffectSettingData::kIgnoresMagnitude) ? 0.0f : effectItem.magnitude;
    const std::uint32_t durationUsed = HasFlagBit(flagBits, EffectSettingData::kIgnoresDuration) ? 0 : effectItem.duration;
    const std::uint32_t areaUsed = HasFlagBit(flagBits, EffectSettingData::kIgnoresArea) ? 0 : effectItem.area;
    cost = ComputeSpellCost421d10(baseEffect->data.baseCost, areaUsed, durationUsed, magnitudeUsed,
        delivery == Delivery::kAimed, castingType == CastingType::kConcentration);
}
