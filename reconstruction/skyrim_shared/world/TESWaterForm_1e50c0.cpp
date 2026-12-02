// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e50c0 TESForm::sub_140193D00
#include "TESWaterForm_1e50c0.h"

// Sum encoded field sizes for dynamically castable form components on this form.
std::uint32_t TESForm::sub_140193D00()
{
    auto* target1 = dynamic_cast<TESValueForm*>(this);
    auto* target2 = dynamic_cast<CastTarget2_1e50c0*>(this);
    auto* target3 = dynamic_cast<TESWeightForm*>(this);
    auto* target4 = dynamic_cast<CastTarget4_1e50c0*>(this);
    std::uint32_t total = 0;
    if (target1)
    {
        total = 4;
    }
    if (target2)
    {
        total += 4;
    }
    if (target3)
    {
        total += 4;
    }
    if (target4)
    {
        total += 2;
    }
    return total;
}
