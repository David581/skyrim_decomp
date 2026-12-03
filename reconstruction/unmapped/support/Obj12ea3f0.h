// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ea3f0, Function12ea3f0, InlineStorage12ea3f0, data, end, buffer: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The inline storage; the function only takes its address.
struct InlineStorage12ea3f0
{
    std::uint64_t unk00; // 00
    std::uint64_t unk08; // 08
};

// Storage that starts in an inline buffer.
class Obj12ea3f0
{
public:
    InlineStorage12ea3f0* Function12ea3f0();

    InlineStorage12ea3f0* data; // 00
    std::uint64_t unk08;        // 08
    InlineStorage12ea3f0* end;  // 10
    std::uint64_t unk18;        // 18
    InlineStorage12ea3f0 buffer; // 20
};
