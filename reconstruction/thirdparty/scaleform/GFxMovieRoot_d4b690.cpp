// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd4b690 GFxMovieRoot::IsPaused
// Adapted bodies: none
#include "GFxMovieRoot_d4b690.h"

// Returns bit 20 of the flags word.
bool GFxMovieRoot::IsPaused() const
{
    return ((flags >> 20) & 1) != 0;
}
