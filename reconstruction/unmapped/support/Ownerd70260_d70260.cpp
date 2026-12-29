// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_5_o2.cpp:1532
// Adapted bodies: Ownerd70260::Ownerd70260, from src/f4staging/f4blk_1421b0000_5_o2.cpp (0x1421b59e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xd70260 Ownerd70260::Ownerd70260
// CI hash: 0xd70260 ??0Ownerd70260@@QEAA@_J@Z
#include "Ownerd70260_d70260.h"

// Sets base 10, a signed 64-bit value, and points the text at the last character of the buffer, which it sets to the
// terminator.
Ownerd70260::Ownerd70260(std::int64_t a_value) :
    Base(10), SignedValue(true), IsLongLong(true), Value(a_value)
{
    ValueStr = &Buff[sizeof(Buff) - 1];
    *ValueStr = 0;
}
