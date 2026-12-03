// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x84f130 Obj84f130::Function84f130
#include "Obj84f130.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj84f130::Function84f130()
{
    static const std::uint32_t s_value = Seed84f130(&k_source84f130) ^ Part84f130A() ^ Part84f130B();
    return s_value;
}
