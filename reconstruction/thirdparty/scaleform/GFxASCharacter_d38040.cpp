// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the CrashLogger layouts; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd38040 GFxASCharacter::GASObjectInterface_Func7
// Adapted bodies: none
#include "GFxASCharacter_d38040.h"

bool GFxASCharacter::GASObjectInterface_Func7(void* first, void* second, bool flag)
{
    GASObject* object = GetScriptObject();
    if (object) {
        object->AddRef();
        GASObjectInterface* target = object;
        const bool result = target->GASObjectInterface_Func7(first, second, flag);
        object->Release();
        return result;
    }
    return false;
}
