// Source exposure: mixed (public community declarations and pinned-image analysis).
// Code origin: original C++ for the observed furniture camera settings selection.
// 0x8f69b0 FurnitureCameraState::Function8f69b0
// CI hash: 0x8f69b0 ?Function8f69b0@FurnitureCameraState@@QEAAXPEAVThirdPersonState@@@Z
// Adapted bodies: none
// offset (local name): GUESS(low)
#include "FurnitureCameraState_8f69b0.h"

void FurnitureCameraState::Function8f69b0(ThirdPersonState* previousState)
{
    if (previousState && previousState->toggleAnimCam) {
        cameraDistance = followCameraDistance.value;
        pitch = followCameraPitch.value;
        yawOffset = followCameraYaw.value;
        const NiPoint3 offset{ followTargetOffsetX.value, followTargetOffsetY.value, followTargetOffsetZ.value };
        targetOffset.x = offset.x;
        targetOffset.y = offset.y;
        targetOffset.z = offset.z;
        useActorHeading = true;
    } else {
        cameraDistance = normalCameraDistance.value;
        pitch = normalCameraPitch.value;
        yawOffset = 0.0F;
        targetOffset.x = defaultTargetOffset.x;
        targetOffset.y = defaultTargetOffset.y;
        targetOffset.z = defaultTargetOffset.z;
        useActorHeading = false;
    }
}
