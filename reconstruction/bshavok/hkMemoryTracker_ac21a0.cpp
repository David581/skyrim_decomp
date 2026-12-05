// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac21a0 hkMemoryTracker::isBasicType
// CI hash: 0xac21a0 ?isBasicType@hkMemoryTracker@@QEAAPEA_NPEA_NPEAX@Z
// Adapted bodies: none
#include "hkMemoryTracker_ac21a0.h"

// Stores true in *a_out when the entry found for a_key has a zero flag byte at 0x13,
// and false when no entry is found. Returns a_out.
bool* hkMemoryTracker::isBasicType(bool* a_out, void* a_key)
{
    auto* entry = static_cast<hkMemoryEntry*>(FindEntry(a_key));
    if (entry == nullptr) {
        *a_out = false;
        return a_out;
    }
    *a_out = entry->flag13 == 0;
    return a_out;
}
