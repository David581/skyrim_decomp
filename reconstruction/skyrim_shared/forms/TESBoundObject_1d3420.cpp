// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the callee name also from the CrashLogger PDB.
// 0x1d3420 TESBoundObject::Function1d3420
// CI hash: 0x1d3420 ?Function1d3420@TESBoundObject@@QEAA_NXZ
// Adapted bodies: none
#include "TESBoundObject_1d3420.h"

// Returns true when the destructible form of this object exists and its flag byte is nonzero.
bool TESBoundObject::Function1d3420()
{
    if (auto* form = GetDestructibleForm()) {
        if (auto* data = form->data) {
            if (data->flag > 0) {
                return true;
            }
        }
    }
    return false;
}
