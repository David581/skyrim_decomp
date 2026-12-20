// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd483b0 GFxMovieRoot::GetDirtyFlag
// Adapted bodies: none
#include "GFxMovieRoot_d483b0.h"

// Returns the dirty bit of the state flags and clears it when requested.
bool GFxMovieRoot::GetDirtyFlag(bool a_doReset)
{
    const bool dirty = (flags & 0x400u) != 0;
    if (a_doReset) {
        flags &= ~0x400u;
    }
    return dirty;
}
