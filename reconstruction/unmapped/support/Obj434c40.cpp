// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x434c40 Obj434c40::Function434c40
// CI hash: 0x434c40 ?Function434c40@Obj434c40@@QEAAXXZ
// Adapted bodies: none.
#include "Obj434c40.h"

// guess: hands the entry at 0x38 and the byte in bits 16-23 of unk10 to a manager held in a global
void Obj434c40::Function434c40()
{
    Functionecd500(Global31e1180::unk, &unk38, static_cast<std::uint8_t>(unk10 >> 16));
}
