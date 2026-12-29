// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x392450 BGSLocAlias::~BGSLocAlias
// CI hash: 0x392450 ??1BGSLocAlias@@UEAA@XZ
#include "BGSLocAlias_392450.h"

// Frees the conditions and drops the entry this alias has in a table of all location aliases.
BGSLocAlias::~BGSLocAlias()
{
    delete conditions;
    g_209a378.Remove(this);
}
