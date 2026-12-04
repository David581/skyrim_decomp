// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x5567c0 SimpleAnimationGraphManagerLoadingTask::dtor
// Adapted bodies: none
#include "SimpleAnimationGraphManagerLoadingTask_5567c0.h"

// The compared function is the adjustor thunk of the deleting destructor for the PostFlushNotify base.
SimpleAnimationGraphManagerLoadingTask::~SimpleAnimationGraphManagerLoadingTask()
{
    if (taskState < 4) {
        sub_1404F1920();
    }
}
