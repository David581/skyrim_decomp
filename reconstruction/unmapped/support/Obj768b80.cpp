// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x768b80 Obj768b80::operator!=
// CI hash: 0x768b80 ??9Obj768b80@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "Obj768b80.h"
bool Obj768b80::operator!=(const Obj768b80& a_other) const
{
    return unk00 != a_other.unk00;
}
