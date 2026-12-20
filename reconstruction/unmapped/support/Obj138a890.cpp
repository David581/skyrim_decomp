// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138a890 Obj138a890::Obj138a890
// CI hash: 0x138a890 ??0Obj138a890@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj138a890.h"
Obj138a890::Obj138a890(Obj138a890&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
