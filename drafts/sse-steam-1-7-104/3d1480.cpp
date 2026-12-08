// Near miss: 9.25 alignment distance | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d1480 TESQuest::Function3d1480
// Adapted bodies: none
#include "include/3d1480/TESQuest_3d1480.h"

void TESQuest::Function3d1480()
{
    if (scenes.size != 0) {
        BGSScene** it = scenes.data;
        BGSScene** const last = it + scenes.size;
        for (; it != last; ++it) {
            BGSScene* scene = *it;
            if (scene && (scene->flags & 1)) {
                scene->Function3a8060(true);
            }
        }
    }
}
