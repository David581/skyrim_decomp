// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b0dc0 Obj13b0dc0::Obj13b0dc0
// CI hash: 0x13b0dc0 ??0Obj13b0dc0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13b0dc0.h"
Obj13b0dc0::Obj13b0dc0(Obj13b0dc0&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
