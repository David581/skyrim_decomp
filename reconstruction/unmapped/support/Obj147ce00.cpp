// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147ce00 Obj147ce00::Obj147ce00
// CI hash: 0x147ce00 ??0Obj147ce00@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj147ce00.h"
Obj147ce00::Obj147ce00(Obj147ce00&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
