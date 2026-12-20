// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd529e0 GFxMovieRoot::SetUserData
// Adapted bodies: none
#include "GFxMovieRoot_d529e0.h"

// Stores the caller-supplied user data pointer.
void GFxMovieRoot::SetUserData(void* a_data)
{
    userData = a_data;
}
