// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x84f490 Obj84f490::Function84f490
#include "Obj84f490.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj84f490::Function84f490()
{
    static const std::uint32_t s_value = Seed84f490(&k_source84f490) ^ Part84f490A() ^ Part84f490B();
    return s_value;
}
