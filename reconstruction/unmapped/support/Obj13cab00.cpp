// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cab00 Obj13cab00::Obj13cab00
// CI hash: 0x13cab00 ??0Obj13cab00@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13cab00.h"
Obj13cab00::Obj13cab00(Obj13cab00&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
