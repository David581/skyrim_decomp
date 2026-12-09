// Near miss: 92.44% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11b9360 Pathing::Function11b9360
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "include/11b9360/Pathing_11b9360.h"

std::uint32_t Pathing::Function11b9360(void*, void*)
{
    AutoMemContext context(0x4E);
    BSPathBuilder builder;
    return builder.Function1204c60();
}
