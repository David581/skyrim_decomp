// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x4a3350 (unmapped/support/Obj4a3350): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x4a5800 Obj4a5800::Function4a5800
// CI hash: 0x4a5800 ?Function4a5800@Obj4a5800@@QEAAXXZ
#include "Obj4a5800.h"

// Swaps the byte order of both values in place.
void Obj4a5800::Function4a5800()
{
    // the stored values are big-endian, so their bytes are reversed with the byte-swap intrinsic
    first = _byteswap_ulong(first);
    // the second value is stored the same way
    second = _byteswap_ulong(second);
}
