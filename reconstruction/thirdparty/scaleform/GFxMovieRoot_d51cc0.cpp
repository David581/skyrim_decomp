// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd51cc0 GFxMovieRoot::SetControllerFocusGroup
// Adapted bodies: none
#include "GFxMovieRoot_d51cc0.h"

// Assigns a focus group to a controller and grows the group count when needed.
bool GFxMovieRoot::SetControllerFocusGroup(std::uint32_t a_controllerIdx, std::uint32_t a_focusGroupIndex)
{
    if (a_controllerIdx >= 16 || a_focusGroupIndex >= 16) {
        return false;
    }
    controllerGroups[a_controllerIdx] = static_cast<std::uint8_t>(a_focusGroupIndex);
    if (a_focusGroupIndex >= focusGroupCount) {
        focusGroupCount = a_focusGroupIndex + 1;
    }
    return true;
}
