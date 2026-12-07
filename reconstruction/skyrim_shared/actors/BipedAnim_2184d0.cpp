// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2184d0 BipedAnim::Function2184d0
// Adapted bodies: none
#include "BipedAnim_2184d0.h"

void BipedAnim::Function2184d0(TESModel* model)
{
    if (g_partsLocked31df320 || !model) {
        return;
    }
    for (std::int32_t i = 0; i < kSlotCount; ++i) {
        if (objects[i].part == model && !g_partsLocked31df320) {
            Function218000(&objects[i], true, false);
        }
    }
}
