// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d50c0 Actor::Function6d50c0
// Adapted bodies: none
#include "Actor_6d50c0.h"

// Applies active-effect process notifications and refreshes actor state when applicable.
void Actor::Function6d50c0(ActiveEffect* a_effect)
{
    if (!a_effect || !currentProcess) {
        return;
    }
    const std::uint32_t id1 = a_effect->Function5bb090()->Function1539e0();
    if (id1 != 0) {
        if (!currentProcess->Function727130(MTSlot07(), id1)) {
            currentProcess->Function7271e0();
        }
    }
    const std::uint32_t id2 = a_effect->Function5bb090()->Function1539f0();
    if (id2 != 0) {
        currentProcess->Function727130(MTSlot07(), id2);
    }
    if (a_effect->effect->Function1489c0() && a_effect->spell->Slot53() != 4 &&
        !TestFlagBit(a_effect->Function5bb090()->flags68, 26) && !a_effect->spell->Slot5D()) {
        Function69bc90(true, true);
    }
}
