// Near miss: 15.88% | control-flow
// Source exposure: binary-analysis (the pinned image listing; through FreeFunction_c55840.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc54590 BuildChainWorkspace_c54590
// Adapted bodies: none
#include "include/c54590/FreeFunction_c54590.h"

// Packs an articulated chain workspace header, body indices, limits, and Jacobians into a stream buffer.
void BuildChainWorkspace_c54590(const ChainBuildInput_c54590* a_input, const void*, void** a_buffer)
{
    auto* header = static_cast<ChainWorkspaceHeader_c54590*>(*a_buffer);
    const std::int32_t numBodies = a_input->numBodies;
    const std::uint16_t count16 = static_cast<std::uint16_t>(numBodies);

    header->headerWord += g_epsilon1829400;
    header->userData = a_input->unk40;
    header->tau = a_input->tau;
    header->damping = a_input->damping;
    header->schemaType = 0x20;
    header->packetSize = (0x534 * static_cast<std::int32_t>(count16) + 0x53) & -16;
    header->bodyCount = count16;

    std::int32_t* dstIndices = header->GetBodyIndices();
    const std::int32_t* srcIndices = a_input->bodyIndices;
    for (std::int32_t i = 0; i < numBodies + 1; ++i) {
        dstIndices[i] = srcIndices[i];
    }

    const AngularLimit_c55840* srcLimits = a_input->limits;
    AngularLimit_c55840* dstLimits = header->GetLimits();
    for (std::int32_t i = 0; i < numBodies; ++i) {
        dstLimits[i] = srcLimits[i];
    }

    header->extraFlags = a_input->unk38;
    header->userData = a_input->unk40;

    auto* streamHeader = static_cast<ChainWorkspaceHeader_c54590*>(*a_buffer);
    ChainEntry30_c54590* blocks = streamHeader->GetBlocks();
    SpatialVec_c55760* vectors = reinterpret_cast<SpatialVec_c55760*>(blocks + 3 * numBodies);
    BodyEntry_c55760* bodies = header->GetBodies();
    std::int32_t* bodyIndices = header->GetBodyIndices();

    BuildChainJacobians_c54760(
        a_input->numBodies,
        a_input->params,
        a_input->limits,
        blocks,
        vectors,
        bodyIndices,
        a_input->unk28,
        bodies,
        numBodies * static_cast<std::int32_t>(sizeof(BodyEntry_c55760)));

    *a_buffer = static_cast<std::uint8_t*>(*a_buffer) + header->packetSize;
}
