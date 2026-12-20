// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd49870 GFxMovieRoot::GetViewport
// Adapted bodies: none
#include "GFxMovieRoot_d49870.h"

// Copies the current viewport description into the caller's buffer.
void GFxMovieRoot::GetViewport(GViewport* a_viewDesc) const
{
    *a_viewDesc = viewport;
}
