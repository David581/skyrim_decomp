// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; through bshavok/hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb4e330 hkpWorldCinfo_b4e330::hkpWorldCinfo_b4e330
// CI hash: 0xb4e330 ??0hkpWorldCinfo_b4e330@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkpWorldCinfo_b4e330.h"

// Used on settings that were loaded from a file: the ones that older files leave unset get their defaults.
hkpWorldCinfo_b4e330::hkpWorldCinfo_b4e330(hkFinishLoadedObjectFlag a_flag) :
    hkReferencedObject(a_flag)
{
    if (a_flag.finishing) {
        if (contactRestingVelocity == 0.0f) {
            contactRestingVelocity = 1.0f;
        }
        if (maxEntriesPerToiMidphaseCollideTask == -1) {
            maxEntriesPerToiMidphaseCollideTask = 4;
        }
        if (maxEntriesPerToiNarrowphaseCollideTask == -1) {
            maxEntriesPerToiNarrowphaseCollideTask = 12;
        }
    }
}
