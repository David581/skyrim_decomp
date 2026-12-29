// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; through hkReferencedObject_aa26b0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb500c0 hkpUnaryAction_b500c0::hkpUnaryAction_b500c0
// CI hash: 0xb500c0 ??0hkpUnaryAction_b500c0@@QEAA@PEAVhkpEntity_b500c0@@_K@Z
// Adapted bodies: none
#include "hkpUnaryAction_b500c0.h"

// An action on one body, which it keeps alive.
hkpUnaryAction_b500c0::hkpUnaryAction_b500c0(hkpEntity_b500c0* a_entity, std::uint64_t a_userData) :
    hkpAction_b500c0(a_userData),
    entity(a_entity)
{
    if (entity) {
        entity->AddReference();
    }
}
