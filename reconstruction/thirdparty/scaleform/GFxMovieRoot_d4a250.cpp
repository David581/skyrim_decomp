// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd4a250 GFxMovieRoot::HasLooped
// Adapted bodies: none
#include "GFxMovieRoot_d4a250.h"

// Returns whether the root timeline has looped; false when there is no timeline.
bool GFxMovieRoot::HasLooped() const
{
    if (timeline) {
        return timeline->Slot89();
    }
    return false;
}
