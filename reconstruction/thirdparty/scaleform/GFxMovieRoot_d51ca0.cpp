// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd51ca0 GFxMovieRoot::SetControllerCount
// Adapted bodies: none
#include "GFxMovieRoot_d51ca0.h"

// Stores the controller count, clamped to four.
void GFxMovieRoot::SetControllerCount(std::uint32_t a_count)
{
    controllerCount = a_count <= 4 ? a_count : 4;
}
