// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts; through bshavok/hkpCharacterRigidBody_b98af0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the function matches only that way.
// 0xb98920 hkpCharacterRigidBody::CheckSupport
// Adapted bodies: SupportArray, the array of bshavok/hkpCharacterRigidBody_b98af0.h for one element type
#include "hkpCharacterRigidBody_b98920.h"

namespace
{
    constexpr std::int32_t kExpectedSupports = 20;
}

// Collects the contacts that hold the character up. The ground is only described when there is some support.
void hkpCharacterRigidBody::CheckSupport(const hkStepInfo_b98af0& a_stepInfo, hkpSurfaceInfo& a_ground)
{
    hkMonitorStream_b98af0::AddTimerEvent(g_timerCheckSupport19f6a60);
    {
        SupportArray supports(kExpectedSupports);
        a_ground.supportedState = GetSupportInfo(a_stepInfo, supports);
        if (a_ground.supportedState != hkpCharacterRigidBody_b98af0::kUnsupported) {
            GetGround(supports, false, a_ground);
        }
        hkMonitorStream_b98af0::AddTimerEvent(g_timerEnd_b98af0);
    }
}
