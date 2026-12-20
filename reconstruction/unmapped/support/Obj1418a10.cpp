// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1418a10 Obj1418a10::Obj1418a10
// CI hash: 0x1418a10 ??0Obj1418a10@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1418a10.h"
Obj1418a10::Obj1418a10(Obj1418a10&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
