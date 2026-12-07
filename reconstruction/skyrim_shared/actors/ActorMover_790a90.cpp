// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x790a90 ActorMover::Function790a90
// Adapted bodies: none
#include "ActorMover_790a90.h"

bool ActorMover::Function790a90()
{
    bool result = false;
    BSTSmartPointer<MovementControllerNPC> controller(actor->CurrentMovementController());
    if (controller) {
        MovementValueSource3350908* const target = static_cast<MovementValueSource3350908*>(controller->QueryInterface(&g_movementInterfaceKey3350908));
        if (target) {
            result = *target->Query01() != 0;
        }
    }
    return result;
}
