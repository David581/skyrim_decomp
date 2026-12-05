// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5f9a0 hkDataObjectDict::sub_140B83900
// CI hash: 0xc5f9a0 ?sub_140B83900@hkDataObjectDict@@QEAAPEAXPEBX@Z
// Adapted bodies: none
#include "hkDataObjectDict_c5f9a0.h"

// Runs a lookup on this object with a_key and the size 8, then returns the value
// field of the memberData entry whose index the lookup wrote into the result.
void* hkDataObjectDict::sub_140B83900(const void* a_key)
{
    FindResult result;
    FindMember(&result, a_key, 8);
    return memberData[result.index].value;
}
