// Source exposure: mixed (community headers; the pinned image listing; sibling names through the included array and smart pointer headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7bcbc0 Function7bcbc0
// Adapted bodies: Append_7bcbc0 in the header, from BSTArray::Add of the included array header (the sibling line in the header).
#include "FreeFunction_7bcbc0.h"

// Rebuilds the list of references that follow each other by linked reference, starting at a_start. When the chain
// comes back to a listed reference, it either records where the loop starts or lists that reference again.
bool Function7bcbc0(LinkedChain_7bcbc0* a_chain, Handle_7bcbc0& a_start, bool a_markLoop)
{
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_7bcbc0>> ref(a_start);
    if (!ref) {
        return false;
    }

    a_chain->looped = false;
    a_chain->handles.SetSize(0);
    for (;;) {
        ref->Function2e4920(true);
        Append_7bcbc0(a_chain->handles, ref->CreateRefHandle());

        static_cast<NiPointer<TESObjectREFR_7bcbc0>&>(ref) = ref->GetLinkedRef(nullptr);
        if (!ref) {
            break;
        }

        const std::uint32_t index = a_chain->handles.Find(ref->CreateRefHandle());
        if (index != BSTArrayBase::kNoIndex) {
            if (!a_markLoop) {
                Function18fc50(a_chain->handles, ref->CreateRefHandle());
            } else {
                a_chain->looped = true;
                a_chain->loopStart = index;
            }
            break;
        }
    }
    return a_chain->handles.QSize() != 0;
}
