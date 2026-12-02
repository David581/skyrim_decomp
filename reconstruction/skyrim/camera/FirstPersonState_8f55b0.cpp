// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x8f55b0 FirstPersonState::Function8f55b0
// CI hash: 0x8f55b0 ?Function8f55b0@FirstPersonState@@QEAAMXZ
// Adapted bodies: none
#include "FirstPersonState_8f55b0.h"

// Extracts and returns the first Euler angle component of the first-person camera object's world rotation.
float FirstPersonState::Function8f55b0() {
    float x = 0.0f;
    float unused;
    firstPersonCameraObj->world.rotate.ToEulerAngles(x, unused, unused);
    return x;
}
