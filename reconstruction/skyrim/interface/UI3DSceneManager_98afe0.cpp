// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the executable's type information through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x98afe0 UI3DSceneManager_98afe0::RestoreCameraState
// CI hash: 0x98afe0 ?RestoreCameraState@UI3DSceneManager_98afe0@@QEAAXXZ
// Adapted bodies: none.
#include "UI3DSceneManager_98afe0.h"

// Gives the camera its saved position, rotation and frustum back and forgets the saved position and rotation.
void UI3DSceneManager_98afe0::RestoreCameraState()
{
    if (camera) {
        camera->localTranslate = cachedCameraPos;
        camera->localRotate = cachedCameraRot;
        static_cast<NiCamera_98afe0*>(camera)->SetViewFrustum_eefae0(viewFrustum);
        cachedCameraPos = g_origin331c458;
        cachedCameraRot.SetIdentity();
        UpdateData_98afe0 data = { 0.0f, 0 };
        static_cast<NiCamera_98afe0*>(camera)->UpdateObjectUpwards_ee0930(data);
    }
}
