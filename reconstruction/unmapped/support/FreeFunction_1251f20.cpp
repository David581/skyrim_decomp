// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1251f20 Function1251f20
// Adapted bodies: none
#include "FreeFunction_1251f20.h"

// guess: destroys and clears the global singleton instance before running shutdown cleanup.
void Function1251f20()
{
    if (gDestroyableSingleton)
    {
        gDestroyableSingleton->Destroy(0);
        gDestroyableSingleton = nullptr;
    }
    PostShutdownCleanup();
}
