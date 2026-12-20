// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd4b680 GFxMovieRoot::IsMovieFocused
// Adapted bodies: none
#include "GFxMovieRoot_d4b680.h"

// Returns bit 18 of the flags word.
bool GFxMovieRoot::IsMovieFocused() const
{
    return ((flags >> 18) & 1) != 0;
}
