// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x965400 MistMenu::ProcessButton
// Adapted bodies: none
#include "MistMenu_965400.h"

bool MistMenu::ProcessButton(ButtonEvent* event)
{
    bool handled = false;
    if (event->device == ButtonEvent::kMouseDevice) {
        if (event->IsReleased()) {
            switch (event->idCode) {
            case ButtonEvent::kLeftButton:
                leftButtonHeldDown = false;
                break;
            case ButtonEvent::kRightButton:
                rightButtonHeldDown = false;
                break;
            }
            handled = true;
        } else if (event->IsJustPressed()) {
            switch (event->idCode) {
            case ButtonEvent::kLeftButton:
                leftButtonHeldDown = true;
                break;
            case ButtonEvent::kRightButton:
                rightButtonHeldDown = true;
                break;
            case ButtonEvent::kMiddleButton:
                g_middleButtonHeld3257fe0 = true;
                break;
            }
            handled = true;
        }
    }
    return handled;
}
