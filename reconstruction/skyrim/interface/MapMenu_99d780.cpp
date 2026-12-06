// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x99d780 MapMenu::PickAtCursor
// Adapted bodies: none
#include "MapMenu_99d780.h"

void MapMenu::PickAtCursor(float cursorX, float cursorY)
{
    if (pickState != 0) {
        return;
    }
    if (NiCamera* const camera = g_cameraOwner3230740->camera128) {
        camera->CastCursorRay(static_cast<std::int32_t>(cursorX), static_cast<std::int32_t>(cursorY), &cameraPickOrigin, &cameraPickDirection,
                                 static_cast<float>(g_viewWidth33363c4), static_cast<float>(g_viewHeight33363c8));
    }
    pickState = 5;
    RefreshPickTarget();
}
