// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138a830 Obj138a830::Obj138a830
// CI hash: 0x138a830 ??0Obj138a830@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj138a830.h"
Obj138a830::Obj138a830(Obj138a830&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
