// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd498e0 GFxMovieRoot::GotoFrame
// Adapted bodies: none
#include "GFxMovieRoot_d498e0.h"

// Forwards to the timeline's slot 81; does nothing when there is no timeline.
void GFxMovieRoot::GotoFrame()
{
    if (timeline) {
        timeline->Slot81();
    }
}
