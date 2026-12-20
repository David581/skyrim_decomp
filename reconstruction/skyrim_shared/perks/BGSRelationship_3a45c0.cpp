// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a45c0 BGSRelationship::BGSRelationship
// Adapted bodies: none
#include "BGSRelationship_3a45c0.h"

BGSRelationship::BGSRelationship(void* a_parent)
    : TESForm()
    , parentForm(a_parent)
    , field28(0)
    , field30(0)
{
    formType = 0x79;
    assocType = 3;
}
