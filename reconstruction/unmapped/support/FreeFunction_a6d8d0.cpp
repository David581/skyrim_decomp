// Source exposure: mixed (community headers, CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through OwningArray5b6ed0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array members come from the merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa6d8d0 CollectContentIds
// CI hash: 0xa6d8d0 ?CollectContentIds@@YAIPEAUOwner_a6ff20@@AEAV?$BSTArray@UKey_a6ff20@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none
#include "FreeFunction_a6d8d0.h"

std::uint32_t CollectContentIds(Owner_a6ff20* a_owner, ContentIds_a6d8d0& a_ids)
{
    RemoveItems_a6d8d0(a_ids);
    for (std::uint32_t i = 0; i < a_owner->array118.size00; ++i) {
        const Key_a6ff20& id = a_owner->array118[i].key00;
        if (IsContentId_a6d8d0(id) && TakesName_a6d8d0(id)) {
            a_ids.Add(id);
        }
    }
    return a_ids.QSize();
}
