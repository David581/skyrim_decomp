// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145b410 Obj145b410::Obj145b410
// CI hash: 0x145b410 ??0Obj145b410@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj145b410.h"
Obj145b410::Obj145b410(Obj145b410&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
