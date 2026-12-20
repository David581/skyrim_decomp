// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x632c80 Function632c80
// Adapted bodies: none
#include "FreeFunction_632c80.h"

// guess: copies the source's first word into the destination and replaces the destination's low flag bit with bit two of the source's second word, returning the destination.
Target632c80* Function632c80(Target632c80* a_dst, const Target632c80* a_src)
{
    a_dst->unk00 = a_src->unk00;
    std::uint32_t flags = a_dst->unk04;
    if ((static_cast<std::uint8_t>(a_src->unk04 >> 2) & 0x1) != 0) {
        flags |= 0x1;
    } else {
        flags &= 0xFFFFFFFE;
    }
    a_dst->unk04 = flags;
    return a_dst;
}
