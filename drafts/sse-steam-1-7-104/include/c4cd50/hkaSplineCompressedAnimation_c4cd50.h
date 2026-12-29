// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations and sibling-build symbol names through bshavok/hkaAnimation_bfba70.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSplineCompressedAnimation_c4cd50, SampleTranslation_c4d780, SampleRotation_c4d720, SampleScale_c4d800, SampleIndividualTransformTracks, numFrames, numBlocks, maxFramesPerBlock, maskAndQuantizationSize, blockDuration, blockInverseDuration, frameDuration, blockOffsets, floatBlockOffsets, transformOffsets, floatOffsets, data, endian, a_localTime, a_quantizedTime, a_mask, a_quantization, a_cursor, a_out, a_time, a_tracks, a_numTracks, a_transformOut: GUESS(low) STANDIN
// hkaAnimation, hkQsTransform, hkVector4, hkArray: from bshavok/hkaAnimation_bfba70.h, labelled there
// Functionc52bd0: from unmapped/support/FreeFunction_c52bd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkaAnimation_bfba70.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_c52bd0.h"

class hkaSplineCompressedAnimation_c4cd50 : public hkaAnimation
{
public:
    void SampleIndividualTransformTracks(float a_time, const std::uint16_t* a_tracks, std::uint32_t a_numTracks, hkQsTransform* a_transformOut) const override;

    void SampleTranslation_c4d780(float a_localTime, std::uint8_t a_quantizedTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4& a_out) const;  // callee at 0xc4d780
    void SampleRotation_c4d720(float a_localTime, std::uint8_t a_quantizedTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4& a_out) const;     // callee at 0xc4d720
    void SampleScale_c4d800(float a_localTime, std::uint8_t a_quantizedTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, hkVector4& a_out) const;        // callee at 0xc4d800

    std::int32_t           numFrames;                // 38
    std::int32_t           numBlocks;                // 3C
    std::int32_t           maxFramesPerBlock;        // 40
    std::int32_t           maskAndQuantizationSize;  // 44
    float                  blockDuration;            // 48
    float                  blockInverseDuration;     // 4C
    float                  frameDuration;            // 50
    hkArray<std::uint32_t> blockOffsets;             // 58
    hkArray<std::uint32_t> floatBlockOffsets;        // 68
    hkArray<std::uint32_t> transformOffsets;         // 78
    hkArray<std::uint32_t> floatOffsets;             // 88
    hkArray<std::uint8_t>  data;                     // 98
    std::int32_t           endian;                   // A8
};
static_assert(sizeof(hkaSplineCompressedAnimation_c4cd50) == 0xB0, "hkaSplineCompressedAnimation_c4cd50 size");
