// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6740b0 Actor::SetRotationZ
// Adapted bodies: none
#include "Actor_6740b0.h"

static const float kTwoPi = 6.2831854820251465f;
static const float kNegTwoPi = -6.2831854820251465f;
static const float kNegPi = -3.1415927410125732f;

// Validates actor movement state, normalizes a_angle into [0, 2*pi], and forwards to base Z rotation.
void Actor::SetRotationZ(float a_angle)
{
    if (actorState.actorState1.lifeState != 0 && StateDiffers(actorState.actorState1.lifeState, 4) &&
        StateDiffers(actorState.actorState1.lifeState, 8) && StateDiffers(actorState.actorState1.lifeState, 7) &&
        (StateDiffers(actorState.actorState1.lifeState, 6) || actorState.actorState1.sitSleepState == 0)) {
        return;
    }
    if (currentProcess && actorState.actorState1.knockState != 0) {
        return;
    }
    while (!(a_angle >= 0.0f)) {
        a_angle += kTwoPi;
    }
    while (a_angle > kTwoPi) {
        a_angle += kNegTwoPi;
    }
    bool relative = false;
    if (race) {
        relative = ((race->flags108 >> 9) & 1) != 0;
    }
    if (relative) {
        a_angle -= angleZ;
        while (!(a_angle >= kNegPi)) {
            a_angle += kTwoPi;
        }
        while (a_angle >= g_flt1b5be64) {
            a_angle += kNegTwoPi;
        }
        Function2f0da0(a_angle);
        return;
    }
    Function2f0e20(a_angle);
}
