// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x756ba0 PlayerCharacter::Function756ba0
// Adapted bodies: none
#include "PlayerCharacter_756ba0.h"

// Updates player flag bits and forwards the combined state to virtual slot 0xA5.
void PlayerCharacter::Function756ba0(bool flag) {
    if (flag) {
        unkE8 &= ~0x10000u;
    }

    const std::uint8_t updated =
        static_cast<std::uint8_t>((unkBEA & ~0x02u) | (static_cast<std::uint8_t>(flag) << 1));
    unkBEA = updated;

    if ((updated & 0x0Eu) != 0) {
        VFuncA5(false);
    } else {
        VFuncA5(true);
    }
}
