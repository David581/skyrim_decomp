// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d7ab0 Obj13d7ab0::Obj13d7ab0
// CI hash: 0x13d7ab0 ??0Obj13d7ab0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13d7ab0.h"
Obj13d7ab0::Obj13d7ab0(Obj13d7ab0&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
