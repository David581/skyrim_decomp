// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x8502a0 Obj8502a0::Function8502a0
#include "Obj8502a0.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj8502a0::Function8502a0()
{
    static const std::uint32_t s_value = Seed8502a0(&k_source8502a0) ^ Part8502a0A() ^ Part8502a0B();
    return s_value;
}
