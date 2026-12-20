// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131b750 Obj131b750::Obj131b750
// CI hash: 0x131b750 ??0Obj131b750@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj131b750.h"
Obj131b750::Obj131b750(Obj131b750&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
