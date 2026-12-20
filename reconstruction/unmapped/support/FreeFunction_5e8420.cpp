// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5e8420 Function5e8420
// Adapted bodies: none
#include "FreeFunction_5e8420.h"

// guess: queries virtual slot four of the global manager singleton, returning one when absent.
float Function5e8420()
{
    if (g_mgr32119f0 != nullptr) {
        return g_mgr32119f0->Unk_04();
    }
    return 1.0f;
}
