// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6ffa90 ActorProcess::Function6ffa90
// Adapted bodies: none
#include "ActorProcess_6ffa90.h"

void ActorProcess::Function6ffa90(Actor* actor, Actor* other)
{
    if (!high || !g_alarmState219e570->enabled) {
        return;
    }
    Reaction6ffa90* reaction = high->Function71e100(other);
    if (Check71dad0(actor, other) || Check71d470(actor, other) || Check71d540(actor, other) ||
        Check71d920(actor, other) || Check71d790(actor, other) || Check71db80(actor, other) ||
        CheckShouldCallTrespassAlarm(actor, other) || Check71d610(actor, other) || Check71d9d0(actor, other)) {
        if (!reaction) {
            reaction = Function6ff550(actor, other);
            reaction->Function7c3c10(high->detectionListener, 3);
        } else if (!IsBitSet6ffa90(reaction->flags, 1)) {
            reaction->Function7c3c10(high->detectionListener, 3);
        }
    } else if (reaction) {
        reaction->Function7c3dc0(high->detectionListener);
    }
    g_notifier31e7768->Function4479c0();
}
