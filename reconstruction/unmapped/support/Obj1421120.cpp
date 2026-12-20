// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1421120 Obj1421120::Obj1421120
// CI hash: 0x1421120 ??0Obj1421120@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1421120.h"
Obj1421120::Obj1421120(Obj1421120&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
