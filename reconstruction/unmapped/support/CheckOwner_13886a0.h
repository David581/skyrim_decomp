// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in the included header).
// Code origin: adapted from the merged unmapped/support/FreeFunction_1388610 (0x1388610), whose steps this function contains; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CheckOwner_13886a0, RequestCheck, RequestCheckNow, unk00, target, check, a_check, guard: GUESS(low) STANDIN; original names are unknown
// WeakHolder_1387dd0, Target_1387dd0, LockWeak_1387dd0, RepeatedCheck1388610, ExclusiveLockGuard13abc50, SteadyNanoseconds: declared and labelled in the included headers
// Adapted bodies: RequestCheckNow, from Function1388610 in unmapped/support/FreeFunction_1388610.cpp (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1387dd0.h"
#include "FreeFunction_1388610.h"

// Asks for a check now: the last one counts as one second old. Nothing changes when checks have ended. Written again as an inline
// function because the compared function contains these steps, which the merged Function1388610 has as a function of its own.
inline bool RequestCheckNow(RepeatedCheck1388610& a_check)
{
    ExclusiveLockGuard13abc50 guard(&a_check.lock);
    if (a_check.closed) {
        return true;
    }
    a_check.requested = true;
    a_check.lastCheck = SteadyNanoseconds() - 1000000000;
    return true;
}

// The part of an object that repeats a check for a target. The function stands in slot 5 of the table at 0x1afe050, the third
// one the merged Object1385f00_1386a00.h lists for its class: that of the base at 0x178, so the offsets here count from that base. That
// header and Owner1386b48.h see the same members with plain volatile flags; the sisters in slots 2 to 6 have views of their own.
class CheckOwner_13886a0
{
public:
    bool RequestCheck();  // compared: 0x13886a0

    std::uint8_t         unk00[0x28];  // 00
    WeakHolder_1387dd0   target;       // 28, its LockWeak_1387dd0 is the callee at 0x14132d0
    RepeatedCheck1388610 check;        // 38
};
static_assert(offsetof(CheckOwner_13886a0, target) == 0x28, "CheckOwner_13886a0::target offset");
static_assert(offsetof(CheckOwner_13886a0, check) == 0x38, "CheckOwner_13886a0::check offset");
