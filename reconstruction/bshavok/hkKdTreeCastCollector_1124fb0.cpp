// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction layout headers).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1124fb0 hkKdTreeCastCollector::addMidPhaseHit_140E79FB0
// CI hash: 0x1124fb0 ?addMidPhaseHit_140E79FB0@hkKdTreeCastCollector@@QEAAPEA_NPEA_N_K@Z
// Adapted bodies: none
#include "hkKdTreeCastCollector_1124fb0.h"

// Owner kept as hkKdTreeCastCollector, the class in the CrashLogger name. The object is entered
// through its subobject at offset 0x10, so the callee receives this minus 0x10 and a_arg.
// Clears the bool at a_result and returns a_result.
bool* hkKdTreeCastCollector::addMidPhaseHit_140E79FB0(bool* a_result, std::uint64_t a_arg)
{
    auto* owner = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(this) - 0x10);
    DispatchMidPhaseHit(owner, a_arg);
    *a_result = false;
    return a_result;
}
