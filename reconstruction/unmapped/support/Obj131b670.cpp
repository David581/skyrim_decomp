// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131b670 Obj131b670::Obj131b670
// CI hash: 0x131b670 ??0Obj131b670@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj131b670.h"
Obj131b670::Obj131b670(Obj131b670&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
