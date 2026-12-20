// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130f500 Obj130f500::Obj130f500
// CI hash: 0x130f500 ??0Obj130f500@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj130f500.h"
Obj130f500::Obj130f500(Obj130f500&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
