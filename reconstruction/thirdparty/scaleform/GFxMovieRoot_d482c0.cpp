// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd482c0 GFxMovieRoot::GetCurrentFrame
// Adapted bodies: none
#include "GFxMovieRoot_d482c0.h"

// Returns the root timeline's current frame, or zero when there is no timeline.
std::uint32_t GFxMovieRoot::GetCurrentFrame() const
{
    if (timeline) {
        return timeline->Slot79();
    }
    return 0;
}
