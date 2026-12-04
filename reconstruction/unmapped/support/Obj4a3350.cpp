// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a3350 Obj4a3350::Function4a3350
// CI hash: 0x4a3350 ?Function4a3350@Obj4a3350@@QEAAXXZ
// Adapted bodies: none.
#include "Obj4a3350.h"

// Swaps the byte order of both values in place.
void Obj4a3350::Function4a3350()
{
    // the stored values are big-endian, so their bytes are reversed with the byte-swap intrinsic
    first = _byteswap_ulong(first);
    // the second value is stored the same way
    second = _byteswap_ulong(second);
}
