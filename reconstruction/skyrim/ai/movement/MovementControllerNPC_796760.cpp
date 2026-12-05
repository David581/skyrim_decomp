// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x796760 MovementControllerNPC::Unk_03
// Adapted bodies: none
#include "MovementControllerNPC_796760.h"

void MovementControllerNPC::Unk_03()
{
    ThreadScope scope(0x50);
    if (pendingFlag1C9 != 0) {
        Function798500();
    }
}
