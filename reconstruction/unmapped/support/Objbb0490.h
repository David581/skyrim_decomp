// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae6170 (unmapped/support/Objae6170): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbb0490, Functionbb0490, Querybb0490, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A query built on the stack; its constructor fills in the result.
class Querybb0490
{
public:
    explicit Querybb0490(void* a_filter);

    void*        result;       // 00
    std::uint8_t unk08[0x68];  // 08
};

class Objbb0490
{
public:
    static void* Functionbb0490();
};
