// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7d430 NiFloatsExtraDataPoint3Controller::GetCtlrID
// Adapted bodies: none
#include "NiFloatsExtraDataPoint3Controller_f7d430.h"

#include <cstring>

const char* NiFloatsExtraDataPoint3Controller::GetCtlrID()
{
    if (ctlrID.value) {
        return ctlrID.value;
    }
    ctlrID = BSFixedString(nullptr);
    const char* name = extraDataName.value;
    if (name) {
        const std::size_t size = std::strlen(name) + 0xF;
        char*             buffer = static_cast<char*>(Functioneac790(size));
        Functioneebce0(buffer, size, g_format1a59278, name, idNumber);
        ctlrID = BSFixedString(buffer);
        Functioneaca30(buffer);
    }
    return ctlrID.value;
}
