// Source exposure: mixed (community declarations; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited in the header, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11f60b0 StatefulObject11f60b0::Request
// CI hash: 0x11f60b0 ?Request@StatefulObject11f60b0@@QEAAXXZ
// Adapted bodies: StatefulObject11f60b0::Request from StatefulObject1424a79b0::Request of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_o2.cpp:88 (CC0-1.0)
#include "StatefulObject11f60b0.h"

// Counts one more request and moves an idle object to the first state, a finished one to the second.
void StatefulObject11f60b0::Request()
{
    const BSAutoLock<BSSpinLock> guard(lock);
    switch (state) {
    case kIdle:
        state = kRequested;
        stateData = 0;
        break;
    case kFinished:
        state = kRunning;
        break;
    }
    ++requests;
}
