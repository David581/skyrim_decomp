// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1318fb0 Obj1318fb0::Obj1318fb0
// CI hash: 0x1318fb0 ??0Obj1318fb0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1318fb0.h"
Obj1318fb0::Obj1318fb0(Obj1318fb0&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
