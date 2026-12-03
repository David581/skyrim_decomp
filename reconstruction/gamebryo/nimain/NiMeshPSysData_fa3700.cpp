// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xfa3700 NiMeshPSysData::GetPool
// CI hash: 0xfa3700 ?GetPool@NiMeshPSysData@@QEBAPEAXI@Z
// Adapted bodies: none
#include "NiMeshPSysData_fa3700.h"

// Returns the pool pointer at a_index, or null when a_index is not below m_poolCount.
void* NiMeshPSysData::GetPool(std::uint32_t a_index) const
{
    if (a_index < m_poolCount) {
        return m_pools[a_index];
    }
    return nullptr;
}
