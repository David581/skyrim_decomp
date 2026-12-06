// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd36420 GFxCharacter::Function_d36420
// Adapted bodies: none
#include "GFxCharacter_d36420.h"

void GFxCharacter::Function_d36420()
{
    const std::uint16_t flags = stateFlags | kFlag100;
    stateFlags = flags;
    if (TestBit(flags, 1)) {
        GetOwner15()->Function_d4ffc0(this);
    }
    if (!IsFlagged4()) {
        CharacterEvent posted;
        posted.kind = kKindAdded;
        posted.code = 0;
        posted.value = kValueAdded;
        posted.byteC = 0;
        posted.byteD = 0;
        Post20(posted);
        stateFlags |= kFlag10;
    }
}
