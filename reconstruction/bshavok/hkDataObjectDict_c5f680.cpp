// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5f680 hkDataObjectDict::sub_140B835E0
// CI hash: 0xc5f680 ?sub_140B835E0@hkDataObjectDict@@QEAAPEAXPEBX@Z
// Adapted bodies: none
#include "hkDataObjectDict_c5f680.h"

// Calls FindMember on this object with a_key and the size 0x10, then returns the
// value field of the memberData entry whose index FindMember wrote into the result.
void* hkDataObjectDict::sub_140B835E0(const void* a_key)
{
    FindResult result;
    FindMember(&result, a_key, 0x10);
    return memberData[result.index].value;
}
