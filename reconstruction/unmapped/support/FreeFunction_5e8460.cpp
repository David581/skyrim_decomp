// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5e8460 Function5e8460
// Adapted bodies: none
#include "FreeFunction_5e8460.h"

// guess: queries virtual slot ten of the global manager singleton, returning false when absent.
bool Function5e8460()
{
    if (g_mgr32119f0 != nullptr) {
        return g_mgr32119f0->Unk_10();
    }
    return false;
}
