// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x527440 Function527440
// Adapted bodies: none
#include "FreeFunction_527440.h"

bool Function527440(const WaterSubobject527440* a_subobject)
{
    bool active = (a_subobject->flags & 1u) == 0;
    if (active) {
        const auto* outer = reinterpret_cast<const WaterOuter527440*>(
            reinterpret_cast<const char*>(a_subobject) - 0x130);
        if (!outer || !outer->body) {
            return false;
        }
        const WaterWorldLink527440* worldLink = outer->body->worldLink;
        active = false;
        if (worldLink) {
            active = worldLink->activeWorld != nullptr;
        }
    }
    return active;
}
