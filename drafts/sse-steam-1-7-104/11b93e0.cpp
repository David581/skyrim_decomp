// Near miss: 90.32% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11b93e0 Pathing::Function11b93e0
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "include/11b93e0/Pathing_11b93e0.h"

std::uint32_t Pathing::Function11b93e0(void*, void*, std::uint32_t a_flags)
{
    AutoMemContext context(0x4E);
    BSPathBuilder builder;
    return builder.RebuildDetailedPath(a_flags);
}
