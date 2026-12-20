// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x118d5c0 BSEffectShaderProperty_118d5c0::Function118d5c0
// Adapted bodies: none
#include "BSEffectShaderProperty_118d5c0.h"

// Stores the colour after passing it through the owner's colour transform.
void BSEffectShaderProperty_118d5c0::Function118d5c0(const GColor& a_color)
{
    SetColor(unk534.Apply(a_color));
}
