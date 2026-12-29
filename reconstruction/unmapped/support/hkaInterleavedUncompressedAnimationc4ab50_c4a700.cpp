// Source exposure: mixed (the pinned image listing, RTTI, community declarations, CrashLogger, symbol and sibling names through included project headers).
// Code origin: reconstructed from the pinned image listing with the shared animation frame calculation.
// Adapted bodies: frame calculation from bshavok/hkaSplineCompressedAnimation_c4cfe0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4a700 hkaInterleavedUncompressedAnimationc4ab50::SampleIndividualFloatTracks
// CI hash: 0xc4a700 ?SampleIndividualFloatTracks@hkaInterleavedUncompressedAnimationc4ab50@@UEBAXMPEBGIPEAM@Z
#include "hkaInterleavedUncompressedAnimationc4ab50_c4a700.h"

// Interpolate the selected float tracks between adjacent frames, skipping invalid indices.
void hkaInterleavedUncompressedAnimationc4ab50::SampleIndividualFloatTracks(
    float a_time, const std::uint16_t* a_tracks, std::uint32_t a_numTracks, float* a_out) const
{
    const std::uint32_t numIntervals = static_cast<std::uint32_t>(GetNumOriginalFrames() - 1);
    float scaled = (a_time / duration) * static_cast<float>(numIntervals);
    const std::uint32_t maxFrame = numIntervals - 1;
    std::uint32_t frame = static_cast<std::uint32_t>(scaled);
    float delta;
    if (frame > maxFrame) {
        frame = maxFrame;
        delta = 1.0f;
    } else {
        scaled -= static_cast<float>(frame);
        delta = 0.0f;
        if (scaled >= 0.0f) {
            delta = scaled < 1.0f ? scaled : 1.0f;
        }
    }

    const float weight = 1.0f - delta;
    for (std::uint32_t i = 0; i < a_numTracks; ++i) {
        const auto track = static_cast<std::int16_t>(a_tracks[i]);
        if (track >= 0 && track < numberOfFloatTracks) {
            const float* values = &floats._data[frame * numberOfFloatTracks];
            a_out[i] = weight * values[track] + delta * values[track + numberOfFloatTracks];
        }
    }
}
