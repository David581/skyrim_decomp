// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1318f70 Obj1318f70::Obj1318f70
// CI hash: 0x1318f70 ??0Obj1318f70@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1318f70.h"
Obj1318f70::Obj1318f70(Obj1318f70&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
