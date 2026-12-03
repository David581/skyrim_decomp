// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x8f0460 Obj8f0460::Function8f0460
#include "Obj8f0460.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj8f0460::Function8f0460()
{
    static const std::uint32_t s_value = Seed8f0460(&k_source8f0460) ^ Part8f0460A() ^ Part8f0460B();
    return s_value;
}
