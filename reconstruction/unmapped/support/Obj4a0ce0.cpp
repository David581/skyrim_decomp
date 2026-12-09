// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x24fe60 (unmapped/support/Obj24fe60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x4a0ce0 Obj4a0ce0::Function4a0ce0
// CI hash: 0x4a0ce0 ?Function4a0ce0@Obj4a0ce0@@QEAAXXZ
#include "Obj4a0ce0.h"

// Swaps the byte order of the value in place.
void Obj4a0ce0::Function4a0ce0()
{
    // the stored value is big-endian, so its bytes are reversed with the byte-swap intrinsic
    value = _byteswap_ulong(value);
}
