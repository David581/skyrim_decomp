// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4c0200 Obj4c0200::operator!=
// CI hash: 0x4c0200 ??9Obj4c0200@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj4c0200.h"
bool Obj4c0200::operator!=(const Obj4c0200& a_other) const
{
    return unk00 != a_other.unk00;
}
