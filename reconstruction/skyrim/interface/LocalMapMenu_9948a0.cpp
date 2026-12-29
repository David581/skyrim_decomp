// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9948a0 LocalMapMenu::InputHandler::CanProcess
// CI hash: 0x9948a0 ?CanProcess@InputHandler@LocalMapMenu@@UEAA_NPEAVInputEvent@@@Z
// kMouseDevice: GUESS(low); after kMouse of the community INPUT_DEVICE
// Adapted bodies: none
#include "LocalMapMenu_9948a0.h"

namespace
{
    // The device number of the mouse.
    constexpr std::uint32_t kMouseDevice = 1;
}

// Tells whether the local map takes an event: moving, looking or dragging the map, and zooming.
bool LocalMapMenu::InputHandler::CanProcess(InputEvent* a_event)
{
    bool handled = false;
    if (menu->shown && menu->active) {
        handled |= a_event->QUserEvent() == g_userEvents32048d0->localMapMoveMode;
        handled |= a_event->QUserEvent() == g_userEvents32048d0->look && a_event->eventType == INPUT_EVENT_TYPE::kThumbstick;
        handled |= menu->pending && a_event->eventType == INPUT_EVENT_TYPE::kMouseMove;
        handled |= (a_event->QUserEvent() == g_userEvents32048d0->zoomIn || a_event->QUserEvent() == g_userEvents32048d0->zoomOut) &&
                   (a_event->eventType == INPUT_EVENT_TYPE::kButton || a_event->device == kMouseDevice);
    }
    return handled;
}
