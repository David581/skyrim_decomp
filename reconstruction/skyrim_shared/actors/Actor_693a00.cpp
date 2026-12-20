// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x693a00 Actor::sub_1405EE6A0
// Adapted bodies: none
#include "Actor_693a00.h"

// Applies critical-stage visual and process transitions, deferring to the task queue when required.
void Actor::sub_1405EE6A0()
{
    Object693a00* obj = Slot70();
    if (!obj) {
        return;
    }
    if (Function6e49e0()) {
        g_taskQueue->Function668da0(this);
        return;
    }
    Slot99(false);
    switch (criticalStage) {
    case 1:
        obj->Function10527f0(8);
        obj->Function1053180(0.0f);
        break;
    case 2:
    case 4:
        if (currentProcess) {
            currentProcess->SetFaceNodeSkinned(false);
            currentProcess->Function728750();
            currentProcess->Function71fe60();
        }
        Function17fcd0(0, 0);
        Slot65();
        if (actorState.actorState1.lifeState == 1) {
            Function6a1170();
            if (currentProcess) {
                currentProcess->Function6f5ec0(this);
            }
        }
        break;
    default:
        break;
    }
}
