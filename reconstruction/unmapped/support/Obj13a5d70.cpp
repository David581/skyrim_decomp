// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a5d70 Obj13a5d70::Obj13a5d70
// CI hash: 0x13a5d70 ??0Obj13a5d70@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13a5d70.h"
Obj13a5d70::Obj13a5d70(Obj13a5d70&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
