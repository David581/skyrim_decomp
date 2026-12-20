// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147cdc0 Obj147cdc0::Obj147cdc0
// CI hash: 0x147cdc0 ??0Obj147cdc0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj147cdc0.h"
Obj147cdc0::Obj147cdc0(Obj147cdc0&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
