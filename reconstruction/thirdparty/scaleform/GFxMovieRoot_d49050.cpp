// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd49050 GFxMovieRoot::GetUserData
// Adapted bodies: none
#include "GFxMovieRoot_d49050.h"

// Returns the caller-supplied user data pointer attached to the movie root.
void* GFxMovieRoot::GetUserData() const
{
    return userData;
}
