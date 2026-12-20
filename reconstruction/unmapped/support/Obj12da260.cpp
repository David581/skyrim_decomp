// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12da260 Obj12da260::Obj12da260
// CI hash: 0x12da260 ??0Obj12da260@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj12da260.h"
Obj12da260::Obj12da260(Obj12da260&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
