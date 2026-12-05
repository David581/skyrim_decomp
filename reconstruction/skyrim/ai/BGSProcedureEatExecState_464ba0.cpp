// Source exposure: mixed (CrashLogger PDB names; sibling symbol-file names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x464ba0 BGSProcedureEatExecState::SaveGame
// Adapted bodies: none
#include "BGSProcedureEatExecState_464ba0.h"

void BGSProcedureEatExecState::SaveGame(BGSSaveGameBuffer* buffer)
{
    buffer->SaveForm(targetFoodObject, 0);
    buffer->SaveDataEndian(&targetFoodType, 4, 4, 0);
    buffer->SaveDataEndian(&ateRealFood, 1, 1, 0);
    buffer->SaveDataEndian(&createFakeFood, 1, 1, 0);
}
