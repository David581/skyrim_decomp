// Near miss: 88.37% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ae830 DiveBombSpeedController::SaveGame
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "include/8ae830/DiveBombSpeedController_8ae830.h"

void DiveBombSpeedController::SaveGame(BGSSaveGameBuffer* buffer)
{
    CombatPathSpeedController::SaveGame(buffer);
    const HeldReference target(targetHandle);
    buffer->SaveForm(target.reference.get(), false);
}
