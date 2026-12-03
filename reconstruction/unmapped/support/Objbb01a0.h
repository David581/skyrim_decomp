// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6170 (unmapped/support/Objae6170): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbb01a0, Functionbb01a0, Querybb01a0, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Querybb01a0
{
public:
    explicit Querybb01a0(void* a_filter);

    void*        result;       // 00
    std::uint8_t unk08[0x68];  // 08
};

class Objbb01a0
{
public:
    static void* Functionbb01a0();
};
