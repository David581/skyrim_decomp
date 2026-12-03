// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6fb0 (unmapped/support/Objae6fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objb3e5e0, Functionb3e5e0, Queryb3e5e0, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Queryb3e5e0
{
public:
    explicit Queryb3e5e0(void* a_filter);

    std::uint64_t result;          // 00
    std::uint8_t  unk08[0x88];       // 08
};

class Objb3e5e0
{
public:
    static std::uint64_t Functionb3e5e0();
};
