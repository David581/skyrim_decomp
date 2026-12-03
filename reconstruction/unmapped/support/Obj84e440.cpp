// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x84e440 Obj84e440::Function84e440
#include "Obj84e440.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj84e440::Function84e440()
{
    static const std::uint32_t s_value = Seed84e440(&k_source84e440) ^ Part84e440A() ^ Part84e440B();
    return s_value;
}
