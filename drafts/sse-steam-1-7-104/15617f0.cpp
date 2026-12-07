// Near miss: 93.14% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-os.json
// Recipe note: the size-favouring flag set is the only one that gives the function its length; the default set drops the early copy of the scale argument.
// 0x15617f0 BSBatchRenderer::ComputeAlphaGroupDepth
// Adapted bodies: none
#include "include/15617f0/BSBatchRenderer_15617f0.h"

// The depth of the alpha group's first pass along the view direction, measured to the near side
// of its bound and kept at or beyond the innermost depth limit.
float BSBatchRenderer::ComputeAlphaGroupDepth(const NiPoint3* viewDirection, float radiusScale)
{
    BSRenderPass* pass = alphaGroup->passList.head;
    if (pass && pass->geometry) {
        const NiBound& bound = pass->geometry->worldBound;
        float depth = bound.center.x * viewDirection->x + bound.center.y * viewDirection->y +
                      bound.center.z * viewDirection->z - radiusScale * bound.radius;
        if (g_depthLimitCount36939d0) {
            float limit = g_depthLimits3693a00[g_depthLimitCount36939d0 - 1].minimumDepth;
            return limit > depth ? limit : depth;
        }
        return depth;
    }
    if (g_depthLimitCount36939d0) {
        return g_depthLimits3693a00[g_depthLimitCount36939d0 - 1].minimumDepth;
    }
    return -FLT_MAX;
}
