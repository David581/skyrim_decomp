// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1472930 Obj1472930::Obj1472930
// CI hash: 0x1472930 ??0Obj1472930@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1472930.h"
Obj1472930::Obj1472930(Obj1472930&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
