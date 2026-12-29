// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:565
// BSDistantTreeShaderVertexConstants: OBSERVED; the reminder text of the function in front of this one, which names the shader's constants, gives this name
// GetSize, a_index: GUESS(low)
#pragma once

#include <cstdint>

class BSDistantTreeShaderVertexConstants
{
public:
    static std::uint32_t GetSize(std::uint32_t a_index);  // compared: 0x158dbc0
};
