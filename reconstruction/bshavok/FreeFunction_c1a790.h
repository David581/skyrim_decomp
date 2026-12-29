// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// IntegrateAccumulators, SettleAccumulator, IntegrateAccumulator, Abs, HasAllThree, a_isLastStep: GUESS(low)
// g_absolute17f3db0, g_speedLimit1a10060, g_unitX325a850: GUESS(low); constants in the image, named by address
// g_unitX325a850: GUESS(low) STANDIN; the first column of g_identityTransform of CinfoTransform.h
#pragma once

#include "bshavok/SolverAccumulator_c16d70.h"
#include "bshavok/hkpSolverInfo_10d9d10.h"

extern const __m128       g_absolute17f3db0;    // data at 0x17f3db0, all bits but the sign
extern const SolverVector g_speedLimit1a10060;  // data at 0x1a10060, a very large number
extern const SolverVector g_unitX325a850;       // data at 0x325a850, one along x

int IntegrateAccumulators(const hkpSolverInfo& a_info, int a_step, SolverAccumulator* a_accumulator, SolverAccumulator* a_end,
    bool* a_isLastStep);  // compared: 0xc1a790
