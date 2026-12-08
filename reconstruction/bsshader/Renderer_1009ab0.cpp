// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1009ab0 Renderer::Function1009ab0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "Renderer_1009ab0.h"

void Renderer::Function1009ab0()
{
    const float newMin = g_pendingViewportDepth.minDepth;
    const float newMax = g_pendingViewportDepth.maxDepth;
    if (g_viewportDepth.minDepth != newMin || g_viewportDepth.maxDepth != newMax) {
        g_dirtyStates |= 0x2;
        g_viewportDepth.minDepth = newMin;
        g_viewportDepth.maxDepth = newMax;
    }
}
