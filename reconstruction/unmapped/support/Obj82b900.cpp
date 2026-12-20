// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x82b900 Obj82b900::operator!=
// CI hash: 0x82b900 ??9Obj82b900@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj82b900.h"
bool Obj82b900::operator!=(const Obj82b900& a_other) const
{
    return unk00 != a_other.unk00;
}
