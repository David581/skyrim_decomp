// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1125f30 hkKdTreeCastCollector::addMidPhaseHit_140E7AF30
// CI hash: 0x1125f30 ?addMidPhaseHit_140E7AF30@hkKdTreeCastCollector@@QEAAPEA_NPEA_N_K@Z
// Adapted bodies: none
#include "hkKdTreeCastCollector_1125f30.h"

// Owner kept as hkKdTreeCastCollector, the class in the CrashLogger name.
// Passes this minus 0x08 and a_arg to DispatchMidPhaseHit, then writes true to a_result and returns a_result.
bool* hkKdTreeCastCollector::addMidPhaseHit_140E7AF30(bool* a_result, std::uint64_t a_arg)
{
    auto* owner = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(this) - 0x08);
    DispatchMidPhaseHit(owner, a_arg);
    *a_result = true;
    return a_result;
}
