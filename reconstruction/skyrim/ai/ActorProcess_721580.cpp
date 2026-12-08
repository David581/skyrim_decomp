// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x721580 ActorProcess::GetBowDrawNode
// Adapted bodies: none
#include "ActorProcess_721580.h"

NiAVObject* ActorProcess::GetBowDrawNode(NodeHolderPtr& a_holder)
{
    if (middleHigh) {
        if (!a_holder.holder) {
            return middleHigh->unk148;
        }
        return NiAVObject::GetBoneFromName(a_holder.holder->node, FixedStrings::GetSingleton()->weapon, true);
    }
    return nullptr;
}
