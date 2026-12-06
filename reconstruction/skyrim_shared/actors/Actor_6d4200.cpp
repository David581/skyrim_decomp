// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d4200 Actor::Function6d4200
// Adapted bodies: none
#include "Actor_6d4200.h"

bool Actor::Function6d4200()
{
    const bool added = baseForm->spellList.Function1f18e0();
    if (added) {
        baseForm->AddChange(0x10);
        if (linked160) {
            linked160->Function561c00(true);
        }
    }
    return added;
}
