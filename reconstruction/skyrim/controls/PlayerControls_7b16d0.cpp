// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7b16d0 PlayerControls::Function7b16d0
// CI hash: 0x7b16d0 ?Function7b16d0@PlayerControls@@QEAAXXZ
// Adapted bodies: none
#include "PlayerControls_7b16d0.h"

// Calls Functioneb1100 on the subobject at offset 0x18, then stores the vtable pointer at offset 0.
void PlayerControls::Function7b16d0()
{
    Functioneb1100(&unk18);
    vftable = PlayerControlsVftable;
}
