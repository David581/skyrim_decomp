// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ca120 Obj13ca120::Obj13ca120
// CI hash: 0x13ca120 ??0Obj13ca120@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13ca120.h"
Obj13ca120::Obj13ca120(Obj13ca120&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
