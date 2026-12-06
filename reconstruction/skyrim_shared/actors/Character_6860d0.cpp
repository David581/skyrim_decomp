// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6860d0 Character::GetStrideScale6860d0
// Adapted bodies: none
#include "Character_6860d0.h"

float Character::GetStrideScale6860d0(bool doubled, bool plain)
{
    if (doubled) {
        return 2.0f;
    }
    if (plain) {
        return 1.0f;
    }
    return GetMoveModeScale6860d0();
}
