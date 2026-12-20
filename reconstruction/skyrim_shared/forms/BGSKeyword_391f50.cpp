// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x391f50 BGSKeyword::ctor
// Adapted bodies: none
#include "BGSKeyword_391f50.h"

BGSKeyword::BGSKeyword()
    : TESForm()
    , formEditorID()
{
    formType = 0x4;
    SetFormFlag(true);
}
