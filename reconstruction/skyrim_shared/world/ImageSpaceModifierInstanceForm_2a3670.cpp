// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a3670 ImageSpaceModifierInstanceForm::Function2a3670
// Adapted bodies: none
#include "ImageSpaceModifierInstanceForm_2a3670.h"

static const float kUnsetAge = -10001.0f;

void ImageSpaceModifierInstanceForm::Function2a3670()
{
    if (!(strength > 0.0f) && 0.0f >= unk38) {
        return;
    }
    TESImageSpaceModifier* modifier = imod;
    if (modifier) {
        if (!(age > kUnsetAge)) {
            age = g_defaultAge;
        }
        modifier->Function2a6fb0(age, strength, target);
    }
}
