// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a5980 TESClimate::~TESClimate
// CI hash: 0x2a5980 ??1TESClimate@@UEAA@XZ
#include "TESClimate_2a5980.h"

// Does its own cleanup, then destroys the members at 0x58, 0x48 and 0x20, then hands over to TESForm.
TESClimate::~TESClimate()
{
    ClearData();
}
