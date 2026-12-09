// Near miss: 46.15% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5d9440 ScrapArray5d9440::RemoveAll
// Adapted bodies: none in this file; the header names the shared context guard it uses.
#include "include/5d9440/NonActorMagicCaster_5d9440.h"

void ScrapArray5d9440::RemoveAll()
{
    AutoMemContext context(kArrayContext);
    if (used.used != 0) {
        do {
            RemoveSwapLast(0);
        } while (used.used != 0);
    }
}
