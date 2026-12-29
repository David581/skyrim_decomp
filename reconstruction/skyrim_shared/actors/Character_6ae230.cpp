// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ae230 Character::UpdateMovementSpeed
// CI hash: 0x6ae230 ?UpdateMovementSpeed@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_6ae230.h"

// Computes the actor's movement type anew, stores it in the process and tells the movement controller about the change.
void Character::UpdateMovementSpeed()
{
    if (currentProcess) {
        Movement::TypeData previous;
        currentProcess->Function701250(previous);
        Movement::TypeData next;
        Function6ae5c0(next);
        currentProcess->Function702560(next);
        if (movementController) {
            movementController->Function797c60(MovementMessageMovementTypeChange::GetTypeID());
        }
        OnMovementTypeChange(MovementMessageMovementTypeChange(previous, next));
    }
}
