// Source exposure: mixed (pinned image, sibling symbol names and community declarations through NiTransformInterpolator_f64090.h).
// Code origin: project reconstruction from #3262 (0de802e4ae), revised to use the shared Euler rotation fields.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiKeyBasedInterpolator_f6e620: STANDIN GUESS(low); adds channel virtuals absent from NiKeyBasedInterpolator.h
// NiKeyBasedInterpolator::GetKeyChannelCount, ::GetKeyCount, ::GetKeyType, ::GetKeyContent, ::GetKeyArray, ::GetKeyStride, ::GetChannelPosed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAllocatedSize: SYMBOLS(fo4-pdb); guess based on the channel storage calculation
// kEulerKeySize, channel, euler, total, stride, count, remaining: GUESS(low); names describe the three track sizes
#pragma once

#include "NiTransformInterpolator_f64090.h"

class NiKeyBasedInterpolator_f6e620 : public NiKeyBasedInterpolator
{
public:
    virtual std::uint16_t GetKeyChannelCount() const = 0;  // 39
    virtual std::uint32_t GetKeyCount(std::uint16_t channel) const = 0;  // 3A
    virtual KeyType GetKeyType(std::uint16_t channel) const = 0;  // 3B
    virtual KeyContent GetKeyContent(std::uint16_t channel) const = 0;  // 3C
    virtual void* GetKeyArray(std::uint16_t channel) const = 0;  // 3D
    virtual std::uint8_t GetKeyStride(std::uint16_t channel) const = 0;  // 3E
    virtual bool GetChannelPosed(std::uint16_t channel) const = 0;  // 3F

    std::uint32_t GetAllocatedSize(std::uint16_t channel) const;  // compared: 0xf6e620
};
