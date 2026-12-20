// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14811f0 Obj14811f0::Obj14811f0
// CI hash: 0x14811f0 ??0Obj14811f0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj14811f0.h"
Obj14811f0::Obj14811f0(Obj14811f0&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
