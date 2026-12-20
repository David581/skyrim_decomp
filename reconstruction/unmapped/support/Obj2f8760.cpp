// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2f8760 Obj2f8760::operator!=
// CI hash: 0x2f8760 ??9Obj2f8760@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj2f8760.h"
bool Obj2f8760::operator!=(const Obj2f8760& a_other) const
{
    return unk00 != a_other.unk00;
}
