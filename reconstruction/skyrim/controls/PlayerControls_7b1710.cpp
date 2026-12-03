// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7b1710 PlayerControls::Function7b1710
// CI hash: 0x7b1710 ?Function7b1710@PlayerControls@@QEAAXXZ
// Adapted bodies: none
#include "PlayerControls_7b1710.h"

// Owner: no evidence in hand names another owner (the PDB inventory name is none, and the callee and
// the vtable have no known class), so the file's class is kept.
// Calls Functioneb1100 on the subobject at offset 0x18, then stores the vtable pointer at offset 0.
void PlayerControls::Function7b1710()
{
    Functioneb1100(&unk18);
    vftable = PlayerControlsVftable;
}
