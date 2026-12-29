// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x68a650 Actor::DoTrap1_1405E5AF0
// CI hash: 0x68a650 ?DoTrap1_1405E5AF0@Actor@@UEAAXAEAVTrapData@@@Z
#include "Actor_68a650.h"

// Turns what a trap reports into a hit and applies it to the actor.
void Actor::DoTrap1_1405E5AF0(TrapData& a_trapData)
{
    HitData hit;
    hit.InitializeHitData(a_trapData, this);
    Function6ca640(&hit);
}
