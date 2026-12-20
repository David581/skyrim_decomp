// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1408640 Obj1408640::Obj1408640
// CI hash: 0x1408640 ??0Obj1408640@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1408640.h"
Obj1408640::Obj1408640(Obj1408640&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
