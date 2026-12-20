// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x779350 PlayerRegionState::~PlayerRegionState
// CI hash: 0x779350 ??1PlayerRegionState@@UEAA@XZ
#include "PlayerRegionState_779350.h"

// Does its own cleanup, then destroys the members at 0x28 and 0x10, then hands over to BSTEventSink. The singleton base
// empties its global slot.
PlayerRegionState::~PlayerRegionState()
{
    if (unk58) {
        unk58->Function5eba40(this);
    }
}
