// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce4850 Objce4850::Objce4850
// CI hash: 0xce4850 ??0Objce4850@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "Objce4850.h"
Objce4850::Objce4850(Objce4850&& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
    a_other.unk00 = nullptr;
    a_other.unk08 = nullptr;
}
