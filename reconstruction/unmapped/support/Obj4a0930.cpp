// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x24fe60 (unmapped/support/Obj24fe60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x4a0930 Obj4a0930::Function4a0930
// CI hash: 0x4a0930 ?Function4a0930@Obj4a0930@@QEAAXXZ
#include "Obj4a0930.h"

// Swaps the byte order of the value in place.
void Obj4a0930::Function4a0930()
{
    // the stored value is big-endian, so its bytes are reversed with the byte-swap intrinsic
    value = _byteswap_ulong(value);
}
