// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c6820 Obj13c6820::Obj13c6820
// CI hash: 0x13c6820 ??0Obj13c6820@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13c6820.h"
Obj13c6820::Obj13c6820(Obj13c6820&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
