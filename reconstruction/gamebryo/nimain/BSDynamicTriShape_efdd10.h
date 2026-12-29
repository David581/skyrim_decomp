// Source exposure: mixed (community declarations; sibling source; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with the layout, the callee and the constants of the pinned image; the class comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_3_o2.cpp:717
// Adapted bodies: SetLandData, from the sibling source above; the sibling locks the shape around the same work, this function does not
// NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetLandData, PackFloats, a_shape, a_first, a_second, a_target, a_targetStride, a_source, a_sourceStride, a_count, a_minimum, a_maximum, a_indices: GUESS(low); CommonLibSSE-NG calls the vertex attribute whose offset is used the land data
#pragma once

#include <cstdint>

#include "gamebryo/nimain/BSDynamicTriShape.h"

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

// Packs one float of each source element into one byte of each target element.
void PackFloats(std::uint8_t* a_target, std::uint32_t a_targetStride, const float* a_source, std::uint32_t a_sourceStride, std::uint32_t a_count, float a_minimum, float a_maximum, const std::uint16_t* a_indices);  // external: 0x1019090

void SetLandData(BSDynamicTriShape* a_shape, const NiColorA* a_first, const NiColorA* a_second);  // compared: 0xefdd10
