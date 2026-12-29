// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f3b30 ReleaseAndWait11f3b30
// CI hash: 0x11f3b30 ?ReleaseAndWait11f3b30@@YA_NAEBQEAVUpdateTarget11f3a00@@@Z
// Adapted bodies: none
#include "FreeFunction_11f3b30.h"

// Asks for the end: what has not begun yet is idle at once, what runs has to be stepped until it stops.
inline void RequestStop11f3b30(UpdateTarget11f3a00& a_target)
{
    switch (a_target.state) {
    case UpdateTarget11f3a00::kStarting:
        a_target.state = UpdateTarget11f3a00::kIdle;
        break;
    case UpdateTarget11f3a00::kRunning:
        a_target.state = UpdateTarget11f3a00::kStopping;
        break;
    }
}

// Takes one user off the object; the last one stops it and waits until it is idle.
bool ReleaseAndWait11f3b30(UpdateTarget11f3a00* const& a_target)
{
    constexpr std::uint32_t kContext = 0x4E;

    AutoMemContext             context(kContext);
    UpdateTarget11f3a00* const target = a_target;
    BSSpinLockGuard            guard(target->lock);
    --target->numUsers;
    const bool isLast = target->numUsers == 0;
    if (isLast) {
        RequestStop11f3b30(*target);
        SpinWait11f3a00 wait;
        while (target->state != UpdateTarget11f3a00::kIdle) {
            target->Update(0);
            wait.Wait();
        }
    }
    return isLast;
}
