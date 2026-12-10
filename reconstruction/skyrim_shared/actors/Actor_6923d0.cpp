// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6923d0 Actor::Function6923d0
// CI hash: 0x6923d0 ?Function6923d0@Actor@@QEAAMXZ
// Adapted bodies: none
#include "Actor_6923d0.h"

float Actor::Function6923d0()
{
    AIProcess* process = currentProcess;
    if (process && process->middleHigh) {
        if (!FlagIsClear(process->middleHigh->flags, 11)) {
            return process->middleHigh->cachedValue;
        }
        float speed = CalcSpeed();
        process = currentProcess;
        if (process && process->middleHigh) {
            process->middleHigh->cachedValue = speed;
            process->middleHigh->flags |= 0x800;
        }
        return speed;
    }
    return CalcSpeed();
}
