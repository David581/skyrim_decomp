// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147cd40 Obj147cd40::Obj147cd40
// CI hash: 0x147cd40 ??0Obj147cd40@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj147cd40.h"
Obj147cd40::Obj147cd40(Obj147cd40&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
