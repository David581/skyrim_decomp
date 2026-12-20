// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// 0xa45960 GetAnimationVariableInt
// Adapted bodies: none
#include "FreeFunction_a45960.h"

// Retrieves an integer animation variable from the reference, logging an error on failure.
std::int32_t GetAnimationVariableInt(void* vm, std::uint32_t stackId, TESObjectREFR* self, const BSFixedString<char>& varName)
{
    std::int32_t value = 0;
    bool ok;
    {
        BSFixedString<char> name(varName);
        ok = self->animHolder.GetGraphVariableImpl2(name, value);
    }
    if (!ok) {
        char buf[0x400];
        FormatBuffer(buf, sizeof(buf), g_msg19ab2d0, varName.c_str());
        LogObjectError(self, buf, vm, stackId, 2);
    }
    return value;
}
