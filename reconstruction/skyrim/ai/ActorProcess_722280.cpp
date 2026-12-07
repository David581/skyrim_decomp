// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// 0x722280 ActorProcess::StopInteractingIfAllowed722280
// Adapted bodies: none.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:76, src/RE/B/BSAtomic.cpp:114 and src/RE/B/BSAtomic.cpp:120 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "ActorProcess_722280.h"

void ActorProcess::StopInteractingIfAllowed722280(Actor* actor)
{
    if (middleHigh) {
        if (IsBitSet722280(actor->flags204, Actor::kInteractionFlagBit) && actor->extraList.HasType(Actor::kBlockingExtraType)) {
            return;
        }
        actor->StopInteractingQuick(true);
    }
}
