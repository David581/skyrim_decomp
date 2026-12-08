// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbcb0f0 BShkbAnimationGraph::Functionbcb0f0
// Adapted bodies: none
#include "BShkbAnimationGraph_bcb0f0.h"

void BShkbAnimationGraph::Functionbcb0f0(void* request)
{
    if (request) {
        generatorOutputs[0]->header->weight = 1.0f;
        Functionbcbf70(generatorOutputs[0]);
    }
    Functionbcc7e0(boneCount);
    if (!Functionbcae00()) {
        if (const std::uint16_t count = boneCount) {
            BoneTarget* const target = characterInstance.Functionad7d00();
            target->Functionbdfa20(&boneNodes, count);
        }
    }
}
