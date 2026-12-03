// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x850060 Obj850060::Function850060
#include "Obj850060.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj850060::Function850060()
{
    static const std::uint32_t s_value = Seed850060(&k_source850060) ^ Part850060A() ^ Part850060B();
    return s_value;
}
