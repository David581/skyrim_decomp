// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations and CrashLogger PDB names through the shared headers).
// Code origin: the isValid body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb2b60 BSIStateManagerModifier::isValid
// CI hash: 0xbb2b60 ?isValid@BSIStateManagerModifier@@QEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: BSIStateManagerModifier::isValid from src/f4staging/f4blk_141f60000_7_f4.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSIStateManagerModifier_bb2b60.h"

// The modifier needs two states or more, each one naming a real state of a state machine.
bool BSIStateManagerModifier::isValid(hkStringPtr& a_errorString) const
{
    if (numStates < 2) {
        a_errorString = g_errorTooFewStates;
        return false;
    }

    bool valid = true;
    for (std::int32_t i = 0; valid && i < numStates; ++i) {
        valid = false;
        if (!states[i].stateMachine) {
            hkStringBuf error;
            error.printf(g_errorNoStateMachine, i);
            a_errorString = error.cString();
        } else if (states[i].stateMachine->GetClassType() != hkbStateMachine::GetStaticClass()) {
            hkStringBuf error;
            error.printf(g_errorNotStateMachine, i);
            a_errorString = error.cString();
        } else if (states[i].stateMachine->getStateIndex(states[i].stateID) == -1) {
            hkStringBuf error;
            error.printf(g_errorNoSuchState, i);
            a_errorString = error.cString();
        } else {
            valid = true;
        }
    }
    return valid;
}
