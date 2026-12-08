// Near miss: 4.0 alignment distance | control-flow
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4afaf0 BSTempEffectParticle::Detach
// Adapted bodies: none
#include "include/4afaf0/BSTempEffectParticle_4afaf0.h"

void BSTempEffectParticle::Detach()
{
    NiAVObject* object = particleObject;
    if (object && object->parent) {
        object->parent->Slot38();
    }
    if (particleObject) {
        NiNode* node = particleObject->AsNode();
        if (node) {
            node->UpdateAddonNodeVisibility();
        }
    }
}
