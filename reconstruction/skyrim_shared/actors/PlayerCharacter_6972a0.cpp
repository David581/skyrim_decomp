// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// 0x6972a0 PlayerCharacter::DamageNodeIndexOf6972a0
// Adapted bodies: none
#include "PlayerCharacter_6972a0.h"

std::int32_t PlayerCharacter::DamageNodeIndexOf6972a0(NiAVObject* hitNode)
{
    if (hitNode && currentProcess) {
        NiAVObject* root = Get3D2();
        do {
            if (hitNode == root) {
                break;
            }
            for (std::int32_t index = 0; index < ActorProcess::kDamageNodeCount; ++index) {
                if (currentProcess->GetDamageNode(index) == hitNode) {
                    return index;
                }
            }
            hitNode = hitNode->parent;
        } while (hitNode);
    }
    return kNoDamageNode;
}
