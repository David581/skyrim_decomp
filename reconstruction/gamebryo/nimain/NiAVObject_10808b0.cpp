// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10808b0 NiAVObject::ActivateChainNodeCollisionRecursive
// CI hash: 0x10808b0 ?ActivateChainNodeCollisionRecursive@NiAVObject@@QEAAXPEAVbhkWorld@@@Z
// Adapted bodies: none
#include "NiAVObject_10808b0.h"

// NOTE: original does not use the world it is given, and it walks only the objects next to the first chain link, although its name says that it is recursive.
// Brings the hanging chain of a weapon to life: every link next to the first one gets its body placed and then moves freely.
void NiAVObject::ActivateChainNodeCollisionRecursive(bhkWorld*)
{
    NiNode* node = AsNode();
    if (node) {
        NiAVObject* firstLink = node->GetObjectByName(BSFixedString(g_firstLinkName10808b0));
        if (firstLink) {
            NiUpdateData data{ 0.0f, 0 };
            Update(data);

            NiNode* chain = firstLink->parent;
            if (chain) {
                for (std::uint32_t i = 0; i < chain->children._freeIdx; ++i) {
                    NiAVObject* link = chain->children._data[i];
                    if (link && link->collisionObject) {
                        static_cast<bhkNiCollisionObject*>(link->collisionObject)->Unk_2C();
                        SetMotionType(link, MotionType::kDynamic, false, true, true);
                    }
                }
            }
        }
    }
}
