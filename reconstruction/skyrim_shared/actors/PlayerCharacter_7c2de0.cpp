// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7c2de0 PlayerCharacter::Function7c2de0
// CI hash: 0x7c2de0 ?Function7c2de0@PlayerCharacter@@QEAAPEAXXZ
// Adapted bodies: none
#include "PlayerCharacter_7c2de0.h"

// Owner kept as PlayerCharacter: the listing and PDB facts give no other owner evidence.
// Passes this, through a local slot, to a helper that takes the address of that slot;
// the helper's result is returned unchanged.
void* PlayerCharacter::Function7c2de0()
{
    PlayerCharacter* self = this;
    return Function7c2390(Function7c25d0(), &self);
}
