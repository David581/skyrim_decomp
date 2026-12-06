// Source exposure: mixed (the pinned image listing; the shared scope header named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1a01c0 TES::EnsureSharedResources
// Adapted bodies: none
#include "TES_1a01c0.h"

// Creates the two shared resources on first use, under allocation context 0x24.
void TES::EnsureSharedResources()
{
    AutoMemContext context(0x24);
    if (!g_resource21a05e8) {
        g_resource21a05e8 = CreateResource5293a0(&g_resourceSource21a2650);
    }
    if (!g_resource21a05e0) {
        g_resource21a05e0 = CreateResource520cb0(&g_resourceSource21a0600);
    }
}
