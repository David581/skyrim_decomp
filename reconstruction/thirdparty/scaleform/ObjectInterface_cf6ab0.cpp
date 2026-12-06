// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf6ab0 ObjectInterface::PushBack
// Adapted bodies: none
#include "ObjectInterface_cf6ab0.h"

// Converts the value, appends it to the array object that holds the data, and always reports success.
bool ObjectInterface::PushBack(ArrayPartCf6ab0* a_data, const GFxValue& a_value)
{
    ASValue converted;
    ConvertValue(movieRoot, &a_value, &converted);
    ObjectPushBack(static_cast<ArrayObjectCf6ab0*>(a_data), &converted);
    ReleaseValue(&converted);
    return true;
}
