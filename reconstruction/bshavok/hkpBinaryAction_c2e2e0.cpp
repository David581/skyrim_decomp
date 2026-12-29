// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; through hkReferencedObject_aa26b0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc2e2e0 hkpBinaryAction_c2e2e0::hkpBinaryAction_c2e2e0
// CI hash: 0xc2e2e0 ??0hkpBinaryAction_c2e2e0@@QEAA@PEAVhkpEntity_b500c0@@0_K@Z
// Adapted bodies: none
#include "hkpBinaryAction_c2e2e0.h"

// An action between two bodies, which it keeps alive.
hkpBinaryAction_c2e2e0::hkpBinaryAction_c2e2e0(hkpEntity_b500c0* a_entityA, hkpEntity_b500c0* a_entityB, std::uint64_t a_userData) :
    hkpAction_b500c0(a_userData),
    entityA(a_entityA),
    entityB(a_entityB)
{
    if (entityB || entityA) {
        Functionc2e560();
    }
}
