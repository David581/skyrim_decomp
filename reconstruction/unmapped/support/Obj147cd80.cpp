// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147cd80 Obj147cd80::Obj147cd80
// CI hash: 0x147cd80 ??0Obj147cd80@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj147cd80.h"
Obj147cd80::Obj147cd80(Obj147cd80&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
