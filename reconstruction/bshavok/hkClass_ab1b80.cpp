// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1b80 hkClass::getDeclaredMember
// CI hash: 0xab1b80 ?getDeclaredMember@hkClass@@QEAAPEAUhkClassMember@@H@Z
// Adapted bodies: none
#include "hkClass_ab1b80.h"

// The CrashLogger prototype says void, but the listing returns a computed pointer, so this returns hkClassMember*.
// Returns the address of element a_index of the array that m_declaredMembers points to; no bounds check.
// The owner is hkClass, as the file name says: the function reads only hkClass's own member.
hkClassMember* hkClass::getDeclaredMember(std::int32_t a_index)
{
    return &m_declaredMembers[a_index];
}
