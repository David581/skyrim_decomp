// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x38b110 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x38b110 BGSBodyPartData::ctor
// Adapted bodies: none
#include "BGSBodyPartData_38b110.h"

BGSBodyPartData::BGSBodyPartData() :
    TESForm(),
    TESModel(),
    BGSPreloadable()
{
    formType = 0x5D;
    parts[0] = nullptr;
    parts[1] = nullptr;
    parts[2] = nullptr;
    parts[3] = nullptr;
    parts[4] = nullptr;
    parts[5] = nullptr;
    ragdoll = nullptr;
}
