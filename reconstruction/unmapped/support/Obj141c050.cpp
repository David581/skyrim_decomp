// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x141c050 Obj141c050::Obj141c050
// CI hash: 0x141c050 ??0Obj141c050@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj141c050.h"
Obj141c050::Obj141c050(Obj141c050&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
