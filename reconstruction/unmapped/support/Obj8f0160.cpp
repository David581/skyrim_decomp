// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x8f0160 Obj8f0160::Function8f0160
#include "Obj8f0160.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj8f0160::Function8f0160()
{
    static const std::uint32_t s_value = Seed8f0160(&k_source8f0160) ^ Part8f0160A() ^ Part8f0160B();
    return s_value;
}
