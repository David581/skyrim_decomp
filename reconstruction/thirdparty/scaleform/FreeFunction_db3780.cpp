// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers; locations in the Fallout 4 sibling named in GString_cff530.h, not opened while drafting).
// Code origin: adapted from the merged constructor of the Boolean class in unmapped/support/FreeFunction_db63a0.cpp and its header, for the String class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb3780 ConstructString
// CI hash: 0xdb3780 ?ConstructString@@YAXAEBUStringCalldb3780@@@Z
// Adapted bodies: ConstructString follows ConstructBoolean in unmapped/support/FreeFunction_db63a0.cpp (MIT)
#include "FreeFunction_db3780.h"

// Gives a string object its first value, or converts the first argument to a string. Without an argument the string is empty.
void ConstructString(const StringCalldb3780& a_call)
{
    if (a_call.receiver && a_call.receiver->GetObjectType() == kStringType && !a_call.receiver->IsSpecial()) {
        auto* object = static_cast<StringObjectdb3780*>(a_call.receiver);
        StringValuedb3780 value(a_call.argCount > 0 ? a_call.Arg(0) : StringValuedb3780(GetGlobalContext(a_call.env)->GetBuiltin(kEmptyText)));
        object->SetValue(a_call.env, &value);
        *a_call.result = value;
    } else if (a_call.argCount == 0) {
        a_call.result->SetString(GetGlobalContext(a_call.env)->GetBuiltin(kEmptyText));
    } else {
        const GASString text(a_call.Arg(0).ToString(a_call.env));
        a_call.result->SetString(text);
    }
}
