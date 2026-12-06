// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x300020 TESObjectREFR::Function300020
// Adapted bodies: none
#include "TESObjectREFR_300020.h"

float TESObjectREFR::Function300020(float a_base)
{
    if (baseForm->formType == 0x1F) {
        const float value = extraList.Function16c640();
        if (value == kNoLightValue300020) {
            return kNoLightValue300020;
        }
        return value + a_base;
    }
    return a_base;
}
