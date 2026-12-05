// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x798500 MovementControllerNPC::Function798500
// Adapted bodies: none
#include "MovementControllerNPC_798500.h"

void MovementControllerNPC::Function798500()
{
    if (Function1214580(unk1C5 ? g_transition3242388 : g_transition3242390)) {
        unk1C0 = 0;
        Notified* notified = FunctionSlot03(&kClassType3350a38);
        if (notified) {
            notified->Notify();
        }
    }
}
