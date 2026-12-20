// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4d3200 Obj4d3200::operator!=
// CI hash: 0x4d3200 ??9Obj4d3200@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj4d3200.h"
bool Obj4d3200::operator!=(const Obj4d3200& a_other) const
{
    return unk00 != a_other.unk00;
}
