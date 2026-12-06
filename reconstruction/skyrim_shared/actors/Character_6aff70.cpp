// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6aff70 Character::UpdateMobileFlag6aff70
// Adapted bodies: none
#include "Character_6aff70.h"

void Character::UpdateMobileFlag6aff70()
{
    bool mobile = true;
    if (IsParalyzed() || IsDead(false)) {
        mobile = false;
    }
    if (GetKnockState() != KNOCK_STATE_ENUM::kNormal) {
        mobile = false;
    }
    if (IsUnconscious()) {
        mobile = false;
    }
    SetBoolFlag(kMobile6aff70, mobile);
}
