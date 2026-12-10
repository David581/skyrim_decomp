// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8ae7d0 Actor::Function8ae7d0
// CI hash: 0x8ae7d0 ?Function8ae7d0@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_8ae7d0.h"

bool Actor::Function8ae7d0()
{
    if (Function673bb0() && ((stateFlags & 0x1C0000) == 0 || (stateFlags & 0x1C0000) == 0x140000)) {
        return true;
    }
    std::uint32_t state = (stateFlags >> 18) & 7;
    if (state == 3 || state == 4) {
        return true;
    }
    return false;
}
