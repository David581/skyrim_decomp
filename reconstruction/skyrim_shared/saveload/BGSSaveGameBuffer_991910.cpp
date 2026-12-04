// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x991910 BGSSaveGameBuffer::Function991910
// Adapted bodies: none
#include "BGSSaveGameBuffer_991910.h"

void BGSSaveGameBuffer::Function991910()
{
    Function9873a0();
    Function9a2950();
    Function9a3a80();
    Function9ad0e0();
    if (g_saveGameListener) {
        g_saveGameListener->Function931940(this);
    }
}
