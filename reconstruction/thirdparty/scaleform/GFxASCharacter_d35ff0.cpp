// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd35ff0 GFxASCharacter::Functiond35ff0
// Adapted bodies: none
#include "GFxASCharacter_d35ff0.h"

bool GFxASCharacter::Functiond35ff0()
{
    const std::uint32_t bits = flags & kFlagMask;
    if (bits) {
        return bits == kFlagsSet;
    }
    GFxASCharacter* related = GetRelatedCharacter(true);
    if (related != this) {
        return related->Functiond35ff0();
    }
    return true;
}
