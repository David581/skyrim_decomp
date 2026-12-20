// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45cd30 Obj45cd30::operator!=
// CI hash: 0x45cd30 ??9Obj45cd30@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj45cd30.h"
bool Obj45cd30::operator!=(const Obj45cd30& a_other) const
{
    return unk00 != a_other.unk00;
}
