// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1385e60 Obj1385e60::Obj1385e60
// CI hash: 0x1385e60 ??0Obj1385e60@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1385e60.h"
Obj1385e60::Obj1385e60(Obj1385e60&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
