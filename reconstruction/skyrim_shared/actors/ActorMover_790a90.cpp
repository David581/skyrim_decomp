// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x790a90 ActorMover::Function790a90
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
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
