// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145b530 Obj145b530::Obj145b530
// CI hash: 0x145b530 ??0Obj145b530@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj145b530.h"
Obj145b530::Obj145b530(Obj145b530&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
