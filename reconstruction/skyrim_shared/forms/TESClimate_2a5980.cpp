// Source exposure: mixed (community declarations and sibling citations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and the body are those of the merged unit of the deleting destructor, 0x2a5e70
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a5980 TESClimate::~TESClimate
// CI hash: 0x2a5980 ??1TESClimate@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x2a5e70 (reconstruction/skyrim_shared/forms/TESClimate_2a5e70.cpp), which follows momusdigital/fnv_decomp@91e1b6e8 src/tesclimate.cpp (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/tesclimate.cpp:182 (cited by the twin; not opened for this unit)
#include "TESClimate_2a5980.h"

// Clears the form data; the sky textures, the weather list and the night sky model then destroy themselves.
TESClimate::~TESClimate()
{
    TESForm::ClearData();
}
