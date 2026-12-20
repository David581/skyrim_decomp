// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14c8050 Obj14c8050::operator!=
// CI hash: 0x14c8050 ??9Obj14c8050@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj14c8050.h"
bool Obj14c8050::operator!=(const Obj14c8050& a_other) const
{
    return unk00 != a_other.unk00;
}
