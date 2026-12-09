// Near miss: 90.91% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x11b92d0 Pathing::RunPathBuilder
// Adapted bodies: none in this file; AutoMemContext comes from the shared header.
#include "include/11b92d0/Pathing_11b92d0.h"

std::uint32_t Pathing::RunPathBuilder(void*, void*, void*, std::uint32_t pathFlags, void* pathTarget)
{
    AutoMemContext context(kPathingMemoryContext);
    BSPathBuilder builder;
    return builder.UpdatePath(pathFlags, pathTarget);
}
