// Near miss: 69.81% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x7597d0 PlayerCharacter::Function7597d0
// Adapted bodies: none
#include "include/7597d0/PlayerCharacter_7597d0.h"

void PlayerCharacter::Function7597d0(CountedKey7597d0* key, std::int32_t change)
{
    if (!key) {
        return;
    }
    CountRecord7597d0 found;
    found.count = 0;
    counts.Lookup(key, found);
    counts.Assign(key, found.count + change);
}
