// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x692460 Actor::Function692460
// CI hash: 0x692460 ?Function692460@Actor@@QEAAMXZ
// Adapted bodies: none
#include "Actor_692460.h"

float Actor::Function692460()
{
    AIProcess* process = currentProcess;
    if (process && process->middleHigh) {
        if (!FlagIsClear(process->middleHigh->flags, 10)) {
            return process->middleHigh->cachedValue;
        }
        float speed = CalcSpeed();
        process = currentProcess;
        if (process && process->middleHigh) {
            process->middleHigh->cachedValue = speed;
            process->middleHigh->flags |= 0x400;
        }
        return speed;
    }
    return CalcSpeed();
}
