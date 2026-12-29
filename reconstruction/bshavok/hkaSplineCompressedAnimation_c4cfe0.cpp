// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through bshavok/hkaAnimation_bfba70.h and unmapped/support/FreeFunction_c52bd0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4cfe0 hkaSplineCompressedAnimation_c4cfe0::SampleIndividualFloatTracks
// CI hash: 0xc4cfe0 ?SampleIndividualFloatTracks@hkaSplineCompressedAnimation_c4cfe0@@UEBAXMPEBGIPEAM@Z
// Adapted bodies: none.
// numIntervals, scaled, maxFrame, frame, delta, rawBlock, nonNegBlock, lastBlock, block, localTime, quantized, quantizedTime, i, rawTrack, track, cursor, maskPtr, maskByte: GUESS(low)
#include "hkaSplineCompressedAnimation_c4cfe0.h"

// Samples a requested subset of compressed float tracks at the given animation time.
void hkaSplineCompressedAnimation_c4cfe0::SampleIndividualFloatTracks(
    float                a_time,
    const std::uint16_t* a_tracks,
    std::uint32_t        a_numTracks,
    float*               a_out) const
{
    const std::uint32_t numIntervals = static_cast<std::uint32_t>(GetNumOriginalFrames() - 1);
    float               scaled = (a_time / duration) * static_cast<float>(numIntervals);
    const std::uint32_t maxFrame = numIntervals - 1;
    std::uint32_t       frame = static_cast<std::uint32_t>(scaled);
    float               delta;

    if (frame > maxFrame) {
        delta = 1.0f;
        frame = maxFrame;
    } else {
        scaled -= static_cast<float>(frame);
        delta = 0.0f;
        if (scaled >= 0.0f) {
            delta = (scaled < 1.0f) ? scaled : 1.0f;
        }
    }

    const std::int32_t rawBlock = static_cast<std::int32_t>(frame / static_cast<std::uint32_t>(maxFramesPerBlock - 1));
    const std::int32_t nonNegBlock = (rawBlock > 0) ? rawBlock : 0;
    const std::int32_t lastBlock = numBlocks - 1;
    const std::int32_t block = (nonNegBlock < lastBlock) ? nonNegBlock : lastBlock;

    frame -= static_cast<std::uint32_t>(block * (maxFramesPerBlock - 1));
    const float         localTime = (static_cast<float>(frame) + delta) * frameDuration;
    const std::uint32_t quantized = static_cast<std::uint32_t>(localTime * blockInverseDuration * static_cast<float>(maxFramesPerBlock - 1));
    const std::uint8_t  quantizedTime = static_cast<std::uint8_t>(quantized);

    for (std::uint32_t i = 0; i < a_numTracks; ++i) {
        const std::int16_t rawTrack = static_cast<std::int16_t>(a_tracks[i]);
        if (rawTrack >= 0 && rawTrack < numberOfFloatTracks) {
            const std::int32_t track = rawTrack;
            const std::uint8_t* cursor = static_cast<const std::uint8_t*>(Functionc52bd0(
                reinterpret_cast<char*>(data._data),
                blockOffsets._data,
                static_cast<std::uint32_t>(block),
                floatOffsets._data[block * numberOfFloatTracks + track]));
            const std::uint8_t* maskPtr = static_cast<const std::uint8_t*>(Functionc52bd0(
                reinterpret_cast<char*>(data._data),
                blockOffsets._data,
                static_cast<std::uint32_t>(block),
                static_cast<std::uint32_t>(numberOfTransformTracks * 4 + track)));

            const std::uint8_t maskByte = maskPtr[0];
            SampleFloat_c4d880(localTime, quantizedTime, static_cast<std::uint8_t>(maskByte & ~0x6u), (maskByte >> 1) & 0x3, cursor, a_out[i]);
        } else {
            a_out[i] = 0.0f;
        }
    }
}
