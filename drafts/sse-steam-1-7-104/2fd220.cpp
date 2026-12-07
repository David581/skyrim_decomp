// Near miss: 99.56% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2fd220 TESObjectREFR::Function2fd220
// Adapted bodies: none known. The header's IncRefCount, DecRefCount and NiPointer constructor and destructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened.
#include "include/2fd220/TESObjectREFR_2fd220.h"

// Moves each skinned child of the root to the end of its child list: a skinned geometry, or a node
// whose first child is a skinned geometry bound to bones other than that node. Stops at the first
// node child that has no skinned first child. Returns true when nothing was moved.
bool TESObjectREFR::Function2fd220(NiNode* root)
{
    bool moved = false;
    const std::uint32_t count = root->children.usedEnd;
    for (std::uint32_t i = 0; i < count; ++i) {
        NiPointer<NiAVObject> child(root->children.slots[i]);
        if (child) {
            if (child->AsGeometry() && child->AsGeometry()->skinInstance) {
                root->DetachChildAt2(i);
                root->AttachChild(child.get(), false);
                moved = true;
            } else if (child->AsNode()) {
                NiNode* node = child->AsNode();
                NiAVObject* first = node->children.usedEnd > 0 ? node->children.slots[0] : nullptr;
                if (!first || !first->AsGeometry() || !first->AsGeometry()->skinInstance) {
                    break;
                }
                NiSkinInstance* skin = first->AsGeometry()->skinInstance;
                NiAVObject** bones = skin->bones;
                for (std::int32_t j = 0; j < skin->skinData->boneCount; ++j) {
                    if (bones[j] && bones[j] != child.get()) {
                        root->DetachChildAt2(i);
                        root->AttachChild(child.get(), false);
                        moved = true;
                        break;
                    }
                }
            }
        }
    }
    if (moved) {
        return false;
    }
    return true;
}
