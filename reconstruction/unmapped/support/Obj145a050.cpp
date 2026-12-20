// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145a050 Obj145a050::Obj145a050
// CI hash: 0x145a050 ??0Obj145a050@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj145a050.h"
Obj145a050::Obj145a050(Obj145a050&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
