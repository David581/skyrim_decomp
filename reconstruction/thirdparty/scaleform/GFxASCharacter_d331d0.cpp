// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the CrashLogger layouts; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd331d0 GFxASCharacter::GASObjectInterface_Func5
// Adapted bodies: none
#include "GFxASCharacter_d331d0.h"

bool GFxASCharacter::GASObjectInterface_Func5(void* first, void* second, void* third)
{
    GASObject* object = GetScriptObject();
    if (object) {
        object->AddRef();
        GASObjectInterface* target = object;
        const bool result = target->GASObjectInterface_Func5(first, second, third);
        object->Release();
        return result;
    }
    return false;
}
