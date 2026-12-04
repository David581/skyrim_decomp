// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// 0x755640 PlayerCharacter::Function755640
// Adapted bodies: none
#include "PlayerCharacter_755640.h"

void PlayerCharacter::Function755640(bool a_wanted)
{
    std::uint8_t bit;
    if (a_wanted) {
        if (unkBEB & 4) {
            return;
        }
        bit = 4;
    } else {
        if (unkBEB & 8) {
            return;
        }
        bit = 8;
    }
    unkBEB |= bit;
    ShowNotification(GetCannotCastString(5), nullptr, true);
    Function987240(0x102);
}
