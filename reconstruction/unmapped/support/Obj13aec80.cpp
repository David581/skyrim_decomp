// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13aec80 Obj13aec80::Obj13aec80
// CI hash: 0x13aec80 ??0Obj13aec80@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13aec80.h"
Obj13aec80::Obj13aec80(Obj13aec80&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
