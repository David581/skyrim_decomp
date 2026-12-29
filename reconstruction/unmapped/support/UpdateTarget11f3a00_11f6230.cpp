// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); the pinned image listing; community names through the included headers).
// Code origin: adapted from the cited sibling body; layout and calls checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_o2.cpp:226 (an unnamed member function there; CC0-1.0)
// Adapted bodies: UpdateTarget11f3a00::Release from f4blk_1424a0000_7_o2.cpp:226 (CC0-1.0)
// guard, last, wait: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0x11f6230 UpdateTarget11f3a00::Release
// CI hash: 0x11f6230 ?Release@UpdateTarget11f3a00@@QEAA_NXZ
#include "UpdateTarget11f3a00_11f6230.h"

// Gives up one use of the object. The last user cancels a start that has not begun, asks a running object to stop,
// and steps it until it is idle. The lock is held all the while, so no other thread can start the object in between.
// What each state stands for is a guess from how this function uses it.
bool UpdateTarget11f3a00::Release()
{
    BSSpinLockGuard guard(lock);
    const bool      last = --numUsers == 0;
    if (last) {
        switch (state) {
        case kStarting:
            state = kIdle;
            break;
        case kRunning:
            state = kStopping;
            break;
        }
        SpinWait11f3a00 wait;
        while (state != kIdle) {
            Update(0);
            wait.Wait();
        }
    }
    return last;
}
