// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// 0xa48da0 SetAnimationVariableInt
// Adapted bodies: none
#include "FreeFunction_a48da0.h"

// Sets an integer animation variable on the reference, logging an error on failure.
void SetAnimationVariableInt(void* vm, std::uint32_t stackId, TESObjectREFR* self, const BSFixedString<char>& varName, std::int32_t value)
{
    bool ok;
    {
        BSFixedString<char> name(varName);
        ok = self->animHolder.SetGraphVariableInt(name, value);
    }
    if (!ok) {
        char buf[0x400];
        FormatBuffer(buf, sizeof(buf), g_msg19aba70, varName.c_str());
        LogObjectError(self, buf, vm, stackId, 2);
    }
}
