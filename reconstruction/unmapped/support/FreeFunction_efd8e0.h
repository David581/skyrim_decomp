// Source exposure: mixed (community declarations; sibling source; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with the layout, the callees and the constants of the pinned image; the classes come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_3_o2.cpp:637
// Adapted bodies: SetVertexData, from the sibling source above (CC0-1.0); the sibling locks the shape around the same work and packs positions as half floats, this function does neither
// SetVertexData, CopyFloats_10193c0, GetAttributeOffset, VertexAttribute, kNormal, kBinormal, kColor, a_shape, a_positions, a_normals, a_binormals, a_tangents, a_colors, a_updateBound, a_target, a_targetStride, a_source, a_sourceStride, a_count, a_indices, a_desc, a_attribute: GUESS(low); the order of the attributes follows the vertex description of CommonLibSSE-NG
#pragma once

#include <cstdint>

#include "gamebryo/nimain/BSDynamicTriShape_efdd10.h"

// The attributes whose place in a vertex this function looks up.
enum VertexAttribute : std::uint32_t
{
    kNormal = 3,
    kBinormal = 4,
    kColor = 5
};

// The place of one attribute inside a vertex, in bytes; the description holds it as four bits that count units of four bytes.
inline std::uint32_t GetAttributeOffset(std::uint64_t a_desc, VertexAttribute a_attribute)
{
    return static_cast<std::uint32_t>(a_desc >> (4 * a_attribute + 2)) & 0x3C;
}

// Copies one float of each source element into one float of each target element.
void CopyFloats_10193c0(float* a_target, std::uint32_t a_targetStride, const float* a_source, std::uint32_t a_sourceStride, std::uint32_t a_count, const std::uint16_t* a_indices);  // external: 0x10193c0

void SetVertexData(BSDynamicTriShape* a_shape, const NiPoint3* a_positions, const NiPoint3* a_normals, const NiPoint3* a_binormals, const NiPoint3* a_tangents, const NiColorA* a_colors, bool a_updateBound);  // compared: 0xefd8e0
