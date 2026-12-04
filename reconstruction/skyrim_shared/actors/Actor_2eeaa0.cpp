// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2eeaa0 Actor::Function2eeaa0
// Adapted bodies: none
#include "Actor_2eeaa0.h"

bool Actor::Function2eeaa0()
{
    NpcBase2eeaa0* npc = static_cast<NpcBase2eeaa0*>(baseForm);
    const BSTSmartPointer<BipedAnim>& biped = GetBiped2();
    if (baseForm->formType == 0x2B) {
        if (biped.ptr) {
            npc->Function3c4dc0(this);
        }
        return true;
    }
    return baseForm->Slot44();
}
