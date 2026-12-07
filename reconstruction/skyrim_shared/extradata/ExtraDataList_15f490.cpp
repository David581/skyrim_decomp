// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15f490 ExtraDataList::Function15f490
// Adapted bodies: none
#include "ExtraDataList_15f490.h"

// Records the given reference in the scripted animation dependence record, adding the record
// first when the list has none.
void ExtraDataList::Function15f490(TESObjectREFR* manager)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraScriptedAnimDependence* extra = static_cast<ExtraScriptedAnimDependence*>(GetByType(ExtraDataType::kScriptedAnimDependence));
    if (!extra) {
        extra = new ExtraScriptedAnimDependence();
        Add(extra);
    }
    if (extra) {
        ObjectRefHandle handle = manager->CreateRefHandle();
        extra->AddDependent(handle);
    }
}
