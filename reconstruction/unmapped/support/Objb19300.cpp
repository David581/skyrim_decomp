// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb19300 Objb19300::Functionb19300
// CI hash: 0xb19300 ?Functionb19300@Objb19300@@QEAAXXZ
// Adapted bodies: none.
#include "Objb19300.h"

// guess: runs the work only while the flag at 0x93 is set
void Objb19300::Functionb19300()
{
    if (unk93) {
        Functionb296b0();
    }
}
