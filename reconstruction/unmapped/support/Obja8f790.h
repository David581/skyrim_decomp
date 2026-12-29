// Source exposure: mixed (community headers through the twin; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0x4a3480 (skyrim/ai/PackageLocation_4a3480); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obja8f790, Obja8f790::Functiona8f790, unk00, unk08: GUESS(low) STANDIN; the owner class is not known
#pragma once

#include <cstddef>
#include <cstdint>


// A partial view of the class that owns the function.
class Obja8f790
{
public:
    std::int32_t Functiona8f790() const;  // compared: 0xa8f790

    std::uint64_t unk00;  // 00
    std::int8_t   unk08;  // 08
};
static_assert(offsetof(Obja8f790, unk08) == 0x8, "unk08 offset");
