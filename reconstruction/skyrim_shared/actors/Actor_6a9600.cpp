// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a9600 Actor::Function6a9600
// Adapted bodies: none
#include "Actor_6a9600.h"

// Executes the default TESActionData on this actor and forwards a_arg->unk18 to its character controller.
std::int32_t Actor::Function6a9600(Arg6a9600* a_arg)
{
    DefaultObjectManager6a9600* manager = Function1c8530();
    BGSAction*                  action = manager->unkBF8 ? manager->unk1E0 : nullptr;
    TESActionData               actionData(2, this, action, nullptr);
    if (actionData.Process() && !TestFlagBit(boolFlags, 1) && currentProcess) {
        CharacterController6a9600* controller = currentProcess->Function722110();
        if (controller) {
            controller->Function10645e0(a_arg->unk18);
        }
    }
    return 1;
}
