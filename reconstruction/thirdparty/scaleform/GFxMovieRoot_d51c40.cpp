// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd51c40 GFxMovieRoot::SetSuppressActionErrors
// Adapted bodies: none
#include "GFxMovieRoot_d51c40.h"

// Sets or clears the suppress-action-errors bit of the state flags.
void GFxMovieRoot::SetSuppressActionErrors(bool a_suppress)
{
    flags = a_suppress ? (flags | 0x40u) : (flags & ~0x40u);
}
