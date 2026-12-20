// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17be80 Obj17be80::operator!=
// CI hash: 0x17be80 ??9Obj17be80@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj17be80.h"
bool Obj17be80::operator!=(const Obj17be80& a_other) const
{
    return unk00 != a_other.unk00;
}
