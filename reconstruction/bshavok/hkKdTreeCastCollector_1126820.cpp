// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1126820 hkKdTreeCastCollector::addMidPhaseHit_140E7B820
// CI hash: 0x1126820 ?addMidPhaseHit_140E7B820@hkKdTreeCastCollector@@QEAA_K_K@Z
// Adapted bodies: none
#include "hkKdTreeCastCollector_1126820.h"

// Passes this object, moved back by eight bytes, to sub_1125850 and returns the second argument unchanged.
// Owner: the CrashLogger name places this under hkKdTreeCastCollector; no other owner evidence was found, so the file's class is kept.
std::uint64_t hkKdTreeCastCollector::addMidPhaseHit_140E7B820(std::uint64_t a_value)
{
    sub_1125850(reinterpret_cast<char*>(this) - 8);
    return a_value;
}
