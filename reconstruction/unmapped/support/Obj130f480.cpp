// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130f480 Obj130f480::Obj130f480
// CI hash: 0x130f480 ??0Obj130f480@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj130f480.h"
Obj130f480::Obj130f480(Obj130f480&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
