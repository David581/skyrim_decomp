// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaf8c70 hkbStateMachine_af8c70::getCurrentActiveChild
// CI hash: 0xaf8c70 ?getCurrentActiveChild@hkbStateMachine_af8c70@@QEAAPEAUhkbGenerator_a718bde7@@XZ
// Adapted bodies: none
#include "hkbStateMachine_af8c70.h"

// Returns the generator of the newest active transition, or that of the current state when none is active.
hkbGenerator_a718bde7* hkbStateMachine_af8c70::getCurrentActiveChild()
{
    if (activeTransitions._base._size > 0) {
        auto* transitions = reinterpret_cast<ActiveTransition_af8c70*>(activeTransitions._base._data);
        return transitions[activeTransitions._base._size - 1].transitionGenerator;
    }
    return states._base._data[currentStateIndexAndEntered >> 1]->generator;
}
