// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd96cf0 GFxEditTextCharacter::PointInside
// Cookbook: 0xd96cf0 16
// Adapted bodies: none
#include "GFxEditTextCharacter_d96cf0.h"

bool GFxEditTextCharacter::PointInside(const GPointF& point, std::uint8_t hitFlags)
{
    if (TestFlagBit(characterFlags, kHitTestDisabledBit)) {
        return false;
    }
    if ((hitFlags & kHitTestCheckVisible) && !IsVisibleForHit()) {
        return false;
    }
    return docView->GetViewRect().Contains(point);
}
