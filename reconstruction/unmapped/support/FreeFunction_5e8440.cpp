// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5e8440 Function5e8440
// Adapted bodies: none
#include "FreeFunction_5e8440.h"

// guess: queries virtual slot eight of the global manager singleton, returning false when absent.
bool Function5e8440()
{
    if (g_mgr32119f0 != nullptr) {
        return g_mgr32119f0->Unk_08();
    }
    return false;
}
