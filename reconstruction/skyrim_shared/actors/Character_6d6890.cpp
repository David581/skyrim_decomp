// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d6890 Character::NoCasterBusy6d6890
// Adapted bodies: none
#include "Character_6d6890.h"

bool Character::NoCasterBusy6d6890()
{
    if (this != player31df300 && castCheckSkip20a9710) {
        return true;
    }
    // one bit per casting source that holds a spell
    std::uint8_t busySources = 0;
    bool idle = true;
    std::uint32_t i = 0;
    while (i < 4) {
        if (!idle) {
            break;
        }
        ActorMagicCaster* caster = magicCasters[i];
        if (caster) {
            const std::uint32_t source = caster->GetCastingSource();
            if (caster->currentSpell) {
                busySources |= 1 << source;
            }
        }
        ++i;
        idle = busySources == 0;
    }
    if (busySources) {
        return false;
    }
    return true;
}
