// Near miss: 90.53% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x18b020 ExtraAttachedArrows3D::Function18b020
// Adapted bodies: none
#include "include/18b020/ExtraAttachedArrows3D_18b020.h"

bool ExtraAttachedArrows3D::Function18b020(ArrowTargetStand* target, std::uint16_t* outIndex)
{
    if (!owner || !target) {
        return false;
    }
    ArrowNodeStand* node = owner->source->FindNode405a50();
    std::int32_t index = target->FindIndex223d10(node, true, true, true);
    *outIndex = static_cast<std::uint16_t>(index);
    return index >= 0;
}
