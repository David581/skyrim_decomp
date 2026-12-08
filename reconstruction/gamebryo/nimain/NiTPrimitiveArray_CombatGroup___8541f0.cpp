// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x8541f0 NiTPrimitiveArray_CombatGroup__::sub_1407A80A0
// CI hash: 0x8541f0 ?FindEntry@NiTPrimitiveArray_CombatGroup__@@QEAAPEAUCombatGroupEntry@@I@Z
// Adapted bodies: none
#include "NiTPrimitiveArray_CombatGroup___8541f0.h"

// Scans the first count slots in order, skipping empty slots, and returns the first
// entry whose id equals a_id. Returns nullptr when no entry matches.
CombatGroupEntry* NiTPrimitiveArray_CombatGroup__::FindEntry(std::uint32_t a_id)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        CombatGroupEntry* entry = entries[i];
        if (entry != nullptr && entry->id == a_id) {
            return entry;
        }
    }
    return nullptr;
}
