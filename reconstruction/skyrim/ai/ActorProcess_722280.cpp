// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x722280 ActorProcess::StopInteractingIfAllowed722280
// Adapted bodies: none known. The header's ExtraDataList::HasType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:76 (MIT); that body was not opened. The header's BSReadLockGuard constructor and destructor follow, same shape, BSReadLockGuard::BSReadLockGuard and BSReadLockGuard::~BSReadLockGuard (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:114, src/RE/B/BSAtomic.cpp:120, MIT), as cited in reconstruction/unmapped/support/Obj1888b0.h; those bodies were not opened.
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
