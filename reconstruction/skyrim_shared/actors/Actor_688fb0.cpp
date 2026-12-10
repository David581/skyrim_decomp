// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x688fb0 Actor::EnableAI
// CI hash: 0x688fb0 ?EnableAI@Actor@@QEAAX_N@Z
// Adapted bodies: none
#include "Actor_688fb0.h"

void Actor::EnableAI(bool a_enable)
{
    if (a_enable) {
        boolBits |= 2;
    } else {
        boolBits &= ~2u;
    }
    if (!a_enable && currentProcess) {
        MovementTarget* target = currentProcess->Function722110();
        if (target) {
            float scale = gScale;
            Vec4 v;
            v.x = scale * gDir.x;
            v.z = scale * gDir.z;
            v.y = scale * gDir.y;
            v.w = 0.0f;
            target->Function38(&v);
        }
    }
}
