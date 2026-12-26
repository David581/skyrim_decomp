// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x866d90 Function866d90
// Adapted bodies: none
#include "FreeFunction_866d90.h"

// Computes a target position for a_ref: uses actor slot lookup for formType 0x3E, or the world-space midpoint of its bounds otherwise.
Vec3_866d90 Function866d90(const Ref866d90* a_ref, std::int32_t a_slot)
{
    Vec3_866d90 result;
    const Ref866d90* const actor = (a_ref->formType == 0x3E) ? a_ref : nullptr;
    if (actor) {
        result = actor->GetPos6a30c0(a_slot ? a_slot : 3);
    } else {
        result = (a_ref->GetBoundMax() + a_ref->GetBoundMin()) * 0.5f + a_ref->pos;
    }
    return result;
}
