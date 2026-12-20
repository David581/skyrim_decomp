// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1258460 Obj1258460::Obj1258460
// CI hash: 0x1258460 ??0Obj1258460@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1258460.h"
Obj1258460::Obj1258460(Obj1258460&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
