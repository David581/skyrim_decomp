// Source exposure: mixed (public community declarations and pinned-image analysis).
// Code origin: minimal layout declarations for loading furniture camera settings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// FurnitureCameraState: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ThirdPersonState, ThirdPersonState::toggleAnimCam, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FurnitureCameraState::Function8f69b0, FurnitureCameraState::baseYaw, FurnitureCameraState::cameraDistance, FurnitureCameraState::pitch, FurnitureCameraState::yawOffset, FurnitureCameraState::targetOffset, FurnitureCameraState::useActorHeading: GUESS(low)
// CameraFloatSetting, CameraFloatSetting::value, CameraFloatSetting::unknown00, ThirdPersonState::unknown00, FurnitureCameraState::unknown00, FurnitureCameraState::unknown3c, FurnitureCameraState::unknown3e, previousState (parameter name): GUESS(low)
// followCameraDistance, followCameraPitch, followCameraYaw, followTargetOffsetX, followTargetOffsetY, followTargetOffsetZ, normalCameraDistance, normalCameraPitch, defaultTargetOffset: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    float x, y, z;
};

class CameraFloatSetting
{
public:
    std::uint64_t unknown00;
    float value;
};

class ThirdPersonState
{
public:
    std::uint8_t unknown00[0xE0];
    bool toggleAnimCam;
};
static_assert(offsetof(ThirdPersonState, toggleAnimCam) == 0xE0, "animation camera flag offset");

class FurnitureCameraState
{
public:
    void Function8f69b0(ThirdPersonState* previousState);

    std::uint64_t unknown00[4];
    float baseYaw;
    NiPoint3 targetOffset;
    float cameraDistance;
    float pitch;
    float yawOffset;
    std::uint8_t unknown3c;
    bool useActorHeading;
    std::uint16_t unknown3e;
};
static_assert(offsetof(FurnitureCameraState, targetOffset) == 0x24, "target offset location");
static_assert(offsetof(FurnitureCameraState, cameraDistance) == 0x30, "camera distance location");
static_assert(offsetof(FurnitureCameraState, useActorHeading) == 0x3D, "follow-heading flag location");

extern CameraFloatSetting followCameraDistance;
extern CameraFloatSetting followCameraPitch;
extern CameraFloatSetting followCameraYaw;
extern CameraFloatSetting followTargetOffsetX;
extern CameraFloatSetting followTargetOffsetY;
extern CameraFloatSetting followTargetOffsetZ;
extern CameraFloatSetting normalCameraDistance;
extern CameraFloatSetting normalCameraPitch;
extern NiPoint3 defaultTargetOffset;
