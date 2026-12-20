// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd498a0 GFxMovieRoot::GetVisible
// Adapted bodies: none
#include "GFxMovieRoot_d498a0.h"

// Forwards to the timeline's slot 4 query; false when there is no timeline.
bool GFxMovieRoot::GetVisible()
{
    if (timeline) {
        return timeline->Slot04();
    }
    return false;
}
