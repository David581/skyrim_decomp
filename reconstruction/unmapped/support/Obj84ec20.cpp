// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x84db40 (unmapped/support/Obj84db40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x84ec20 Obj84ec20::Function84ec20
#include "Obj84ec20.h"

// Combines three values once, on first use, and returns the cached result.
std::uint32_t Obj84ec20::Function84ec20()
{
    static const std::uint32_t s_value = Seed84ec20(&k_source84ec20) ^ Part84ec20A() ^ Part84ec20B();
    return s_value;
}
