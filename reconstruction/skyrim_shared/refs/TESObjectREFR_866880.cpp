// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x866880 TESObjectREFR::Function866880
// Adapted bodies: none
#include "TESObjectREFR_866880.h"

float TESObjectREFR::Function866880(TESObjectREFR* a_ref)
{
    if (a_ref) {
        Character* character = a_ref->formType == 0x3E ? static_cast<Character*>(a_ref) : nullptr;
        if (character) {
            return character->Function6859f0();
        }
    }
    // NOTE: original checks a_ref only to pick the character path; a null a_ref still reaches the bound and scale reads.
    NiPoint3Stand866880 bound;
    const NiPoint3Stand866880* upper = a_ref->GetBoundMax(bound);
    return a_ref->GetScale() * upper->y;
}
