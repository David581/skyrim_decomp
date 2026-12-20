// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1290810 Obj1290810::Obj1290810
// CI hash: 0x1290810 ??0Obj1290810@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1290810.h"
Obj1290810::Obj1290810(Obj1290810&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
