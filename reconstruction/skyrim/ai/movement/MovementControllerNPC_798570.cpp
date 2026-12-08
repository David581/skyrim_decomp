// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x798570 MovementControllerNPC::Function798570
// Adapted bodies: none
#include "MovementControllerNPC_798570.h"

void MovementControllerNPC::Function798570()
{
    if (Function1214580(g_trigger)) {
        unk1C0 = 1;
        MovementInterface* movementInterface = Unk_03(&g_interfaceTag);
        if (movementInterface) {
            movementInterface->Unk_02();
        }
    }
}
