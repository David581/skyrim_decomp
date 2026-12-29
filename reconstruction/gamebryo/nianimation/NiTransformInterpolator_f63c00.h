// Source exposure: mixed (pinned image, sibling symbol names and community declarations through NiKeyBasedInterpolator_f6e620.h).
// Code origin: project reconstruction from #3260 (37a743ead1), revised to use the channel virtuals.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator_f63c00: STANDIN GUESS(low); transform fields through the key data pointer
// NiKeyBasedInterpolator::GetKeyCount, ::GetChannelPosed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTransformInterpolator::GetChannelPosed: SYMBOLS(fo4-pdb); guess based on the per-channel key and transform tests
// value, data, channel: GUESS(low); transform and key data as in NiTransformInterpolator_f634d0.h
#pragma once

#include <cstddef>
#include "NiKeyBasedInterpolator_f6e620.h"

class NiTransformInterpolator_f63c00 : public NiKeyBasedInterpolator_f6e620
{
public:
    std::uint32_t GetKeyCount(std::uint16_t channel) const override;  // 3A
    bool GetChannelPosed(std::uint16_t channel) const override;  // 3F

    NiQuatTransform value;
    NiTransformData* data;
};
static_assert(offsetof(NiTransformInterpolator_f63c00, value) == 0x18, "transform member offset");
static_assert(offsetof(NiTransformInterpolator_f63c00, data) == 0x38, "key data member offset");
