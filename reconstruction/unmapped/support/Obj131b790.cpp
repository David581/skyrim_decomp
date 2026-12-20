// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131b790 Obj131b790::Obj131b790
// CI hash: 0x131b790 ??0Obj131b790@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj131b790.h"
Obj131b790::Obj131b790(Obj131b790&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
