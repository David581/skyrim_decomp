// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x421550 Function421550
// CI hash: 0x421550 ?Function421550@@YAHH@Z
// Adapted bodies: none
// total, step, term, i: GUESS(low)
#include "FreeFunction_421550.h"

// Sums an arithmetic progression of (a_count - 1) terms starting at g_baseSetting_421550
// and increasing by g_stepSetting_421550 on each step, returning 0 when a_count <= 1.
std::int32_t Function421550(std::int32_t a_count)
{
    if (!HasSteps_421550(a_count)) {
        return 0;
    }
    std::int32_t       total = g_baseSetting_421550.GetSInt();
    const std::int32_t step = g_stepSetting_421550.GetSInt();
    std::int32_t       term = total;
    for (std::int32_t i = 1; i < a_count - 1; ++i) {
        term += step;
        total += term;
    }
    return total;
}
