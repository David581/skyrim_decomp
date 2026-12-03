// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae5e00 (unmapped/support/Objae5e00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbb0370, Functionbb0370, Querybb0370, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Querybb0370
{
public:
    explicit Querybb0370(void* a_filter);

    std::uint64_t result;          // 00
    std::uint8_t  unk08[0x58];       // 08
};

class Objbb0370
{
public:
    static std::uint64_t Functionbb0370();
};
