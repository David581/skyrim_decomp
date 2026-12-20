// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147ce60 Obj147ce60::Obj147ce60
// CI hash: 0x147ce60 ??0Obj147ce60@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj147ce60.h"
Obj147ce60::Obj147ce60(Obj147ce60&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
