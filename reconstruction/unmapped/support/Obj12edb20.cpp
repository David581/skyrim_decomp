// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12edb20 Obj12edb20::Obj12edb20
// CI hash: 0x12edb20 ??0Obj12edb20@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj12edb20.h"
Obj12edb20::Obj12edb20(Obj12edb20&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
