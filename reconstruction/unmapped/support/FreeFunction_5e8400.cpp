// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5e8400 Function5e8400
// Adapted bodies: none
#include "FreeFunction_5e8400.h"

// guess: queries virtual slot two of the global manager singleton, returning zero when absent.
float Function5e8400()
{
    if (g_mgr32119f0 != nullptr) {
        return g_mgr32119f0->Unk_02();
    }
    return 0.0f;
}
