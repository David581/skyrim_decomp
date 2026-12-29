// Source exposure: binary-analysis (the pinned image listing; through FreeFunction_c55840.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArticulatedChain_c55760, SpatialVec_c55760, BodyEntry_c55760, AngularLimit_c55840: declared and labelled in the included headers
// g_epsilon1829400, ChainBlock90_c54590, ChainBuildInput_c54590, ChainWorkspaceHeader_c54590, BuildChainJacobians_c54760, BuildChainWorkspace_c54590: GUESS(low); offsets and sizes are from the listing
// rows, numBodies, tau, damping, params, bodyIndices, unk28, limits, unk38, unk40, headerWord, schemaType, unk01, bodyCount, unk06, userData, packetSize, extraFlags, GetBlocks, GetVectors, GetBodies, GetBodyIndices, GetLimits, ChainEntry30_c54590, ChainEntry50_c54590: GUESS(low)
// a_numBodies, a_params, a_limits, a_blocks, a_vectors, a_bodyIndices, a_unk28, a_bodies, a_bodiesSize, a_input, a_unused, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/FreeFunction_c55840.h"

extern const float g_epsilon1829400;  // external: 0x1829400

struct alignas(16) ChainEntry30_c54590
{
    __m128 rows[3];  // 00
};
static_assert(sizeof(ChainEntry30_c54590) == 0x30, "ChainEntry30_c54590 size");

struct alignas(16) ChainEntry50_c54590
{
    __m128 rows[5];  // 00
};
static_assert(sizeof(ChainEntry50_c54590) == 0x50, "ChainEntry50_c54590 size");

struct ChainBuildInput_c54590
{
    std::int32_t               numBodies;    // 00
    float                      tau;          // 04
    float                      damping;      // 08
    std::uint8_t               params[0x14]; // 0C
    const std::int32_t*        bodyIndices;  // 20
    const void*                unk28;        // 28
    const AngularLimit_c55840* limits;       // 30
    std::int32_t               unk38;        // 38
    std::uint64_t              unk40;        // 40
};
static_assert(sizeof(ChainBuildInput_c54590) == 0x48, "ChainBuildInput_c54590 size");

struct alignas(16) ChainWorkspaceHeader_c54590
{
    ChainEntry30_c54590* GetBlocks()
    {
        return reinterpret_cast<ChainEntry30_c54590*>(this + 1);
    }

    SpatialVec_c55760* GetVectors()
    {
        return reinterpret_cast<SpatialVec_c55760*>(GetBlocks() + 3 * static_cast<std::int32_t>(bodyCount));
    }

    BodyEntry_c55760* GetBodies()
    {
        return reinterpret_cast<BodyEntry_c55760*>(GetVectors() + 3 * static_cast<std::int32_t>(bodyCount));
    }

    std::int32_t* GetBodyIndices()
    {
        const auto n = static_cast<std::size_t>(bodyCount);
        auto* afterPairs = reinterpret_cast<ChainEntry50_c54590*>(this + 2) + 3 * static_cast<std::int32_t>(bodyCount);
        return reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(afterPairs) + n * 0x400);
    }

    AngularLimit_c55840* GetLimits()
    {
        return reinterpret_cast<AngularLimit_c55840*>(GetBodyIndices() + (static_cast<std::size_t>(bodyCount) + 1));
    }

    union
    {
        float headerWord;  // 00
        struct
        {
            std::uint8_t schemaType;  // 00
            std::uint8_t unk01[3];    // 01
        };
    };
    std::uint16_t bodyCount;   // 04
    std::uint16_t unk06;       // 06
    std::uint64_t userData;    // 08
    std::uint32_t packetSize;  // 10
    std::int32_t  extraFlags;  // 14
    float         tau;         // 18
    float         damping;     // 1C
};
static_assert(sizeof(ChainWorkspaceHeader_c54590) == 0x20, "ChainWorkspaceHeader_c54590 size");

void BuildChainJacobians_c54760(
    std::int32_t               a_numBodies,
    const void*                a_params,
    const AngularLimit_c55840* a_limits,
    ChainEntry30_c54590*       a_blocks,
    SpatialVec_c55760*         a_vectors,
    std::int32_t*              a_bodyIndices,
    const void*                a_unk28,
    BodyEntry_c55760*          a_bodies,
    std::int32_t               a_bodiesSize);  // callee at 0xc54760

void BuildChainWorkspace_c54590(const ChainBuildInput_c54590* a_input, const void* a_unused, void** a_buffer);  // compared: 0xc54590
