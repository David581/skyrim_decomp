// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1430b60 Obj1430b60::Obj1430b60
// CI hash: 0x1430b60 ??0Obj1430b60@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1430b60.h"
Obj1430b60::Obj1430b60(Obj1430b60&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
