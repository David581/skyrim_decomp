// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152b30 Obj152b30::Function152b30
// CI hash: 0x152b30 ?Function152b30@Obj152b30@@QEAAXXZ
// Adapted bodies: none.
#include "Obj152b30.h"

// guess: hands the entry at 0x38 and the byte in bits 16-23 of unk10 to a manager held in a global
void Obj152b30::Function152b30()
{
    Functionecd500(Global219dee8::unk, &unk38, static_cast<std::uint8_t>(unk10 >> 16));
}
