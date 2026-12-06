// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x721640 ActorProcess::GetCrossbowBoltNode
// Adapted bodies: none
#include "ActorProcess_721640.h"

NiAVObject* ActorProcess::GetCrossbowBoltNode(NodeHolderPtr& a_holder)
{
    FixedStrings* strings = FixedStrings::GetSingleton();
    if (middleHigh && a_holder.holder) {
        return NiAVObject::GetBoneFromName(a_holder.holder->node, strings->npcRMagicNode, true);
    }
    return nullptr;
}
