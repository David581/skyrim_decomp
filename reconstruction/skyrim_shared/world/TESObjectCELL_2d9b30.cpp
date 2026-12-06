// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FO4 PDB hints; project units).
// Code origin: original reconstruction from the pinned image listing; the handle helper follows the merged unit BSPointerHandleManagerInterface_2f60c0.
// SPDX-License-Identifier: CC0-1.0
// 0x2d9b30 TESObjectCELL::Function2d9b30
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "TESObjectCELL_2d9b30.h"

// Guess: passes the reference's handle to the loaded cell's handle set, under the set's
// allocation context; an unloaded cell or a null reference does nothing.
void TESObjectCELL::Function2d9b30(HandledObject* heldRef)
{
    AutoMemContext context(kHandleSetContext);
    if (loadedData && heldRef) {
        BSPointerHandle handle;
        loadedData->handleSet.Function2dc220(*BSPointerHandleManagerInterface::Function2f60c0(heldRef, &handle));
    }
}
