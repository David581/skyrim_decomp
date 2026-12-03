// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6fb0 (unmapped/support/Objae6fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbb0430, Functionbb0430, Querybb0430, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Querybb0430
{
public:
    explicit Querybb0430(void* a_filter);

    std::uint64_t result;          // 00
    std::uint8_t  unk08[0x88];       // 08
};

class Objbb0430
{
public:
    static std::uint64_t Functionbb0430();
};
