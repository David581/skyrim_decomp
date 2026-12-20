// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x575a30 Obj575a30::operator!=
// CI hash: 0x575a30 ??9Obj575a30@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj575a30.h"
bool Obj575a30::operator!=(const Obj575a30& a_other) const
{
    return unk00 != a_other.unk00;
}
