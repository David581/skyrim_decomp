// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x721520 ActorProcess::Function721520
// Adapted bodies: none
#include "ActorProcess_721520.h"

NiAVObject* ActorProcess::Function721520(NodeHolderPtr& a_holder)
{
    FixedStrings* strings = FixedStrings::GetSingleton();
    if (middleHigh && a_holder.holder) {
        return NiAVObject::GetBoneFromName(a_holder.holder->node, strings->quiver, true);
    }
    return nullptr;
}
