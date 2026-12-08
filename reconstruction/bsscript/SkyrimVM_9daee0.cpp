// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9daee0 SkyrimVM::SetFrozen
// SkyrimVM::SetFrozen: GUESS(low); the CrashLogger name for this address is an address placeholder
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "SkyrimVM_9daee0.h"

void SkyrimVM::SetFrozen(bool frozen)
{
    BSAutoLock<BSSpinLock> guard(frozenLock);
    isFrozen = frozen;
}
