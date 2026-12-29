// Near miss: 31.81% | control-flow
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations and sibling-build symbol names through bshavok/hkaAnimation_bfba70.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4cd50 hkaSplineCompressedAnimation_c4cd50::SampleIndividualTransformTracks
// CI hash: 0xc4cd50 ?SampleIndividualTransformTracks@hkaSplineCompressedAnimation_c4cd50@@UEBAXMPEBGIPEAUhkQsTransform@@@Z
// Adapted bodies: none.
#include "include/c4cd50/hkaSplineCompressedAnimation_c4cd50.h"

// Samples a requested subset of compressed transform tracks at the given animation time.
void hkaSplineCompressedAnimation_c4cd50::SampleIndividualTransformTracks(
    float                a_time,
    const std::uint16_t* a_tracks,
    std::uint32_t        a_numTracks,
    hkQsTransform*       a_transformOut) const
{
    const std::uint32_t numIntervals = static_cast<std::uint32_t>(GetNumOriginalFrames() - 1);
    float               scaled = (a_time / duration) * static_cast<float>(numIntervals);
    const std::uint32_t maxFrame = numIntervals - 1;
    std::uint32_t       frame = static_cast<std::uint32_t>(scaled);
    float               delta = 0.0f;

    if (frame > maxFrame) {
        delta = 1.0f;
        frame = maxFrame;
    } else {
        scaled -= static_cast<float>(frame);
        if (scaled >= 0.0f) {
            delta = (scaled < 1.0f) ? scaled : 1.0f;
        }
    }

    const std::int32_t  framesPerBlockM1 = maxFramesPerBlock - 1;
    const std::int32_t  rawBlock = static_cast<std::int32_t>(frame / static_cast<std::uint32_t>(framesPerBlockM1));
    std::int32_t nonNegBlock = 0;
    if ((rawBlock > 0)) {
        nonNegBlock = rawBlock;
    }
    const std::int32_t  lastBlock = numBlocks - 1;
    std::int32_t block = lastBlock;
    if ((nonNegBlock < lastBlock)) {
        block = nonNegBlock;
    }

    const std::uint32_t frameInBlock = frame - static_cast<std::uint32_t>(block * framesPerBlockM1);
    const float         localTime = (static_cast<float>(frameInBlock) + delta) * frameDuration;
    const std::uint32_t quantized = static_cast<std::uint32_t>(localTime * blockInverseDuration * static_cast<float>(framesPerBlockM1));
    const std::uint8_t  quantizedTime = static_cast<std::uint8_t>(quantized);

    {
        std::uint32_t i = 0;
        for (; i < a_numTracks; ++i) {
            const std::int16_t rawTrack = static_cast<std::int16_t>(a_tracks[i]);
            if (rawTrack >= 0 && rawTrack < numberOfTransformTracks) {
                const std::int32_t track = rawTrack;
                const std::uint8_t* cursor = static_cast<const std::uint8_t*>(Functionc52bd0(
                    reinterpret_cast<char*>(data._data),
                    blockOffsets._data,
                    static_cast<std::uint32_t>(block),
                    transformOffsets._data[block * numberOfTransformTracks + track]));
                const std::uint8_t* maskPtr = static_cast<const std::uint8_t*>(Functionc52bd0(
                    reinterpret_cast<char*>(data._data),
                    blockOffsets._data,
                    static_cast<std::uint32_t>(block),
                    static_cast<std::uint32_t>(track * 4)));

                hkQsTransform dst = a_transformOut[i];
                const std::uint8_t quant = maskPtr[0];
                SampleTranslation_c4d780(localTime, quantizedTime, (*(maskPtr + 1)), quant & 0x3, cursor, dst.translation);
                SampleRotation_c4d720(localTime, quantizedTime, maskPtr[2], (quant >> 2) & 0xF, cursor, dst.rotation);
                SampleScale_c4d800(localTime, quantizedTime, maskPtr[3], quant >> 6, cursor, dst.scale);
            } else {
                const __m128 zero = _mm_setzero_ps();  // zero invalid transform output
                _mm_store_ps(a_transformOut[i].translation.quad, zero);  // clear translation
                _mm_store_ps(a_transformOut[i].rotation.quad, zero);  // clear rotation
                _mm_store_ps(a_transformOut[i].scale.quad, zero);  // clear scale
            }
        }
    }
}
