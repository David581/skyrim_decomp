// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x721370 ActorProcess::RefreshWeaponNode721370
// Adapted bodies: none
#include "ActorProcess_721370.h"

void ActorProcess::RefreshWeaponNode721370(NodeOwner721370* owner, NiAVObject* root)
{
    if (!middleHigh) {
        return;
    }
    if (owner) {
        NodeTree721370* tree = owner->node3D;
        FixedStrings* strings = FixedStrings::Instance1544f0();
        middleHigh->unk148 = tree->FindNamedNode(strings->weaponNodeName);
    } else if (root) {
        middleHigh->unk148 = root->LookupBoneNodeByName(FixedStrings::Instance1544f0()->weaponNodeName, true);
    }
    static_cast<BSFadeNode*>(middleHigh->unk148)->FindScabbardNode();
}
