// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c9560 Obj13c9560::Obj13c9560
// CI hash: 0x13c9560 ??0Obj13c9560@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13c9560.h"
Obj13c9560::Obj13c9560(Obj13c9560&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
