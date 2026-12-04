// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Cookbook: 0x5e7170 16, 48
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5e7170 ValueModifierEffect::Function5e7170
// Adapted bodies: TestBit (in the header) resembles a sibling helper cited below (CC0-1.0); that file was not read, the helper follows cookbook rule 16
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#include "ValueModifierEffect_5e7170.h"

bool ValueModifierEffect::Function5e7170()
{
    if (TestBit(GetBaseObject()->effectFlags, 1)) {
        return true;
    }
    if (static_cast<float>(effect->GetDuration()) == 0.0f) {
        if (!Function5e70e0()) {
            return true;
        }
    }
    return false;
}
