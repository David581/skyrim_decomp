// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; names from sibling PDB facts).
// Code origin: original reconstruction from the pinned image listing; the allocation follows the matched 0x737940 (reconstruction/gamebryo/nianimation/BSDoorHavokController_737940.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x737a70 BSDoorHavokController::Activate_737a70
// CI hash: 0x737a70 ?Activate_737a70@BSDoorHavokController@@SAXPEAVTESObjectREFR@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "BSDoorHavokController_737a70.h"

// Switches on the havok controller of a door's node, attaching one first if the node has none.
void BSDoorHavokController::Activate_737a70(TESObjectREFR* a_door)
{
    if (a_door) {
        NiAVObject* const object = a_door->Get3D2();
        NiNode* const node = object ? object->AsNode() : nullptr;
        if (node) {
            BSDoorHavokController* controller = static_cast<BSDoorHavokController*>(node->GetController(&g_rtti3244348));
            if (controller) {
                controller->Restart();
            } else {
                controller = new BSDoorHavokController();
                controller->SetTarget(node);
                controller->Restart();
            }
        }
    }
}
