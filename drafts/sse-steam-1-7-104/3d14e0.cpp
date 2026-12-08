// Near miss: 9.25 alignment distance | control-flow
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d14e0 TESQuest::Function3d14e0
// Adapted bodies: none
#include "include/3d14e0/TESQuest_3d14e0.h"

void TESQuest::Function3d14e0()
{
    if (scenes.size != 0) {
        BGSScene** it = scenes.data;
        BGSScene** end = it + scenes.size;
        for (; it != end; ++it) {
            if (*it) {
                (*it)->Function3a8060(false);
            }
        }
    }
}
