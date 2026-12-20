// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x19ca00 Obj19ca00::Function19ca00
// CI hash: 0x19ca00 ?Function19ca00@Obj19ca00@@QEAAXXZ
// Adapted bodies: none.
#include "Obj19ca00.h"

// guess: hands the entry at 0x38 and the byte in bits 16-23 of unk10 to a manager held in a global
void Obj19ca00::Function19ca00()
{
    Functionecd500(Global219dee8::unk, &unk38, static_cast<std::uint8_t>(unk10 >> 16));
}
