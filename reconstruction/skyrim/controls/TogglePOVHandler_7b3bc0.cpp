// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b3bc0 TogglePOVHandler::ProcessButton
// Adapted bodies: none
#include "TogglePOVHandler_7b3bc0.h"

void TogglePOVHandler::ProcessButton(ButtonEvent* event, PlayerControlsData* data)
{
    if (event->JustPressed()) {
        pressRegistered = true;
    }
    // Holding the button long enough, while no view change is under way, slides the field of view.
    data->fovSlideMode = pressRegistered && event->Active() && event->heldDownSecs >= g_holdDelay20b8658 &&
                         g_player3230778->Function6af0d0() == 0.0f;
    if (!event->Active() && event->heldDownSecs >= 0.0f) {
        pressRegistered = false;
    }
}
