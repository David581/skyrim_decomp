// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1b50 hkClass::getNumMembers
// CI hash: 0xab1b50 ?getNumMembers@hkClass@@QEBAHXZ
// Adapted bodies: none
#include "hkClass_ab1b50.h"

// Returns this class's declared-member count plus the counts of every class up its parent chain.
std::int32_t hkClass::getNumMembers() const
{
    const hkClass* cls = m_parent;
    std::int32_t count = m_numDeclaredMembers;
    for (; cls != nullptr; cls = cls->m_parent) {
        count += cls->m_numDeclaredMembers;
    }
    return count;
}
