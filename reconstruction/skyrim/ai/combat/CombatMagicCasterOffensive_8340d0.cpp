// Source exposure: mixed (the pinned image listing; CrashLogger and sibling symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8340d0 CombatMagicCasterOffensive::SaveGame
// Adapted bodies: none
#include "CombatMagicCasterOffensive_8340d0.h"

void CombatMagicCasterOffensive::SaveGame(BGSSaveFormBuffer* a_buf)
{
    CombatMagicCaster::SaveGame(a_buf);
    a_buf->Function854fa0(item);
    castTimer.SaveGame(a_buf);
    waitTimer.SaveGame(a_buf);
}
