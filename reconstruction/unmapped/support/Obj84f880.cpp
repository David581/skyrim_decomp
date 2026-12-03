// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x84f880 Obj84f880::Function84f880
#include "Obj84f880.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj84f880::Function84f880()
{
    static const std::uint32_t s_value = Seed84f880(&k_source84f880) ^ Part84f880A() ^ Part84f880B();
    return s_value;
}
