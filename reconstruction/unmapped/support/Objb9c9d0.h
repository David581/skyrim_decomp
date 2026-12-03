// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6170 (unmapped/support/Objae6170): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objb9c9d0, Functionb9c9d0, Queryb9c9d0, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Queryb9c9d0
{
public:
    explicit Queryb9c9d0(void* a_filter);

    void*        result;       // 00
    std::uint8_t unk08[0x68];  // 08
};

class Objb9c9d0
{
public:
    static void* Functionb9c9d0();
};
