// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// 0xa48e60 SetAnimationVariableFloat
// Adapted bodies: none
#include "FreeFunction_a48e60.h"

// Sets a float animation variable on the reference, logging an error on failure.
void SetAnimationVariableFloat(void* vm, std::uint32_t stackId, TESObjectREFR* self, const BSFixedString<char>& varName, float value)
{
    bool ok;
    {
        BSFixedString<char> name(varName);
        ok = self->animHolder.SetGraphVariableFloat(name, value);
    }
    if (!ok) {
        char buf[0x400];
        FormatBuffer(buf, sizeof(buf), g_msg19aba70, varName.c_str());
        LogObjectError(self, buf, vm, stackId, 2);
    }
}
