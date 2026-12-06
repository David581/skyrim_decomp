// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a43c0 TES::CountDescendantsOfType
// Adapted bodies: none known. The header's IncRefCount and DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened.
#include "TES_1a43c0.h"

std::int32_t TES::CountDescendantsOfType(NiNode* node)
{
    std::int32_t count = 0;
    if (!node) {
        return 0;
    }
    for (std::uint32_t i = 0; i < node->childCount; ++i) {
        NiPointer<NiAVObject> child(node->children[i]);
        if (child) {
            if (child->AsNode()) {
                count += CountDescendantsOfType(static_cast<NiNode*>(child.get()));
            } else if (child->IsOfType(&NiRTTI_Counted331c660)) {
                ++count;
            }
        }
    }
    return count;
}
