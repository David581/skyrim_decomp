// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the executable's type information through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI3DSceneManager_98afe0, RestoreCameraState, NiCamera_98afe0, SetViewFrustum_eefae0, UpdateObjectUpwards_ee0930, UpdateData_98afe0, time, flags, a_frustum, a_data, data: GUESS(low)
// UI3DSceneManager, NiCamera, Point3, Rotation, Frustum, g_origin331c458: from skyrim/interface/UI3DSceneManager_98af00.h, labelled there
#pragma once

#include <cstdint>

#include "UI3DSceneManager_98af00.h"

// What an update of a scene object gets.
struct UpdateData_98afe0
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

// The included header declares NiCamera without functions.
class NiCamera_98afe0 : public NiCamera
{
public:
    void SetViewFrustum_eefae0(const Frustum& a_frustum);            // callee at 0xeefae0, declared only
    void UpdateObjectUpwards_ee0930(UpdateData_98afe0& a_data);  // callee at 0xee0930, declared only
};

// The included header declares only the function that saves the camera state.
class UI3DSceneManager_98afe0 : public UI3DSceneManager
{
public:
    void RestoreCameraState();  // compared: 0x98afe0
};
