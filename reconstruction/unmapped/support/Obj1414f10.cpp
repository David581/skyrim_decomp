// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1414f10 Obj1414f10::Obj1414f10
// CI hash: 0x1414f10 ??0Obj1414f10@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1414f10.h"
Obj1414f10::Obj1414f10(Obj1414f10&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
