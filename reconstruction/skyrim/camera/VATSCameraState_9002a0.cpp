// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x9002a0 VATSCameraState::SetPosition
// CI hash: 0x9002a0 ?SetPosition@VATSCameraState@@QEAAXPEBM@Z
// Adapted bodies: none
#include "VATSCameraState_9002a0.h"

// Copies the three components of a_position into the stored position.
void VATSCameraState::SetPosition(const float* a_position)
{
    posX = a_position[0];
    posY = a_position[1];
    posZ = a_position[2];
}
