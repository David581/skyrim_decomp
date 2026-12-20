// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31fbc0 BGSListForm::ctor
// Adapted bodies: none
#include "BGSListForm_31fbc0.h"

BGSListForm::BGSListForm()
    : TESForm()
{
    InitializeFormData();
    formType = 0x5B;
    scriptAdded.count = 0;
    scriptAdded.ptr = 0;
}
