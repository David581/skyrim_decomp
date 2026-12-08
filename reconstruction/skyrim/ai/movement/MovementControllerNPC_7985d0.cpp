// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7985d0 MovementControllerNPC::Function7985d0
// Adapted bodies: none
#include "MovementControllerNPC_7985d0.h"

void MovementControllerNPC::Function7985d0()
{
    if (Function1214580(g_transition3242360)) {
        Function11d69f0(FunctionSlot05());
        StateListener* listener = FunctionSlot03(&kClassType3350f88);
        if (listener) {
            listener->SetState(2);
        }
        unk1C0 = 0xE;
    }
}
