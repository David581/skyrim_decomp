// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c8020 Obj13c8020::Obj13c8020
// CI hash: 0x13c8020 ??0Obj13c8020@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13c8020.h"
Obj13c8020::Obj13c8020(Obj13c8020&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
