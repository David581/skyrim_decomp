// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145b390 Obj145b390::Obj145b390
// CI hash: 0x145b390 ??0Obj145b390@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj145b390.h"
Obj145b390::Obj145b390(Obj145b390&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
