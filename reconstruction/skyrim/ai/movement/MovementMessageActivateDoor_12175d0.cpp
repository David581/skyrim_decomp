// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x12175d0 MovementMessageActivateDoor::Unk_01
// CI hash: 0x12175d0 ?Unk_01@MovementMessageActivateDoor@@UEAA_NPEAUFollower12175d0@@MPEAM@Z
// Adapted bodies: none
#include "MovementMessageActivateDoor_12175d0.h"

// guess: tells whether the door still delays the follower; if so, plans the stop on its path and raises the limit to the follower's own value.
bool MovementMessageActivateDoor::Unk_01(Follower12175d0* a_follower, float a_time, float* a_limit)
{
    float delay = 0.0f;
    if (door != nullptr) {
        delay = door->GetDelay();
    }
    const bool waits = delay > 0.0f;
    if (waits) {
        const Point12175d0 origin(g_origin331c458);
        a_follower->path->Function11d8c20(a_time, delay, false, a_limit, &origin, 1.0f);
        if (a_follower->speed > *a_limit) {
            *a_limit = a_follower->speed;
        }
    }
    return waits;
}
