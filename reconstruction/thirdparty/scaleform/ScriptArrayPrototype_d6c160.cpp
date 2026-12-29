// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: follows unmapped/support/FreeFunction_d6c330.cpp, the lookup of the array object that this function contains, and thirdparty/scaleform/ASObjectd61ac0.cpp for the two names in front of it; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6c160 ScriptArrayPrototype::FindMember
// CI hash: 0xd6c160 ?FindMember@ScriptArrayPrototype@@UEAA_NPEAVGASStringContext@@AEBVGASString@@PEAVGASValue@@@Z
// Adapted bodies: ScriptArrayWithLookup::FindMember, from Functiond6c330 in unmapped/support/FreeFunction_d6c330.cpp (CC0-1.0); ScriptArrayPrototype::FindMember, from ASObjectd61ac0::GASObjectInterface_0B in thirdparty/scaleform/ASObjectd61ac0.cpp (MIT)
#include "ScriptArrayPrototype_d6c160.h"

// Hands two built-in names to the prototype part and reads every other member as an array does.
bool ScriptArrayPrototype::FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value)
{
    const bool isFirst = a_context->IsSame(a_context->globalContext->GetBuiltin(kFirstName), a_name);
    if (isFirst || a_context->IsSame(a_context->globalContext->GetBuiltin(kSecondName), a_name)) {
        return Functiond12b80(this, a_context, a_name, a_value, isFirst);
    }
    return ScriptArrayWithLookup::FindMember(a_context, a_name, a_value);
}
