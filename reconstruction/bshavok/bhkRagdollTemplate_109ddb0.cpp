// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x109ddb0 bhkRagdollTemplate::Function109ddb0
// CI hash: 0x109ddb0 ?Function109ddb0@bhkRagdollTemplate@@QEAA_NPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "bhkRagdollTemplate_109ddb0.h"

#include "../bscore/AutoMemContext.h"

// Walks a scene graph with a visitor for the template's bones and returns whether the visitor found something.
bool bhkRagdollTemplate::Function109ddb0(NiAVObject* a_object)
{
    const AutoMemContext context(0x36);
    BoneVisitor109ddb0   visitor(&m_bones);
    NiAVObject::Visit109dfb0(a_object, visitor);
    return visitor.found;
}
