// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// 0xa45890 GetAnimationVariableBool
// Adapted bodies: none
#include "FreeFunction_a45890.h"

// Retrieves a boolean animation variable from the reference, logging an error on failure.
bool GetAnimationVariableBool(void* vm, std::uint32_t stackId, TESObjectREFR* self, const BSFixedString<char>& varName)
{
    bool value = false;
    bool ok;
    {
        BSFixedString<char> name(varName);
        ok = self->animHolder.GetGraphVariableImpl3(name, value);
    }
    if (!ok) {
        char buf[0x400];
        FormatBuffer(buf, sizeof(buf), g_msg19ab290, varName.c_str());
        LogObjectError(self, buf, vm, stackId, 2);
    }
    return value;
}
