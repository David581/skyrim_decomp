// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145b330 Obj145b330::Obj145b330
// CI hash: 0x145b330 ??0Obj145b330@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj145b330.h"
Obj145b330::Obj145b330(Obj145b330&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
