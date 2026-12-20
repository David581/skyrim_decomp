// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x342ac0 Script::~Script
// CI hash: 0x342ac0 ??1Script@@UEAA@XZ
#include "Script_342ac0.h"

// Gives back what it holds, then destroys the members at 0x70 and 0x60, then hands over to TESForm.
Script::~Script()
{
    {
        void* block = unk40;
        MemoryManager::Instance().Deallocate(block, false);
    }
    {
        void* block = unk38;
        MemoryManager::Instance().Deallocate(block, false);
    }
    ReleaseVariables();
    ReleaseReferencedObjects();
}
