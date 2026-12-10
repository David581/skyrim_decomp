// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x692340 Actor::Function692340
// CI hash: 0x692340 ?Function692340@Actor@@QEAAMXZ
// Adapted bodies: none
#include "Actor_692340.h"

float Actor::Function692340()
{
    AIProcess* process = currentProcess;
    if (process && process->middleHigh) {
        if (!FlagIsClear(process->middleHigh->flags, 13)) {
            return process->middleHigh->cachedValue;
        }
        float speed = CalcSpeed();
        process = currentProcess;
        if (process && process->middleHigh) {
            process->middleHigh->cachedValue = speed;
            process->middleHigh->flags |= 0x2000;
        }
        return speed;
    }
    return CalcSpeed();
}
