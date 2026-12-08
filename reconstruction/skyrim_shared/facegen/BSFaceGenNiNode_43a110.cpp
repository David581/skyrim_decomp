// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x43a110 BSFaceGenNiNode::Function43a110
// Adapted bodies: none
#include "BSFaceGenNiNode_43a110.h"

void BSFaceGenNiNode::Function43a110(Target43a110* a_target)
{
    const KeyframeView43a110& keyFrame = animationData->expressionKeyFrame;
    if (keyFrame.count > 0) {
        float weight = keyFrame.values[0];
        if (weight > 0.0f && !(weight > 1.0f)) {
            Function437370(a_target->unk20, 3, 0, a_target->unk00, weight);
        }
    }
}
