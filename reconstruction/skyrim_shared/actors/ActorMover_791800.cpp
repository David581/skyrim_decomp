// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x791800 ActorMover::Function791800
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "ActorMover_791800.h"

bool ActorMover::Function791800()
{
    bool result = true;
    BSTSmartPointer<MovementControllerNPC> controller(actor->CurrentMovementController());
    if (controller) {
        MovementStateQuery3350988* const target = static_cast<MovementStateQuery3350988*>(controller->QueryInterface(&g_movementInterfaceKey3350988));
        if (target) {
            result = target->Query0A();
        }
    }
    return result;
}
