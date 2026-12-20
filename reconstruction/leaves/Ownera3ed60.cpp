// Source exposure: mixed (pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xa3ed60 Ownera3ed60::Functiona3ed60
#include "Ownera3ed60.h"
TESForm* Ownera3ed60::Functiona3ed60(void*, void*, TESObjectCELL* a_cell)
{
    TESForm* result = nullptr;
    TESForm* owner = a_cell->GetOwner();
    if (owner)
    {
        result = owner->formType == 0x0B ? owner : nullptr;
    }
    return result;
}
