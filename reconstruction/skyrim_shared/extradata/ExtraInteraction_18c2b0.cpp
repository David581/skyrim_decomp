// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18c2b0 ExtraInteraction::IsTargetOf
// Adapted bodies: none
#include "ExtraInteraction_18c2b0.h"

bool ExtraInteraction::IsTargetOf(TESObjectREFR* a_ref) const
{
    if (a_ref != nullptr && interaction != nullptr) {
        const ObjectRefHandle target = interaction->targetRefr;
        if (a_ref->GetRefHandle() == target) {
            return true;
        }
    }
    return false;
}
