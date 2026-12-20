// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c7420 Obj13c7420::Obj13c7420
// CI hash: 0x13c7420 ??0Obj13c7420@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj13c7420.h"
Obj13c7420::Obj13c7420(Obj13c7420&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
