// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SolveChain, ChainSolverData, ChainLink, ChainMatrixRow, StepProgress: GUESS(low)
// type, unk01, linkCount, size, tau, damping, linear, angularA, angularB, belowDiagonal, diagonal, aboveDiagonal: GUESS(low)
// GetData, GetLinks, GetMatrix, GetScratch, GetBodyOffsets, a_progress, a_accumulators, a_chain, a_impulses: GUESS(low)
// Repeat, SumComponents, GetAccumulator, GetVelocityError, ApplyImpulse: GUESS(low)
#pragma once

#include "bshavok/SolverAccumulator_c16d70.h"
#include "bshavok/hkpSolverInfo_10d9d10.h"

// Passed on by the caller, the function at 0xc12e20; a guess: how far the solver has got. A chain does not read it.
struct StepProgress;

// One link of the chain holds two bodies together along one direction.
struct ChainLink
{
    SolverVector linear;    // 00, the direction; its last component is the error to correct
    SolverVector angularA;  // 10
    SolverVector angularB;  // 20
};
static_assert(sizeof(ChainLink) == 0x30, "ChainLink size");

// Each link only affects its two neighbours, so a row of the factored matrix has three elements.
struct ChainMatrixRow
{
    float belowDiagonal;  // 00
    float diagonal;       // 04
    float aboveDiagonal;  // 08
};
static_assert(sizeof(ChainMatrixRow) == 0xC, "ChainMatrixRow size");

// The solver's data for a chain. After it come the links, the matrix rows, scratch numbers (one more than there are
// links) and the offsets of the bodies' accumulators (also one more).
struct ChainSolverData
{
    std::uint8_t*   GetData() { return reinterpret_cast<std::uint8_t*>(this + 1); }
    ChainLink*      GetLinks() { return reinterpret_cast<ChainLink*>(GetData()); }
    ChainMatrixRow* GetMatrix() { return reinterpret_cast<ChainMatrixRow*>(GetData() + linkCount * sizeof(ChainLink)); }
    float*          GetScratch() { return reinterpret_cast<float*>(GetData() + linkCount * (sizeof(ChainLink) + sizeof(ChainMatrixRow))); }
    std::uint32_t*  GetBodyOffsets()
    {
        return reinterpret_cast<std::uint32_t*>(
            GetData() + linkCount * (sizeof(ChainLink) + sizeof(ChainMatrixRow) + sizeof(float)) + sizeof(float));
    }

    std::uint8_t  type;       // 00, not read here; a guess: which solver the data is for
    std::uint8_t  unk01;      // 01
    std::uint16_t linkCount;  // 02
    std::int32_t  size;       // 04, not read here; a guess: of this data, in bytes
    float         tau;        // 08
    float         damping;    // 0C
};
static_assert(sizeof(ChainSolverData) == 0x10, "ChainSolverData size");

void SolveChain(const hkpSolverInfo& a_info, StepProgress& a_progress, SolverAccumulator* a_accumulators, ChainSolverData& a_chain,
    float* a_impulses);  // compared: 0xc1dc10
