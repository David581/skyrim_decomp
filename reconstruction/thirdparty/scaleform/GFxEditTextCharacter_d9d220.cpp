// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd9d220 GFxEditTextCharacter::Functiond9d220
// Adapted bodies: none
#include "GFxEditTextCharacter_d9d220.h"

// Stores the two-bit mode, marks it changed and lets the movie root pick the change up.
void GFxEditTextCharacter::Functiond9d220(std::uint8_t mode)
{
    stateFlags &= ~(kModeMaskd9d220 << kModeShiftd9d220);
    stateFlags |= (mode & kModeMaskd9d220) << kModeShiftd9d220;
    changeFlags |= kModeChangedd9d220;
    Functiond8be70(GetMovieRoot());
}
