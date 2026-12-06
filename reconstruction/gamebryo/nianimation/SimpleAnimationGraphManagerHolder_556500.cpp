// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x556500 SimpleAnimationGraphManagerHolder::Function556500
// Adapted bodies: none
// The release in LoadingTaskPointer resembles community reference-count bodies (no file named; not opened while drafting; nothing was adapted from them)
#include "SimpleAnimationGraphManagerHolder_556500.h"

void SimpleAnimationGraphManagerHolder::Function556500()
{
    if (loadingTask) {
        loadingTask->Function553b40();
        loadingTask = nullptr;
    }
}
