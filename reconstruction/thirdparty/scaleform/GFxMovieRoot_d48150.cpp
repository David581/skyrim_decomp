// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd48150 GFxMovieRoot::GetControllerFocusGroup
// Adapted bodies: none
#include "GFxMovieRoot_d48150.h"

// Returns the focus group for a controller index below 16, or zero otherwise.
std::uint32_t GFxMovieRoot::GetControllerFocusGroup(std::uint32_t a_controllerIdx) const
{
    if (a_controllerIdx >= 0x10) {
        return 0;
    }
    return unk2B4C[a_controllerIdx];
}
