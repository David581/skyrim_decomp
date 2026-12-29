// Source exposure: mixed (community declarations; the image's run-time type information; the sources the included headers name; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa69f30 ContentList_a69f30::Functiona69f30
// CI hash: 0xa69f30 ?Functiona69f30@ContentList_a69f30@@QEAA_NAEBV?$BSTArray@PEBDVBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ContentList_a69f30.h"

// Collects the state of every requested content that the list has and passes them on together.
bool ContentList_a69f30::Functiona69f30(const BSTArray<const char*>& a_identifiers)
{
    ContentStateArray_a69f30 states;
    for (std::uint32_t i = 0; i < a_identifiers.size(); ++i) {
        const char* const           identifier = a_identifiers[i];
        const Content_a69f30* const entry = Functiona76e60(identifier, contents);
        if (entry) {
            states.Append(ContentState_a69f30(entry->GetContent(), entry->GetName(), true, entry->IsEnabled()));
        }
    }
    return Functiona696a0(states);
}
