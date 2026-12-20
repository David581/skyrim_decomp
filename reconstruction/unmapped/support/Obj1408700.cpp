// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1408700 Obj1408700::Obj1408700
// CI hash: 0x1408700 ??0Obj1408700@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1408700.h"
Obj1408700::Obj1408700(Obj1408700&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
