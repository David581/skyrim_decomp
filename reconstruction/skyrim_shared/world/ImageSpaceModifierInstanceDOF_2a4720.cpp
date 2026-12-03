// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a4720 ImageSpaceModifierInstanceDOF::ctor
#include "ImageSpaceModifierInstanceDOF_2a4720.h"

#include <cstring>

ImageSpaceModifierInstanceDOF::ImageSpaceModifierInstanceDOF(
    float a_strength,
    float a_age,
    DepthOfFieldMode a_mode,
    float a_distance,
    float a_range,
    NiAVObject* a_target,
    float a_duration)
    : ImageSpaceModifierInstanceTemp(a_age, a_strength, a_target, a_duration)
{
    std::memset(&data, 0, sizeof(data));
    float range;
    float distance;
    if (a_target)
    {
        Vec2 position;
        a_target->worldBound.Function14eed40(&position);
        range = position.y;
        distance = position.x;
    }
    else
    {
        distance = a_distance;
        range = a_range;
    }
    data.data[ImageSpaceModData::kDOFStrength] = a_strength;
    data.data[ImageSpaceModData::kDOFMode] = static_cast<float>(static_cast<std::uint32_t>(a_mode));
    data.data[ImageSpaceModData::kDOFDistance] = distance;
    data.data[ImageSpaceModData::kDOFRange] = range;
}
