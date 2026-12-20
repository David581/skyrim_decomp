// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145b370 Obj145b370::Obj145b370
// CI hash: 0x145b370 ??0Obj145b370@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj145b370.h"
Obj145b370::Obj145b370(Obj145b370&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
