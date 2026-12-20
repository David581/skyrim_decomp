// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1251f20 (unmapped/support/FreeFunction_1251f20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1095390 Function1095390
#include "FreeFunction_1095390.h"

// guess: destroys and clears the global singleton instance before running shutdown cleanup.
void Function1095390()
{
    if (gDestroyableSingleton)
    {
        gDestroyableSingleton->Destroy(0);
        gDestroyableSingleton = nullptr;
    }
    PostShutdownCleanup();
}
