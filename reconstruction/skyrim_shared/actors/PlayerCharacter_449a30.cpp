// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x449a30 PlayerCharacter::IsNearPoint449a30
// Adapted bodies: none
#include "PlayerCharacter_449a30.h"

#include <cmath>

bool PlayerCharacter::IsNearPoint449a30(const NiPoint3& point, TESObjectCELL* otherCell, TESWorldSpace* otherWorld, float reach)
{
    // only interior cells are compared directly; exteriors compare by world space
    TESObjectCELL* ownCell = parentCell;
    if (otherCell && !otherCell->IsInteriorCell()) {
        otherCell = nullptr;
    }
    if (ownCell && !ownCell->IsInteriorCell()) {
        ownCell = nullptr;
    }
    bool sameSpace;
    if (ownCell || otherCell) {
        sameSpace = ownCell == otherCell;
    } else if (otherWorld) {
        sameSpace = GetWorldspace() == otherWorld;
    } else {
        return false;
    }
    if (!sameSpace) {
        return false;
    }
    const float heightRange = g_minHeightRange20a0298 > reach ? g_minHeightRange20a0298 : reach;
    if (std::fabs(placedAt.z - point.z) > heightRange) {
        return false;
    }
    const float dx = placedAt.x - point.x;
    const float dy = placedAt.y - point.y;
    return dy * dy + dx * dx <= reach * reach;
}
