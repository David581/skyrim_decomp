// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x966890 MistMenu::ZoomCamera
// Adapted bodies: none
#include "MistMenu_966890.h"

// Applies a field-of-view change when the result stays strictly inside the configured bounds.
void MistMenu::ZoomCamera(float change)
{
    const float fieldOfView = change + cameraFOV;
    if (fieldOfView > g_mistFovLowSetting20bb7a0.settingValue.f && fieldOfView < g_mistFovHighSetting20bb7b8.settingValue.f) {
        g_uiSceneManager3230a00->SetCameraFOV(fieldOfView);
        cameraFOV = fieldOfView;
    }
}
