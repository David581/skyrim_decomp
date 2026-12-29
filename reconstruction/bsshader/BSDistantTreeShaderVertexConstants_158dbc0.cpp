// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158dbc0 BSDistantTreeShaderVertexConstants::GetSize
// CI hash: 0x158dbc0 ?GetSize@BSDistantTreeShaderVertexConstants@@SAII@Z
// Adapted bodies: BSDistantTreeShaderVertexConstants::GetSize, from src/f4staging/f4blk_1428d0000_f_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSDistantTreeShaderVertexConstants_158dbc0.h"

// Returns the size of a shader constant: 150 for the instance data, four for a matrix, one for a plain vector,
// and zero for an index without a size. Guess: the size counts registers.
std::uint32_t BSDistantTreeShaderVertexConstants::GetSize(std::uint32_t a_index)
{
    switch (a_index) {
    case 1:
        return 4;
    case 2:
        return 4;
    case 3:
        return 4;
    case 4:
        return 1;
    case 5:
        return 1;
    case 6:
        return 1;
    case 7:
        return 1;
    case 0:
        return 150;
    default:
        return 0;
    }
}
