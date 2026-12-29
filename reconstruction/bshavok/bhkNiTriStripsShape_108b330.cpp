// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108b330 bhkNiTriStripsShape::Function108b330
// CI hash: 0x108b330 ?Function108b330@bhkNiTriStripsShape@@QEAA_NPEAVNiAVObject@@I@Z
// Adapted bodies: none
#include "bhkNiTriStripsShape_108b330.h"

#include "../bscore/AutoMemContext.h"

// Searches the object with a visitor that is given the object's name, and returns whether the visitor found any geometry.
bool bhkNiTriStripsShape::Function108b330(NiAVObject* a_object, std::uint32_t a_unk08)
{
    const AutoMemContext   context(0x35);
    GeometryVisitor108b330 visitor(this, a_unk08, a_object->name);
    Function108b900(a_object, visitor);
    return visitor.found;
}
