// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24fe60 Obj24fe60::Function24fe60
// CI hash: 0x24fe60 ?Function24fe60@Obj24fe60@@QEAAXXZ
// Adapted bodies: none.
#include "Obj24fe60.h"

// Swaps the byte order of the value in place.
void Obj24fe60::Function24fe60()
{
    // the stored value is big-endian, so its bytes are reversed with the byte-swap intrinsic
    value = _byteswap_ulong(value);
}
