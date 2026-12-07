// Near miss: 48.85% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x759990 PlayerCharacter::Function759990
// Adapted bodies: none
#include "include/759990/PlayerCharacter_759990.h"

void PlayerCharacter::Function759990(TESForm* form, std::int32_t delta)
{
    if (form) {
        std::int32_t count = formCounts.GetValue(form).count + delta;
        formCounts.SetCount(form, count);
    }
}
