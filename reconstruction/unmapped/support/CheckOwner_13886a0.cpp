// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in the included header).
// Code origin: adapted from the merged unmapped/support/FreeFunction_1388610 (0x1388610), whose steps this function contains; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13886a0 CheckOwner_13886a0::RequestCheck
// CI hash: 0x13886a0 ?RequestCheck@CheckOwner_13886a0@@QEAA_NXZ
// held: GUESS(low)
// Adapted bodies: RequestCheckNow, from Function1388610 in unmapped/support/FreeFunction_1388610.cpp (this project, CC0-1.0).
#include "CheckOwner_13886a0.h"

// Asks for a check now, unless checks have ended: the last one then counts as one second old. Returns whether the target still exists.
bool CheckOwner_13886a0::RequestCheck()
{
    const std::shared_ptr<Target_1387dd0> held = target.LockWeak_1387dd0();
    if (held) {
        return RequestCheckNow(check);
    }
    return false;
}
