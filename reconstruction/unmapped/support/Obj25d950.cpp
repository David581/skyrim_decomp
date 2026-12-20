// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x25d950 Obj25d950::Function25d950
// CI hash: 0x25d950 ?Function25d950@Obj25d950@@QEAAXXZ
// Adapted bodies: none.
#include "Obj25d950.h"

// guess: hands the entry at 0x38 and the byte in bits 16-23 of unk10 to a manager held in a global
void Obj25d950::Function25d950()
{
    Functionecd500(Global219dee8::unk, &unk38, static_cast<std::uint8_t>(unk10 >> 16));
}
