// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ea3f0 (unmapped/support/Obj12ea3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13db870, Function13db870, InlineStorage13db870, data, end, buffer: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The inline storage; the function only takes its address.
struct InlineStorage13db870
{
    std::uint64_t unk00; // 00
    std::uint64_t unk08; // 08
};

// Storage that starts in an inline buffer.
class Obj13db870
{
public:
    InlineStorage13db870* Function13db870();

    InlineStorage13db870* data; // 00
    std::uint64_t unk08;        // 08
    InlineStorage13db870* end;  // 10
    std::uint64_t unk18;        // 18
    InlineStorage13db870 buffer; // 20
};
