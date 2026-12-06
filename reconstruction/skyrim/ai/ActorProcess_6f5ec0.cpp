// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6f5ec0 ActorProcess::RefreshHavokState6f5ec0
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Fast floating point: the hour gap test compares in the operand order the target shows (cookbook rule 48).
#include "ActorProcess_6f5ec0.h"

void ActorProcess::RefreshHavokState6f5ec0(Actor* actor)
{
    if (!high) {
        return;
    }
    bool recentlyDone = false;
    NiAVObject* root = actor->Get3DNode2ebce0();
    if (NiAVObject::CountActiveRigidBodiesRecursive(root, true, false)) {
        recentlyDone = IsWithinRate6f5ec0(lastCheckHour48);
    }
    if (!recentlyDone) {
        actor->Function6a1170();
        actor->Slot65();
        actor->Function1e5f50(true);
        actor->extraList.Function161fb0(actor);
    }
}
