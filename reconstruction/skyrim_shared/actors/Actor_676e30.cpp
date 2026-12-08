// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x676e30 Actor::Func167_1405D3B50
// CI hash: 0x676e30 ?Func167_1405D3B50@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_676e30.h"

bool Actor::Func167_1405D3B50()
{
    bool done = false;
    if (currentProcess) {
        ProcessController* controller = currentProcess->Function722110();
        if (controller) {
            controller->Function1064570(0);
            done = true;
        }
    }
    actorRegistry->Function54a560(this);
    return done;
}
