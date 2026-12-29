// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8fdd20 ThirdPersonState::ProcessButton
// CI hash: 0x8fdd20 ?ProcessButton@ThirdPersonState@@UEAAXPEAVButtonEvent@@PEAVPlayerControlsData@@@Z
// Adapted bodies: none
#include "PlayerInputHandler_8fdd20.h"

// Switches to first person on the view toggle or the zoom keys, and otherwise moves the zoom target.
void ThirdPersonState::ProcessButton(ButtonEvent* a_event, PlayerControlsData*)
{
    UserEvents* userEvents = g_userEvents32048d0;
    if (a_event->QUserEvent() == userEvents->togglePOV)
    {
        if (a_event->IsDown())
        {
            unk8C = 0.0f;
            povHeld = true;
        }
        else if (povHeld && a_event->value == 0.0f && a_event->heldDownSecs >= g_longPressSeconds20b8658)
        {
            if (!freeRotationEnabled)
            {
                freeRotation = g_zeroPoint331c658;
            }
            if ((unk8C == 0.0f || (g_repeatHoldEnabled20ba708 && a_event->heldDownSecs > g_repeatHoldSeconds20ba0f8))
                && g_player3230778->actorState1.knockState == 0
                && g_playerControls31a5698->IsCamSwitchControlsEnabled()
                && !g_player3230778->IsOnFlyingMount())
            {
                savedZoomOffset = currentZoomOffset;
                targetZoomOffset = g_minZoom20ba570;
                stateNotActive = true;
                unk8C = FLT_MAX;
            }
        }
        if (a_event->IsReleased())
        {
            povHeld = false;
        }
    }
    else if (a_event->IsDown()
        && (a_event->QUserEvent() == g_userEvents32048d0->zoomIn || a_event->QUserEvent() == g_userEvents32048d0->zoomOut)
        && !g_playerControls31a5698->fovSlideMode
        && !toggleAnimCam
        && !stateNotActive)
    {
        if (a_event->QUserEvent() == g_userEvents32048d0->zoomIn
            && currentZoomOffset <= g_minZoom20ba570
            && g_player3230778->actorState1.knockState == 0
            && g_playerControls31a5698->IsCamSwitchControlsEnabled()
            && !g_player3230778->IsOnFlyingMount())
        {
            savedZoomOffset = g_minZoom20ba570;
            camera->ForceFirstPerson();
        }
        else
        {
            targetZoomOffset += (a_event->QUserEvent() == g_userEvents32048d0->zoomIn ? -1.0f : 1.0f) * g_zoomStep20ba5b8;
            const float minZoom = g_minZoom20ba570;
            if (targetZoomOffset > 1.0f)
            {
                targetZoomOffset = 1.0f;
            }
            else if (targetZoomOffset < minZoom)
            {
                targetZoomOffset = minZoom;
            }
        }
    }
}
