// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131b830 Obj131b830::Obj131b830
// CI hash: 0x131b830 ??0Obj131b830@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj131b830.h"
Obj131b830::Obj131b830(Obj131b830&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
