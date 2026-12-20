// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd526b0 GFxMovieRoot::SetPlayState
// Adapted bodies: none
#include "GFxMovieRoot_d526b0.h"

// Forwards to the timeline's slot 82; does nothing when there is no timeline.
void GFxMovieRoot::SetPlayState()
{
    if (timeline) {
        timeline->Slot82();
    }
}
