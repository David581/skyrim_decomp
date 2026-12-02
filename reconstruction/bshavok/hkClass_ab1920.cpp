// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1920 hkClass::getDeclaredEnum
// CI hash: 0xab1920 ?getDeclaredEnum@hkClass@@QEAAPEAUhkClassEnum@@H@Z
// Adapted bodies: none
#include "hkClass_ab1920.h"

// The CrashLogger prototype says void, but the listing returns a computed pointer, so this returns hkClassEnum*.
// Returns the address of the declared enum entry at a_index in the array that m_declaredEnums points to.
// The owner is hkClass, as the file name says: the function reads only hkClass's own member.
hkClassEnum* hkClass::getDeclaredEnum(std::int32_t a_index)
{
    return &m_declaredEnums[a_index];
}
