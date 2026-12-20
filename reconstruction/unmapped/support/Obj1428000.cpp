// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1428000 Obj1428000::Obj1428000
// CI hash: 0x1428000 ??0Obj1428000@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1428000.h"
Obj1428000::Obj1428000(Obj1428000&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
