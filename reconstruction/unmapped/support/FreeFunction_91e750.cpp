// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91e750 AddEffect91e750
// CI hash: 0x91e750 ?AddEffect91e750@@YAXAEAVEffectArray91e750@@AEBUEffect_91e750@@@Z
// Adapted bodies: none.
#include "FreeFunction_91e750.h"

// Appends a copy of an effect and gives the copy the magnitude and duration that the original reports.
void AddEffect91e750(EffectArray91e750& a_effects, const Effect_91e750& a_effect)
{
    const std::uint32_t index = a_effects.AddItem(a_effect);
    a_effects[index].SetMagnitude(a_effect.GetMagnitude());
    a_effects[index].SetDuration(a_effect.GetDuration());
}
