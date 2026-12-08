// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x867c20 48, 16
// 0x867c20 Actor::Function867c20
// CI hash: 0x867c20 ?Function867c20@Actor@@QEBAMM@Z
// Adapted bodies: none
#include "Actor_867c20.h"

float Actor::Function867c20(float a_value) const
{
    if ((flagsLow80 & 1) == 0 && (flags80 & 0x7F0000) != 0x80000) {
        const float base = TestBit867c20(flags80, 17) ? 1.0f : unk84;
        if (base > 0.0f) {
            const float scaled = g_scale867c20 * base;
            const float v      = a_value != 0.0f ? a_value : unk88;
            return v * v / scaled;
        }
    }
    return unk8c;
}
