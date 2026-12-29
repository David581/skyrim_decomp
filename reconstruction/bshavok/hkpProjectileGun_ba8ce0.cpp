// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xba8ce0 hkpProjectileGun_ba8ce0::Slot05
// CI hash: 0xba8ce0 ?Slot05@hkpProjectileGun_ba8ce0@@UEAAXMPEAX00_N1@Z
// Adapted bodies: none.
#include "hkpProjectileGun_ba8ce0.h"

// Runs the timer down by the time step, then hands the same arguments to slot 0A.
void hkpProjectileGun_ba8ce0::Slot05(float a_timeStep, void* a_arg2, void* a_arg3, void* a_arg4, bool a_arg5, bool a_arg6)
{
    if (reloadTimeLeft > 0.0f) {
        reloadTimeLeft -= a_timeStep;
    }
    Slot0A(a_timeStep, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6);
}
