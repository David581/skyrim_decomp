// Near miss: 84.91% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x722da0 ActorProcess::HasFurnitureMarker722da0
// Adapted bodies: none
#include "include/722da0/ActorProcess_722da0.h"

bool ActorProcess::HasFurnitureMarker722da0(TESObjectREFR* furniture, std::uint32_t markerIndex)
{
    if (middleHigh && furniture) {
        const bool anyMarker = furniture->Function2ffa60();
        // a furniture reference's 3D root is a fade node
        BSFadeNode* node = reinterpret_cast<BSFadeNode*>(furniture->Get3D2());
        if (anyMarker || BSFadeNode::GetFurnitureMarkerAt(node, markerIndex)) {
            return true;
        }
    }
    return false;
}
