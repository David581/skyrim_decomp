// Near miss: 10.75 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x67bac0 PlayerCharacter::Function67bac0(float)
// Adapted bodies: none
#include "include/67bac0/PlayerCharacter_67bac0.h"

// context, vats, scale, mount, targetPosition, targetX, controller, options, direction: GUESS(low)
void PlayerCharacter::Function67bac0(float a_delta)
{
    if (currentProcess) {
        currentProcess->SetBumpState(ActorProcess::kNone);
    }

    if (a_delta == 0.0f && currentProcess && currentProcess->processLevel == 0) {
        VATS* const vats = g_vats31a5720;
        if (vats->mode == VATS::kPlayback && this == vats->target) {
            const float scale = g_scale3275608;
            a_delta = vats->GetGlobalTimeMultiplier() * scale;
        } else {
            a_delta = g_scale3275608;
        }
    }

    if (movementController) {
        AutoMemContext context(0x50);
        movementController->Function7977b0();
    }

    if (a_delta > 0.0f) {
        Function67c210();
        Function67c380(a_delta);
        Unk_11B();

        if (!TestBit(boolFlags, kMountPointClearShift)) {
            NiPointer<Actor> mount;
            if (!GetMountedBy(mount) || !Get3D2()) {
                boolFlags |= kMountPointClear;
            } else {
                NiPoint3 targetPosition = mount.get()->currentProcess->Function725be0();
                bhkCharacterController* const controller = mount.get()->currentProcess->GetCharacterController_14067BDF0();
                if (!controller) {
                    boolFlags |= kMountPointClear;
                } else {
                    MoveOptions1063e80 options = { false, false, false, false, false };
                    options.unk0 = mount.get() != singleton;
                    if (controller->TryMoveTo(targetPosition, options, false)) {
                        NiPoint3 direction = position - targetPosition;
                        const float targetX = targetPosition.x;
                        direction.Unitize();
                        targetPosition = NiPoint3(targetX + direction.x * 25.0f, targetPosition.y + direction.y * 25.0f,
                            targetPosition.z + direction.z * 25.0f);
                        if (mount.get()->currentProcess->GetCharacterController_14067BDF0()->TryMoveTo(targetPosition, options, false)) {
                            boolFlags |= kMountPointClear;
                        } else {
                            boolFlags &= ~kMountPointClear;
                        }
                    } else {
                        boolFlags &= ~kMountPointClear;
                    }
                }
            }
        }

        bhkCharacterController* controller = nullptr;
        if (currentProcess) {
            controller = currentProcess->GetCharacterController_14067BDF0();
        }
        Unk_11C(controller);
        if (controller) {
            Unk_AF(controller);
        }
        Unk_B0();
        if (currentProcess) {
            currentProcess->UpdateMovementDirection(this);
        }
    }

    if (currentProcess->GetBumpState() == ActorProcess::kNone) {
        currentProcess->Function702520();
    }
}
