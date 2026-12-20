// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14271b0 Obj14271b0::Obj14271b0
// CI hash: 0x14271b0 ??0Obj14271b0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj14271b0.h"
Obj14271b0::Obj14271b0(Obj14271b0&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
