// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd53160 GFxMovieRoot::SetVerboseAction
// Adapted bodies: none
#include "GFxMovieRoot_d53160.h"

// Sets or clears the verbose-action bit of the state flags.
void GFxMovieRoot::SetVerboseAction(bool a_verbose)
{
    flags = a_verbose ? (flags | 0x4u) : (flags & ~0x4u);
}
