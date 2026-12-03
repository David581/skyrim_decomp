// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc65b60 hkDataObjectNative::isValid
// CI hash: 0xc65b60 ?isValid@hkDataObjectNative@@QEAAIH@Z
// Adapted bodies: none
#include "hkDataObjectNative_c65b60.h"

// Returns 1 when a_index is less than the member count of the object's class, else 0.
std::uint32_t hkDataObjectNative::isValid(std::int32_t a_index)
{
    return a_index < m_class->getNumMembers();
}
