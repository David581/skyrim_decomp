// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x68a650 Actor::DoTrap1_1405E5AF0
// CI hash: 0x68a650 ?DoTrap1_1405E5AF0@Actor@@QEAAXPEAX@Z
#include "Actor_68a650.h"

void Actor::DoTrap1_1405E5AF0(void* source)
{
    TrapScratch scratch;
    scratch.Fill(source, this);
    Function6ca640(&scratch);
}
