// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7b1260 PlayerControls::Function7b1260
// CI hash: 0x7b1260 ?Function7b1260@PlayerControls@@QEAAPEAXXZ
// Adapted bodies: none
#include "PlayerControls_7b1260.h"

// Owner kept as PlayerControls: the listing and the PDB facts given give no other owner evidence.
// Passes this, through a local slot, to a helper that takes the address of that slot;
// the helper's result is returned unchanged.
void* PlayerControls::Function7b1260()
{
    PlayerControls* self = this;
    return Function7b4500(Function7b4740(), &self);
}
