// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x575a40 Obj575a40::operator!=
// CI hash: 0x575a40 ??9Obj575a40@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj575a40.h"
bool Obj575a40::operator!=(const Obj575a40& a_other) const
{
    return unk00 != a_other.unk00;
}
