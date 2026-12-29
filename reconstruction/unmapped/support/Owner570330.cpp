// Source exposure: mixed (community headers through an included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x570330 Owner570330::Function570330
// CI hash: 0x570330 ?Function570330@Owner570330@@QEAAXPEAD@Z
// Adapted bodies: none
#include "Owner570330.h"

// Hands a text to the script object, if it is one that can run functions.
void Owner570330::Function570330(char* a_text)
{
    if (object.GetKind() >= ScriptObject570330::kFirstUsableKind) {
        GFxValue argument;
        argument.objectInterface = nullptr;
        argument.type = kString;
        argument.value = a_text;
        object.Invoke(g_functionName18eec90, nullptr, &argument, 1);
    }
}
