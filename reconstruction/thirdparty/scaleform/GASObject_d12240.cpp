// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of this folder).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd12240 GASObject::DeleteMember
// Adapted bodies: the table walk in the included header; see its Adapted bodies line
#include "GASObject_d12240.h"

// Removes the member of that name. Returns false when there is none or when it may not be removed.
bool GASObject::DeleteMember(GASStringContext* a_context, const GASString& a_name)
{
    const MemberIterator it = members.Find(a_name, a_context->IsCaseSensitive());
    if (it.IsEnd() || (it.hash->table->entries[it.index].value.propFlags & GASMember::kDontDelete)) {
        return false;
    }
    if (a_name.node == a_context->GetBuiltin(GASGlobalContext::kBuiltinDeleteNotified).node) {
        a_context->SetNameChanged();
    }
    members.RemoveAlt(a_name);
    return true;
}
