// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab18f0 hkClass::getNumEnums
// CI hash: 0xab18f0 ?getNumEnums@hkClass@@QEBAHXZ
// Adapted bodies: none
#include "hkClass_ab18f0.h"

// Returns this class's declared enum count plus the counts of every class up its parent chain.
std::int32_t hkClass::getNumEnums() const
{
    const hkClass* cls = m_parent;
    std::int32_t count = m_numDeclaredEnums;
    for (; cls != nullptr; cls = cls->m_parent) {
        count += cls->m_numDeclaredEnums;
    }
    return count;
}
