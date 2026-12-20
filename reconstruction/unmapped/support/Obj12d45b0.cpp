// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d45b0 Obj12d45b0::Obj12d45b0
// CI hash: 0x12d45b0 ??0Obj12d45b0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj12d45b0.h"
Obj12d45b0::Obj12d45b0(Obj12d45b0&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
