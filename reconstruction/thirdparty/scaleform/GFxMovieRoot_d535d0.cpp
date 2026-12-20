// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd535d0 GFxMovieRoot::SetVisible
// Adapted bodies: none
#include "GFxMovieRoot_d535d0.h"

// Forwards to the timeline's slot 51; does nothing when there is no timeline.
void GFxMovieRoot::SetVisible()
{
    if (timeline) {
        timeline->Slot51();
    }
}
