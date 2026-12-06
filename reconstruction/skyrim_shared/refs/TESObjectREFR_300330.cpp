// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x300330 TESObjectREFR::Function300330
// Adapted bodies: none
#include "TESObjectREFR_300330.h"

float TESObjectREFR::Function300330()
{
    TESObjectLIGH300330* light = baseForm->formType == 0x1F ? static_cast<TESObjectLIGH300330*>(baseForm) : nullptr;
    if (light) {
        ExtraFloat300330* extra = extraList.Function17e840(0x27);
        if (extra) {
            return extra->value;
        }
        return static_cast<float>(light->radius);
    }
    return kNoValue300330;
}
