// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12eb020 Obj12eb020::Obj12eb020
// CI hash: 0x12eb020 ??0Obj12eb020@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj12eb020.h"
Obj12eb020::Obj12eb020(Obj12eb020&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
