// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xae0d50 hkbFootIkControlsModifier_ae0d50::~hkbFootIkControlsModifier_ae0d50
// CI hash: 0xae0d50 ??1hkbFootIkControlsModifier_ae0d50@@QEAA@XZ
// Adapted bodies: none
#include "hkbFootIkControlsModifier_ae0d50.h"

// Destroys the legs from the last to the first and frees them; the node's members follow.
hkbFootIkControlsModifier_ae0d50::~hkbFootIkControlsModifier_ae0d50()
{
    Leg_ae0d50* data = legs._data;
    for (std::int64_t i = legs._size - 1; i >= 0; --i) {
        data[i].~Leg_ae0d50();
    }
    legs.ClearAndDeallocate();
}
