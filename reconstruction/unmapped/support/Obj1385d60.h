// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ea3f0 (unmapped/support/Obj12ea3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1385d60, Function1385d60, InlineStorage1385d60, data, end, buffer: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The inline storage; the function only takes its address.
struct InlineStorage1385d60
{
    std::uint64_t unk00; // 00
    std::uint64_t unk08; // 08
};

// Storage that starts in an inline buffer.
class Obj1385d60
{
public:
    InlineStorage1385d60* Function1385d60();

    InlineStorage1385d60* data; // 00
    std::uint64_t unk08;        // 08
    InlineStorage1385d60* end;  // 10
    std::uint64_t unk18;        // 18
    InlineStorage1385d60 buffer; // 20
};
