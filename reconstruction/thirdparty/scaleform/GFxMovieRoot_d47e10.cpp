// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd47e10 GFxMovieRoot::ForceCollectGarbage
// Adapted bodies: none
#include "GFxMovieRoot_d47e10.h"

// Passes the memory context refCountCollector field to Function256a0.
void GFxMovieRoot::ForceCollectGarbage()
{
    Function256a0(memoryContext->refCountCollector);
}
