// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1006f00 Obj1006f00::operator!=
// CI hash: 0x1006f00 ??9Obj1006f00@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj1006f00.h"
bool Obj1006f00::operator!=(const Obj1006f00& a_other) const
{
    return unk00 != a_other.unk00;
}
