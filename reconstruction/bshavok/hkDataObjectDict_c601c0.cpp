// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, Fallout 4 symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc601c0 hkDataObjectDict_c601c0::sub_140B84120
// CI hash: 0xc601c0 ?sub_140B84120@hkDataObjectDict_c601c0@@QEAAXPEBXPEAVhkDataValue_c60160@@@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c601c0.h"

// Sets an object member; the member takes a reference to the object, if there is one.
void hkDataObjectDict_c601c0::sub_140B84120(const void* a_name, hkDataValue_c60160* a_object)
{
    if (a_object) {
        ++a_object->referenceCount;
    }
    FindResult result;
    FindMember(&result, a_name, kObject);
    memberData[result.index].value = a_object;
}
