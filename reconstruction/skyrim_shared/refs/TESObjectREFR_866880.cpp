// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x866880 TESObjectREFR::Function866880
// Adapted bodies: none
#include "TESObjectREFR_866880.h"

float TESObjectREFR::Function866880(TESObjectREFR* a_ref)
{
    if (Character* character = AsCharacter866880(a_ref)) {
        return character->Function6859f0();
    }
    // NOTE: original assumes a non-null a_ref here; only the cast above tolerates null.
    NiPoint3Stand866880 bound;
    const NiPoint3Stand866880* upper = a_ref->GetBoundMax(bound);
    return a_ref->GetScale() * upper->y;
}
