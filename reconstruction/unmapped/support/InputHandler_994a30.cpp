// Source exposure: mixed (CrashLogger PDB names and layout, community member name, pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x994a30 LocalMapMenu::InputHandler::ProcessButton
// CI hash: 0x994a30 ?ProcessButton@InputHandler@LocalMapMenu@@QEAA_NPEAUMapButton@@@Z
// Adapted bodies: none.
#include "InputHandler_994a30.h"

// Apply zoom events everywhere and start movement only inside the local map.
bool LocalMapMenu::InputHandler::ProcessButton(MapButton* event)
{
    bool handled = false;
    if (event->GetAction() == g_mapActions->zoomIn || event->GetAction() == g_mapActions->zoomOut) {
        float delta = event->value;
        if (event->device == 1) {
            delta *= g_mouseScale;
        } else if (event->device == 2) {
            delta *= g_padScale;
        }
        if (event->GetAction() == g_mapActions->zoomOut) {
            delta = -delta;
        }
        menu->camera.Zoom(delta);
        handled = true;
    } else if (event->GetAction() == g_mapActions->localMapMoveMode) {
        if (g_mapCursor->x >= menu->left && g_mapCursor->x <= menu->right &&
            g_mapCursor->y >= menu->top && g_mapCursor->y <= menu->bottom) {
            menu->moving = event->value != 0.0f && event->held >= 0.0f;
            handled = true;
        } else if (event->value == 0.0f && event->held >= 0.0f) {
            menu->moving = false;
        }
    }
    return handled;
}
