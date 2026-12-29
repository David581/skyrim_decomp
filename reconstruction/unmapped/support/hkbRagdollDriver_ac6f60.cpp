// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xac6f60 hkbRagdollDriver_ac6f60::sub_1409EAFC0
// CI hash: 0xac6f60 ?sub_1409EAFC0@hkbRagdollDriver_ac6f60@@QEAAXXZ
// Adapted bodies: none
#include "hkbRagdollDriver_ac6f60.h"

// guess: finishes the pending work of a driver that has a ragdoll and clears four of its state flags.
void hkbRagdollDriver_ac6f60::sub_1409EAFC0()
{
    if (ragdoll != nullptr) {
        if (sub_1409EABC0() && unk90 != nullptr) {
            sub_1409EE060();
        }
        unkC7 = false;
        unkC8 = false;
        unkCA = false;
        unkCB = false;
    }
}
