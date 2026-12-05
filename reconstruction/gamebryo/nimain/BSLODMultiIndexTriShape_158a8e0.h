// Source exposure: mixed (CrashLogger PDB names; a Fallout 4 symbol file member name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLODMultiIndexTriShape: EXE_RTTI
// uiNumPrimitivesA: SYMBOLS(fo4-pdb)
// BSLODMultiIndexTriShape::Function158a8e0, gap00, gap109, gap1F0, lodState, segment, levels, level, state, triangles, kLevelChosenFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSLODMultiIndexTriShape
{
public:
    // Set when a level is chosen; the low seven bits then hold that level.
    static constexpr std::uint32_t kLevelChosenFlag = 0x80;

    // Number of indices drawn for segment at the current level: three per triangle, none when no level is set.
    std::uint32_t Function158a8e0(std::uint32_t segment);

    std::uint8_t gap00[0x108];
    // 108: the current level in the low seven bits; the high bit marks a level as set
    std::uint8_t lodState;
    std::uint8_t gap109[0xCF];
    // 1D8: triangle counts per level, two segments each
    std::uint32_t uiNumPrimitivesA[0x3][0x2];
    std::uint8_t gap1F0[0x8];
};
static_assert(0x108 == offsetof(BSLODMultiIndexTriShape, lodState), "level state byte");
static_assert(0x1D8 == offsetof(BSLODMultiIndexTriShape, uiNumPrimitivesA), "per-level triangle counts");
