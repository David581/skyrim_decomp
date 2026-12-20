// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x191a00 Function191a00
// Adapted bodies: none
#include "FreeFunction_191a00.h"

// The worldspace of the reference's cell (or its saved cell), or none for an interior or a stale handle.
TESWorldSpace* Function191a00(const ObjectRefHandle& a_handle)
{
    TESWorldSpace*        worldSpace = nullptr;
    const ObjectRefHandle handle(a_handle);
    const RefPtr          refr(handle);
    if (refr) {
        TESObjectCELL* cell = refr->parentCell;
        if (!cell) {
            cell = refr->GetSaveParentCell();
        }
        if (cell && !(cell->cellFlags & TESObjectCELL::Flag::kIsInteriorCell)) {
            worldSpace = cell->worldSpace;
        }
    }
    return worldSpace;
}
