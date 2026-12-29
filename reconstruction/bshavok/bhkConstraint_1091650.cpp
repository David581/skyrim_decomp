// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1091650 bhkConstraint::LinkObject
// CI hash: 0x1091650 ?LinkObject@bhkConstraint@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkConstraint_1091650.h"

// Puts the Havok objects of the two linked bodies into the construction info, then links the base.
void bhkConstraint::LinkObject(NiStream& a_stream)
{
    a_stream.GetNumberOfLinkIDs();
    bhkRefObject* entityA = static_cast<bhkRefObject*>(a_stream.GetObjectFromLinkID());
    bhkRefObject* entityB = static_cast<bhkRefObject*>(a_stream.GetObjectFromLinkID());
    bhkConstraintCinfo* info = GetCinfo();
    if (entityA) {
        info->entityA = entityA->referencedObject;
        info->entityB = entityB ? entityB->referencedObject : nullptr;
    }
    bhkSerializable::LinkObject(a_stream);
}
