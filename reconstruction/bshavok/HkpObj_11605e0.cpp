// Source exposure: mixed (pinned image and project layout at 0x115e470, including a Fallout 4 PDB member name).
// Code origin: revised from the project reconstruction in #5463 and the constructor at 0x115e470.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11605e0 HkpObj_11605e0::RunQuery
// Adapted bodies: RunQuery from project PR #5463
#include "HkpObj_11605e0.h"

// Sets up a single-entry query context with temporary scratch storage and writes the query result.
void HkpObj_11605e0::RunQuery(
    void* graph,
    std::uint64_t item,
    void* target,
    std::int32_t optionA,
    std::int32_t optionB,
    std::int32_t optionC,
    std::int32_t* outResult)
{
    FilterState_11605e0 filter;
    filter.minY = 0;
    filter.minZ = 0;
    filter.minX = 0;
    filter.maxY = 0xffffu;
    filter.maxZ = 0xffffu;
    filter.maxX = 0xffffu;

    QueryContext_11605e0 ctx;
    ctx.vec = g_defaultVec_325b880;
    ctx.graph = graph;

    std::int32_t count = 1;
    std::uint64_t localItem = item;
    ctx.unk08 = 0;
    ctx.unk10 = 0;
    ctx.optionB = optionB;
    ctx.filter = filter;
    ctx.optionA = optionA;

    QueryBuffer_11605e0 scratch;
    ctx.scratch = &scratch;

    std::int32_t localOption = optionC;
    *outResult = ExecuteQuery_115e4e0(&ctx, &localItem, target, &count, &localOption);
}
