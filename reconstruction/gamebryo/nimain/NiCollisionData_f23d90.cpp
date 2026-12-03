// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf23d90 NiCollisionData::TestCollisionProcessing
// CI hash: 0xf23d90 ?TestCollisionProcessing@NiCollisionData@@QEAAIII@Z
// Adapted bodies: none
#include "NiCollisionData_f23d90.h"

// Returns 1 when flag76 is non-zero. Otherwise returns 1 only when a_second is greater
// than 1; returns 0 when a_first is at most 1 or a_second is at most 1.
std::uint32_t NiCollisionData::TestCollisionProcessing(std::uint32_t a_first, std::uint32_t a_second)
{
    if (flag76 != 0) {
        return 1;
    }
    if (a_first <= 1) {
        return 0;
    }
    if (a_second > 1) {
        return 1;
    }
    return 0;
}
