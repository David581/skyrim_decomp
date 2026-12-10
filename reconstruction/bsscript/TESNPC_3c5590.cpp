// Source exposure: mixed (community headers; sibling build symbol names (tesv-2013-map); executable RTTI; the in-tree declarations/TESForm.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array and biped declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c5590 TESNPC::Function3c5590
// Adapted bodies: none
#include "TESNPC_3c5590.h"

void TESNPC::Function3c5590(void* context, const BSTSmartPointer<BipedAnim>& anim, BSTArray<TESForm*>& forms)
{
    for (std::uint32_t i = 0; i < kBipedObjectCount; ++i) {
        BIPOBJECT& object = anim->GetObject(i);
        if (object.item && object.item->IsBoundObject()) {
            TESForm* worn = object.item;
            if (forms.Find(worn) == static_cast<std::uint32_t>(-1)) {
                forms.push_back(worn);
            }
        }
    }
}
