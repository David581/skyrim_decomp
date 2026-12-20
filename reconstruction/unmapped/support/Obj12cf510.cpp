// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cf510 Obj12cf510::Obj12cf510
// CI hash: 0x12cf510 ??0Obj12cf510@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj12cf510.h"
Obj12cf510::Obj12cf510(Obj12cf510&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
