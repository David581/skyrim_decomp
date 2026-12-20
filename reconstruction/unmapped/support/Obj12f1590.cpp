// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f1590 Obj12f1590::Obj12f1590
// CI hash: 0x12f1590 ??0Obj12f1590@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj12f1590.h"
Obj12f1590::Obj12f1590(Obj12f1590&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
