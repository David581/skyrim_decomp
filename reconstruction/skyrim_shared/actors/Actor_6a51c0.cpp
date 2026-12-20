// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6a51c0 Actor_6a51c0::CreateMovementController
// Adapted bodies: none
#include "Actor_6a51c0.h"

// Lazily creates and initializes the NPC movement controller for this actor under memory context 0x50.
void Actor_6a51c0::CreateMovementController()
{
    if (movementController.ptr) {
        return;
    }

    MemoryContextScope_6a51c0 context(0x50u);
    movementController = new MovementControllerNPC_6a51c0(formID);
    movementController.ptr->VFunc30();

    if (currentProcess && !currentProcess->unk137) {
        movementController.ptr->interface128.VFunc08();
    } else {
        movementController.ptr->interface128.VFunc10();
    }
    movementController.ptr->interface128.VFunc20();
}
