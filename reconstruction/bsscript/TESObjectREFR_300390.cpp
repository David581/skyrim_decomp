// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x300390 TESObjectREFR::Function300390
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x300390 48
// o2-fpfast fits: the float equality tests have no unordered-operand branch (cookbook rule 48).
#include "TESObjectREFR_300390.h"

void TESObjectREFR::Function300390(float newRadius)
{
    TESObjectLIGH* light = data.objectReference->formType == kLightFormType ? static_cast<TESObjectLIGH*>(data.objectReference) : nullptr;
    if (light) {
        ExtraFloat300390* extra = extraList.Function17e840(kRadiusExtraType);
        const float ownRadius = static_cast<float>(light->radius);
        if (extra) {
            if (newRadius == ownRadius) {
                extraList.Function17fa30(extra, true);
            } else {
                extra->value = newRadius;
            }
        } else if (newRadius != ownRadius) {
            extraList.Function160860(newRadius);
        }
    }
}
