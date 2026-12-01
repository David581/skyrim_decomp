// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x900280 VATSCameraState::Function900280
// Adapted bodies: none
#include "VATSCameraState_900280.h"

// Stores three float values into the state block, in order: first, second, third.
void VATSCameraState::Function900280(float a_x, float a_y, float a_z)
{
    unk20 = a_x;
    unk24 = a_y;
    unk28 = a_z;
}
