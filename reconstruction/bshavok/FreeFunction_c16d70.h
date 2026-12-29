// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// InitAccumulators, SetFromAxes, BeginSums, HalfInverseSqrt, TakeX, TakeY, TakeZ, TakeW, SetXYZ, Transpose, Permute, GetSigns: GUESS(low)
// kOrderWZYX, kOrderZWXY, kOrderYXWZ, kOrderYXZW, kOrderXZYW: GUESS(low)
// g_ones19ba680, g_half19ba490, g_three19ba4a0, g_halves19ba760, g_signs19ba850: GUESS(low); constants in the image, named by address
#pragma once

#include "bshavok/SolverAccumulator_c16d70.h"
#include "bshavok/hkpSolverInfo_10d9d10.h"

extern const __m128  g_ones19ba680;    // data at 0x19ba680
extern const __m128  g_half19ba490;    // data at 0x19ba490
extern const __m128  g_three19ba4a0;   // data at 0x19ba4a0
extern const __m128i g_halves19ba760;  // data at 0x19ba760, the bits of four times 0.5
extern const __m128i g_signs19ba850;   // data at 0x19ba850, the bits of -1, 1, -1, 1

void InitAccumulators(const hkpSolverInfo& a_info, SolverAccumulator* a_accumulator, SolverAccumulator* a_end);  // compared: 0xc16d70
