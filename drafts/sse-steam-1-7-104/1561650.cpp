// Near miss: 60.27% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger names and layouts; the merged accumulator units; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; the call shape follows the merged unit BSShaderAccumulator.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1561650 BuildAlphaGroups
// Adapted bodies: none
#include "include/1561650/BSBatchRenderer_1561650.h"

// Takes the next shared alpha group for the renderer and sorts it by the depth of the bound along the camera axis.
BSBatchRenderer::GeometryGroup* BuildAlphaGroups(std::uint64_t renderer, NiBound* bound, std::uint64_t camera, unsigned char subtractRadius)
{
    BSBatchRenderer::GeometryGroup* result = nullptr;
    AutoMemContext context(BSBatchRenderer::kGroupMemoryContext);
    if (camera) {
        // groups are claimed atomically from the shared pool
        const std::uint32_t slot = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&g_alphaGroupCount36939d0), 1);
        BSBatchRenderer::GeometryGroup* group = &g_alphaGroups3693a00[slot];
        group->Reset();
        const NiMatrix3& rotate = reinterpret_cast<NiCamera*>(camera)->worldRotate;
        float depth = rotate.entry[1][0] * bound->center[1] + rotate.entry[0][0] * bound->center[0] + rotate.entry[2][0] * bound->center[2];
        if (subtractRadius) {
            depth -= bound->radius;
        }
        group->depth = depth;
        group->flags |= BSBatchRenderer::GeometryGroup::kGroupHasDepth;
        result = group;
        ++reinterpret_cast<BSBatchRenderer*>(renderer)->groupingAlphasCount;
    }
    return result;
}
