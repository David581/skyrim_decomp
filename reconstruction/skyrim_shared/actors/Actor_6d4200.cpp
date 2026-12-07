// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d4200 Actor::Function6d4200
// Adapted bodies: none
#include "Actor_6d4200.h"

bool Actor::Function6d4200()
{
    const bool added = baseForm->spellList.Function1f18e0();
    if (added) {
        // NOTE: original ignores the flag AddChange returns.
        baseForm->AddChange(0x10);
        if (linked160) {
            linked160->Function561c00(true);
        }
    }
    return added;
}
