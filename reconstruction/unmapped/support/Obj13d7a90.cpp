// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d7a90 Obj13d7a90::Obj13d7a90
// CI hash: 0x13d7a90 ??0Obj13d7a90@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13d7a90.h"
Obj13d7a90::Obj13d7a90(Obj13d7a90&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
