// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x8efd70 Obj8efd70::Function8efd70
#include "Obj8efd70.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj8efd70::Function8efd70()
{
    static const std::uint32_t s_value = Seed8efd70(&k_source8efd70) ^ Part8efd70A() ^ Part8efd70B();
    return s_value;
}
