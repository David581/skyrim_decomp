// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x741980 PlayerCharacter::SetFlagBit6
// CI hash: 0x741980 ?SetFlagBit6@PlayerCharacter@@QEAAX_N@Z
// Adapted bodies: none
#include "PlayerCharacter_741980.h"

// Updates bit 6 of the flags byte at 0xBEA and resets 3D when the bit changes.
void PlayerCharacter::SetFlagBit6(bool a_value) {
    if (flags.unk06 != a_value) {
        flags.unk06 = a_value;
        DoReset3D(false);
    }
}
