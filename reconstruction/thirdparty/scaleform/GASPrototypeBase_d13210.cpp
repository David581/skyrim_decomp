// Source exposure: mixed (the pinned image listing; through the included header: community headers, CrashLogger PDB names, the 2013 linker map, sibling sources named by the similarity check, not opened).
// Code origin: original reconstruction from the pinned image listing; the class follows the view of it in the merged thirdparty/scaleform/GASPrototypeBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd13210 GASPrototypeBase::Attachd13210
// CI hash: 0xd13210 ?Attachd13210@GASPrototypeBase@@QEAAXPEAVGASObject@@PEAVGASStringContext@@AEBVBoundFunction@@@Z
// Adapted bodies: none
#include "GASPrototypeBase_d13210.h"

// Remembers the constructor function of the prototype object, then gives that function the object as its prototype.
void GASPrototypeBase::Attachd13210(GASObject* a_object, GASStringContext* a_context, const BoundFunction& a_constructor)
{
    SetConstructor(a_object, a_context, a_constructor);
    constructor->SetMember(a_context, a_context->GetBuiltin(kPrototypeText), GASValue(a_object), kHiddenMember);
}
