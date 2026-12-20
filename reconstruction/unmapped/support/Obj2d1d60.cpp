// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d1d60 Obj2d1d60::operator!=
// CI hash: 0x2d1d60 ??9Obj2d1d60@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj2d1d60.h"
bool Obj2d1d60::operator!=(const Obj2d1d60& a_other) const
{
    return unk00 != a_other.unk00;
}
