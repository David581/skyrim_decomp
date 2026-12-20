// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130f440 Obj130f440::Obj130f440
// CI hash: 0x130f440 ??0Obj130f440@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj130f440.h"
Obj130f440::Obj130f440(Obj130f440&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
