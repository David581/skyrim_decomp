// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xeafcd0 NiStandardAllocator::Shutdown
// Adapted bodies: none
#include "NiStandardAllocator_eafcd0.h"

void NiStandardAllocator::Shutdown()
{
    delete g_pool;
    g_pool = nullptr;
}
