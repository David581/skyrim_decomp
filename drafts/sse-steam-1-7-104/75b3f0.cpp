// Near miss: 94.85% | control-flow
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x75b3f0 PlayerCharacter::Function75b3f0
// Adapted bodies: none
#include "include/75b3f0/PlayerCharacter_75b3f0.h"

void PlayerCharacter::Function75b3f0()
{
    LockGuard75b3f0 guard(g_lock3244cf0);
    pendingEntries.Clear();
}
