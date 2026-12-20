// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0x1066070 Function1066070
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "FreeFunction_1066070.h"
#include <math.h>

// Cookbook: 0x1066070 48
// Keep the rotation modifier with the largest magnitude and its associated time.
void Function1066070(bhkCharRigidBodyController* a_controller, float a_rotMod, float a_rotModTime)
{
    if (fabsf(a_rotMod) > fabsf(a_controller->_base.rotMod)) {
        a_controller->_base.rotMod = a_rotMod;
        a_controller->_base.rotModTime = a_rotModTime;
    }
}
