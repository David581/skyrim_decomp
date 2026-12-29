// Near miss: 48.38% | control-flow
// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layout names; community declarations through hkVector4_b06940.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1125730 PairLinearCastJob_1125730::ProcessCommands
// Adapted bodies: none.
// Length3, CopyQuadWords, a_vec, a_dst, a_src, a_numQuads, prod, sum, lenVec, src32, dst32, w0, w1, w2, w3, localConfig, castInput, hitsBuffer, startHitsBuffer, castCollector, startCollector, i, cmd, pathVec, bodyA, bodyB, startOut, startPtr, agent, numHits, numStartHits: GUESS(low)
#include "include/1125730/PairLinearCastJob_1125730.h"

namespace
{
    inline float Length3(const __m128& a_vec)
    {
        const __m128 prod = _mm_mul_ps(a_vec, a_vec);
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, _MM_SHUFFLE(1, 1, 1, 1)), prod);
        const __m128 xyz = _mm_add_ss(_mm_shuffle_ps(prod, prod, _MM_SHUFFLE(2, 2, 2, 2)), sum);
        const __m128 splat = _mm_shuffle_ps(xyz, xyz, _MM_SHUFFLE(0, 0, 0, 0));
        const __m128 lenVec = _mm_sqrt_ss(splat);
        return reinterpret_cast<const float*>(&lenVec)[0];
    }

    inline void CopyQuadWords(void* a_dst, const void* a_src, std::int32_t a_numQuads)
    {
        const std::uint32_t* src32 = static_cast<const std::uint32_t*>(a_src);
        std::uint32_t* dst32 = static_cast<std::uint32_t*>(a_dst);
        do {
            const std::uint32_t w0 = src32[0];
            const std::uint32_t w1 = src32[1];
            const std::uint32_t w2 = src32[2];
            const std::uint32_t w3 = src32[3];
            (*dst32) = w0;
            dst32[1] = w1;
            dst32[2] = w2;
            dst32[3] = w3;
            src32 += 4;
            dst32 += 4;
        } while (--a_numQuads > 0);
    }
}

// Executes a batch of pair linear cast commands using fixed stack collectors and copies hits to each command.
void PairLinearCastJob_1125730::ProcessCommands(
    const CollisionInput_1125730*  a_collisionInput,
    PairLinearCastCommand_1125730* a_commands,
    std::int32_t                   a_numCommands) const
{
    AgentConfig_1125730 localConfig;
    localConfig.iterativeLinearCastEarlyOutDistance = iterativeLinearCastEarlyOutDistance;
    LinearCastInput_1125730 castInput;

    castInput.dispatcher = a_collisionInput->dispatcher;
    localConfig.iterativeLinearCastMaxIterations = iterativeLinearCastMaxIterations;
    castInput.config = &localConfig;
    castInput.filter = a_collisionInput->filter;
    castInput.tolerance = tolerance;
    castInput.maxExtraPenetration = g_defaultPenetration1829400;
    castInput.forceAcceptContactPoints = 0;

    RootCdPoint_1125730 hitsBuffer[16];
    RootCdPoint_1125730 startHitsBuffer[16];
    FixedBufferCollector_1125730 castCollector(hitsBuffer, 16);
    FixedBufferCollector_1125730 startCollector(startHitsBuffer, 16);

    for (std::int32_t i = 0; i < a_numCommands; ++i) {
        PairLinearCastCommand_1125730& cmd = a_commands[i];
        const __m128 pathVec = _mm_sub_ps(cmd.to.quad, cmd.from.quad);
        const CdBody_1125730* const bodyA = cmd.collidableA;
        const CdBody_1125730* bodyB = cmd.collidableB;
        RootCdPoint_1125730* const startOut = cmd.startPointResults;

        castInput.path.quad = pathVec;
        ::new (static_cast<void*>(&castCollector)) FixedBufferCollector_1125730(hitsBuffer, cmd.resultsCapacity);

        castInput.cachedPathLength = Length3(pathVec);
        castInput.maxExtraPenetration = maxExtraPenetration;
        castInput.tolerance = tolerance;

        if (startOut) {
            ::new (static_cast<void*>(&startCollector)) FixedBufferCollector_1125730(startHitsBuffer, cmd.startPointResultsCapacity);
        }

        Dispatcher_1125730* const disp = a_collisionInput->dispatcher;
        const std::uint8_t agent = disp->agent2Types[bodyA->shape->type][bodyB->shape->type];
        CdPointCollector_1125730* const startPtr = (startOut != nullptr) ? &startCollector : nullptr;
        disp->agent2Func[agent].linearCastFunc(*bodyA, *bodyB, castInput, castCollector, startPtr);

        const std::int32_t numHits = castCollector.GetNumHits();
        const std::int32_t numStartHits = startCollector.GetNumHits();
        cmd.numResultsOut = numHits;
        cmd.numStartPointResultsOut = numStartHits;

        if (numHits > 0) {
            CopyQuadWords(cmd.results, hitsBuffer, numHits * 4);
        }
        if (cmd.startPointResults != nullptr && cmd.numStartPointResultsOut > 0) {
            CopyQuadWords(cmd.startPointResults, startHitsBuffer, cmd.numStartPointResultsOut * 4);
        }
    }
}
