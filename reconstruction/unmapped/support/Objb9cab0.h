// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae5e00 (unmapped/support/Objae5e00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objb9cab0, Functionb9cab0, Queryb9cab0, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Queryb9cab0
{
public:
    explicit Queryb9cab0(void* a_filter);

    std::uint64_t result;          // 00
    std::uint8_t  unk08[0x58];       // 08
};

class Objb9cab0
{
public:
    static std::uint64_t Functionb9cab0();
};
