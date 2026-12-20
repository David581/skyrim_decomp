// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x383f80 Obj383f80::operator!=
// CI hash: 0x383f80 ??9Obj383f80@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj383f80.h"
bool Obj383f80::operator!=(const Obj383f80& a_other) const
{
    return unk00 != a_other.unk00;
}
