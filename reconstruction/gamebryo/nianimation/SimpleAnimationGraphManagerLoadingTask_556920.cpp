// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x556920 SimpleAnimationGraphManagerLoadingTask::~SimpleAnimationGraphManagerLoadingTask
// CI hash: 0x556920 ??_GSimpleAnimationGraphManagerLoadingTask@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SimpleAnimationGraphManagerLoadingTask_556920.h"

// The compared function is the deleting form: the destructor body is inlined into it.
SimpleAnimationGraphManagerLoadingTask::~SimpleAnimationGraphManagerLoadingTask()
{
    if (taskState < 4) {
        Function554b40();
    }
}
