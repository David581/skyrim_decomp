// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfd8090 Objfd8090::Functionfd8090
// CI hash: 0xfd8090 ?Functionfd8090@Objfd8090@@QEAAXXZ
// Adapted bodies: none.
#include "Objfd8090.h"

// guess: hands the entry at 0x38 and the byte in bits 16-23 of unk10 to a manager held in a global
void Objfd8090::Functionfd8090()
{
    Functionecd500(g_unk31a4fb0, &unk38, static_cast<std::uint8_t>(unk10 >> 16));
}
