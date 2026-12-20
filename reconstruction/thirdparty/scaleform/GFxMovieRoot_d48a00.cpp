// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd48a00 GFxMovieRoot::GetPlayState
// Adapted bodies: none
#include "GFxMovieRoot_d48a00.h"

// Returns the root timeline's play state value, or one when there is no timeline.
std::uint32_t GFxMovieRoot::GetPlayState() const
{
    if (!timeline) {
        return 1;
    }
    return timeline->unk148;
}
