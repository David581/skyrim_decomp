// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Renderer, DepthRange, g_dirtyStates, g_viewportDepth, g_pendingViewportDepth, minDepth, maxDepth: GUESS(low)
// Renderer::Function1009ab0: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names this routine SetMinandMaxViewportDepth
#pragma once

#include <cstdint>

struct DepthRange
{
    float minDepth;  // 00
    float maxDepth;  // 04
};

extern std::uint32_t g_dirtyStates;
extern DepthRange    g_viewportDepth;
extern DepthRange    g_pendingViewportDepth;

class Renderer
{
public:
    // Copies the pending depth range into the viewport state when it differs and flags the state dirty.
    void Function1009ab0();
};
