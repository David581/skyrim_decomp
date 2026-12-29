// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1588f60 BSLightingShaderVertexConstants::GetSize
// CI hash: 0x1588f60 ?GetSize@BSLightingShaderVertexConstants@@SAII@Z
// Adapted bodies: BSLightingShaderVertexConstants::GetSize, from src/f4staging/f4blk_1428b0000_d_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSLightingShaderVertexConstants_1588f60.h"

// Returns the size of a shader constant: three for a world or projection matrix, one for a plain vector,
// and zero for a constant without a size here or an unknown index. Guess: the size counts registers.
std::uint32_t BSLightingShaderVertexConstants::GetSize(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return 3;
    case 1:
        return 3;
    case 2:
        return 1;
    case 3:
        return 1;
    case 4:
        return 1;
    case 5:
        return 1;
    case 6:
        return 3;
    case 7:
        return 0;
    case 8:
        return 0;
    case 9:
        return 0;
    case 10:
        return 0;
    case 11:
        return 0;
    case 12:
        return 0;
    case 13:
        return 0;
    case 14:
        return 0;
    case 15:
        return 0;
    case 16:
        return 0;
    default:
        return 0;
    }
}
