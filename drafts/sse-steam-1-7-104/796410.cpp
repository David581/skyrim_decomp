// Near miss: 74.2% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x796410 MovementControllerNPC::Unk_0B
// Adapted bodies: none
#include "include/796410/MovementControllerNPC_796410.h"

bool MovementControllerNPC::Unk_0B()
{
    if (IMovementSetSprinting* const sprinting = QueryInterface<IMovementSetSprinting>()) {
        return sprinting->Function10();
    }
    return false;
}
