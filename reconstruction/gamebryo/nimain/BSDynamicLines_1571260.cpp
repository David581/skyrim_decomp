// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1571260 BSDynamicLines::BSDynamicLines
// CI hash: 0x1571260 ??0BSDynamicLines@@QEAA@_KIII@Z
// Adapted bodies: BSDynamicLines::BSDynamicLines, from src/f4staging/f4blk_142970000_6_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSDynamicLines_1571260.h"

// Sets the geometry up as dynamic lines and allocates the block the vertices are written to.
BSDynamicLines::BSDynamicLines(std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_lineCount, std::uint32_t a_dynamicDataSize)
{
    type = 13;
    vertexDesc = a_vertexDesc;
    vertexCount = static_cast<std::uint16_t>(a_vertexCount);
    lineCount = static_cast<std::uint16_t>(a_lineCount);
    dynamicDataSize = a_dynamicDataSize;
    dynamicData = AllocateBytes(dynamicDataSize);
}
