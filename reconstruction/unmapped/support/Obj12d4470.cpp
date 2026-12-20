// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d4470 Obj12d4470::Obj12d4470
// CI hash: 0x12d4470 ??0Obj12d4470@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj12d4470.h"
Obj12d4470::Obj12d4470(Obj12d4470&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
