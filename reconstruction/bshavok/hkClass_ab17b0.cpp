// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab17b0 hkClass::getNumInterfaces
// CI hash: 0xab17b0 ?getNumInterfaces@hkClass@@QEBAHXZ
// Adapted bodies: none
#include "hkClass_ab17b0.h"

// Returns this class's implemented-interface count plus the counts of every class up its parent chain.
std::int32_t hkClass::getNumInterfaces() const
{
    const hkClass* cls = m_parent;
    std::int32_t count = m_numImplementedInterfaces;
    for (; cls != nullptr; cls = cls->m_parent) {
        count += cls->m_numImplementedInterfaces;
    }
    return count;
}
