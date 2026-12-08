// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x754980 PlayerCharacter::Function754980
// Adapted bodies: none
#include "PlayerCharacter_754980.h"

void PlayerCharacter::Function754980()
{
    BSSoundHandle& handle = loopSound;
    if (handle.IsValid()) {
        handle.soundID = g_defaultSoundID20cc2f0;
        handle.assumeSuccess = g_defaultAssumeSuccess20cc2f4;
        handle.state = g_defaultSoundState20cc2f8;
        loopSoundCounter = 0;
    }
}
