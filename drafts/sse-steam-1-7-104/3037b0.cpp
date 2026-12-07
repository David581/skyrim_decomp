// Near miss: 90.66% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3037b0 TESObjectREFR::Function3037b0
// Adapted bodies: none known. The header's DecRefCount, NiPointer destructor and list empty test follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), include/RE/B/BSTList.h:232 (BSSimpleList::empty) (MIT); those bodies were not opened.
#include "include/3037b0/TESObjectREFR_3037b0.h"

// Finds a named node under this reference's 3D and hands it each reference in the extra data
// handle list together with that reference's 3D.
void TESObjectREFR::Function3037b0()
{
    BSSimpleList<ObjectRefHandle>* handles = extraList.Function165e20();
    if (!handles || handles->HasNoEntries()) {
        return;
    }
    NiAVObject* found = NiAVObject::GetBoneFromName(Get3D2(), BSFixedString(g_nodeName207bcf8), true);
    if (!found) {
        return;
    }
    NiNode* node = found->AsNode();
    if (!node) {
        return;
    }
    BSSimpleList<ObjectRefHandle>::Node* entry = &handles->first;
    do {
        NiPointer<TESObjectREFR> child;
        LookupReferenceByHandle(entry->item, child);
        if (child) {
            Function3044d0(node, child.get(), child->Get3D2());
        }
        entry = entry->next;
    } while (entry);
}
