// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x779c00 PlayerRegionState::`scalar deleting destructor'
// CI hash: 0x779c00 ??_GPlayerRegionState@@UEAAPEAXI@Z
#include "PlayerRegionState_779c00.h"

// Calls out through the object at 0x58 when there is one, then frees the arrays at 0x28 and 0x10. The singleton base
// empties its global slot.
PlayerRegionState::~PlayerRegionState()
{
    if (unk58) {
        unk58->Function5eba40(this);
    }
}
