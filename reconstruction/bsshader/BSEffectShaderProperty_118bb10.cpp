// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x118bb10 BSEffectShaderProperty_118bb10::Function118bb10
// Adapted bodies: none
#include "BSEffectShaderProperty_118bb10.h"

// Stores the colour after passing it through the owner's colour transform.
void BSEffectShaderProperty_118bb10::Function118bb10(const GColor& a_color)
{
    SetColor(unk534.Apply(a_color));
}
