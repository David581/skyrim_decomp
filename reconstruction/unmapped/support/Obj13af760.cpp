// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13af760 Obj13af760::Obj13af760
// CI hash: 0x13af760 ??0Obj13af760@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13af760.h"
Obj13af760::Obj13af760(Obj13af760&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
