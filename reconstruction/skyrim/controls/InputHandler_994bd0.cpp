// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x994bd0.
// SPDX-License-Identifier: CC0-1.0
// 0x994bd0 LocalMapMenu::InputHandler::ProcessMouseMove
// Adapted bodies: none
#include "InputHandler_994bd0.h"

bool InputHandler::ProcessMouseMove(const MouseMoveEvent* a_event)
{
    const float dx = static_cast<float>(-a_event->mouseInputX) * g_localMapMouseScale;
    const float dy = static_cast<float>(a_event->mouseInputY) * g_localMapMouseScale;
    menu->camera.Move(dx, dy, 0.0f);
    return true;
}
