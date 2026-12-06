// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x98af00 UI3DSceneManager::CacheCameraState
// Adapted bodies: none
#include "UI3DSceneManager_98af00.h"

void UI3DSceneManager::CacheCameraState()
{
    if (camera) {
        cachedCameraPos = camera->localTranslate;
        cachedCameraRot = camera->localRotate;
        viewFrustum = camera->cameraFrustum;
    } else {
        cachedCameraPos = g_origin331c458;
        cachedCameraRot.SetIdentity();
    }
}
