// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131a250 Obj131a250::Obj131a250
// CI hash: 0x131a250 ??0Obj131a250@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj131a250.h"
Obj131a250::Obj131a250(Obj131a250&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
