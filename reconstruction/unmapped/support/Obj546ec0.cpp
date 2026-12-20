// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x546ec0 Obj546ec0::Function546ec0
// CI hash: 0x546ec0 ?Function546ec0@Obj546ec0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj546ec0.h"

// guess: hands the entry at 0x38 and the byte in bits 16-23 of unk10 to a manager held in a global
void Obj546ec0::Function546ec0()
{
    Functionecd500(Global32045f0::unk, &unk38, static_cast<std::uint8_t>(unk10 >> 16));
}
