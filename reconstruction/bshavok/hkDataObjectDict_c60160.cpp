// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included header, Fallout 4 symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc60160 hkDataObjectDict_c60160::sub_140B840C0
// CI hash: 0xc60160 ?sub_140B840C0@hkDataObjectDict_c60160@@QEAAXPEBXPEAVhkDataValue_c60160@@@Z
// Adapted bodies: none.
#include "hkDataObjectDict_c60160.h"

// Sets an array member; the member takes a reference to the array.
void hkDataObjectDict_c60160::sub_140B840C0(const void* a_name, hkDataValue_c60160* a_array)
{
    ++a_array->referenceCount;
    FindResult result;
    FindMember(&result, a_name, a_array->GetType() | kArrayOf);
    memberData[result.index].value = a_array;
}
