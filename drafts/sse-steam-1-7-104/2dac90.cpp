// Near miss: 93.27% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2dac90 TESObjectCELL::ParentLooseMultiBounds
// Adapted bodies: none known. The header's reference release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=) (MIT); those bodies were not opened. The same helpers resemble the sibling bodies cited in the header (CC0-1.0). The shared AutoMemContext header names its own.
#include "include/2dac90/TESObjectCELL_2dac90.h"

// Puts every multibound node of the loaded cell that has no parent yet under the
// cell's multibound child node.
void TESObjectCELL::ParentLooseMultiBounds()
{
    AutoMemContext context(0x6a);
    NiNode* multiBoundRoot = static_cast<NiNode*>(ChildOfCell3D(kMultiBoundChild));
    if (!multiBoundRoot || !loadedData) {
        return;
    }
    MultiBoundMapItem* position = loadedData->multiboundRefMap.FirstItem();
    while (position) {
        NiPointer<BSMultiBoundNode> node;
        loadedData->multiboundRefMap.Advance(position, node);
        if (node && !node->parent) {
            multiBoundRoot->AttachChild(node.get(), true);
        }
    }
}
