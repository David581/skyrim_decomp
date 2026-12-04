// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x288420 TESObjectTREE::ReplaceModel
// Adapted bodies: none
#include "TESObjectTREE_288420.h"

bool TESObjectTREE::ReplaceModel()
{
    g_flexSystem->SetFlexibility(this, data.trunkFlexibility, 0);
    g_flexSystem->SetFlexibility(this, data.branchFlexibility, 1);
    return TESObject::ReplaceModel();
}
