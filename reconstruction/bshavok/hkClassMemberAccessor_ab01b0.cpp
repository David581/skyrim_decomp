// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab01b0 hkClassMemberAccessor::isOk
// CI hash: 0xab01b0 ?isOk@hkClassMemberAccessor@@QEBAPEA_NPEA_N@Z
// Adapted bodies: none
#include "hkClassMemberAccessor_ab01b0.h"

// Writes true to a_result when the first word of this object is non-null, false otherwise,
// and returns a_result.
bool* hkClassMemberAccessor::isOk(bool* a_result) const
{
    *a_result = address != nullptr;
    return a_result;
}
