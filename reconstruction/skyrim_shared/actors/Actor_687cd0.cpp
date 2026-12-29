// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x687cd0 Actor_687cd0::SetDoingFavor
// CI hash: 0x687cd0 ?SetDoingFavor@Actor_687cd0@@QEAAX_N@Z
// Adapted bodies: Actor::EvaluatePackage in the header, from the merged skyrim_shared/actors/Actor_67f7b0.cpp (0x67f7b0)
#include "Actor_687cd0.h"

// Starts or ends the state in which the actor does the player a favor. Only one actor does so at a time.
void Actor_687cd0::SetDoingFavor(bool a_set)
{
    const AutoMemContext context(kFavorContext);
    if (!currentProcess) {
        return;
    }

    const bool wasDoingFavor = GetProcess()->IsDoingFavor();
    GetProcess()->SetDoingFavor(a_set);
    if (a_set) {
        GetProcess()->ProcessGreet(this, kFavors, kShow, g_player3230778, nullptr, false, false, true, false);
        GetPlayer()->favorTimeLeft = kFavorTime209f5c0;
        Actor_687cd0* const previous = GetPlayer()->GetFavorActor();
        if (previous && previous != this) {
            previous->SetDoingFavor(false);
        }
        GetPlayer()->SetFavorActor(this);
        InitiateGetUpPackage();
        GetProcess()->CreateFollownoEscort(this, false, false);
        QueueHUDFavor(true);
        return;
    }

    if (!wasDoingFavor) {
        return;
    }
    if (GetPlayer()->GetFavorActor() == this) {
        GetPlayer()->SetFavorActor(nullptr);
    }
    if (!IsInCombat()) {
        GetProcess()->ProcessGreet(this, kFavors, kExitFavorState, g_player3230778, nullptr, false, false, true, false);
        EvaluatePackage(false, false);
    }
    QueueHUDFavor(false);
}
