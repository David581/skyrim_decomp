// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e5470 Obj13e5470::Obj13e5470
// CI hash: 0x13e5470 ??0Obj13e5470@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13e5470.h"
Obj13e5470::Obj13e5470(Obj13e5470&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
