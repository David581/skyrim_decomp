// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10a1290 bhkThreadMemoryRouter::WaitMainInit
// Adapted bodies: none
#include "bhkThreadMemoryRouter_10a1290.h"

void bhkThreadMemoryRouter::WaitMainInit()
{
    while (g_mainInitComplete == 0) {
        Sleep(1);
    }
}
