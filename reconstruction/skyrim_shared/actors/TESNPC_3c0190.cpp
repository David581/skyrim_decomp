// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3c0190 TESNPC::Function3c0190
// Adapted bodies: none
#include "TESNPC_3c0190.h"

void TESNPC::Function3c0190(Actor* a_actor)
{
    const float currentWeight = weight;
    ActorHelper3c0190* helper = a_actor->Function43b2e0();
    if (helper) {
        helper->Function438370(3, 0, a_actor, 1.0f - currentWeight * 0.01f);
    }
}
