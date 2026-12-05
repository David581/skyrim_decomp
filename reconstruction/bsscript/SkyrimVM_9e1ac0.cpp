// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x9e1ac0 SkyrimVM::Function9e1ac0
// Adapted bodies: none
#include "SkyrimVM_9e1ac0.h"

void SkyrimVM::Function9e1ac0()
{
    if (saveLoadInterface) {
        saveLoadInterface->Slot06();
        saveLoadInterface->CleanupSave();
    }
    Function9e27f0();
    objectBindPolicy.Function9bc370();
    Function9daee0(false);
}
