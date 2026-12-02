// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; field name and offset from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff4b70 BSSceneGraph::Functionff4b70
// CI hash: 0xff4b70 ?Functionff4b70@BSSceneGraph@@QEBAMXZ
// Adapted bodies: none
#include "BSSceneGraph_ff4b70.h"

// Returns a fixed value when the flag at 0x138 is set, and otherwise an interpolation of
// the three constants. The owner stays BSSceneGraph: the flag lies in its runtime data block
// and nothing else in the listing points to another class.
float BSSceneGraph::Functionff4b70() const
{
    if (unk138) {
        return 2.048e+04f;
    }
    return (kScaleFrom - kScaleLow) * kScaleStep + kScaleLow;
}
