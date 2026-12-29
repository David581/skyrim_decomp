// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through bshavok/hkaAnimation_bfba70.h and unmapped/support/FreeFunction_c52bd0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSplineCompressedAnimation_c4cfe0, SampleFloat_c4d880, unk38, numBlocks, maxFramesPerBlock, unk44, unk48, blockInverseDuration, frameDuration, blockOffsets, unk68, unk78, floatOffsets, data, unkA8, a_localTime, a_quantizedTime, a_mask, a_quantization, a_cursor: GUESS(low) STANDIN; offsets and sizes are from the listing
// hkaAnimation, hkArray, SampleIndividualFloatTracks, a_time, a_tracks, a_numTracks, a_out: from bshavok/hkaAnimation_bfba70.h, labelled there
// Functionc52bd0: from unmapped/support/FreeFunction_c52bd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaAnimation_bfba70.h"
#include "unmapped/support/FreeFunction_c52bd0.h"

class hkaSplineCompressedAnimation_c4cfe0 : public hkaAnimation
{
public:
    void SampleIndividualFloatTracks(float a_time, const std::uint16_t* a_tracks, std::uint32_t a_numTracks, float* a_out) const override;

    void SampleFloat_c4d880(float a_localTime, std::uint8_t a_quantizedTime, std::uint8_t a_mask, std::int32_t a_quantization, const std::uint8_t*& a_cursor, float& a_out) const;  // callee at 0xc4d880

    std::uint32_t          unk38;                 // 38
    std::int32_t           numBlocks;             // 3C
    std::int32_t           maxFramesPerBlock;     // 40
    std::uint32_t          unk44;                 // 44
    std::uint32_t          unk48;                 // 48
    float                  blockInverseDuration;  // 4C
    float                  frameDuration;         // 50
    hkArray<std::uint32_t> blockOffsets;          // 58
    std::uint8_t           unk68[0x10];           // 68
    std::uint8_t           unk78[0x10];           // 78
    hkArray<std::uint32_t> floatOffsets;          // 88
    hkArray<std::uint8_t>  data;                  // 98
    std::uint32_t          unkA8;                 // A8
};
static_assert(sizeof(hkaSplineCompressedAnimation_c4cfe0) == 0xB0, "hkaSplineCompressedAnimation_c4cfe0 size");
