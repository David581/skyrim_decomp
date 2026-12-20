// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x608070 Obj608070::Function608070
// CI hash: 0x608070 ?Function608070@Obj608070@@QEAAXXZ
// Adapted bodies: none.
#include "Obj608070.h"

// guess: runs the work only while the flag at 0x18 is set
void Obj608070::Function608070()
{
    if (unk18) {
        Function6096d0();
    }
}
