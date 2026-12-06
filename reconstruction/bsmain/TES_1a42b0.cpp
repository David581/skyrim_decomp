// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a42b0 TES::CountTriangles
// Adapted bodies: none known. The header's IncRefCount and DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened.
#include "TES_1a42b0.h"

std::int32_t TES::CountTriangles(NiNode* node, bool includeHidden)
{
    std::int32_t total = 0;
    if (!node) {
        return 0;
    }
    for (std::uint32_t i = 0; i < node->childCount; ++i) {
        NiPointer<NiAVObject> child(node->children[i]);
        if (child) {
            if (child->AsNode()) {
                total += CountTriangles(static_cast<NiNode*>(child.get()), includeHidden);
            } else if (child->AsTriShape()) {
                if (includeHidden || !(child->flags & NiAVObject::kHidden)) {
                    total += static_cast<BSTriShape*>(child.get())->triangleCount;
                }
            }
        }
    }
    return total;
}
