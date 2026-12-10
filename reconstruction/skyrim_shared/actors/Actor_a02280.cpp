// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa02280 Actor::SetCriticalStage
// CI hash: 0xa02280 ?SetCriticalStage@Actor@@SAXPEAVVM@@IPEAV1@I@Z
// Adapted bodies: none
#include "Actor_a02280.h"

void Actor::SetCriticalStage(VM* a_vm, std::uint32_t a_stackId, Actor* a_actor, std::uint32_t a_stage)
{
    if (a_stage < 5) {
        a_actor->Function6939e0(a_stage);
    } else {
        char message[0x400];
        FormatMessage(message, sizeof(message), kInvalidStageMessage, a_stage);
        a_vm->ReportError(message, a_stackId, 2);
    }
}
