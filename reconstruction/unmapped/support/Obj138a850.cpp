// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138a850 Obj138a850::Obj138a850
// CI hash: 0x138a850 ??0Obj138a850@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj138a850.h"
Obj138a850::Obj138a850(Obj138a850&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
