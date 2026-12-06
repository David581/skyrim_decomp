// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7214c0 ActorProcess::Function7214c0
// Adapted bodies: none
#include "ActorProcess_7214c0.h"

NiAVObject* ActorProcess::Function7214c0(NodeHolderPtr& a_holder)
{
    FixedStrings* strings = FixedStrings::GetSingleton();
    if (middleHigh && a_holder.holder) {
        return NiAVObject::GetBoneFromName(a_holder.holder->node, strings->shield, true);
    }
    return nullptr;
}
