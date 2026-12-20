// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1325360 Obj1325360::Obj1325360
// CI hash: 0x1325360 ??0Obj1325360@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1325360.h"
Obj1325360::Obj1325360(Obj1325360&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
