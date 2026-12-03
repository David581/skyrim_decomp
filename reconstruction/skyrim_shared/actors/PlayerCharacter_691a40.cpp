// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x691a40 PlayerCharacter::FadeOut
// Adapted bodies: none
#include "PlayerCharacter_691a40.h"

// Named FadeOut, not CrashLogger's FadeOut_1405ECB10: the trailing hex is an address tag that the community
// Ghidra project appends to some names, not part of the method name; the body forwards to the process's FadeOut.

void PlayerCharacter::FadeOut()
{
    if (currentProcess) {
        currentProcess->FadeOut(this, nullptr, false);
    }
}
