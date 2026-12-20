// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130f460 Obj130f460::Obj130f460
// CI hash: 0x130f460 ??0Obj130f460@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj130f460.h"
Obj130f460::Obj130f460(Obj130f460&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
