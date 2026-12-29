// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2048d0 ReferencePromoter::PromoteAll
// CI hash: 0x2048d0 ?PromoteAll@ReferencePromoter@@QEAAXAEBV?$BSTArray@V?$BSPointerHandle@VTESObjectREFR@@@@@@PEAVTESForm@@@Z
// Adapted bodies: none
#include "ReferencePromoter_2048d0.h"

#include "bscore/AutoMemContext.h"

// Promotes every reference of the list that still exists for the given form.
void ReferencePromoter::PromoteAll(const BSTArray<ObjectRefHandle>& a_references, TESForm* a_owner)
{
    AutoMemContext context(kPromoteContext);
    for (std::uint32_t i = 0; i < a_references.size; ++i) {
        const ObjectRefHandle* const handles = static_cast<const ObjectRefHandle*>(a_references.data);
        const ObjectRefHandle        handle = handles[i];
        const ReferencePointer       reference(handle);
        if (reference) {
            Promote_204ba0(reference.get(), a_owner, false);
        }
    }
}
